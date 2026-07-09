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

// Function: sub_0069CE18
// Address: 0x69ce18 - 0x69d060
void sub_0069CE18_0x69ce18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069CE18_0x69ce18");
#endif

    switch (ctx->pc) {
        case 0x69ce44u: goto label_69ce44;
        case 0x69ce4cu: goto label_69ce4c;
        case 0x69ce58u: goto label_69ce58;
        case 0x69ce60u: goto label_69ce60;
        case 0x69cea0u: goto label_69cea0;
        case 0x69cebcu: goto label_69cebc;
        case 0x69ced0u: goto label_69ced0;
        case 0x69cee4u: goto label_69cee4;
        case 0x69cf28u: goto label_69cf28;
        case 0x69cf3cu: goto label_69cf3c;
        case 0x69cf50u: goto label_69cf50;
        case 0x69cf60u: goto label_69cf60;
        case 0x69cf84u: goto label_69cf84;
        case 0x69cf94u: goto label_69cf94;
        case 0x69cfa4u: goto label_69cfa4;
        case 0x69cfbcu: goto label_69cfbc;
        case 0x69cfd8u: goto label_69cfd8;
        case 0x69cff8u: goto label_69cff8;
        case 0x69d014u: goto label_69d014;
        case 0x69d034u: goto label_69d034;
        default: break;
    }

    ctx->pc = 0x69ce18u;

    // 0x69ce18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x69ce18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x69ce1c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x69ce1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x69ce20: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x69ce20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x69ce24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69ce24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ce28: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x69ce28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x69ce2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x69ce2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x69ce30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x69ce30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x69ce34: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x69ce34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x69ce38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69ce38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69ce3c: 0xc1a7214  jal         func_69C850
    ctx->pc = 0x69CE3Cu;
    SET_GPR_U32(ctx, 31, 0x69CE44u);
    ctx->pc = 0x69CE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CE3Cu;
    // 0x69ce40: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C850u, 0x69CE3Cu, 0x69CE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CE44u;
label_69ce44:
    // 0x69ce44: 0xc1a7226  jal         func_69C898
    ctx->pc = 0x69CE44u;
    SET_GPR_U32(ctx, 31, 0x69CE4Cu);
    ctx->pc = 0x69CE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CE44u;
    // 0x69ce48: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C898u, 0x69CE44u, 0x69CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CE4Cu;
label_69ce4c:
    // 0x69ce4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69ce4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ce50: 0xc1a7246  jal         func_69C918
    ctx->pc = 0x69CE50u;
    SET_GPR_U32(ctx, 31, 0x69CE58u);
    ctx->pc = 0x69CE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CE50u;
    // 0x69ce54: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C918u, 0x69CE50u, 0x69CE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CE58u;
label_69ce58:
    // 0x69ce58: 0xc1a76a8  jal         func_69DAA0
    ctx->pc = 0x69CE58u;
    SET_GPR_U32(ctx, 31, 0x69CE60u);
    ctx->pc = 0x69CE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CE58u;
    // 0x69ce5c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DAA0u, 0x69CE58u, 0x69CE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CE60u;
label_69ce60:
    // 0x69ce60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x69ce60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ce64: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x69ce64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69ce68: 0x12430056  beq         $s2, $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x69CE68u;
    {
        const bool branch_taken_0x69ce68 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x69ce68) {
            ctx->pc = 0x69CFC4u;
            goto label_69cfc4;
        }
    }
    ctx->pc = 0x69CE70u;
    // 0x69ce70: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x69CE70u;
    {
        const bool branch_taken_0x69ce70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CE70u;
        // 0x69ce74: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ce70) {
            ctx->pc = 0x69CE90u;
            goto label_69ce90;
        }
    }
    ctx->pc = 0x69CE78u;
    // 0x69ce78: 0x12420061  beq         $s2, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x69CE78u;
    {
        const bool branch_taken_0x69ce78 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x69CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CE78u;
        // 0x69ce7c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ce78) {
            ctx->pc = 0x69D000u;
            goto label_69d000;
        }
    }
    ctx->pc = 0x69CE80u;
    // 0x69ce80: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x69CE80u;
    {
        const bool branch_taken_0x69ce80 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x69CE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CE80u;
        // 0x69ce84: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ce80) {
            ctx->pc = 0x69CEA8u;
            goto label_69cea8;
        }
    }
    ctx->pc = 0x69CE88u;
    // 0x69ce88: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x69CE88u;
    {
        const bool branch_taken_0x69ce88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CE88u;
        // 0x69ce8c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ce88) {
            ctx->pc = 0x69D03Cu;
            goto label_69d03c;
        }
    }
    ctx->pc = 0x69CE90u;
