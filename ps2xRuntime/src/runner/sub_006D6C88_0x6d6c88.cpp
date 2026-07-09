#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_006D6C88
// Address: 0x6d6c88 - 0x6d6f68
void sub_006D6C88_0x6d6c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D6C88_0x6d6c88");
#endif

    switch (ctx->pc) {
        case 0x6d6dd4u: goto label_6d6dd4;
        case 0x6d6de4u: goto label_6d6de4;
        case 0x6d6df8u: goto label_6d6df8;
        case 0x6d6e08u: goto label_6d6e08;
        case 0x6d6e24u: goto label_6d6e24;
        case 0x6d6e40u: goto label_6d6e40;
        case 0x6d6e50u: goto label_6d6e50;
        case 0x6d6e64u: goto label_6d6e64;
        case 0x6d6e74u: goto label_6d6e74;
        case 0x6d6e84u: goto label_6d6e84;
        case 0x6d6e94u: goto label_6d6e94;
        case 0x6d6ea4u: goto label_6d6ea4;
        case 0x6d6eb8u: goto label_6d6eb8;
        case 0x6d6eccu: goto label_6d6ecc;
        case 0x6d6ee4u: goto label_6d6ee4;
        case 0x6d6f04u: goto label_6d6f04;
        case 0x6d6f20u: goto label_6d6f20;
        case 0x6d6f40u: goto label_6d6f40;
        default: break;
    }

    ctx->pc = 0x6d6c88u;

    // 0x6d6c88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d6c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d6c8c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x6d6c8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d6c90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6d6c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6d6c94: 0x2402008c  addiu       $v0, $zero, 0x8C
    ctx->pc = 0x6d6c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x6d6c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d6c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d6c9c: 0x10820093  beq         $a0, $v0, . + 4 + (0x93 << 2)
    ctx->pc = 0x6D6C9Cu;
    {
        const bool branch_taken_0x6d6c9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6C9Cu;
        // 0x6d6ca0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6c9c) {
            ctx->pc = 0x6D6EECu;
            goto label_6d6eec;
        }
    }
    ctx->pc = 0x6D6CA4u;
    // 0x6d6ca4: 0x2c82008d  sltiu       $v0, $a0, 0x8D
    ctx->pc = 0x6d6ca4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)141) ? 1 : 0);
    // 0x6d6ca8: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x6D6CA8u;
    {
        const bool branch_taken_0x6d6ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6CA8u;
        // 0x6d6cac: 0x24020086  addiu       $v0, $zero, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 134));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6ca8) {
            ctx->pc = 0x6D6D44u;
            goto label_6d6d44;
        }
    }
    ctx->pc = 0x6D6CB0u;
    // 0x6d6cb0: 0x10820046  beq         $a0, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x6D6CB0u;
    {
        const bool branch_taken_0x6d6cb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6CB0u;
        // 0x6d6cb4: 0x2c820087  sltiu       $v0, $a0, 0x87 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)135) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6cb0) {
            ctx->pc = 0x6D6DCCu;
            goto label_6d6dcc;
        }
    }
    ctx->pc = 0x6D6CB8u;
    // 0x6d6cb8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6D6CB8u;
    {
        const bool branch_taken_0x6d6cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6CB8u;
        // 0x6d6cbc: 0x24020083  addiu       $v0, $zero, 0x83 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6cb8) {
            ctx->pc = 0x6D6CFCu;
            goto label_6d6cfc;
        }
    }
    ctx->pc = 0x6D6CC0u;
    // 0x6d6cc0: 0x1082004a  beq         $a0, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x6D6CC0u;
    {
        const bool branch_taken_0x6d6cc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6CC0u;
        // 0x6d6cc4: 0x2c820084  sltiu       $v0, $a0, 0x84 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)132) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6cc0) {
            ctx->pc = 0x6D6DECu;
            goto label_6d6dec;
        }
    }
    ctx->pc = 0x6D6CC8u;
    // 0x6d6cc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D6CC8u;
    {
        const bool branch_taken_0x6d6cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6CC8u;
        // 0x6d6ccc: 0x24020082  addiu       $v0, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6cc8) {
            ctx->pc = 0x6D6CE0u;
            goto label_6d6ce0;
        }
    }
    ctx->pc = 0x6D6CD0u;
    // 0x6d6cd0: 0x1082004f  beq         $a0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x6D6CD0u;
    {
        const bool branch_taken_0x6d6cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6CD0u;
        // 0x6d6cd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6cd0) {
            ctx->pc = 0x6D6E10u;
            goto label_6d6e10;
        }
    }
    ctx->pc = 0x6D6CD8u;
    // 0x6d6cd8: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x6D6CD8u;
    {
        const bool branch_taken_0x6d6cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6CD8u;
        // 0x6d6cdc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6cd8) {
            ctx->pc = 0x6D6F50u;
            goto label_6d6f50;
        }
    }
    ctx->pc = 0x6D6CE0u;
