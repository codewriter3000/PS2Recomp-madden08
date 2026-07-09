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

// Function: sub_003441A8
// Address: 0x3441a8 - 0x3441d0
void sub_003441A8_0x3441a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003441A8_0x3441a8");
#endif

    switch (ctx->pc) {
        case 0x3441a8u: goto label_3441a8;
        case 0x3441acu: goto label_3441ac;
        case 0x3441b0u: goto label_3441b0;
        case 0x3441b4u: goto label_3441b4;
        case 0x3441b8u: goto label_3441b8;
        case 0x3441bcu: goto label_3441bc;
        case 0x3441c0u: goto label_3441c0;
        case 0x3441c4u: goto label_3441c4;
        case 0x3441c8u: goto label_3441c8;
        case 0x3441ccu: goto label_3441cc;
        default: break;
    }

    ctx->pc = 0x3441a8u;

label_3441a8:
    // 0x3441a8: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x3441a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_3441ac:
    // 0x3441ac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3441acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3441b0:
    // 0x3441b0: 0x8c43b28c  lw          $v1, -0x4D74($v0)
    ctx->pc = 0x3441b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947468)));
label_3441b4:
    // 0x3441b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3441b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3441b8:
    // 0x3441b8: 0x60f809  jalr        $v1
label_3441bc:
    if (ctx->pc == 0x3441BCu) {
        ctx->pc = 0x3441C0u;
        goto label_3441c0;
    }
    ctx->pc = 0x3441B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3441C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3441B8u, 0x3441C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3441C0u;
label_3441c0:
    // 0x3441c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3441c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3441c4:
    // 0x3441c4: 0x3e00008  jr          $ra
label_3441c8:
    if (ctx->pc == 0x3441C8u) {
        ctx->pc = 0x3441C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3441C4u;
        // 0x3441c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3441CCu;
        goto label_3441cc;
    }
    ctx->pc = 0x3441C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3441C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3441C4u;
        // 0x3441c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3441C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3441CCu;
label_3441cc:
    // 0x3441cc: 0x0  nop
    ctx->pc = 0x3441ccu;
    // NOP
}
