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

// Function: FUN_00691858
// Address: 0x691858 - 0x691880
void FUN_00691858_0x691858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00691858_0x691858");
#endif

    switch (ctx->pc) {
        case 0x69186cu: goto label_69186c;
        case 0x691874u: goto label_691874;
        default: break;
    }

    ctx->pc = 0x691858u;

    // 0x691858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x691858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69185c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x69185cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x691860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x691860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x691864: 0xc19f7ba  jal         func_67DEE8
    ctx->pc = 0x691864u;
    SET_GPR_U32(ctx, 31, 0x69186Cu);
    ctx->pc = 0x691868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691864u;
    // 0x691868: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DEE8u, 0x691864u, 0x69186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69186Cu;
label_69186c:
    // 0x69186c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x69186Cu;
    SET_GPR_U32(ctx, 31, 0x691874u);
    ctx->pc = 0x691870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69186Cu;
    // 0x691870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x69186Cu, 0x691874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691874u;
label_691874:
    // 0x691874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x691874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x691878: 0x3e00008  jr          $ra
    ctx->pc = 0x691878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691878u;
        // 0x69187c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x691880u;
}
