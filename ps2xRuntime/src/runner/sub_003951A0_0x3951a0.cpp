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

// Function: sub_003951A0
// Address: 0x3951a0 - 0x3951d0
void sub_003951A0_0x3951a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003951A0_0x3951a0");
#endif

    switch (ctx->pc) {
        case 0x3951a0u: goto label_3951a0;
        case 0x3951a4u: goto label_3951a4;
        case 0x3951a8u: goto label_3951a8;
        case 0x3951acu: goto label_3951ac;
        case 0x3951b0u: goto label_3951b0;
        case 0x3951b4u: goto label_3951b4;
        case 0x3951b8u: goto label_3951b8;
        case 0x3951bcu: goto label_3951bc;
        case 0x3951c0u: goto label_3951c0;
        case 0x3951c4u: goto label_3951c4;
        case 0x3951c8u: goto label_3951c8;
        case 0x3951ccu: goto label_3951cc;
        default: break;
    }

    ctx->pc = 0x3951a0u;

label_3951a0:
    // 0x3951a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3951a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3951a4:
    // 0x3951a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3951a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3951a8:
    // 0x3951a8: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x3951a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_3951ac:
    // 0x3951ac: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3951acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3951b0:
    // 0x3951b0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3951b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3951b4:
    // 0x3951b4: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3951b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3951b8:
    // 0x3951b8: 0x40f809  jalr        $v0
label_3951bc:
    if (ctx->pc == 0x3951BCu) {
        ctx->pc = 0x3951BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3951B8u;
        // 0x3951bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3951C0u;
        goto label_3951c0;
    }
    ctx->pc = 0x3951B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3951C0u);
        ctx->pc = 0x3951BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3951B8u;
        // 0x3951bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3951B8u, 0x3951C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3951C0u;
label_3951c0:
    // 0x3951c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3951c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3951c4:
    // 0x3951c4: 0x3e00008  jr          $ra
label_3951c8:
    if (ctx->pc == 0x3951C8u) {
        ctx->pc = 0x3951C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3951C4u;
        // 0x3951c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3951CCu;
        goto label_3951cc;
    }
    ctx->pc = 0x3951C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3951C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3951C4u;
        // 0x3951c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3951C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3951CCu;
label_3951cc:
    // 0x3951cc: 0x0  nop
    ctx->pc = 0x3951ccu;
    // NOP
}
