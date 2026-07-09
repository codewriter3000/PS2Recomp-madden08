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

// Function: sub_00433CE8
// Address: 0x433ce8 - 0x433d20
void sub_00433CE8_0x433ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00433CE8_0x433ce8");
#endif

    switch (ctx->pc) {
        case 0x433cf8u: goto label_433cf8;
        case 0x433d00u: goto label_433d00;
        case 0x433d08u: goto label_433d08;
        case 0x433d10u: goto label_433d10;
        default: break;
    }

    ctx->pc = 0x433ce8u;

    // 0x433ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x433ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x433cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x433cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x433cf0: 0xc10ccf2  jal         func_4333C8
    ctx->pc = 0x433CF0u;
    SET_GPR_U32(ctx, 31, 0x433CF8u);
    ctx->pc = 0x4333C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4333C8u, 0x433CF0u, 0x433CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433CF8u;
label_433cf8:
    // 0x433cf8: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x433CF8u;
    SET_GPR_U32(ctx, 31, 0x433D00u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x433CF8u, 0x433D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433D00u;
label_433d00:
    // 0x433d00: 0xc10cd12  jal         func_433448
    ctx->pc = 0x433D00u;
    SET_GPR_U32(ctx, 31, 0x433D08u);
    ctx->pc = 0x433448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x433448u, 0x433D00u, 0x433D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433D08u;
label_433d08:
    // 0x433d08: 0xc10cdf0  jal         func_4337C0
    ctx->pc = 0x433D08u;
    SET_GPR_U32(ctx, 31, 0x433D10u);
    ctx->pc = 0x4337C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4337C0u, 0x433D08u, 0x433D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433D10u;
label_433d10:
    // 0x433d10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x433d10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x433d14: 0x3e00008  jr          $ra
    ctx->pc = 0x433D14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x433D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433D14u;
        // 0x433d18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x433D14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x433D1Cu;
    // 0x433d1c: 0x0  nop
    ctx->pc = 0x433d1cu;
    // NOP
}
