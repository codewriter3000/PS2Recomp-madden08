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

// Function: sub_007C1B38
// Address: 0x7c1b38 - 0x7c1b70
void sub_007C1B38_0x7c1b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C1B38_0x7c1b38");
#endif

    switch (ctx->pc) {
        case 0x7c1b50u: goto label_7c1b50;
        default: break;
    }

    ctx->pc = 0x7c1b38u;

    // 0x7c1b38: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7c1b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7c1b3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c1b3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c1b40: 0x8c44ca50  lw          $a0, -0x35B0($v0)
    ctx->pc = 0x7c1b40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x88CA50u));
    // 0x7c1b44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c1b44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c1b48: 0xc1f06a6  jal         func_7C1A98
    ctx->pc = 0x7C1B48u;
    SET_GPR_U32(ctx, 31, 0x7C1B50u);
    ctx->pc = 0x7C1A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1A98u, 0x7C1B48u, 0x7C1B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C1B50u;
label_7c1b50:
    // 0x7c1b50: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7c1b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7c1b54: 0x8c62ca70  lw          $v0, -0x3590($v1)
    ctx->pc = 0x7c1b54u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88CA70u));
    // 0x7c1b58: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x7c1b58u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x7c1b5c: 0x48c2d800  ctc2.ni     $v0, $vi27
    ctx->pc = 0x7c1b5cu;
    ctx->vu0_xitop = GPR_U32(ctx, 2) & 0x3FF;
    // 0x7c1b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c1b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c1b64: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1B64u;
        // 0x7c1b68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1B6Cu;
    // 0x7c1b6c: 0x0  nop
    ctx->pc = 0x7c1b6cu;
    // NOP
}
