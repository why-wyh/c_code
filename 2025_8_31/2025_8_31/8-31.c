#define _CRT_SECURE_NO_WARNINGS 
//给定两个大小分别为 m 和 n 的正序（从小到大）数组 nums1 和 nums2。请你找出并返回这两个正序数组的 中位数 。
//
//算法的时间复杂度应该为 O(log(m + n)) 。
//
//
//
//示例 1：
//
//输入：nums1 = [1, 3], nums2 = [2]
//输出：2.00000
//解释：合并数组 = [1, 2, 3] ，中位数 2
//示例 2：
//
//输入：nums1 = [1, 2], nums2 = [3, 4]
//输出：2.50000
//解释：合并数组 = [1, 2, 3, 4] ，中位数(2 + 3) / 2 = 2.5
double findMedianSortedArrays(int* nums1, int nums1Size, int* nums2, int nums2Size) {
    int ans[nums1Size + nums2Size] = {};
    int i = 0;
    int j = 0;
    int k = 0;
    double ret = 0.0f;
    while (i < nums1Size && j < nums2Size)
    {
        if (nums1[i] < nums2[j])
        {
            ans[k++] = nums1[i++];
        }
        else
        {
            ans[k++] = nums2[j++];
        }
    }
    while (i < nums1Size) ans[k++] = nums1[i++];
    while (j < nums2Size) ans[k++] = nums2[j++];
    if (k % 2)
    {
        ret = ans[(k - 1) / 2];
        return ret;
    }
    else {
        ret = (ans[(k - 1) / 2] + ans[(k + 1) / 2]) / 2.0;
        return ret;
    }
}
