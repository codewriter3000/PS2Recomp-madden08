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

// Function: sub_001F9C88
// Address: 0x1f9c88 - 0x1f9df0
void sub_001F9C88_0x1f9c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F9C88_0x1f9c88");
#endif

    switch (ctx->pc) {
        case 0x1f9cd4u: goto label_1f9cd4;
        case 0x1f9d08u: goto label_1f9d08;
        case 0x1f9d2cu: goto label_1f9d2c;
        case 0x1f9d44u: goto label_1f9d44;
        case 0x1f9d60u: goto label_1f9d60;
        case 0x1f9d88u: goto label_1f9d88;
        case 0x1f9db0u: goto label_1f9db0;
        case 0x1f9dccu: goto label_1f9dcc;
        default: break;
    }

    ctx->pc = 0x1f9c88u;

    // 0x1f9c88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f9c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f9c8c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1f9c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1f9c90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1f9c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1f9c94: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f9c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9c98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1f9c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1f9c9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f9c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ca0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1f9ca0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9ca4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f9ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f9ca8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f9ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f9cac: 0x24a51df0  addiu       $a1, $a1, 0x1DF0
    ctx->pc = 0x1f9cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7664));
    // 0x1f9cb0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f9cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1f9cb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9cb8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1f9cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1f9cbc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f9cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9cc0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1f9cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1f9cc4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f9cc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9cc8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1f9cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1f9ccc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9CCCu;
    SET_GPR_U32(ctx, 31, 0x1F9CD4u);
    ctx->pc = 0x1F9CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9CCCu;
    // 0x1f9cd0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9CCCu, 0x1F9CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9CD4u;
label_1f9cd4:
    // 0x1f9cd4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9cd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9cd8: 0x5460003e  bnel        $v1, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x1F9CD8u;
    {
        const bool branch_taken_0x1f9cd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9cd8) {
            ctx->pc = 0x1F9CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9CD8u;
            // 0x1f9cdc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9DD4u;
            goto label_1f9dd4;
        }
    }
    ctx->pc = 0x1F9CE0u;
    // 0x1f9ce0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1f9ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f9ce4: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1F9CE4u;
    {
        const bool branch_taken_0x1f9ce4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9CE4u;
        // 0x1f9ce8: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9ce4) {
            ctx->pc = 0x1F9D8Cu;
            goto label_1f9d8c;
        }
    }
    ctx->pc = 0x1F9CECu;
    // 0x1f9cec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9cf0: 0x24a52290  addiu       $a1, $a1, 0x2290
    ctx->pc = 0x1f9cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8848));
    // 0x1f9cf4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1f9cf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1f9cf8: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1f9cf8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1f9cfc: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x1f9cfcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1f9d00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9D00u;
    SET_GPR_U32(ctx, 31, 0x1F9D08u);
    ctx->pc = 0x1F9D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9D00u;
    // 0x1f9d04: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9D00u, 0x1F9D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D08u;
label_1f9d08:
    // 0x1f9d08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9d08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d0c: 0x54600031  bnel        $v1, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x1F9D0Cu;
    {
        const bool branch_taken_0x1f9d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9d0c) {
            ctx->pc = 0x1F9D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9D0Cu;
            // 0x1f9d10: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9DD4u;
            goto label_1f9dd4;
        }
    }
    ctx->pc = 0x1F9D14u;
    // 0x1f9d14: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x1f9d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1f9d18: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1f9d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1f9d1c: 0x440018  mult        $zero, $v0, $a0
    ctx->pc = 0x1f9d1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1f9d20: 0x2012  mflo        $a0
    ctx->pc = 0x1f9d20u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1f9d24: 0xc073b14  jal         func_1CEC50
    ctx->pc = 0x1F9D24u;
    SET_GPR_U32(ctx, 31, 0x1F9D2Cu);
    ctx->pc = 0x1F9D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9D24u;
    // 0x1f9d28: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEC50u, 0x1F9D24u, 0x1F9D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D2Cu;
