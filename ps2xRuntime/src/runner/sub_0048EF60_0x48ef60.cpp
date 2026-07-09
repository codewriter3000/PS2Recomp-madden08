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

// Function: sub_0048EF60
// Address: 0x48ef60 - 0x48ef88
void sub_0048EF60_0x48ef60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048EF60_0x48ef60");
#endif

    switch (ctx->pc) {
        case 0x48ef74u: goto label_48ef74;
        default: break;
    }

    ctx->pc = 0x48ef60u;

    // 0x48ef60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48ef60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48ef64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x48ef64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48ef68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48ef68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48ef6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x48EF6Cu;
    SET_GPR_U32(ctx, 31, 0x48EF74u);
    ctx->pc = 0x48EF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48EF6Cu;
    // 0x48ef70: 0x240600c0  addiu       $a2, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x48EF6Cu, 0x48EF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48EF74u;
label_48ef74:
    // 0x48ef74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48ef74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48ef78: 0x3e00008  jr          $ra
    ctx->pc = 0x48EF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48EF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48EF78u;
        // 0x48ef7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48EF78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48EF80u;
    // 0x48ef80: 0x0  nop
    ctx->pc = 0x48ef80u;
    // NOP
    // 0x48ef84: 0x0  nop
    ctx->pc = 0x48ef84u;
    // NOP
}