label_69ce90:
    // 0x69ce90: 0x16000046  bnez        $s0, . + 4 + (0x46 << 2)
    ctx->pc = 0x69CE90u;
    {
        const bool branch_taken_0x69ce90 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x69ce90) {
            ctx->pc = 0x69CFACu;
            goto label_69cfac;
        }
    }
    ctx->pc = 0x69CE98u;
    // 0x69ce98: 0xc1a7418  jal         func_69D060
    ctx->pc = 0x69CE98u;
    SET_GPR_U32(ctx, 31, 0x69CEA0u);
    ctx->pc = 0x69D060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69D060u, 0x69CE98u, 0x69CEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CEA0u;
label_69cea0:
    // 0x69cea0: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x69CEA0u;
    {
        const bool branch_taken_0x69cea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CEA0u;
        // 0x69cea4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cea0) {
            ctx->pc = 0x69D038u;
            goto label_69d038;
        }
    }
    ctx->pc = 0x69CEA8u;
label_69cea8:
    // 0x69cea8: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x69CEA8u;
    {
        const bool branch_taken_0x69cea8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x69CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CEA8u;
        // 0x69ceac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cea8) {
            ctx->pc = 0x69CFACu;
            goto label_69cfac;
        }
    }
    ctx->pc = 0x69CEB0u;
    // 0x69ceb0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69ceb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ceb4: 0xc11c17c  jal         func_4705F0
    ctx->pc = 0x69CEB4u;
    SET_GPR_U32(ctx, 31, 0x69CEBCu);
    ctx->pc = 0x69CEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CEB4u;
    // 0x69ceb8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4705F0u, 0x69CEB4u, 0x69CEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CEBCu;
label_69cebc:
    // 0x69cebc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x69cebcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x69cec0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69cec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cec4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69cec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cec8: 0xc11c416  jal         func_471058
    ctx->pc = 0x69CEC8u;
    SET_GPR_U32(ctx, 31, 0x69CED0u);
    ctx->pc = 0x69CECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CEC8u;
    // 0x69cecc: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471058u, 0x69CEC8u, 0x69CED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CED0u;
label_69ced0:
    // 0x69ced0: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x69ced0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x69ced4: 0x10400057  beqz        $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x69CED4u;
    {
        const bool branch_taken_0x69ced4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CED4u;
        // 0x69ced8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ced4) {
            ctx->pc = 0x69D034u;
            goto label_69d034;
        }
    }
    ctx->pc = 0x69CEDCu;
    // 0x69cedc: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x69CEDCu;
    SET_GPR_U32(ctx, 31, 0x69CEE4u);
    ctx->pc = 0x69CEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CEDCu;
    // 0x69cee0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x69CEDCu, 0x69CEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CEE4u;