label_6d6ce0:
    // 0x6d6ce0: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x6d6ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x6d6ce4: 0x1082006d  beq         $a0, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x6D6CE4u;
    {
        const bool branch_taken_0x6d6ce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6CE4u;
        // 0x6d6ce8: 0x24020085  addiu       $v0, $zero, 0x85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6ce4) {
            ctx->pc = 0x6D6E9Cu;
            goto label_6d6e9c;
        }
    }
    ctx->pc = 0x6D6CECu;
    // 0x6d6cec: 0x10820067  beq         $a0, $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x6D6CECu;
    {
        const bool branch_taken_0x6d6cec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6CECu;
        // 0x6d6cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6cec) {
            ctx->pc = 0x6D6E8Cu;
            goto label_6d6e8c;
        }
    }
    ctx->pc = 0x6D6CF4u;
    // 0x6d6cf4: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x6D6CF4u;
    {
        const bool branch_taken_0x6d6cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6CF4u;
        // 0x6d6cf8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6cf4) {
            ctx->pc = 0x6D6F50u;
            goto label_6d6f50;
        }
    }
    ctx->pc = 0x6D6CFCu;
label_6d6cfc:
    // 0x6d6cfc: 0x24020089  addiu       $v0, $zero, 0x89
    ctx->pc = 0x6d6cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
    // 0x6d6d00: 0x10820055  beq         $a0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x6D6D00u;
    {
        const bool branch_taken_0x6d6d00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D00u;
        // 0x6d6d04: 0x2c82008a  sltiu       $v0, $a0, 0x8A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)138) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d00) {
            ctx->pc = 0x6D6E58u;
            goto label_6d6e58;
        }
    }
    ctx->pc = 0x6D6D08u;
    // 0x6d6d08: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D6D08u;
    {
        const bool branch_taken_0x6d6d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D08u;
        // 0x6d6d0c: 0x24020087  addiu       $v0, $zero, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 135));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d08) {
            ctx->pc = 0x6D6D28u;
            goto label_6d6d28;
        }
    }
    ctx->pc = 0x6D6D10u;
    // 0x6d6d10: 0x10820032  beq         $a0, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6D6D10u;
    {
        const bool branch_taken_0x6d6d10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D10u;
        // 0x6d6d14: 0x24020088  addiu       $v0, $zero, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d10) {
            ctx->pc = 0x6D6DDCu;
            goto label_6d6ddc;
        }
    }
    ctx->pc = 0x6D6D18u;
    // 0x6d6d18: 0x1082004b  beq         $a0, $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x6D6D18u;
    {
        const bool branch_taken_0x6d6d18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D18u;
        // 0x6d6d1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d18) {
            ctx->pc = 0x6D6E48u;
            goto label_6d6e48;
        }
    }
    ctx->pc = 0x6D6D20u;
    // 0x6d6d20: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x6D6D20u;
    {
        const bool branch_taken_0x6d6d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D20u;
        // 0x6d6d24: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d20) {
            ctx->pc = 0x6D6F50u;
            goto label_6d6f50;
        }
    }
    ctx->pc = 0x6D6D28u;
label_6d6d28:
    // 0x6d6d28: 0x2402008a  addiu       $v0, $zero, 0x8A
    ctx->pc = 0x6d6d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 138));
    // 0x6d6d2c: 0x10820086  beq         $a0, $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x6D6D2Cu;
    {
        const bool branch_taken_0x6d6d2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D2Cu;
        // 0x6d6d30: 0x2402008b  addiu       $v0, $zero, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d2c) {
            ctx->pc = 0x6D6F48u;
            goto label_6d6f48;
        }
    }
    ctx->pc = 0x6D6D34u;
    // 0x6d6d34: 0x10820069  beq         $a0, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x6D6D34u;
    {
        const bool branch_taken_0x6d6d34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D34u;
        // 0x6d6d38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d34) {
            ctx->pc = 0x6D6EDCu;
            goto label_6d6edc;
        }
    }
    ctx->pc = 0x6D6D3Cu;
    // 0x6d6d3c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x6D6D3Cu;
    {
        const bool branch_taken_0x6d6d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D3Cu;
        // 0x6d6d40: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d3c) {
            ctx->pc = 0x6D6F50u;
            goto label_6d6f50;
        }
    }
    ctx->pc = 0x6D6D44u;
