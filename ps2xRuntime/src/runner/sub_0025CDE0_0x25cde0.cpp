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

// Function: sub_0025CDE0
// Address: 0x25cde0 - 0x25cf98
void sub_0025CDE0_0x25cde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CDE0_0x25cde0");
#endif

    switch (ctx->pc) {
        case 0x25ce2cu: goto label_25ce2c;
        case 0x25ce3cu: goto label_25ce3c;
        case 0x25ce4cu: goto label_25ce4c;
        case 0x25ce5cu: goto label_25ce5c;
        case 0x25ce6cu: goto label_25ce6c;
        case 0x25ce7cu: goto label_25ce7c;
        case 0x25ce9cu: goto label_25ce9c;
        case 0x25ceacu: goto label_25ceac;
        case 0x25ceccu: goto label_25cecc;
        case 0x25cef0u: goto label_25cef0;
        case 0x25cf00u: goto label_25cf00;
        case 0x25cf10u: goto label_25cf10;
        case 0x25cf20u: goto label_25cf20;
        case 0x25cf3cu: goto label_25cf3c;
        case 0x25cf58u: goto label_25cf58;
        case 0x25cf70u: goto label_25cf70;
        default: break;
    }

    ctx->pc = 0x25cde0u;

    // 0x25cde0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x25cde0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x25cde4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25cde4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25cde8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x25cde8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x25cdec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25cdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25cdf0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25cdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25cdf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25cdf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25cdf8: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x25cdf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cdfc: 0x2c830010  sltiu       $v1, $a0, 0x10
    ctx->pc = 0x25cdfcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x25ce00: 0x1060005d  beqz        $v1, . + 4 + (0x5D << 2)
    ctx->pc = 0x25CE00u;
    {
        const bool branch_taken_0x25ce00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE00u;
        // 0x25ce04: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ce00) {
            ctx->pc = 0x25CF78u;
            goto label_25cf78;
        }
    }
    ctx->pc = 0x25CE08u;
    // 0x25ce08: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25ce08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25ce0c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x25ce0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25ce10: 0x24426b70  addiu       $v0, $v0, 0x6B70
    ctx->pc = 0x25ce10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27504));
    // 0x25ce14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25ce14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25ce18: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25ce18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25ce1c: 0x800008  jr          $a0
    ctx->pc = 0x25CE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25CE24u: goto label_25ce24;
            case 0x25CE34u: goto label_25ce34;
            case 0x25CE44u: goto label_25ce44;
            case 0x25CE54u: goto label_25ce54;
            case 0x25CE64u: goto label_25ce64;
            case 0x25CE74u: goto label_25ce74;
            case 0x25CE84u: goto label_25ce84;
            case 0x25CEA4u: goto label_25cea4;
            case 0x25CEB4u: goto label_25ceb4;
            case 0x25CED4u: goto label_25ced4;
            case 0x25CEF8u: goto label_25cef8;
            case 0x25CF08u: goto label_25cf08;
            case 0x25CF18u: goto label_25cf18;
            case 0x25CF28u: goto label_25cf28;
            case 0x25CF44u: goto label_25cf44;
            case 0x25CF60u: goto label_25cf60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CE1Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25CE24u;
label_25ce24:
    // 0x25ce24: 0xc097204  jal         func_25C810
    ctx->pc = 0x25CE24u;
    SET_GPR_U32(ctx, 31, 0x25CE2Cu);
    ctx->pc = 0x25C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C810u, 0x25CE24u, 0x25CE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE2Cu;
label_25ce2c:
    // 0x25ce2c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x25CE2Cu;
    {
        const bool branch_taken_0x25ce2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE2Cu;
        // 0x25ce30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ce2c) {
            ctx->pc = 0x25CF84u;
            goto label_25cf84;
        }
    }
    ctx->pc = 0x25CE34u;
label_25ce34:
    // 0x25ce34: 0xc09722c  jal         func_25C8B0
    ctx->pc = 0x25CE34u;
    SET_GPR_U32(ctx, 31, 0x25CE3Cu);
    ctx->pc = 0x25C8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C8B0u, 0x25CE34u, 0x25CE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE3Cu;
label_25ce3c:
    // 0x25ce3c: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x25CE3Cu;
    {
        const bool branch_taken_0x25ce3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE3Cu;
        // 0x25ce40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ce3c) {
            ctx->pc = 0x25CF84u;
            goto label_25cf84;
        }
    }
    ctx->pc = 0x25CE44u;
label_25ce44:
    // 0x25ce44: 0xc097246  jal         func_25C918
    ctx->pc = 0x25CE44u;
    SET_GPR_U32(ctx, 31, 0x25CE4Cu);
    ctx->pc = 0x25C918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C918u, 0x25CE44u, 0x25CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE4Cu;
label_25ce4c:
    // 0x25ce4c: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x25CE4Cu;
    {
        const bool branch_taken_0x25ce4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE4Cu;
        // 0x25ce50: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ce4c) {
            ctx->pc = 0x25CF80u;
            goto label_25cf80;
        }
    }
    ctx->pc = 0x25CE54u;
