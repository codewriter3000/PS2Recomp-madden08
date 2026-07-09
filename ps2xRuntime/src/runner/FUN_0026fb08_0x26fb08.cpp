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

// Function: FUN_0026fb08
// Address: 0x26fb08 - 0x26fc48
void FUN_0026fb08_0x26fb08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026fb08_0x26fb08");
#endif

    switch (ctx->pc) {
        case 0x26fb50u: goto label_26fb50;
        case 0x26fb60u: goto label_26fb60;
        case 0x26fb70u: goto label_26fb70;
        case 0x26fb84u: goto label_26fb84;
        case 0x26fb9cu: goto label_26fb9c;
        case 0x26fbbcu: goto label_26fbbc;
        case 0x26fbccu: goto label_26fbcc;
        case 0x26fbdcu: goto label_26fbdc;
        case 0x26fbf8u: goto label_26fbf8;
        case 0x26fc14u: goto label_26fc14;
        case 0x26fc24u: goto label_26fc24;
        default: break;
    }

    ctx->pc = 0x26fb08u;

    // 0x26fb08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26fb08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26fb0c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x26fb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x26fb10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26fb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26fb14: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x26fb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x26fb18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26fb18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26fb1c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x26fb1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fb20: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x26fb20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x26fb24: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x26FB24u;
    {
        const bool branch_taken_0x26fb24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB24u;
        // 0x26fb28: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fb24) {
            ctx->pc = 0x26FC2Cu;
            goto label_26fc2c;
        }
    }
    ctx->pc = 0x26FB2Cu;
    // 0x26fb2c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x26fb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26fb30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x26fb30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x26fb34: 0x2442d720  addiu       $v0, $v0, -0x28E0
    ctx->pc = 0x26fb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956832));
    // 0x26fb38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26fb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26fb3c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x26fb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x26fb40: 0x800008  jr          $a0
    ctx->pc = 0x26FB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x26FB48u: goto label_26fb48;
            case 0x26FB58u: goto label_26fb58;
            case 0x26FB68u: goto label_26fb68;
            case 0x26FB78u: goto label_26fb78;
            case 0x26FB8Cu: goto label_26fb8c;
            case 0x26FBA4u: goto label_26fba4;
            case 0x26FBC4u: goto label_26fbc4;
            case 0x26FBD4u: goto label_26fbd4;
            case 0x26FBE4u: goto label_26fbe4;
            case 0x26FC00u: goto label_26fc00;
            case 0x26FC1Cu: goto label_26fc1c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FB40u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x26FB48u;
label_26fb48:
    // 0x26fb48: 0xc09be54  jal         func_26F950
    ctx->pc = 0x26FB48u;
    SET_GPR_U32(ctx, 31, 0x26FB50u);
    ctx->pc = 0x26FB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FB48u;
    // 0x26fb4c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F950u, 0x26FB48u, 0x26FB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FB50u;
label_26fb50:
    // 0x26fb50: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x26FB50u;
    {
        const bool branch_taken_0x26fb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB50u;
        // 0x26fb54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fb50) {
            ctx->pc = 0x26FC38u;
            goto label_26fc38;
        }
    }
    ctx->pc = 0x26FB58u;
label_26fb58:
    // 0x26fb58: 0xc09bd84  jal         func_26F610
    ctx->pc = 0x26FB58u;
    SET_GPR_U32(ctx, 31, 0x26FB60u);
    ctx->pc = 0x26F610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F610u, 0x26FB58u, 0x26FB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FB60u;
label_26fb60:
    // 0x26fb60: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x26FB60u;
    {
        const bool branch_taken_0x26fb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB60u;
        // 0x26fb64: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fb60) {
            ctx->pc = 0x26FC34u;
            goto label_26fc34;
        }
    }
    ctx->pc = 0x26FB68u;
label_26fb68:
    // 0x26fb68: 0xc09bdfc  jal         func_26F7F0
    ctx->pc = 0x26FB68u;
    SET_GPR_U32(ctx, 31, 0x26FB70u);
    ctx->pc = 0x26FB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FB68u;
    // 0x26fb6c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F7F0u, 0x26FB68u, 0x26FB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FB70u;
label_26fb70:
    // 0x26fb70: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x26FB70u;
    {
        const bool branch_taken_0x26fb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB70u;
        // 0x26fb74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fb70) {
            ctx->pc = 0x26FC34u;
            goto label_26fc34;
        }
    }
    ctx->pc = 0x26FB78u;
label_26fb78:
    // 0x26fb78: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x26fb78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x26fb7c: 0xc09bdee  jal         func_26F7B8
    ctx->pc = 0x26FB7Cu;
    SET_GPR_U32(ctx, 31, 0x26FB84u);
    ctx->pc = 0x26FB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FB7Cu;
    // 0x26fb80: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F7B8u, 0x26FB7Cu, 0x26FB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FB84u;
label_26fb84:
    // 0x26fb84: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x26FB84u;
    {
        const bool branch_taken_0x26fb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB84u;
        // 0x26fb88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fb84) {
            ctx->pc = 0x26FC34u;
            goto label_26fc34;
        }
    }
    ctx->pc = 0x26FB8Cu;
label_26fb8c:
    // 0x26fb8c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x26fb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x26fb90: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x26fb90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26fb94: 0xc09be56  jal         func_26F958
    ctx->pc = 0x26FB94u;
    SET_GPR_U32(ctx, 31, 0x26FB9Cu);
    ctx->pc = 0x26FB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FB94u;
    // 0x26fb98: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F958u, 0x26FB94u, 0x26FB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FB9Cu;