label_6d6d44:
    // 0x6d6d44: 0x240200f2  addiu       $v0, $zero, 0xF2
    ctx->pc = 0x6d6d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
    // 0x6d6d48: 0x1082005d  beq         $a0, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x6D6D48u;
    {
        const bool branch_taken_0x6d6d48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D48u;
        // 0x6d6d4c: 0x2c8200f3  sltiu       $v0, $a0, 0xF3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)243) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d48) {
            ctx->pc = 0x6D6EC0u;
            goto label_6d6ec0;
        }
    }
    ctx->pc = 0x6D6D50u;
    // 0x6d6d50: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6D6D50u;
    {
        const bool branch_taken_0x6d6d50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D50u;
        // 0x6d6d54: 0x2402008e  addiu       $v0, $zero, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 142));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d50) {
            ctx->pc = 0x6D6D84u;
            goto label_6d6d84;
        }
    }
    ctx->pc = 0x6D6D58u;
    // 0x6d6d58: 0x10820044  beq         $a0, $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x6D6D58u;
    {
        const bool branch_taken_0x6d6d58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D58u;
        // 0x6d6d5c: 0x2c82008e  sltiu       $v0, $a0, 0x8E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)142) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d58) {
            ctx->pc = 0x6D6E6Cu;
            goto label_6d6e6c;
        }
    }
    ctx->pc = 0x6D6D60u;
    // 0x6d6d60: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x6D6D60u;
    {
        const bool branch_taken_0x6d6d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D6D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D60u;
        // 0x6d6d64: 0x9387c17e  lbu         $a3, -0x3E82($gp) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d60) {
            ctx->pc = 0x6D6ED4u;
            goto label_6d6ed4;
        }
    }
    ctx->pc = 0x6D6D68u;
    // 0x6d6d68: 0x2402008f  addiu       $v0, $zero, 0x8F
    ctx->pc = 0x6d6d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    // 0x6d6d6c: 0x10820043  beq         $a0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x6D6D6Cu;
    {
        const bool branch_taken_0x6d6d6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D6Cu;
        // 0x6d6d70: 0x24020091  addiu       $v0, $zero, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d6c) {
            ctx->pc = 0x6D6E7Cu;
            goto label_6d6e7c;
        }
    }
    ctx->pc = 0x6D6D74u;
    // 0x6d6d74: 0x1082004d  beq         $a0, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x6D6D74u;
    {
        const bool branch_taken_0x6d6d74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D74u;
        // 0x6d6d78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d74) {
            ctx->pc = 0x6D6EACu;
            goto label_6d6eac;
        }
    }
    ctx->pc = 0x6D6D7Cu;
    // 0x6d6d7c: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x6D6D7Cu;
    {
        const bool branch_taken_0x6d6d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D7Cu;
        // 0x6d6d80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d7c) {
            ctx->pc = 0x6D6F50u;
            goto label_6d6f50;
        }
    }
    ctx->pc = 0x6D6D84u;
label_6d6d84:
    // 0x6d6d84: 0x24020232  addiu       $v0, $zero, 0x232
    ctx->pc = 0x6d6d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 562));
    // 0x6d6d88: 0x10820060  beq         $a0, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x6D6D88u;
    {
        const bool branch_taken_0x6d6d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D88u;
        // 0x6d6d8c: 0x2c820233  sltiu       $v0, $a0, 0x233 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)563) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d88) {
            ctx->pc = 0x6D6F0Cu;
            goto label_6d6f0c;
        }
    }
    ctx->pc = 0x6D6D90u;
    // 0x6d6d90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6D6D90u;
    {
        const bool branch_taken_0x6d6d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D90u;
        // 0x6d6d94: 0x24020229  addiu       $v0, $zero, 0x229 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 553));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d90) {
            ctx->pc = 0x6D6DB0u;
            goto label_6d6db0;
        }
    }
    ctx->pc = 0x6D6D98u;
    // 0x6d6d98: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6D6D98u;
    {
        const bool branch_taken_0x6d6d98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6D98u;
        // 0x6d6d9c: 0x24020231  addiu       $v0, $zero, 0x231 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 561));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6d98) {
            ctx->pc = 0x6D6E00u;
            goto label_6d6e00;
        }
    }
    ctx->pc = 0x6D6DA0u;
    // 0x6d6da0: 0x10820022  beq         $a0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6D6DA0u;
    {
        const bool branch_taken_0x6d6da0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6DA0u;
        // 0x6d6da4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6da0) {
            ctx->pc = 0x6D6E2Cu;
            goto label_6d6e2c;
        }
    }
    ctx->pc = 0x6D6DA8u;
    // 0x6d6da8: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x6D6DA8u;
    {
        const bool branch_taken_0x6d6da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6DA8u;
        // 0x6d6dac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6da8) {
            ctx->pc = 0x6D6F50u;
            goto label_6d6f50;
        }
    }
    ctx->pc = 0x6D6DB0u;
