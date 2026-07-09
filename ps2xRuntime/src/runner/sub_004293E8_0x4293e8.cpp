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

// Function: sub_004293E8
// Address: 0x4293e8 - 0x429430
void sub_004293E8_0x4293e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004293E8_0x4293e8");
#endif

    switch (ctx->pc) {
        case 0x4293f8u: goto label_4293f8;
        case 0x429400u: goto label_429400;
        case 0x429408u: goto label_429408;
        case 0x429410u: goto label_429410;
        case 0x429418u: goto label_429418;
        case 0x429420u: goto label_429420;
        default: break;
    }

    ctx->pc = 0x4293e8u;

    // 0x4293e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4293e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4293ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4293ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4293f0: 0xc183542  jal         func_60D508
    ctx->pc = 0x4293F0u;
    SET_GPR_U32(ctx, 31, 0x4293F8u);
    ctx->pc = 0x60D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D508u, 0x4293F0u, 0x4293F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4293F8u;
label_4293f8:
    // 0x4293f8: 0xc10a2aa  jal         func_428AA8
    ctx->pc = 0x4293F8u;
    SET_GPR_U32(ctx, 31, 0x429400u);
    ctx->pc = 0x428AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x428AA8u, 0x4293F8u, 0x429400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429400u;
label_429400:
    // 0x429400: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x429400u;
    SET_GPR_U32(ctx, 31, 0x429408u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x429400u, 0x429408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429408u;
label_429408:
    // 0x429408: 0xc10a33a  jal         func_428CE8
    ctx->pc = 0x429408u;
    SET_GPR_U32(ctx, 31, 0x429410u);
    ctx->pc = 0x428CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x428CE8u, 0x429408u, 0x429410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429410u;
label_429410:
    // 0x429410: 0xc10a45c  jal         func_429170
    ctx->pc = 0x429410u;
    SET_GPR_U32(ctx, 31, 0x429418u);
    ctx->pc = 0x429170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x429170u, 0x429410u, 0x429418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429418u;
label_429418:
    // 0x429418: 0xc10a3d2  jal         func_428F48
    ctx->pc = 0x429418u;
    SET_GPR_U32(ctx, 31, 0x429420u);
    ctx->pc = 0x428F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x428F48u, 0x429418u, 0x429420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x429420u;
label_429420:
    // 0x429420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x429420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x429424: 0x3e00008  jr          $ra
    ctx->pc = 0x429424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x429428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x429424u;
        // 0x429428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x429424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42942Cu;
    // 0x42942c: 0x0  nop
    ctx->pc = 0x42942cu;
    // NOP
}
