int minimumPairRemoval(int* nums, int numsSize)
{
    int count = 0;

    while (1)
    {
        int sorted = 1;

        for (int i = 0; i < numsSize - 1; i++)
        {
            if (nums[i] > nums[i + 1])
            {
                sorted = 0;
                break;
            }
        }

        if (sorted)
            break;

        int min = nums[0] + nums[1];
        int pos = 0;

        for (int i = 1; i < numsSize - 1; i++)
        {
            if (nums[i] + nums[i + 1] < min)
            {
                min = nums[i] + nums[i + 1];
                pos = i;
            }
        }

        nums[pos] = min;

        for (int i = pos + 1; i < numsSize - 1; i++)
        {
            nums[i] = nums[i + 1];
        }

        numsSize--;
        count++;
    }

    return count;
}