label_6d6db0:
    // 0x6d6db0: 0x24020233  addiu       $v0, $zero, 0x233
    ctx->pc = 0x6d6db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 563));
    // 0x6d6db4: 0x1082005c  beq         $a0, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x6D6DB4u;
    {
        const bool branch_taken_0x6d6db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6DB4u;
        // 0x6d6db8: 0x24020234  addiu       $v0, $zero, 0x234 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6db4) {
            ctx->pc = 0x6D6F28u;
            goto label_6d6f28;
        }
    }
    ctx->pc = 0x6D6DBCu;
    // 0x6d6dbc: 0x1082005d  beq         $a0, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x6D6DBCu;
    {
        const bool branch_taken_0x6d6dbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D6DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6DBCu;
        // 0x6d6dc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6dbc) {
            ctx->pc = 0x6D6F34u;
            goto label_6d6f34;
        }
    }
    ctx->pc = 0x6D6DC4u;
    // 0x6d6dc4: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x6D6DC4u;
    {
        const bool branch_taken_0x6d6dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6DC4u;
        // 0x6d6dc8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6dc4) {
            ctx->pc = 0x6D6F50u;
            goto label_6d6f50;
        }
    }
    ctx->pc = 0x6D6DCCu;
label_6d6dcc:
    // 0x6d6dcc: 0xc1b57ae  jal         func_6D5EB8
    ctx->pc = 0x6D6DCCu;
    SET_GPR_U32(ctx, 31, 0x6D6DD4u);
    ctx->pc = 0x6D6DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6DCCu;
    // 0x6d6dd0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5EB8u, 0x6D6DCCu, 0x6D6DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6DD4u;
label_6d6dd4:
    // 0x6d6dd4: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x6D6DD4u;
    {
        const bool branch_taken_0x6d6dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6DD4u;
        // 0x6d6dd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6dd4) {
            ctx->pc = 0x6D6F4Cu;
            goto label_6d6f4c;
        }
    }
    ctx->pc = 0x6D6DDCu;
label_6d6ddc:
    // 0x6d6ddc: 0xc1b5866  jal         func_6D6198
    ctx->pc = 0x6D6DDCu;
    SET_GPR_U32(ctx, 31, 0x6D6DE4u);
    ctx->pc = 0x6D6198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6198u, 0x6D6DDCu, 0x6D6DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6DE4u;
label_6d6de4:
    // 0x6d6de4: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x6D6DE4u;
    {
        const bool branch_taken_0x6d6de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6DE4u;
        // 0x6d6de8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6de4) {
            ctx->pc = 0x6D6F4Cu;
            goto label_6d6f4c;
        }
    }
    ctx->pc = 0x6D6DECu;
label_6d6dec:
    // 0x6d6dec: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x6d6decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d6df0: 0xc1b5920  jal         func_6D6480
    ctx->pc = 0x6D6DF0u;
    SET_GPR_U32(ctx, 31, 0x6D6DF8u);
    ctx->pc = 0x6D6DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6DF0u;
    // 0x6d6df4: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6480u, 0x6D6DF0u, 0x6D6DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6DF8u;
label_6d6df8:
    // 0x6d6df8: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x6D6DF8u;
    {
        const bool branch_taken_0x6d6df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6DF8u;
        // 0x6d6dfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6df8) {
            ctx->pc = 0x6D6F4Cu;
            goto label_6d6f4c;
        }
    }
    ctx->pc = 0x6D6E00u;
