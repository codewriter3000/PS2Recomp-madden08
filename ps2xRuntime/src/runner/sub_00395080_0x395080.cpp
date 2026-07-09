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

// Function: sub_00395080
// Address: 0x395080 - 0x3950b0
void sub_00395080_0x395080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00395080_0x395080");
#endif

    switch (ctx->pc) {
        case 0x395080u: goto label_395080;
        case 0x395084u: goto label_395084;
        case 0x395088u: goto label_395088;
        case 0x39508cu: goto label_39508c;
        case 0x395090u: goto label_395090;
        case 0x395094u: goto label_395094;
        case 0x395098u: goto label_395098;
        case 0x39509cu: goto label_39509c;
        case 0x3950a0u: goto label_3950a0;
        case 0x3950a4u: goto label_3950a4;
        case 0x3950a8u: goto label_3950a8;
        case 0x3950acu: goto label_3950ac;
        default: break;
    }

    ctx->pc = 0x395080u;

label_395080:
    // 0x395080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x395080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_395084:
    // 0x395084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395088:
    // 0x395088: 0x8c87001c  lw          $a3, 0x1C($a0)
    ctx->pc = 0x395088u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_39508c:
    // 0x39508c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x39508cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_395090:
    // 0x395090: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x395090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_395094:
    // 0x395094: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x395094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_395098:
    // 0x395098: 0x40f809  jalr        $v0
label_39509c:
    if (ctx->pc == 0x39509Cu) {
        ctx->pc = 0x39509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395098u;
        // 0x39509c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3950A0u;
        goto label_3950a0;
    }
    ctx->pc = 0x395098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3950A0u);
        ctx->pc = 0x39509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395098u;
        // 0x39509c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395098u, 0x3950A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3950A0u;
label_3950a0:
    // 0x3950a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3950a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3950a4:
    // 0x3950a4: 0x3e00008  jr          $ra
label_3950a8:
    if (ctx->pc == 0x3950A8u) {
        ctx->pc = 0x3950A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3950A4u;
        // 0x3950a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3950ACu;
        goto label_3950ac;
    }
    ctx->pc = 0x3950A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3950A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3950A4u;
        // 0x3950a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3950A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3950ACu;
label_3950ac:
    // 0x3950ac: 0x0  nop
    ctx->pc = 0x3950acu;
    // NOP
}
