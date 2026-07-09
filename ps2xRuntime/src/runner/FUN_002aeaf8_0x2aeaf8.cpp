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

// Function: FUN_002aeaf8
// Address: 0x2aeaf8 - 0x2aec48
void FUN_002aeaf8_0x2aeaf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aeaf8_0x2aeaf8");
#endif

    switch (ctx->pc) {
        case 0x2aeb44u: goto label_2aeb44;
        case 0x2aeb54u: goto label_2aeb54;
        case 0x2aeb78u: goto label_2aeb78;
        case 0x2aeb94u: goto label_2aeb94;
        case 0x2aebb4u: goto label_2aebb4;
        case 0x2aebd0u: goto label_2aebd0;
        case 0x2aebf4u: goto label_2aebf4;
        case 0x2aec14u: goto label_2aec14;
        case 0x2aec24u: goto label_2aec24;
        default: break;
    }

    ctx->pc = 0x2aeaf8u;

    // 0x2aeaf8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2aeaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2aeafc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2aeafcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2aeb00: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2aeb00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2aeb04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2aeb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2aeb08: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2aeb08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2aeb0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2aeb0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2aeb10: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x2aeb10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aeb14: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x2aeb14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2aeb18: 0x10600044  beqz        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x2AEB18u;
    {
        const bool branch_taken_0x2aeb18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEB18u;
        // 0x2aeb1c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeb18) {
            ctx->pc = 0x2AEC2Cu;
            goto label_2aec2c;
        }
    }
    ctx->pc = 0x2AEB20u;
    // 0x2aeb20: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2aeb20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2aeb24: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2aeb24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2aeb28: 0x24420960  addiu       $v0, $v0, 0x960
    ctx->pc = 0x2aeb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2400));
    // 0x2aeb2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2aeb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2aeb30: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2aeb30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2aeb34: 0x800008  jr          $a0
    ctx->pc = 0x2AEB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AEB3Cu: goto label_2aeb3c;
            case 0x2AEB4Cu: goto label_2aeb4c;
            case 0x2AEB5Cu: goto label_2aeb5c;
            case 0x2AEB6Cu: goto label_2aeb6c;
            case 0x2AEB80u: goto label_2aeb80;
            case 0x2AEBA0u: goto label_2aeba0;
            case 0x2AEBBCu: goto label_2aebbc;
            case 0x2AEBD8u: goto label_2aebd8;
            case 0x2AEBFCu: goto label_2aebfc;
            case 0x2AEC1Cu: goto label_2aec1c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEB34u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AEB3Cu;
label_2aeb3c:
    // 0x2aeb3c: 0xc0ab78a  jal         func_2ADE28
    ctx->pc = 0x2AEB3Cu;
    SET_GPR_U32(ctx, 31, 0x2AEB44u);
    ctx->pc = 0x2ADE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ADE28u, 0x2AEB3Cu, 0x2AEB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEB44u;
label_2aeb44:
    // 0x2aeb44: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2AEB44u;
    {
        const bool branch_taken_0x2aeb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEB44u;
        // 0x2aeb48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeb44) {
            ctx->pc = 0x2AEC38u;
            goto label_2aec38;
        }
    }
    ctx->pc = 0x2AEB4Cu;
label_2aeb4c:
    // 0x2aeb4c: 0xc0ab794  jal         func_2ADE50
    ctx->pc = 0x2AEB4Cu;
    SET_GPR_U32(ctx, 31, 0x2AEB54u);
    ctx->pc = 0x2ADE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ADE50u, 0x2AEB4Cu, 0x2AEB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEB54u;
label_2aeb54:
    // 0x2aeb54: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x2AEB54u;
    {
        const bool branch_taken_0x2aeb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEB54u;
        // 0x2aeb58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeb54) {
            ctx->pc = 0x2AEC38u;
            goto label_2aec38;
        }
    }
    ctx->pc = 0x2AEB5Cu;
label_2aeb5c:
    // 0x2aeb5c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2aeb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2aeb60: 0x8c422f2c  lw          $v0, 0x2F2C($v0)
    ctx->pc = 0x2aeb60u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F2Cu));
    // 0x2aeb64: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2AEB64u;
    {
        const bool branch_taken_0x2aeb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEB64u;
        // 0x2aeb68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeb64) {
            ctx->pc = 0x2AEC34u;
            goto label_2aec34;
        }
    }
    ctx->pc = 0x2AEB6Cu;
label_2aeb6c:
    // 0x2aeb6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aeb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aeb70: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x2AEB70u;
    SET_GPR_U32(ctx, 31, 0x2AEB78u);
    ctx->pc = 0x2AEB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEB70u;
    // 0x2aeb74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x2AEB70u, 0x2AEB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEB78u;
label_2aeb78:
    // 0x2aeb78: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2AEB78u;
    {
        const bool branch_taken_0x2aeb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEB78u;
        // 0x2aeb7c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeb78) {
            ctx->pc = 0x2AEC34u;
            goto label_2aec34;
        }
    }
    ctx->pc = 0x2AEB80u;
label_2aeb80:
    // 0x2aeb80: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2aeb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2aeb84: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2aeb84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2aeb88: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2aeb88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aeb8c: 0xc0ab07c  jal         func_2AC1F0
    ctx->pc = 0x2AEB8Cu;
    SET_GPR_U32(ctx, 31, 0x2AEB94u);
    ctx->pc = 0x2AEB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEB8Cu;
    // 0x2aeb90: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC1F0u, 0x2AEB8Cu, 0x2AEB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEB94u;
