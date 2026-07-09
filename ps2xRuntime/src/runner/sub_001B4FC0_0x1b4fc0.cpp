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

// Function: sub_001B4FC0
// Address: 0x1b4fc0 - 0x1b5168
void sub_001B4FC0_0x1b4fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4FC0_0x1b4fc0");
#endif

    switch (ctx->pc) {
        case 0x1b4ff8u: goto label_1b4ff8;
        case 0x1b5020u: goto label_1b5020;
        case 0x1b5044u: goto label_1b5044;
        case 0x1b5068u: goto label_1b5068;
        case 0x1b508cu: goto label_1b508c;
        case 0x1b50acu: goto label_1b50ac;
        case 0x1b50c0u: goto label_1b50c0;
        case 0x1b50d4u: goto label_1b50d4;
        case 0x1b50e8u: goto label_1b50e8;
        case 0x1b50fcu: goto label_1b50fc;
        case 0x1b5110u: goto label_1b5110;
        case 0x1b5124u: goto label_1b5124;
        case 0x1b5138u: goto label_1b5138;
        case 0x1b514cu: goto label_1b514c;
        default: break;
    }

    ctx->pc = 0x1b4fc0u;

    // 0x1b4fc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b4fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b4fc4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b4fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b4fc8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1b4fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1b4fcc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b4fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b4fd0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b4fd0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4fd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b4fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b4fd8: 0x2442eff8  addiu       $v0, $v0, -0x1008
    ctx->pc = 0x1b4fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b4fdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1b4fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1b4fe0: 0x9450002e  lhu         $s0, 0x2E($v0)
    ctx->pc = 0x1b4fe0u;
    SET_GPR_U32(ctx, 16, (uint16_t)FAST_READ16(0x93F026u));
    // 0x1b4fe4: 0x5200002c  beql        $s0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x1B4FE4u;
    {
        const bool branch_taken_0x1b4fe4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4fe4) {
            ctx->pc = 0x1B4FE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4FE4u;
            // 0x1b4fe8: 0x2650eff8  addiu       $s0, $s2, -0x1008 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963192));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5098u;
            goto label_1b5098;
        }
    }
    ctx->pc = 0x1B4FECu;
    // 0x1b4fec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b4fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4ff0: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x1b4ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1b4ff4: 0x0  nop
    ctx->pc = 0x1b4ff4u;
    // NOP
