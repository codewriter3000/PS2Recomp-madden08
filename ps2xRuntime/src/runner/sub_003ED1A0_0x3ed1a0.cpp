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

// Function: sub_003ED1A0
// Address: 0x3ed1a0 - 0x3ed238
void sub_003ED1A0_0x3ed1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ED1A0_0x3ed1a0");
#endif

    switch (ctx->pc) {
        case 0x3ed1c0u: goto label_3ed1c0;
        default: break;
    }

    ctx->pc = 0x3ed1a0u;

    // 0x3ed1a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ed1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ed1a4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3ED1A4u;
    {
        const bool branch_taken_0x3ed1a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED1A4u;
        // 0x3ed1a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed1a4) {
            ctx->pc = 0x3ED1C0u;
            goto label_3ed1c0;
        }
    }
    ctx->pc = 0x3ED1ACu;
    // 0x3ed1ac: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x3ed1acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3ed1b0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3ED1B0u;
    {
        const bool branch_taken_0x3ed1b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ED1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED1B0u;
        // 0x3ed1b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed1b0) {
            ctx->pc = 0x3ED1C4u;
            goto label_3ed1c4;
        }
    }
    ctx->pc = 0x3ED1B8u;
    // 0x3ed1b8: 0xc0fcf20  jal         func_3F3C80
    ctx->pc = 0x3ED1B8u;
    SET_GPR_U32(ctx, 31, 0x3ED1C0u);
    ctx->pc = 0x3F3C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3C80u, 0x3ED1B8u, 0x3ED1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED1C0u;
label_3ed1c0:
    // 0x3ed1c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ed1c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ed1c4:
    // 0x3ed1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED1C4u;
        // 0x3ed1c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED1CCu;
    // 0x3ed1cc: 0x0  nop
    ctx->pc = 0x3ed1ccu;
    // NOP
    // 0x3ed1d0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed1d4: 0x0  nop
    ctx->pc = 0x3ed1d4u;
    // NOP
    // 0x3ed1d8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed1d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed1dc: 0x0  nop
    ctx->pc = 0x3ed1dcu;
    // NOP
    // 0x3ed1e0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed1e4: 0x0  nop
    ctx->pc = 0x3ed1e4u;
    // NOP
    // 0x3ed1e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed1ec: 0x0  nop
    ctx->pc = 0x3ed1ecu;
    // NOP
    // 0x3ed1f0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed1f4: 0x0  nop
    ctx->pc = 0x3ed1f4u;
    // NOP
    // 0x3ed1f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed1fc: 0x0  nop
    ctx->pc = 0x3ed1fcu;
    // NOP
    // 0x3ed200: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed204: 0x0  nop
    ctx->pc = 0x3ed204u;
    // NOP
    // 0x3ed208: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed20c: 0x0  nop
    ctx->pc = 0x3ed20cu;
    // NOP
    // 0x3ed210: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed214: 0x0  nop
    ctx->pc = 0x3ed214u;
    // NOP
    // 0x3ed218: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x3ed218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3ed21c: 0x0  nop
    ctx->pc = 0x3ed21cu;
    // NOP
    // 0x3ed220: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed224: 0x0  nop
    ctx->pc = 0x3ed224u;
    // NOP
    // 0x3ed228: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed22c: 0x0  nop
    ctx->pc = 0x3ed22cu;
    // NOP
    // 0x3ed230: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ed230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ed234: 0x0  nop
    ctx->pc = 0x3ed234u;
    // NOP
}
