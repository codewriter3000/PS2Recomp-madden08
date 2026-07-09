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

// Function: FUN_00596800
// Address: 0x596800 - 0x596828
void FUN_00596800_0x596800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00596800_0x596800");
#endif

    switch (ctx->pc) {
        case 0x596810u: goto label_596810;
        case 0x59681cu: goto label_59681c;
        default: break;
    }

    ctx->pc = 0x596800u;

    // 0x596800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x596800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x596804: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x596804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x596808: 0xc16592e  jal         func_5964B8
    ctx->pc = 0x596808u;
    SET_GPR_U32(ctx, 31, 0x596810u);
    ctx->pc = 0x5964B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5964B8u, 0x596808u, 0x596810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596810u;
label_596810:
    // 0x596810: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x596810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x596814: 0xc165904  jal         func_596410
    ctx->pc = 0x596814u;
    SET_GPR_U32(ctx, 31, 0x59681Cu);
    ctx->pc = 0x596818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596814u;
    // 0x596818: 0x2484db60  addiu       $a0, $a0, -0x24A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596410u, 0x596814u, 0x59681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59681Cu;
label_59681c:
    // 0x59681c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59681cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x596820: 0x3e00008  jr          $ra
    ctx->pc = 0x596820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596820u;
        // 0x596824: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596828u;
}