label_1b4ff8:
    // 0x1b4ff8: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x1b4ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x1b4ffc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B4FFCu;
    {
        const bool branch_taken_0x1b4ffc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4FFCu;
        // 0x1b5000: 0x3050ffff  andi        $s0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4ffc) {
            ctx->pc = 0x1B5020u;
            goto label_1b5020;
        }
    }
    ctx->pc = 0x1B5004u;
    // 0x1b5004: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1b5004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b5008: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b500c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b500cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5010: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5010u;
    {
        const bool branch_taken_0x1b5010 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5010) {
            ctx->pc = 0x1B5014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5010u;
            // 0x1b5014: 0x8e230020  lw          $v1, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5024u;
            goto label_1b5024;
        }
    }
    ctx->pc = 0x1B5018u;
    // 0x1b5018: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B5018u;
    SET_GPR_U32(ctx, 31, 0x1B5020u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B5018u, 0x1B5020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5020u;
label_1b5020:
    // 0x1b5020: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x1b5020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_1b5024:
    // 0x1b5024: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5024u;
    {
        const bool branch_taken_0x1b5024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5024u;
        // 0x1b5028: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5024) {
            ctx->pc = 0x1B5044u;
            goto label_1b5044;
        }
    }
    ctx->pc = 0x1B502Cu;
    // 0x1b502c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b502cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5030: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b5030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5034: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5034u;
    {
        const bool branch_taken_0x1b5034 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5034) {
            ctx->pc = 0x1B5038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5034u;
            // 0x1b5038: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5048u;
            goto label_1b5048;
        }
    }
    ctx->pc = 0x1B503Cu;
    // 0x1b503c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B503Cu;
    SET_GPR_U32(ctx, 31, 0x1B5044u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B503Cu, 0x1B5044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5044u;
label_1b5044:
    // 0x1b5044: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x1b5044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_1b5048:
    // 0x1b5048: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B5048u;
    {
        const bool branch_taken_0x1b5048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5048u;
        // 0x1b504c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5048) {
            ctx->pc = 0x1B5068u;
            goto label_1b5068;
        }
    }
    ctx->pc = 0x1B5050u;
    // 0x1b5050: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5054: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b5054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5058: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5058u;
    {
        const bool branch_taken_0x1b5058 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5058) {
            ctx->pc = 0x1B505Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5058u;
            // 0x1b505c: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B506Cu;
            goto label_1b506c;
        }
    }
    ctx->pc = 0x1B5060u;
    // 0x1b5060: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B5060u;
    SET_GPR_U32(ctx, 31, 0x1B5068u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B5060u, 0x1B5068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5068u;
label_1b5068:
    // 0x1b5068: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x1b5068u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_1b506c:
    // 0x1b506c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1B506Cu;
    {
        const bool branch_taken_0x1b506c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B506Cu;
        // 0x1b5070: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b506c) {
            ctx->pc = 0x1B508Cu;
            goto label_1b508c;
        }
    }
    ctx->pc = 0x1B5074u;
    // 0x1b5074: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b5074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b5078: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1b5078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b507c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B507Cu;
    {
        const bool branch_taken_0x1b507c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b507c) {
            ctx->pc = 0x1B508Cu;
            goto label_1b508c;
        }
    }
    ctx->pc = 0x1B5084u;
    // 0x1b5084: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B5084u;
    SET_GPR_U32(ctx, 31, 0x1B508Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B5084u, 0x1B508Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B508Cu;
label_1b508c:
    // 0x1b508c: 0x1600ffda  bnez        $s0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x1B508Cu;
    {
        const bool branch_taken_0x1b508c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B5090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B508Cu;
        // 0x1b5090: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b508c) {
            ctx->pc = 0x1B4FF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4ff8;
        }
    }
    ctx->pc = 0x1B5094u;
    // 0x1b5094: 0x2650eff8  addiu       $s0, $s2, -0x1008
    ctx->pc = 0x1b5094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294963192));