label_69cee4:
    // 0x69cee4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x69cee4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cee8: 0x10720011  beq         $v1, $s2, . + 4 + (0x11 << 2)
    ctx->pc = 0x69CEE8u;
    {
        const bool branch_taken_0x69cee8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x69CEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CEE8u;
        // 0x69ceec: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cee8) {
            ctx->pc = 0x69CF30u;
            goto label_69cf30;
        }
    }
    ctx->pc = 0x69CEF0u;
    // 0x69cef0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x69CEF0u;
    {
        const bool branch_taken_0x69cef0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x69cef0) {
            ctx->pc = 0x69CEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69CEF0u;
            // 0x69cef4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69CF08u;
            goto label_69cf08;
        }
    }
    ctx->pc = 0x69CEF8u;
    // 0x69cef8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x69CEF8u;
    {
        const bool branch_taken_0x69cef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CEF8u;
        // 0x69cefc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cef8) {
            ctx->pc = 0x69CF20u;
            goto label_69cf20;
        }
    }
    ctx->pc = 0x69CF00u;
    // 0x69cf00: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x69CF00u;
    {
        const bool branch_taken_0x69cf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CF00u;
        // 0x69cf04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cf00) {
            ctx->pc = 0x69CF64u;
            goto label_69cf64;
        }
    }
    ctx->pc = 0x69CF08u;
label_69cf08:
    // 0x69cf08: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x69CF08u;
    {
        const bool branch_taken_0x69cf08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CF08u;
        // 0x69cf0c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cf08) {
            ctx->pc = 0x69CF44u;
            goto label_69cf44;
        }
    }
    ctx->pc = 0x69CF10u;
    // 0x69cf10: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x69CF10u;
    {
        const bool branch_taken_0x69cf10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x69CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CF10u;
        // 0x69cf14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cf10) {
            ctx->pc = 0x69CF58u;
            goto label_69cf58;
        }
    }
    ctx->pc = 0x69CF18u;
    // 0x69cf18: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x69CF18u;
    {
        const bool branch_taken_0x69cf18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CF18u;
        // 0x69cf1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cf18) {
            ctx->pc = 0x69CF64u;
            goto label_69cf64;
        }
    }
    ctx->pc = 0x69CF20u;
label_69cf20:
    // 0x69cf20: 0xc11d84e  jal         func_476138
    ctx->pc = 0x69CF20u;
    SET_GPR_U32(ctx, 31, 0x69CF28u);
    ctx->pc = 0x69CF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CF20u;
    // 0x69cf24: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476138u, 0x69CF20u, 0x69CF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CF28u;
label_69cf28:
    // 0x69cf28: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x69CF28u;
    {
        const bool branch_taken_0x69cf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CF28u;
        // 0x69cf2c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cf28) {
            ctx->pc = 0x69CF64u;
            goto label_69cf64;
        }
    }
    ctx->pc = 0x69CF30u;
label_69cf30:
    // 0x69cf30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69cf30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cf34: 0xc11d830  jal         func_4760C0
    ctx->pc = 0x69CF34u;
    SET_GPR_U32(ctx, 31, 0x69CF3Cu);
    ctx->pc = 0x69CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CF34u;
    // 0x69cf38: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4760C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4760C0u, 0x69CF34u, 0x69CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CF3Cu;
label_69cf3c:
    // 0x69cf3c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x69CF3Cu;
    {
        const bool branch_taken_0x69cf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CF3Cu;
        // 0x69cf40: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cf3c) {
            ctx->pc = 0x69CF64u;
            goto label_69cf64;
        }
    }
    ctx->pc = 0x69CF44u;
label_69cf44:
    // 0x69cf44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x69cf44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cf48: 0xc11d83a  jal         func_4760E8
    ctx->pc = 0x69CF48u;
    SET_GPR_U32(ctx, 31, 0x69CF50u);
    ctx->pc = 0x69CF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CF48u;
    // 0x69cf4c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4760E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4760E8u, 0x69CF48u, 0x69CF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CF50u;
label_69cf50:
    // 0x69cf50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69CF50u;
    {
        const bool branch_taken_0x69cf50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CF50u;
        // 0x69cf54: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cf50) {
            ctx->pc = 0x69CF64u;
            goto label_69cf64;
        }
    }
    ctx->pc = 0x69CF58u;
label_69cf58:
    // 0x69cf58: 0xc11d844  jal         func_476110
    ctx->pc = 0x69CF58u;
    SET_GPR_U32(ctx, 31, 0x69CF60u);
    ctx->pc = 0x69CF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CF58u;
    // 0x69cf5c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476110u, 0x69CF58u, 0x69CF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CF60u;
