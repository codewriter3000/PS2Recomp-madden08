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

// Function: sub_0054F778
// Address: 0x54f778 - 0x54f7c0
void sub_0054F778_0x54f778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054F778_0x54f778");
#endif

    switch (ctx->pc) {
        case 0x54f788u: goto label_54f788;
        case 0x54f79cu: goto label_54f79c;
        case 0x54f7b0u: goto label_54f7b0;
        default: break;
    }

    ctx->pc = 0x54f778u;

    // 0x54f778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x54f778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x54f77c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54f77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54f780: 0xc1d3e82  jal         func_74FA08
    ctx->pc = 0x54F780u;
    SET_GPR_U32(ctx, 31, 0x54F788u);
    ctx->pc = 0x74FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FA08u, 0x54F780u, 0x54F788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F788u;
label_54f788:
    // 0x54f788: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x54f788u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x54f78c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54f78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f790: 0x2484c2d8  addiu       $a0, $a0, -0x3D28
    ctx->pc = 0x54f790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951640));
    // 0x54f794: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54F794u;
    SET_GPR_U32(ctx, 31, 0x54F79Cu);
    ctx->pc = 0x54F798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F794u;
    // 0x54f798: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54F794u, 0x54F79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F79Cu;
label_54f79c:
    // 0x54f79c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x54f79cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x54f7a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54f7a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54f7a4: 0x2484c318  addiu       $a0, $a0, -0x3CE8
    ctx->pc = 0x54f7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951704));
    // 0x54f7a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54F7A8u;
    SET_GPR_U32(ctx, 31, 0x54F7B0u);
    ctx->pc = 0x54F7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54F7A8u;
    // 0x54f7ac: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54F7A8u, 0x54F7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54F7B0u;
label_54f7b0:
    // 0x54f7b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54f7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54f7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x54F7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F7B4u;
        // 0x54f7b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54F7BCu;
    // 0x54f7bc: 0x0  nop
    ctx->pc = 0x54f7bcu;
    // NOP
}