label_2aeb94:
    // 0x2aeb94: 0xaf820148  sw          $v0, 0x148($gp)
    ctx->pc = 0x2aeb94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 328), GPR_U32(ctx, 2));
    // 0x2aeb98: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2AEB98u;
    {
        const bool branch_taken_0x2aeb98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEB98u;
        // 0x2aeb9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aeb98) {
            ctx->pc = 0x2AEC34u;
            goto label_2aec34;
        }
    }
    ctx->pc = 0x2AEBA0u;
label_2aeba0:
    // 0x2aeba0: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2aeba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2aeba4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2aeba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2aeba8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2aeba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aebac: 0xc0ab796  jal         func_2ADE58
    ctx->pc = 0x2AEBACu;
    SET_GPR_U32(ctx, 31, 0x2AEBB4u);
    ctx->pc = 0x2AEBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEBACu;
    // 0x2aebb0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ADE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ADE58u, 0x2AEBACu, 0x2AEBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEBB4u;
label_2aebb4:
    // 0x2aebb4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2AEBB4u;
    {
        const bool branch_taken_0x2aebb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEBB4u;
        // 0x2aebb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aebb4) {
            ctx->pc = 0x2AEC38u;
            goto label_2aec38;
        }
    }
    ctx->pc = 0x2AEBBCu;
label_2aebbc:
    // 0x2aebbc: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x2aebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2aebc0: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2aebc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2aebc4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2aebc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aebc8: 0xc0ab7bc  jal         func_2ADEF0
    ctx->pc = 0x2AEBC8u;
    SET_GPR_U32(ctx, 31, 0x2AEBD0u);
    ctx->pc = 0x2AEBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEBC8u;
    // 0x2aebcc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ADEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ADEF0u, 0x2AEBC8u, 0x2AEBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEBD0u;
label_2aebd0:
    // 0x2aebd0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2AEBD0u;
    {
        const bool branch_taken_0x2aebd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEBD0u;
        // 0x2aebd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aebd0) {
            ctx->pc = 0x2AEC38u;
            goto label_2aec38;
        }
    }
    ctx->pc = 0x2AEBD8u;
label_2aebd8:
    // 0x2aebd8: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x2aebd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x2aebdc: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x2aebdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2aebe0: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2aebe0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aebe4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2aebe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2aebe8: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2aebe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2aebec: 0xc0ab7ea  jal         func_2ADFA8
    ctx->pc = 0x2AEBECu;
    SET_GPR_U32(ctx, 31, 0x2AEBF4u);
    ctx->pc = 0x2AEBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEBECu;
    // 0x2aebf0: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ADFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ADFA8u, 0x2AEBECu, 0x2AEBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEBF4u;
label_2aebf4:
    // 0x2aebf4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2AEBF4u;
    {
        const bool branch_taken_0x2aebf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEBF4u;
        // 0x2aebf8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aebf4) {
            ctx->pc = 0x2AEC34u;
            goto label_2aec34;
        }
    }
    ctx->pc = 0x2AEBFCu;
label_2aebfc:
    // 0x2aebfc: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x2aebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2aec00: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x2aec00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2aec04: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2aec04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2aec08: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x2aec08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x2aec0c: 0xc0ab85e  jal         func_2AE178
    ctx->pc = 0x2AEC0Cu;
    SET_GPR_U32(ctx, 31, 0x2AEC14u);
    ctx->pc = 0x2AEC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEC0Cu;
    // 0x2aec10: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AE178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AE178u, 0x2AEC0Cu, 0x2AEC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEC14u;
label_2aec14:
    // 0x2aec14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AEC14u;
    {
        const bool branch_taken_0x2aec14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEC14u;
        // 0x2aec18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aec14) {
            ctx->pc = 0x2AEC38u;
            goto label_2aec38;
        }
    }
    ctx->pc = 0x2AEC1Cu;
label_2aec1c:
    // 0x2aec1c: 0xc0ab8a8  jal         func_2AE2A0
    ctx->pc = 0x2AEC1Cu;
    SET_GPR_U32(ctx, 31, 0x2AEC24u);
    ctx->pc = 0x2AEC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEC1Cu;
    // 0x2aec20: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AE2A0u, 0x2AEC1Cu, 0x2AEC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEC24u;
label_2aec24:
    // 0x2aec24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AEC24u;
    {
        const bool branch_taken_0x2aec24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEC24u;
        // 0x2aec28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aec24) {
            ctx->pc = 0x2AEC38u;
            goto label_2aec38;
        }
    }
    ctx->pc = 0x2AEC2Cu;
label_2aec2c:
    // 0x2aec2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AEC2Cu;
    {
        const bool branch_taken_0x2aec2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AEC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEC2Cu;
        // 0x2aec30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aec2c) {
            ctx->pc = 0x2AEC38u;
            goto label_2aec38;
        }
    }
    ctx->pc = 0x2AEC34u;
label_2aec34:
    // 0x2aec34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2aec34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2aec38:
    // 0x2aec38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2aec38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aec3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aec3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aec40: 0x3e00008  jr          $ra
    ctx->pc = 0x2AEC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AEC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEC40u;
        // 0x2aec44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AEC48u;
}
