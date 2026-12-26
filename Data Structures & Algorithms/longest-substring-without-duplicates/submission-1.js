class Solution {
    /**
     * @param {string} s
     * @return {number}
     */
    lengthOfLongestSubstring(s) {
        const charMap = new Map();
        let l = 0;
        let maxLength = 0;

        for (let r = 0; r < s.length; r++) {
            const rightChar = s[r];

            if (charMap.has(rightChar) && charMap.get(rightChar) >= l) {
                l = charMap.get(rightChar) + 1;
            }

            charMap.set(rightChar, r);

            maxLength = Math.max(maxLength, r - l + 1);
        }

        return maxLength;
}
}