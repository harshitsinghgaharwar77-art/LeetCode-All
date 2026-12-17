class Solution {
    public int findComplement(int num) {
        String bin = Integer.toBinaryString(num);
        StringBuilder sb = new StringBuilder();

        for(char c : bin.toCharArray()){
            sb.append(c == '0' ? '1' : '0');
        }
        return Integer.parseInt(sb.toString(),2);
    }
}