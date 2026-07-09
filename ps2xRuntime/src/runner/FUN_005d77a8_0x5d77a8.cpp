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

// Function: FUN_005d77a8
// Address: 0x5d77a8 - 0x5d77e8
void FUN_005d77a8_0x5d77a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d77a8_0x5d77a8");
#endif

    switch (ctx->pc) {
        case 0x5d77d4u: goto label_5d77d4;
        case 0x5d77dcu: goto label_5d77dc;
        default: break;
    }

    ctx->pc = 0x5d77a8u;

    // 0x5d77a8: 0x8f8299b8  lw          $v0, -0x6648($gp)
    ctx->pc = 0x5d77a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
    // 0x5d77ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d77acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d77b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d77b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d77b4: 0xa0400015  sb          $zero, 0x15($v0)
    ctx->pc = 0x5d77b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x5d77b8: 0x8f8399b8  lw          $v1, -0x6648($gp)
    ctx->pc = 0x5d77b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
    // 0x5d77bc: 0xa0600014  sb          $zero, 0x14($v1)
    ctx->pc = 0x5d77bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5d77c0: 0x8f8299b8  lw          $v0, -0x6648($gp)
    ctx->pc = 0x5d77c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941112)));
    // 0x5d77c4: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x5d77c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x5d77c8: 0x24450010  addiu       $a1, $v0, 0x10
    ctx->pc = 0x5d77c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x5d77cc: 0xc1757ee  jal         func_5D5FB8
    ctx->pc = 0x5D77CCu;
    SET_GPR_U32(ctx, 31, 0x5D77D4u);
    ctx->pc = 0x5D77D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D77CCu;
    // 0x5d77d0: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5FB8u, 0x5D77CCu, 0x5D77D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D77D4u;
label_5d77d4:
    // 0x5d77d4: 0xc175d02  jal         func_5D7408
    ctx->pc = 0x5D77D4u;
    SET_GPR_U32(ctx, 31, 0x5D77DCu);
    ctx->pc = 0x5D77D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D77D4u;
    // 0x5d77d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7408u, 0x5D77D4u, 0x5D77DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D77DCu;
label_5d77dc:
    // 0x5d77dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d77dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d77e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D77E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D77E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D77E0u;
        // 0x5d77e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D77E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D77E8u;
}