label_6d6e00:
    // 0x6d6e00: 0xc1b597c  jal         func_6D65F0
    ctx->pc = 0x6D6E00u;
    SET_GPR_U32(ctx, 31, 0x6D6E08u);
    ctx->pc = 0x6D6E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6E00u;
    // 0x6d6e04: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D65F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D65F0u, 0x6D6E00u, 0x6D6E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6E08u;
label_6d6e08:
    // 0x6d6e08: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x6D6E08u;
    {
        const bool branch_taken_0x6d6e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6E08u;
        // 0x6d6e0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6e08) {
            ctx->pc = 0x6D6F4Cu;
            goto label_6d6f4c;
        }
    }
    ctx->pc = 0x6D6E10u;
label_6d6e10:
    // 0x6d6e10: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6d6e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d6e14: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x6d6e14u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d6e18: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6d6e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d6e1c: 0xc1b58ae  jal         func_6D62B8
    ctx->pc = 0x6D6E1Cu;
    SET_GPR_U32(ctx, 31, 0x6D6E24u);
    ctx->pc = 0x6D6E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6E1Cu;
    // 0x6d6e20: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D62B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D62B8u, 0x6D6E1Cu, 0x6D6E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6E24u;
label_6d6e24:
    // 0x6d6e24: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x6D6E24u;
    {
        const bool branch_taken_0x6d6e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6E24u;
        // 0x6d6e28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6e24) {
            ctx->pc = 0x6D6F4Cu;
            goto label_6d6f4c;
        }
    }
    ctx->pc = 0x6D6E2Cu;
label_6d6e2c:
    // 0x6d6e2c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6d6e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d6e30: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d6e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d6e34: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6d6e34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d6e38: 0xc1b58b6  jal         func_6D62D8
    ctx->pc = 0x6D6E38u;
    SET_GPR_U32(ctx, 31, 0x6D6E40u);
    ctx->pc = 0x6D6E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6E38u;
    // 0x6d6e3c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D62D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D62D8u, 0x6D6E38u, 0x6D6E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6E40u;
label_6d6e40:
    // 0x6d6e40: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x6D6E40u;
    {
        const bool branch_taken_0x6d6e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6E40u;
        // 0x6d6e44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6e40) {
            ctx->pc = 0x6D6F4Cu;
            goto label_6d6f4c;
        }
    }
    ctx->pc = 0x6D6E48u;
label_6d6e48:
    // 0x6d6e48: 0xc1b5890  jal         func_6D6240
    ctx->pc = 0x6D6E48u;
    SET_GPR_U32(ctx, 31, 0x6D6E50u);
    ctx->pc = 0x6D6240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6240u, 0x6D6E48u, 0x6D6E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6E50u;
label_6d6e50:
    // 0x6d6e50: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x6D6E50u;
    {
        const bool branch_taken_0x6d6e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6E50u;
        // 0x6d6e54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6e50) {
            ctx->pc = 0x6D6F4Cu;
            goto label_6d6f4c;
        }
    }
    ctx->pc = 0x6D6E58u;
label_6d6e58:
    // 0x6d6e58: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x6d6e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d6e5c: 0xc1b589a  jal         func_6D6268
    ctx->pc = 0x6D6E5Cu;
    SET_GPR_U32(ctx, 31, 0x6D6E64u);
    ctx->pc = 0x6D6E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6E5Cu;
    // 0x6d6e60: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D6268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6268u, 0x6D6E5Cu, 0x6D6E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6E64u;
label_6d6e64:
    // 0x6d6e64: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x6D6E64u;
    {
        const bool branch_taken_0x6d6e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6E64u;
        // 0x6d6e68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6e64) {
            ctx->pc = 0x6D6F48u;
            goto label_6d6f48;
        }
    }
    ctx->pc = 0x6D6E6Cu;
label_6d6e6c:
    // 0x6d6e6c: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x6D6E6Cu;
    SET_GPR_U32(ctx, 31, 0x6D6E74u);
    ctx->pc = 0x6D6E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6E6Cu;
    // 0x6d6e70: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x6D6E6Cu, 0x6D6E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6E74u;
label_6d6e74:
    // 0x6d6e74: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6D6E74u;
    {
        const bool branch_taken_0x6d6e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6E74u;
        // 0x6d6e78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6e74) {
            ctx->pc = 0x6D6F48u;
            goto label_6d6f48;
        }
    }
    ctx->pc = 0x6D6E7Cu;
