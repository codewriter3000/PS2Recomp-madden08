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

// Function: sub_007E05A8
// Address: 0x7e05a8 - 0x7e05d8
void sub_007E05A8_0x7e05a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E05A8_0x7e05a8");
#endif

    switch (ctx->pc) {
        case 0x7e05b8u: goto label_7e05b8;
        case 0x7e05c4u: goto label_7e05c4;
        default: break;
    }

    ctx->pc = 0x7e05a8u;

    // 0x7e05a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e05a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e05ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e05acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e05b0: 0xc208058  jal         func_820160
    ctx->pc = 0x7E05B0u;
    SET_GPR_U32(ctx, 31, 0x7E05B8u);
    ctx->pc = 0x7E05B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E05B0u;
    // 0x7e05b4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820160u, 0x7E05B0u, 0x7E05B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E05B8u;
label_7e05b8:
    // 0x7e05b8: 0x8f851ec8  lw          $a1, 0x1EC8($gp)
    ctx->pc = 0x7e05b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7880)));
    // 0x7e05bc: 0xc207d28  jal         func_81F4A0
    ctx->pc = 0x7E05BCu;
    SET_GPR_U32(ctx, 31, 0x7E05C4u);
    ctx->pc = 0x7E05C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E05BCu;
    // 0x7e05c0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4A0u, 0x7E05BCu, 0x7E05C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E05C4u;
label_7e05c4:
    // 0x7e05c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e05c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e05c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e05c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e05cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7E05CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E05D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E05CCu;
        // 0x7e05d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E05CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E05D4u;
    // 0x7e05d4: 0x0  nop
    ctx->pc = 0x7e05d4u;
    // NOP
}