label_25ce54:
    // 0x25ce54: 0xc097248  jal         func_25C920
    ctx->pc = 0x25CE54u;
    SET_GPR_U32(ctx, 31, 0x25CE5Cu);
    ctx->pc = 0x25C920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C920u, 0x25CE54u, 0x25CE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE5Cu;
label_25ce5c:
    // 0x25ce5c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x25CE5Cu;
    {
        const bool branch_taken_0x25ce5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE5Cu;
        // 0x25ce60: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ce5c) {
            ctx->pc = 0x25CF80u;
            goto label_25cf80;
        }
    }
    ctx->pc = 0x25CE64u;
label_25ce64:
    // 0x25ce64: 0xc09724a  jal         func_25C928
    ctx->pc = 0x25CE64u;
    SET_GPR_U32(ctx, 31, 0x25CE6Cu);
    ctx->pc = 0x25C928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C928u, 0x25CE64u, 0x25CE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE6Cu;
label_25ce6c:
    // 0x25ce6c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x25CE6Cu;
    {
        const bool branch_taken_0x25ce6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE6Cu;
        // 0x25ce70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ce6c) {
            ctx->pc = 0x25CF80u;
            goto label_25cf80;
        }
    }
    ctx->pc = 0x25CE74u;
label_25ce74:
    // 0x25ce74: 0xc09724e  jal         func_25C938
    ctx->pc = 0x25CE74u;
    SET_GPR_U32(ctx, 31, 0x25CE7Cu);
    ctx->pc = 0x25CE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE74u;
    // 0x25ce78: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C938u, 0x25CE74u, 0x25CE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE7Cu;
label_25ce7c:
    // 0x25ce7c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x25CE7Cu;
    {
        const bool branch_taken_0x25ce7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE7Cu;
        // 0x25ce80: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ce7c) {
            ctx->pc = 0x25CF80u;
            goto label_25cf80;
        }
    }
    ctx->pc = 0x25CE84u;
label_25ce84:
    // 0x25ce84: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x25ce84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25ce88: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25ce88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25ce8c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25ce8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25ce90: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x25ce90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25ce94: 0xc097264  jal         func_25C990
    ctx->pc = 0x25CE94u;
    SET_GPR_U32(ctx, 31, 0x25CE9Cu);
    ctx->pc = 0x25CE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CE94u;
    // 0x25ce98: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25C990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25C990u, 0x25CE94u, 0x25CE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CE9Cu;
label_25ce9c:
    // 0x25ce9c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x25CE9Cu;
    {
        const bool branch_taken_0x25ce9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CE9Cu;
        // 0x25cea0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ce9c) {
            ctx->pc = 0x25CF84u;
            goto label_25cf84;
        }
    }
    ctx->pc = 0x25CEA4u;
label_25cea4:
    // 0x25cea4: 0xc09728e  jal         func_25CA38
    ctx->pc = 0x25CEA4u;
    SET_GPR_U32(ctx, 31, 0x25CEACu);
    ctx->pc = 0x25CA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CA38u, 0x25CEA4u, 0x25CEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CEACu;
label_25ceac:
    // 0x25ceac: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x25CEACu;
    {
        const bool branch_taken_0x25ceac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CEACu;
        // 0x25ceb0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ceac) {
            ctx->pc = 0x25CF80u;
            goto label_25cf80;
        }
    }
    ctx->pc = 0x25CEB4u;
label_25ceb4:
    // 0x25ceb4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x25ceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25ceb8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25ceb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25cebc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x25cebcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25cec0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x25cec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25cec4: 0xc097290  jal         func_25CA40
    ctx->pc = 0x25CEC4u;
    SET_GPR_U32(ctx, 31, 0x25CECCu);
    ctx->pc = 0x25CEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CEC4u;
    // 0x25cec8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CA40u, 0x25CEC4u, 0x25CECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CECCu;
label_25cecc:
    // 0x25cecc: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x25CECCu;
    {
        const bool branch_taken_0x25cecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CECCu;
        // 0x25ced0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cecc) {
            ctx->pc = 0x25CF84u;
            goto label_25cf84;
        }
    }
    ctx->pc = 0x25CED4u;
label_25ced4:
    // 0x25ced4: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x25ced4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x25ced8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x25ced8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25cedc: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x25cedcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25cee0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x25cee0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25cee4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25cee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25cee8: 0xc09729c  jal         func_25CA70
    ctx->pc = 0x25CEE8u;
    SET_GPR_U32(ctx, 31, 0x25CEF0u);
    ctx->pc = 0x25CEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CEE8u;
    // 0x25ceec: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CA70u, 0x25CEE8u, 0x25CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CEF0u;
label_25cef0:
    // 0x25cef0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x25CEF0u;
    {
        const bool branch_taken_0x25cef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CEF0u;
        // 0x25cef4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cef0) {
            ctx->pc = 0x25CF84u;
            goto label_25cf84;
        }
    }
    ctx->pc = 0x25CEF8u;