label_6d6e7c:
    // 0x6d6e7c: 0xc16a794  jal         func_5A9E50
    ctx->pc = 0x6D6E7Cu;
    SET_GPR_U32(ctx, 31, 0x6D6E84u);
    ctx->pc = 0x6D6E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6E7Cu;
    // 0x6d6e80: 0x9384c17a  lbu         $a0, -0x3E86($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E50u, 0x6D6E7Cu, 0x6D6E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6E84u;
label_6d6e84:
    // 0x6d6e84: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x6D6E84u;
    {
        const bool branch_taken_0x6d6e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6E84u;
        // 0x6d6e88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6e84) {
            ctx->pc = 0x6D6F48u;
            goto label_6d6f48;
        }
    }
    ctx->pc = 0x6D6E8Cu;
label_6d6e8c:
    // 0x6d6e8c: 0xc1b5a2c  jal         func_6D68B0
    ctx->pc = 0x6D6E8Cu;
    SET_GPR_U32(ctx, 31, 0x6D6E94u);
    ctx->pc = 0x6D68B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D68B0u, 0x6D6E8Cu, 0x6D6E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6E94u;
label_6d6e94:
    // 0x6d6e94: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6D6E94u;
    {
        const bool branch_taken_0x6d6e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6E94u;
        // 0x6d6e98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6e94) {
            ctx->pc = 0x6D6F48u;
            goto label_6d6f48;
        }
    }
    ctx->pc = 0x6D6E9Cu;
label_6d6e9c:
    // 0x6d6e9c: 0xc1b59e6  jal         func_6D6798
    ctx->pc = 0x6D6E9Cu;
    SET_GPR_U32(ctx, 31, 0x6D6EA4u);
    ctx->pc = 0x6D6EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6E9Cu;
    // 0x6d6ea0: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D6798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6798u, 0x6D6E9Cu, 0x6D6EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6EA4u;
label_6d6ea4:
    // 0x6d6ea4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6D6EA4u;
    {
        const bool branch_taken_0x6d6ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6EA4u;
        // 0x6d6ea8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6ea4) {
            ctx->pc = 0x6D6F4Cu;
            goto label_6d6f4c;
        }
    }
    ctx->pc = 0x6D6EACu;
label_6d6eac:
    // 0x6d6eac: 0x90650004  lbu         $a1, 0x4($v1)
    ctx->pc = 0x6d6eacu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d6eb0: 0xc1b5a78  jal         func_6D69E0
    ctx->pc = 0x6D6EB0u;
    SET_GPR_U32(ctx, 31, 0x6D6EB8u);
    ctx->pc = 0x6D6EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6EB0u;
    // 0x6d6eb4: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D69E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D69E0u, 0x6D6EB0u, 0x6D6EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6EB8u;
label_6d6eb8:
    // 0x6d6eb8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6D6EB8u;
    {
        const bool branch_taken_0x6d6eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6EB8u;
        // 0x6d6ebc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6eb8) {
            ctx->pc = 0x6D6F48u;
            goto label_6d6f48;
        }
    }
    ctx->pc = 0x6D6EC0u;
label_6d6ec0:
    // 0x6d6ec0: 0x90650004  lbu         $a1, 0x4($v1)
    ctx->pc = 0x6d6ec0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d6ec4: 0xc1b5a48  jal         func_6D6920
    ctx->pc = 0x6D6EC4u;
    SET_GPR_U32(ctx, 31, 0x6D6ECCu);
    ctx->pc = 0x6D6EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6EC4u;
    // 0x6d6ec8: 0x90640000  lbu         $a0, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D6920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6920u, 0x6D6EC4u, 0x6D6ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6ECCu;
label_6d6ecc:
    // 0x6d6ecc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x6D6ECCu;
    {
        const bool branch_taken_0x6d6ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6ECCu;
        // 0x6d6ed0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6ecc) {
            ctx->pc = 0x6D6F48u;
            goto label_6d6f48;
        }
    }
    ctx->pc = 0x6D6ED4u;
label_6d6ed4:
    // 0x6d6ed4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6D6ED4u;
    {
        const bool branch_taken_0x6d6ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6ED4u;
        // 0x6d6ed8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6ed4) {
            ctx->pc = 0x6D6EF4u;
            goto label_6d6ef4;
        }
    }
    ctx->pc = 0x6D6EDCu;
