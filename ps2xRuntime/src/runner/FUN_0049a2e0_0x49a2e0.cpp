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

// Function: FUN_0049a2e0
// Address: 0x49a2e0 - 0x49a358
void FUN_0049a2e0_0x49a2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049a2e0_0x49a2e0");
#endif

    switch (ctx->pc) {
        case 0x49a348u: goto label_49a348;
        default: break;
    }

    ctx->pc = 0x49a2e0u;

    // 0x49a2e0: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x49a2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
    // 0x49a2e4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x49a2e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x49a2e8: 0x34424947  ori         $v0, $v0, 0x4947
    ctx->pc = 0x49a2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18759);
    // 0x49a2ec: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x49a2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x49a2f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x49a2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x49a2f4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x49a2f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x49a2f8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x49a2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49a2fc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x49a2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x49a300: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x49a300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x49a304: 0x27a5000c  addiu       $a1, $sp, 0xC
    ctx->pc = 0x49a304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x49a308: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x49a308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x49a30c: 0x3c024353  lui         $v0, 0x4353
    ctx->pc = 0x49a30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17235 << 16));
    // 0x49a310: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x49a310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x49a314: 0x34424847  ori         $v0, $v0, 0x4847
    ctx->pc = 0x49a314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18503);
    // 0x49a318: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x49a318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x49a31c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x49a31cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x49a320: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x49a320u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x49a324: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49a324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a328: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x49a328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x49a32c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49a32cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a330: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x49a330u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x49a334: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49a334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a338: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x49a338u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x49a33c: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x49a33cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x49a340: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x49A340u;
    SET_GPR_U32(ctx, 31, 0x49A348u);
    ctx->pc = 0x49A344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A340u;
    // 0x49a344: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x49A340u, 0x49A348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A348u;
label_49a348:
    // 0x49a348: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x49a348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49a34c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x49a34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49a350: 0x3e00008  jr          $ra
    ctx->pc = 0x49A350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A350u;
        // 0x49a354: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A358u;
}
