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

// Function: sub_004717C0
// Address: 0x4717c0 - 0x4717e8
void sub_004717C0_0x4717c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004717C0_0x4717c0");
#endif

    switch (ctx->pc) {
        case 0x4717d8u: goto label_4717d8;
        default: break;
    }

    ctx->pc = 0x4717c0u;

    // 0x4717c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4717c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4717c4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4717c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4717c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4717c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4717cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4717ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4717d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4717D0u;
    SET_GPR_U32(ctx, 31, 0x4717D8u);
    ctx->pc = 0x4717D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4717D0u;
    // 0x4717d4: 0x24a56028  addiu       $a1, $a1, 0x6028 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4717D0u, 0x4717D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4717D8u;
label_4717d8:
    // 0x4717d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4717d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4717dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4717DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4717E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4717DCu;
        // 0x4717e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4717DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4717E4u;
    // 0x4717e4: 0x0  nop
    ctx->pc = 0x4717e4u;
    // NOP
}