label_6d6edc:
    // 0x6d6edc: 0xc1b5a82  jal         func_6D6A08
    ctx->pc = 0x6D6EDCu;
    SET_GPR_U32(ctx, 31, 0x6D6EE4u);
    ctx->pc = 0x6D6EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6EDCu;
    // 0x6d6ee0: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D6A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6A08u, 0x6D6EDCu, 0x6D6EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6EE4u;
label_6d6ee4:
    // 0x6d6ee4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6D6EE4u;
    {
        const bool branch_taken_0x6d6ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6EE4u;
        // 0x6d6ee8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6ee4) {
            ctx->pc = 0x6D6F4Cu;
            goto label_6d6f4c;
        }
    }
    ctx->pc = 0x6D6EECu;
label_6d6eec:
    // 0x6d6eec: 0x9387c17e  lbu         $a3, -0x3E82($gp)
    ctx->pc = 0x6d6eecu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951294)));
    // 0x6d6ef0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6d6ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d6ef4:
    // 0x6d6ef4: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x6d6ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d6ef8: 0x9384c17a  lbu         $a0, -0x3E86($gp)
    ctx->pc = 0x6d6ef8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951290)));
    // 0x6d6efc: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6D6EFCu;
    SET_GPR_U32(ctx, 31, 0x6D6F04u);
    ctx->pc = 0x6D6F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6EFCu;
    // 0x6d6f00: 0x2ce70001  sltiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6D6EFCu, 0x6D6F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6F04u;
label_6d6f04:
    // 0x6d6f04: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6D6F04u;
    {
        const bool branch_taken_0x6d6f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6F04u;
        // 0x6d6f08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6f04) {
            ctx->pc = 0x6D6F4Cu;
            goto label_6d6f4c;
        }
    }
    ctx->pc = 0x6D6F0Cu;
label_6d6f0c:
    // 0x6d6f0c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x6d6f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6d6f10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d6f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d6f14: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6d6f14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d6f18: 0xc1b5908  jal         func_6D6420
    ctx->pc = 0x6D6F18u;
    SET_GPR_U32(ctx, 31, 0x6D6F20u);
    ctx->pc = 0x6D6F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6F18u;
    // 0x6d6f1c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D6420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6420u, 0x6D6F18u, 0x6D6F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6F20u;
label_6d6f20:
    // 0x6d6f20: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6D6F20u;
    {
        const bool branch_taken_0x6d6f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6F20u;
        // 0x6d6f24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6f20) {
            ctx->pc = 0x6D6F4Cu;
            goto label_6d6f4c;
        }
    }
    ctx->pc = 0x6D6F28u;
label_6d6f28:
    // 0x6d6f28: 0x8f82c168  lw          $v0, -0x3E98($gp)
    ctx->pc = 0x6d6f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951272)));
    // 0x6d6f2c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6D6F2Cu;
    {
        const bool branch_taken_0x6d6f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6F2Cu;
        // 0x6d6f30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6f2c) {
            ctx->pc = 0x6D6F48u;
            goto label_6d6f48;
        }
    }
    ctx->pc = 0x6D6F34u;
label_6d6f34:
    // 0x6d6f34: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6d6f34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6d6f38: 0xc1b571a  jal         func_6D5C68
    ctx->pc = 0x6D6F38u;
    SET_GPR_U32(ctx, 31, 0x6D6F40u);
    ctx->pc = 0x6D6F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D6F38u;
    // 0x6d6f3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5C68u, 0x6D6F38u, 0x6D6F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D6F40u;
label_6d6f40:
    // 0x6d6f40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6D6F40u;
    {
        const bool branch_taken_0x6d6f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D6F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6F40u;
        // 0x6d6f44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d6f40) {
            ctx->pc = 0x6D6F4Cu;
            goto label_6d6f4c;
        }
    }
    ctx->pc = 0x6D6F48u;
label_6d6f48:
    // 0x6d6f48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d6f48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6d6f4c:
    // 0x6d6f4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6d6f4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6d6f50:
    // 0x6d6f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d6f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d6f54: 0x3e00008  jr          $ra
    ctx->pc = 0x6D6F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D6F54u;
        // 0x6d6f58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D6F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D6F5Cu;
    // 0x6d6f5c: 0x0  nop
    ctx->pc = 0x6d6f5cu;
    // NOP
    // 0x6d6f60: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6d6f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6d6f64: 0x0  nop
    ctx->pc = 0x6d6f64u;
    // NOP
}