label_1f9d2c:
    // 0x1f9d2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9d2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d30: 0x54600028  bnel        $v1, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x1F9D30u;
    {
        const bool branch_taken_0x1f9d30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9d30) {
            ctx->pc = 0x1F9D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9D30u;
            // 0x1f9d34: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9DD4u;
            goto label_1f9dd4;
        }
    }
    ctx->pc = 0x1F9D38u;
    // 0x1f9d38: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x1f9d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f9d3c: 0xc07dfe8  jal         func_1F7FA0
    ctx->pc = 0x1F9D3Cu;
    SET_GPR_U32(ctx, 31, 0x1F9D44u);
    ctx->pc = 0x1F9D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9D3Cu;
    // 0x1f9d40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7FA0u, 0x1F9D3Cu, 0x1F9D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D44u;
label_1f9d44:
    // 0x1f9d44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9d44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d48: 0x54600022  bnel        $v1, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F9D48u;
    {
        const bool branch_taken_0x1f9d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9d48) {
            ctx->pc = 0x1F9D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9D48u;
            // 0x1f9d4c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9DD4u;
            goto label_1f9dd4;
        }
    }
    ctx->pc = 0x1F9D50u;
    // 0x1f9d50: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x1f9d50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f9d54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f9d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d58: 0xc07e842  jal         func_1FA108
    ctx->pc = 0x1F9D58u;
    SET_GPR_U32(ctx, 31, 0x1F9D60u);
    ctx->pc = 0x1F9D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9D58u;
    // 0x1f9d5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA108u, 0x1F9D58u, 0x1F9D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D60u;
label_1f9d60:
    // 0x1f9d60: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9d60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d64: 0x5460001b  bnel        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1F9D64u;
    {
        const bool branch_taken_0x1f9d64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9d64) {
            ctx->pc = 0x1F9D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9D64u;
            // 0x1f9d68: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9DD4u;
            goto label_1f9dd4;
        }
    }
    ctx->pc = 0x1F9D6Cu;
    // 0x1f9d6c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x1f9d6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1f9d70: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f9d70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f9d74: 0x24a52250  addiu       $a1, $a1, 0x2250
    ctx->pc = 0x1f9d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8784));
    // 0x1f9d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d7c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1f9d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f9d80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9D80u;
    SET_GPR_U32(ctx, 31, 0x1F9D88u);
    ctx->pc = 0x1F9D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9D80u;
    // 0x1f9d84: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9D80u, 0x1F9D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9D88u;
label_1f9d88:
    // 0x1f9d88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9d88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f9d8c:
    // 0x1f9d8c: 0x54600011  bnel        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F9D8Cu;
    {
        const bool branch_taken_0x1f9d8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9d8c) {
            ctx->pc = 0x1F9D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9D8Cu;
            // 0x1f9d90: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9DD4u;
            goto label_1f9dd4;
        }
    }
    ctx->pc = 0x1F9D94u;
    // 0x1f9d94: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f9d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f9d98: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1f9d98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9d9c: 0x24a52250  addiu       $a1, $a1, 0x2250
    ctx->pc = 0x1f9d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8784));
    // 0x1f9da0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f9da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9da4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f9da4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9da8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F9DA8u;
    SET_GPR_U32(ctx, 31, 0x1F9DB0u);
    ctx->pc = 0x1F9DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9DA8u;
    // 0x1f9dac: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F9DA8u, 0x1F9DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9DB0u;
label_1f9db0:
    // 0x1f9db0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9db0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9db4: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F9DB4u;
    {
        const bool branch_taken_0x1f9db4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f9db4) {
            ctx->pc = 0x1F9DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F9DB4u;
            // 0x1f9db8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F9DD4u;
            goto label_1f9dd4;
        }
    }
    ctx->pc = 0x1F9DBCu;
    // 0x1f9dbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f9dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9dc0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f9dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9dc4: 0xc07e842  jal         func_1FA108
    ctx->pc = 0x1F9DC4u;
    SET_GPR_U32(ctx, 31, 0x1F9DCCu);
    ctx->pc = 0x1F9DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9DC4u;
    // 0x1f9dc8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FA108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA108u, 0x1F9DC4u, 0x1F9DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9DCCu;
label_1f9dcc:
    // 0x1f9dcc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f9dccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9dd0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1f9dd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1f9dd4:
    // 0x1f9dd4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f9dd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f9dd8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1f9dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f9ddc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f9ddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f9de0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f9de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f9de4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F9DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F9DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9DE4u;
        // 0x1f9de8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F9DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F9DECu;
    // 0x1f9dec: 0x0  nop
    ctx->pc = 0x1f9decu;
    // NOP
}