label_69cf60:
    // 0x69cf60: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x69cf60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_69cf64:
    // 0x69cf64: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x69CF64u;
    {
        const bool branch_taken_0x69cf64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CF64u;
        // 0x69cf68: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cf64) {
            ctx->pc = 0x69D038u;
            goto label_69d038;
        }
    }
    ctx->pc = 0x69CF6Cu;
    // 0x69cf6c: 0x16a0000b  bnez        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x69CF6Cu;
    {
        const bool branch_taken_0x69cf6c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x69CF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CF6Cu;
        // 0x69cf70: 0x3c04008e  lui         $a0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cf6c) {
            ctx->pc = 0x69CF9Cu;
            goto label_69cf9c;
        }
    }
    ctx->pc = 0x69CF74u;
    // 0x69cf74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69cf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cf78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69cf78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cf7c: 0xc11c272  jal         func_4709C8
    ctx->pc = 0x69CF7Cu;
    SET_GPR_U32(ctx, 31, 0x69CF84u);
    ctx->pc = 0x69CF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CF7Cu;
    // 0x69cf80: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4709C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4709C8u, 0x69CF7Cu, 0x69CF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CF84u;
label_69cf84:
    // 0x69cf84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69cf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cf88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69cf88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cf8c: 0xc1a97c0  jal         func_6A5F00
    ctx->pc = 0x69CF8Cu;
    SET_GPR_U32(ctx, 31, 0x69CF94u);
    ctx->pc = 0x69CF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CF8Cu;
    // 0x69cf90: 0x326600ff  andi        $a2, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5F00u, 0x69CF8Cu, 0x69CF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CF94u;
label_69cf94:
    // 0x69cf94: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x69CF94u;
    {
        const bool branch_taken_0x69cf94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CF94u;
        // 0x69cf98: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cf94) {
            ctx->pc = 0x69D038u;
            goto label_69d038;
        }
    }
    ctx->pc = 0x69CF9Cu;
label_69cf9c:
    // 0x69cf9c: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x69CF9Cu;
    SET_GPR_U32(ctx, 31, 0x69CFA4u);
    ctx->pc = 0x69CFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CF9Cu;
    // 0x69cfa0: 0x2484fe50  addiu       $a0, $a0, -0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x69CF9Cu, 0x69CFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CFA4u;
label_69cfa4:
    // 0x69cfa4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x69CFA4u;
    {
        const bool branch_taken_0x69cfa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CFA4u;
        // 0x69cfa8: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cfa4) {
            ctx->pc = 0x69D038u;
            goto label_69d038;
        }
    }
    ctx->pc = 0x69CFACu;
label_69cfac:
    // 0x69cfac: 0x16030022  bne         $s0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x69CFACu;
    {
        const bool branch_taken_0x69cfac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x69CFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CFACu;
        // 0x69cfb0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cfac) {
            ctx->pc = 0x69D038u;
            goto label_69d038;
        }
    }
    ctx->pc = 0x69CFB4u;
    // 0x69cfb4: 0xc1a7444  jal         func_69D110
    ctx->pc = 0x69CFB4u;
    SET_GPR_U32(ctx, 31, 0x69CFBCu);
    ctx->pc = 0x69D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69D110u, 0x69CFB4u, 0x69CFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CFBCu;
label_69cfbc:
    // 0x69cfbc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x69CFBCu;
    {
        const bool branch_taken_0x69cfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CFBCu;
        // 0x69cfc0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cfbc) {
            ctx->pc = 0x69D038u;
            goto label_69d038;
        }
    }
    ctx->pc = 0x69CFC4u;
label_69cfc4:
    // 0x69cfc4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69CFC4u;
    {
        const bool branch_taken_0x69cfc4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x69CFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CFC4u;
        // 0x69cfc8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cfc4) {
            ctx->pc = 0x69CFE0u;
            goto label_69cfe0;
        }
    }
    ctx->pc = 0x69CFCCu;
    // 0x69cfcc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69cfccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cfd0: 0xc08df34  jal         func_237CD0
    ctx->pc = 0x69CFD0u;
    SET_GPR_U32(ctx, 31, 0x69CFD8u);
    ctx->pc = 0x69CFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CFD0u;
    // 0x69cfd4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237CD0u, 0x69CFD0u, 0x69CFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CFD8u;
