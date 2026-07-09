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

// Function: FUN_00455f38
// Address: 0x455f38 - 0x456008
void FUN_00455f38_0x455f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00455f38_0x455f38");
#endif

    switch (ctx->pc) {
        case 0x455f88u: goto label_455f88;
        case 0x455f98u: goto label_455f98;
        case 0x455fb4u: goto label_455fb4;
        case 0x455fc4u: goto label_455fc4;
        case 0x455fd4u: goto label_455fd4;
        case 0x455fe4u: goto label_455fe4;
        default: break;
    }

    ctx->pc = 0x455f38u;

    // 0x455f38: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x455f38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x455f3c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x455f3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x455f40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x455f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x455f44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x455f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x455f48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x455f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x455f4c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x455f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x455f50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x455f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x455f54: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x455f54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455f58: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x455f58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x455f5c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x455F5Cu;
    {
        const bool branch_taken_0x455f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x455F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455F5Cu;
        // 0x455f60: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455f5c) {
            ctx->pc = 0x455FECu;
            goto label_455fec;
        }
    }
    ctx->pc = 0x455F64u;
    // 0x455f64: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x455f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x455f68: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x455f68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x455f6c: 0x24422650  addiu       $v0, $v0, 0x2650
    ctx->pc = 0x455f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9808));
    // 0x455f70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x455f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x455f74: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x455f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x455f78: 0x800008  jr          $a0
    ctx->pc = 0x455F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x455F80u: goto label_455f80;
            case 0x455F90u: goto label_455f90;
            case 0x455FA0u: goto label_455fa0;
            case 0x455FBCu: goto label_455fbc;
            case 0x455FCCu: goto label_455fcc;
            case 0x455FDCu: goto label_455fdc;
            case 0x455FF0u: goto label_455ff0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455F78u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x455F80u;
label_455f80:
    // 0x455f80: 0xc11574e  jal         func_455D38
    ctx->pc = 0x455F80u;
    SET_GPR_U32(ctx, 31, 0x455F88u);
    ctx->pc = 0x455D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x455D38u, 0x455F80u, 0x455F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455F88u;
label_455f88:
    // 0x455f88: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x455F88u;
    {
        const bool branch_taken_0x455f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455F88u;
        // 0x455f8c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455f88) {
            ctx->pc = 0x455FF4u;
            goto label_455ff4;
        }
    }
    ctx->pc = 0x455F90u;
label_455f90:
    // 0x455f90: 0xc11576a  jal         func_455DA8
    ctx->pc = 0x455F90u;
    SET_GPR_U32(ctx, 31, 0x455F98u);
    ctx->pc = 0x455DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x455DA8u, 0x455F90u, 0x455F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455F98u;
label_455f98:
    // 0x455f98: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x455F98u;
    {
        const bool branch_taken_0x455f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455F98u;
        // 0x455f9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455f98) {
            ctx->pc = 0x455FF4u;
            goto label_455ff4;
        }
    }
    ctx->pc = 0x455FA0u;
label_455fa0:
    // 0x455fa0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x455fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x455fa4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x455fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x455fa8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x455fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x455fac: 0xc115780  jal         func_455E00
    ctx->pc = 0x455FACu;
    SET_GPR_U32(ctx, 31, 0x455FB4u);
    ctx->pc = 0x455FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455FACu;
    // 0x455fb0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x455E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x455E00u, 0x455FACu, 0x455FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455FB4u;
label_455fb4:
    // 0x455fb4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x455FB4u;
    {
        const bool branch_taken_0x455fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455FB4u;
        // 0x455fb8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455fb4) {
            ctx->pc = 0x455FF0u;
            goto label_455ff0;
        }
    }
    ctx->pc = 0x455FBCu;
label_455fbc:
    // 0x455fbc: 0xc11579a  jal         func_455E68
    ctx->pc = 0x455FBCu;
    SET_GPR_U32(ctx, 31, 0x455FC4u);
    ctx->pc = 0x455E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x455E68u, 0x455FBCu, 0x455FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455FC4u;
label_455fc4:
    // 0x455fc4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x455FC4u;
    {
        const bool branch_taken_0x455fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455FC4u;
        // 0x455fc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455fc4) {
            ctx->pc = 0x455FF0u;
            goto label_455ff0;
        }
    }
    ctx->pc = 0x455FCCu;
label_455fcc:
    // 0x455fcc: 0xc1157ac  jal         func_455EB0
    ctx->pc = 0x455FCCu;
    SET_GPR_U32(ctx, 31, 0x455FD4u);
    ctx->pc = 0x455FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455FCCu;
    // 0x455fd0: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x455EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x455EB0u, 0x455FCCu, 0x455FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455FD4u;
label_455fd4:
    // 0x455fd4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x455FD4u;
    {
        const bool branch_taken_0x455fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455FD4u;
        // 0x455fd8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455fd4) {
            ctx->pc = 0x455FF0u;
            goto label_455ff0;
        }
    }
    ctx->pc = 0x455FDCu;
label_455fdc:
    // 0x455fdc: 0xc11579c  jal         func_455E70
    ctx->pc = 0x455FDCu;
    SET_GPR_U32(ctx, 31, 0x455FE4u);
    ctx->pc = 0x455FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455FDCu;
    // 0x455fe0: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x455E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x455E70u, 0x455FDCu, 0x455FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455FE4u;
label_455fe4:
    // 0x455fe4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x455FE4u;
    {
        const bool branch_taken_0x455fe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455FE4u;
        // 0x455fe8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455fe4) {
            ctx->pc = 0x455FF0u;
            goto label_455ff0;
        }
    }
    ctx->pc = 0x455FECu;
label_455fec:
    // 0x455fec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x455fecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_455ff0:
    // 0x455ff0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x455ff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_455ff4:
    // 0x455ff4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x455ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x455ff8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x455ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x455ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x455ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x456000: 0x3e00008  jr          $ra
    ctx->pc = 0x456000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456000u;
        // 0x456004: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456008u;
}