label_1b5098:
    // 0x1b5098: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x1b5098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1b509c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B509Cu;
    {
        const bool branch_taken_0x1b509c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b509c) {
            ctx->pc = 0x1B50A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B509Cu;
            // 0x1b50a0: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B50B0u;
            goto label_1b50b0;
        }
    }
    ctx->pc = 0x1B50A4u;
    // 0x1b50a4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B50A4u;
    SET_GPR_U32(ctx, 31, 0x1B50ACu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B50A4u, 0x1B50ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B50ACu;
label_1b50ac:
    // 0x1b50ac: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x1b50acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1b50b0:
    // 0x1b50b0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B50B0u;
    {
        const bool branch_taken_0x1b50b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b50b0) {
            ctx->pc = 0x1B50B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B50B0u;
            // 0x1b50b4: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B50C4u;
            goto label_1b50c4;
        }
    }
    ctx->pc = 0x1B50B8u;
    // 0x1b50b8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B50B8u;
    SET_GPR_U32(ctx, 31, 0x1B50C0u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B50B8u, 0x1B50C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B50C0u;
label_1b50c0:
    // 0x1b50c0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x1b50c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1b50c4:
    // 0x1b50c4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B50C4u;
    {
        const bool branch_taken_0x1b50c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b50c4) {
            ctx->pc = 0x1B50C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B50C4u;
            // 0x1b50c8: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B50D8u;
            goto label_1b50d8;
        }
    }
    ctx->pc = 0x1B50CCu;
    // 0x1b50cc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B50CCu;
    SET_GPR_U32(ctx, 31, 0x1B50D4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B50CCu, 0x1B50D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B50D4u;
label_1b50d4:
    // 0x1b50d4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x1b50d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_1b50d8:
    // 0x1b50d8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B50D8u;
    {
        const bool branch_taken_0x1b50d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b50d8) {
            ctx->pc = 0x1B50DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B50D8u;
            // 0x1b50dc: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B50ECu;
            goto label_1b50ec;
        }
    }
    ctx->pc = 0x1B50E0u;
    // 0x1b50e0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B50E0u;
    SET_GPR_U32(ctx, 31, 0x1B50E8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B50E0u, 0x1B50E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B50E8u;
label_1b50e8:
    // 0x1b50e8: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x1b50e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_1b50ec:
    // 0x1b50ec: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B50ECu;
    {
        const bool branch_taken_0x1b50ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b50ec) {
            ctx->pc = 0x1B50F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B50ECu;
            // 0x1b50f0: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5100u;
            goto label_1b5100;
        }
    }
    ctx->pc = 0x1B50F4u;
    // 0x1b50f4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B50F4u;
    SET_GPR_U32(ctx, 31, 0x1B50FCu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B50F4u, 0x1B50FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B50FCu;
label_1b50fc:
    // 0x1b50fc: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x1b50fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_1b5100:
    // 0x1b5100: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5100u;
    {
        const bool branch_taken_0x1b5100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5100) {
            ctx->pc = 0x1B5104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5100u;
            // 0x1b5104: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5114u;
            goto label_1b5114;
        }
    }
    ctx->pc = 0x1B5108u;
    // 0x1b5108: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B5108u;
    SET_GPR_U32(ctx, 31, 0x1B5110u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B5108u, 0x1B5110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5110u;
label_1b5110:
    // 0x1b5110: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x1b5110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_1b5114:
    // 0x1b5114: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5114u;
    {
        const bool branch_taken_0x1b5114 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5114) {
            ctx->pc = 0x1B5118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5114u;
            // 0x1b5118: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5128u;
            goto label_1b5128;
        }
    }
    ctx->pc = 0x1B511Cu;
    // 0x1b511c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B511Cu;
    SET_GPR_U32(ctx, 31, 0x1B5124u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B511Cu, 0x1B5124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5124u;
label_1b5124:
    // 0x1b5124: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1b5124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b5128:
    // 0x1b5128: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B5128u;
    {
        const bool branch_taken_0x1b5128 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5128) {
            ctx->pc = 0x1B512Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5128u;
            // 0x1b512c: 0x8e44eff8  lw          $a0, -0x1008($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294963192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B513Cu;
            goto label_1b513c;
        }
    }
    ctx->pc = 0x1B5130u;
    // 0x1b5130: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B5130u;
    SET_GPR_U32(ctx, 31, 0x1B5138u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B5130u, 0x1B5138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5138u;
label_1b5138:
    // 0x1b5138: 0x8e44eff8  lw          $a0, -0x1008($s2)
    ctx->pc = 0x1b5138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294963192)));
label_1b513c:
    // 0x1b513c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B513Cu;
    {
        const bool branch_taken_0x1b513c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B5140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B513Cu;
        // 0x1b5140: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b513c) {
            ctx->pc = 0x1B5150u;
            goto label_1b5150;
        }
    }
    ctx->pc = 0x1B5144u;
    // 0x1b5144: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x1B5144u;
    SET_GPR_U32(ctx, 31, 0x1B514Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x1B5144u, 0x1B514Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B514Cu;
label_1b514c:
    // 0x1b514c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1b514cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1b5150:
    // 0x1b5150: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b5150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b5154: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1b5154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b5158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b5158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b515c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B515Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B5160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B515Cu;
        // 0x1b5160: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B515Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B5164u;
    // 0x1b5164: 0x0  nop
    ctx->pc = 0x1b5164u;
    // NOP
}