label_69cfd8:
    // 0x69cfd8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x69CFD8u;
    {
        const bool branch_taken_0x69cfd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CFD8u;
        // 0x69cfdc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cfd8) {
            ctx->pc = 0x69D038u;
            goto label_69d038;
        }
    }
    ctx->pc = 0x69CFE0u;
label_69cfe0:
    // 0x69cfe0: 0x16030015  bne         $s0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x69CFE0u;
    {
        const bool branch_taken_0x69cfe0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x69CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CFE0u;
        // 0x69cfe4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cfe0) {
            ctx->pc = 0x69D038u;
            goto label_69d038;
        }
    }
    ctx->pc = 0x69CFE8u;
    // 0x69cfe8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69cfe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cfec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69cfecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69cff0: 0xc08df60  jal         func_237D80
    ctx->pc = 0x69CFF0u;
    SET_GPR_U32(ctx, 31, 0x69CFF8u);
    ctx->pc = 0x69CFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69CFF0u;
    // 0x69cff4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237D80u, 0x69CFF0u, 0x69CFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69CFF8u;
label_69cff8:
    // 0x69cff8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x69CFF8u;
    {
        const bool branch_taken_0x69cff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69CFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69CFF8u;
        // 0x69cffc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69cff8) {
            ctx->pc = 0x69D038u;
            goto label_69d038;
        }
    }
    ctx->pc = 0x69D000u;
label_69d000:
    // 0x69d000: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69D000u;
    {
        const bool branch_taken_0x69d000 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x69D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D000u;
        // 0x69d004: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d000) {
            ctx->pc = 0x69D01Cu;
            goto label_69d01c;
        }
    }
    ctx->pc = 0x69D008u;
    // 0x69d008: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69d008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d00c: 0xc08dd18  jal         func_237460
    ctx->pc = 0x69D00Cu;
    SET_GPR_U32(ctx, 31, 0x69D014u);
    ctx->pc = 0x69D010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D00Cu;
    // 0x69d010: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237460u, 0x69D00Cu, 0x69D014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D014u;
label_69d014:
    // 0x69d014: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x69D014u;
    {
        const bool branch_taken_0x69d014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69D018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D014u;
        // 0x69d018: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d014) {
            ctx->pc = 0x69D038u;
            goto label_69d038;
        }
    }
    ctx->pc = 0x69D01Cu;
label_69d01c:
    // 0x69d01c: 0x16030006  bne         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x69D01Cu;
    {
        const bool branch_taken_0x69d01c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x69D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D01Cu;
        // 0x69d020: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69d01c) {
            ctx->pc = 0x69D038u;
            goto label_69d038;
        }
    }
    ctx->pc = 0x69D024u;
    // 0x69d024: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x69d024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d028: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69d028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69d02c: 0xc08dd36  jal         func_2374D8
    ctx->pc = 0x69D02Cu;
    SET_GPR_U32(ctx, 31, 0x69D034u);
    ctx->pc = 0x69D030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69D02Cu;
    // 0x69d030: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2374D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2374D8u, 0x69D02Cu, 0x69D034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69D034u;
label_69d034:
    // 0x69d034: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x69d034u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_69d038:
    // 0x69d038: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x69d038u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_69d03c:
    // 0x69d03c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x69d03cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69d040: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x69d040u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69d044: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x69d044u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69d048: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x69d048u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69d04c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x69d04cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69d050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69d050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69d054: 0x3e00008  jr          $ra
    ctx->pc = 0x69D054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69D058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69D054u;
        // 0x69d058: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69D054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69D05Cu;
    // 0x69d05c: 0x0  nop
    ctx->pc = 0x69d05cu;
    // NOP
}
