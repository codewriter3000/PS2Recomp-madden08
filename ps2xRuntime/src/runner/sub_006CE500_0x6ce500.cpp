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

// Function: sub_006CE500
// Address: 0x6ce500 - 0x6ce528
void sub_006CE500_0x6ce500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CE500_0x6ce500");
#endif

    switch (ctx->pc) {
        case 0x6ce510u: goto label_6ce510;
        default: break;
    }

    ctx->pc = 0x6ce500u;

    // 0x6ce500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ce500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ce504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ce504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ce508: 0xc1c62e4  jal         func_718B90
    ctx->pc = 0x6CE508u;
    SET_GPR_U32(ctx, 31, 0x6CE510u);
    ctx->pc = 0x6CE50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE508u;
    // 0x6ce50c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718B90u, 0x6CE508u, 0x6CE510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE510u;
label_6ce510:
    // 0x6ce510: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x6ce510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6ce514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ce514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce518: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x6ce518u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ce51c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE51Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE51Cu;
        // 0x6ce520: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE51Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE524u;
    // 0x6ce524: 0x0  nop
    ctx->pc = 0x6ce524u;
    // NOP
}