label_26fb9c:
    // 0x26fb9c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x26FB9Cu;
    {
        const bool branch_taken_0x26fb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FB9Cu;
        // 0x26fba0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fb9c) {
            ctx->pc = 0x26FC38u;
            goto label_26fc38;
        }
    }
    ctx->pc = 0x26FBA4u;
label_26fba4:
    // 0x26fba4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x26fba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x26fba8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x26fba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x26fbac: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x26fbacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x26fbb0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x26fbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x26fbb4: 0xc09be66  jal         func_26F998
    ctx->pc = 0x26FBB4u;
    SET_GPR_U32(ctx, 31, 0x26FBBCu);
    ctx->pc = 0x26FBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FBB4u;
    // 0x26fbb8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F998u, 0x26FBB4u, 0x26FBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FBBCu;
label_26fbbc:
    // 0x26fbbc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x26FBBCu;
    {
        const bool branch_taken_0x26fbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FBBCu;
        // 0x26fbc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fbbc) {
            ctx->pc = 0x26FC38u;
            goto label_26fc38;
        }
    }
    ctx->pc = 0x26FBC4u;
label_26fbc4:
    // 0x26fbc4: 0xc09bd90  jal         func_26F640
    ctx->pc = 0x26FBC4u;
    SET_GPR_U32(ctx, 31, 0x26FBCCu);
    ctx->pc = 0x26F640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F640u, 0x26FBC4u, 0x26FBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FBCCu;
label_26fbcc:
    // 0x26fbcc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x26FBCCu;
    {
        const bool branch_taken_0x26fbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FBCCu;
        // 0x26fbd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fbcc) {
            ctx->pc = 0x26FC38u;
            goto label_26fc38;
        }
    }
    ctx->pc = 0x26FBD4u;
label_26fbd4:
    // 0x26fbd4: 0xc194668  jal         func_6519A0
    ctx->pc = 0x26FBD4u;
    SET_GPR_U32(ctx, 31, 0x26FBDCu);
    ctx->pc = 0x26FBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FBD4u;
    // 0x26fbd8: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x26FBD4u, 0x26FBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FBDCu;
label_26fbdc:
    // 0x26fbdc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x26FBDCu;
    {
        const bool branch_taken_0x26fbdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FBDCu;
        // 0x26fbe0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fbdc) {
            ctx->pc = 0x26FC34u;
            goto label_26fc34;
        }
    }
    ctx->pc = 0x26FBE4u;
label_26fbe4:
    // 0x26fbe4: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x26fbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x26fbe8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x26fbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x26fbec: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x26fbecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x26fbf0: 0xc09be78  jal         func_26F9E0
    ctx->pc = 0x26FBF0u;
    SET_GPR_U32(ctx, 31, 0x26FBF8u);
    ctx->pc = 0x26FBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FBF0u;
    // 0x26fbf4: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F9E0u, 0x26FBF0u, 0x26FBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FBF8u;
label_26fbf8:
    // 0x26fbf8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x26FBF8u;
    {
        const bool branch_taken_0x26fbf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FBF8u;
        // 0x26fbfc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fbf8) {
            ctx->pc = 0x26FC34u;
            goto label_26fc34;
        }
    }
    ctx->pc = 0x26FC00u;
label_26fc00:
    // 0x26fc00: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x26fc00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x26fc04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x26fc04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fc08: 0x24845548  addiu       $a0, $a0, 0x5548
    ctx->pc = 0x26fc08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21832));
    // 0x26fc0c: 0xc0988da  jal         func_262368
    ctx->pc = 0x26FC0Cu;
    SET_GPR_U32(ctx, 31, 0x26FC14u);
    ctx->pc = 0x26FC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FC0Cu;
    // 0x26fc10: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x26FC0Cu, 0x26FC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FC14u;
label_26fc14:
    // 0x26fc14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x26FC14u;
    {
        const bool branch_taken_0x26fc14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FC14u;
        // 0x26fc18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fc14) {
            ctx->pc = 0x26FC38u;
            goto label_26fc38;
        }
    }
    ctx->pc = 0x26FC1Cu;
label_26fc1c:
    // 0x26fc1c: 0xc09be94  jal         func_26FA50
    ctx->pc = 0x26FC1Cu;
    SET_GPR_U32(ctx, 31, 0x26FC24u);
    ctx->pc = 0x26FC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FC1Cu;
    // 0x26fc20: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FA50u, 0x26FC1Cu, 0x26FC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FC24u;
label_26fc24:
    // 0x26fc24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26FC24u;
    {
        const bool branch_taken_0x26fc24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FC24u;
        // 0x26fc28: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fc24) {
            ctx->pc = 0x26FC34u;
            goto label_26fc34;
        }
    }
    ctx->pc = 0x26FC2Cu;
label_26fc2c:
    // 0x26fc2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26FC2Cu;
    {
        const bool branch_taken_0x26fc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FC2Cu;
        // 0x26fc30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fc2c) {
            ctx->pc = 0x26FC38u;
            goto label_26fc38;
        }
    }
    ctx->pc = 0x26FC34u;
label_26fc34:
    // 0x26fc34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26fc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26fc38:
    // 0x26fc38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26fc38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26fc3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26fc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26fc40: 0x3e00008  jr          $ra
    ctx->pc = 0x26FC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FC40u;
        // 0x26fc44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FC48u;
}
