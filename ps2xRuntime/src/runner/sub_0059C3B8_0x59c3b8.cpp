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

// Function: sub_0059C3B8
// Address: 0x59c3b8 - 0x59c3f0
void sub_0059C3B8_0x59c3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059C3B8_0x59c3b8");
#endif

    switch (ctx->pc) {
        case 0x59c3d0u: goto label_59c3d0;
        case 0x59c3dcu: goto label_59c3dc;
        default: break;
    }

    ctx->pc = 0x59c3b8u;

    // 0x59c3b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59c3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59c3bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59c3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59c3c0: 0x8f909790  lw          $s0, -0x6870($gp)
    ctx->pc = 0x59c3c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59c3c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59c3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59c3c8: 0xc123398  jal         func_48CE60
    ctx->pc = 0x59C3C8u;
    SET_GPR_U32(ctx, 31, 0x59C3D0u);
    ctx->pc = 0x59C3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C3C8u;
    // 0x59c3cc: 0x261000a0  addiu       $s0, $s0, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48CE60u, 0x59C3C8u, 0x59C3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C3D0u;
label_59c3d0:
    // 0x59c3d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59c3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c3d4: 0xc1dfa4e  jal         func_77E938
    ctx->pc = 0x59C3D4u;
    SET_GPR_U32(ctx, 31, 0x59C3DCu);
    ctx->pc = 0x59C3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C3D4u;
    // 0x59c3d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E938u, 0x59C3D4u, 0x59C3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C3DCu;
label_59c3dc:
    // 0x59c3dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59c3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59c3e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59c3e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59c3e4: 0x3e00008  jr          $ra
    ctx->pc = 0x59C3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C3E4u;
        // 0x59c3e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C3E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59C3ECu;
    // 0x59c3ec: 0x0  nop
    ctx->pc = 0x59c3ecu;
    // NOP
}