label_25cef8:
    // 0x25cef8: 0xc0972ce  jal         func_25CB38
    ctx->pc = 0x25CEF8u;
    SET_GPR_U32(ctx, 31, 0x25CF00u);
    ctx->pc = 0x25CEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CEF8u;
    // 0x25cefc: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CB38u, 0x25CEF8u, 0x25CF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF00u;
label_25cf00:
    // 0x25cf00: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x25CF00u;
    {
        const bool branch_taken_0x25cf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF00u;
        // 0x25cf04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cf00) {
            ctx->pc = 0x25CF84u;
            goto label_25cf84;
        }
    }
    ctx->pc = 0x25CF08u;
label_25cf08:
    // 0x25cf08: 0xc0972ec  jal         func_25CBB0
    ctx->pc = 0x25CF08u;
    SET_GPR_U32(ctx, 31, 0x25CF10u);
    ctx->pc = 0x25CF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CF08u;
    // 0x25cf0c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CBB0u, 0x25CF08u, 0x25CF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF10u;
label_25cf10:
    // 0x25cf10: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x25CF10u;
    {
        const bool branch_taken_0x25cf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF10u;
        // 0x25cf14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cf10) {
            ctx->pc = 0x25CF84u;
            goto label_25cf84;
        }
    }
    ctx->pc = 0x25CF18u;
label_25cf18:
    // 0x25cf18: 0xc097300  jal         func_25CC00
    ctx->pc = 0x25CF18u;
    SET_GPR_U32(ctx, 31, 0x25CF20u);
    ctx->pc = 0x25CF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CF18u;
    // 0x25cf1c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CC00u, 0x25CF18u, 0x25CF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF20u;
label_25cf20:
    // 0x25cf20: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x25CF20u;
    {
        const bool branch_taken_0x25cf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF20u;
        // 0x25cf24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cf20) {
            ctx->pc = 0x25CF84u;
            goto label_25cf84;
        }
    }
    ctx->pc = 0x25CF28u;
label_25cf28:
    // 0x25cf28: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x25cf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25cf2c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x25cf2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25cf30: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25cf30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25cf34: 0xc097310  jal         func_25CC40
    ctx->pc = 0x25CF34u;
    SET_GPR_U32(ctx, 31, 0x25CF3Cu);
    ctx->pc = 0x25CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CF34u;
    // 0x25cf38: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CC40u, 0x25CF34u, 0x25CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF3Cu;
label_25cf3c:
    // 0x25cf3c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x25CF3Cu;
    {
        const bool branch_taken_0x25cf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF3Cu;
        // 0x25cf40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cf3c) {
            ctx->pc = 0x25CF84u;
            goto label_25cf84;
        }
    }
    ctx->pc = 0x25CF44u;
label_25cf44:
    // 0x25cf44: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x25cf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25cf48: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x25cf48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x25cf4c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x25cf4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25cf50: 0xc097336  jal         func_25CCD8
    ctx->pc = 0x25CF50u;
    SET_GPR_U32(ctx, 31, 0x25CF58u);
    ctx->pc = 0x25CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CF50u;
    // 0x25cf54: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CCD8u, 0x25CF50u, 0x25CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF58u;
label_25cf58:
    // 0x25cf58: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x25CF58u;
    {
        const bool branch_taken_0x25cf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF58u;
        // 0x25cf5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cf58) {
            ctx->pc = 0x25CF84u;
            goto label_25cf84;
        }
    }
    ctx->pc = 0x25CF60u;
label_25cf60:
    // 0x25cf60: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x25cf60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x25cf64: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25cf64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25cf68: 0xc097352  jal         func_25CD48
    ctx->pc = 0x25CF68u;
    SET_GPR_U32(ctx, 31, 0x25CF70u);
    ctx->pc = 0x25CF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CF68u;
    // 0x25cf6c: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25CD48u, 0x25CF68u, 0x25CF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CF70u;
label_25cf70:
    // 0x25cf70: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25CF70u;
    {
        const bool branch_taken_0x25cf70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF70u;
        // 0x25cf74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cf70) {
            ctx->pc = 0x25CF80u;
            goto label_25cf80;
        }
    }
    ctx->pc = 0x25CF78u;
label_25cf78:
    // 0x25cf78: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25CF78u;
    {
        const bool branch_taken_0x25cf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF78u;
        // 0x25cf7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cf78) {
            ctx->pc = 0x25CF84u;
            goto label_25cf84;
        }
    }
    ctx->pc = 0x25CF80u;
label_25cf80:
    // 0x25cf80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25cf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25cf84:
    // 0x25cf84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25cf84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cf88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25cf88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cf8c: 0x3e00008  jr          $ra
    ctx->pc = 0x25CF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CF8Cu;
        // 0x25cf90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CF94u;
    // 0x25cf94: 0x0  nop
    ctx->pc = 0x25cf94u;
    // NOP
}
