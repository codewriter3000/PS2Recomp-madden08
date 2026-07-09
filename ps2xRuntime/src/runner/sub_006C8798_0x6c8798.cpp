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

// Function: sub_006C8798
// Address: 0x6c8798 - 0x6c87d0
void sub_006C8798_0x6c8798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C8798_0x6c8798");
#endif

    switch (ctx->pc) {
        case 0x6c87b4u: goto label_6c87b4;
        default: break;
    }

    ctx->pc = 0x6c8798u;

    // 0x6c8798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c8798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c879c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c879cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c87a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c87a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c87a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c87a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c87a8: 0x24a56950  addiu       $a1, $a1, 0x6950
    ctx->pc = 0x6c87a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26960));
    // 0x6c87ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C87ACu;
    SET_GPR_U32(ctx, 31, 0x6C87B4u);
    ctx->pc = 0x6C87B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C87ACu;
    // 0x6c87b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C87ACu, 0x6C87B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C87B4u;
label_6c87b4:
    // 0x6c87b4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6c87b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c87b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c87b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c87bc: 0x2442ffce  addiu       $v0, $v0, -0x32
    ctx->pc = 0x6c87bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967246));
    // 0x6c87c0: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x6c87c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x6c87c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6C87C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C87C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C87C4u;
        // 0x6c87c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C87C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C87CCu;
    // 0x6c87cc: 0x0  nop
    ctx->pc = 0x6c87ccu;
    // NOP
}
