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

// Function: sub_00457090
// Address: 0x457090 - 0x4570c0
void sub_00457090_0x457090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00457090_0x457090");
#endif

    switch (ctx->pc) {
        case 0x4570b0u: goto label_4570b0;
        default: break;
    }

    ctx->pc = 0x457090u;

    // 0x457090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x457090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x457094: 0x3c057065  lui         $a1, 0x7065
    ctx->pc = 0x457094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28773 << 16));
    // 0x457098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45709c: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x45709cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x4570a0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x4570a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x4570a4: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x4570a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x4570a8: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x4570A8u;
    SET_GPR_U32(ctx, 31, 0x4570B0u);
    ctx->pc = 0x4570ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4570A8u;
    // 0x4570ac: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x4570A8u, 0x4570B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4570B0u;
label_4570b0:
    // 0x4570b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4570b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4570b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4570B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4570B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4570B4u;
        // 0x4570b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4570B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4570BCu;
    // 0x4570bc: 0x0  nop
    ctx->pc = 0x4570bcu;
    // NOP
}
