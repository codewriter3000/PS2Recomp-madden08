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

// Function: FUN_005df608
// Address: 0x5df608 - 0x5df640
void FUN_005df608_0x5df608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005df608_0x5df608");
#endif

    switch (ctx->pc) {
        case 0x5df628u: goto label_5df628;
        case 0x5df634u: goto label_5df634;
        default: break;
    }

    ctx->pc = 0x5df608u;

    // 0x5df608: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5df608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5df60c: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5df60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5df610: 0x3c044d53  lui         $a0, 0x4D53
    ctx->pc = 0x5df610u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19795 << 16));
    // 0x5df614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5df614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5df618: 0x2445ee08  addiu       $a1, $v0, -0x11F8
    ctx->pc = 0x5df618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962696));
    // 0x5df61c: 0x34845347  ori         $a0, $a0, 0x5347
    ctx->pc = 0x5df61cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21319);
    // 0x5df620: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x5DF620u;
    SET_GPR_U32(ctx, 31, 0x5DF628u);
    ctx->pc = 0x5DF624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF620u;
    // 0x5df624: 0xac40ee08  sw          $zero, -0x11F8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294962696), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x5DF620u, 0x5DF628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF628u;
label_5df628:
    // 0x5df628: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5df628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df62c: 0xc15c632  jal         func_5718C8
    ctx->pc = 0x5DF62Cu;
    SET_GPR_U32(ctx, 31, 0x5DF634u);
    ctx->pc = 0x5DF630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF62Cu;
    // 0x5df630: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5718C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718C8u, 0x5DF62Cu, 0x5DF634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF634u;
label_5df634:
    // 0x5df634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5df634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5df638: 0x3e00008  jr          $ra
    ctx->pc = 0x5DF638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DF63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF638u;
        // 0x5df63c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DF638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DF640u;
}
