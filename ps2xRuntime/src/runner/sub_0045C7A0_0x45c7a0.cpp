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

// Function: sub_0045C7A0
// Address: 0x45c7a0 - 0x45c7d0
void sub_0045C7A0_0x45c7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C7A0_0x45c7a0");
#endif

    switch (ctx->pc) {
        case 0x45c7a0u: goto label_45c7a0;
        case 0x45c7a4u: goto label_45c7a4;
        case 0x45c7a8u: goto label_45c7a8;
        case 0x45c7acu: goto label_45c7ac;
        case 0x45c7b0u: goto label_45c7b0;
        case 0x45c7b4u: goto label_45c7b4;
        case 0x45c7b8u: goto label_45c7b8;
        case 0x45c7bcu: goto label_45c7bc;
        case 0x45c7c0u: goto label_45c7c0;
        case 0x45c7c4u: goto label_45c7c4;
        case 0x45c7c8u: goto label_45c7c8;
        case 0x45c7ccu: goto label_45c7cc;
        default: break;
    }

    ctx->pc = 0x45c7a0u;

label_45c7a0:
    // 0x45c7a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c7a4:
    // 0x45c7a4: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c7a8:
    // 0x45c7a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c7ac:
    // 0x45c7ac: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c7acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c7b0:
    // 0x45c7b0: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x45c7b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_45c7b4:
    // 0x45c7b4: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x45c7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_45c7b8:
    // 0x45c7b8: 0x40f809  jalr        $v0
label_45c7bc:
    if (ctx->pc == 0x45C7BCu) {
        ctx->pc = 0x45C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C7B8u;
        // 0x45c7bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C7C0u;
        goto label_45c7c0;
    }
    ctx->pc = 0x45C7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C7C0u);
        ctx->pc = 0x45C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C7B8u;
        // 0x45c7bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C7B8u, 0x45C7C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C7C0u;
label_45c7c0:
    // 0x45c7c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c7c4:
    // 0x45c7c4: 0x3e00008  jr          $ra
label_45c7c8:
    if (ctx->pc == 0x45C7C8u) {
        ctx->pc = 0x45C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C7C4u;
        // 0x45c7c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C7CCu;
        goto label_45c7cc;
    }
    ctx->pc = 0x45C7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C7C4u;
        // 0x45c7c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C7CCu;
label_45c7cc:
    // 0x45c7cc: 0x0  nop
    ctx->pc = 0x45c7ccu;
    // NOP
}
