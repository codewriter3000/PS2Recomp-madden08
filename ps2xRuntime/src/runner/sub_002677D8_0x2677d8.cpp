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

// Function: sub_002677D8
// Address: 0x2677d8 - 0x267810
void sub_002677D8_0x2677d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002677D8_0x2677d8");
#endif

    switch (ctx->pc) {
        case 0x2677e8u: goto label_2677e8;
        case 0x2677f0u: goto label_2677f0;
        case 0x267800u: goto label_267800;
        default: break;
    }

    ctx->pc = 0x2677d8u;

    // 0x2677d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2677d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2677dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2677dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2677e0: 0xc099dde  jal         func_267778
    ctx->pc = 0x2677E0u;
    SET_GPR_U32(ctx, 31, 0x2677E8u);
    ctx->pc = 0x267778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267778u, 0x2677E0u, 0x2677E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2677E8u;
label_2677e8:
    // 0x2677e8: 0xc0a0cfa  jal         func_2833E8
    ctx->pc = 0x2677E8u;
    SET_GPR_U32(ctx, 31, 0x2677F0u);
    ctx->pc = 0x2833E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2833E8u, 0x2677E8u, 0x2677F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2677F0u;
label_2677f0:
    // 0x2677f0: 0x8f83ee28  lw          $v1, -0x11D8($gp)
    ctx->pc = 0x2677f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x2677f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2677f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2677f8: 0xc099da4  jal         func_267690
    ctx->pc = 0x2677F8u;
    SET_GPR_U32(ctx, 31, 0x267800u);
    ctx->pc = 0x2677FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2677F8u;
    // 0x2677fc: 0x8c65000c  lw          $a1, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267690u, 0x2677F8u, 0x267800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267800u;
label_267800:
    // 0x267800: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267804: 0x3e00008  jr          $ra
    ctx->pc = 0x267804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267804u;
        // 0x267808: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26780Cu;
    // 0x26780c: 0x0  nop
    ctx->pc = 0x26780cu;
    // NOP
}
