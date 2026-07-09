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

// Function: FUN_003c2cf8
// Address: 0x3c2cf8 - 0x3c2d24
void FUN_003c2cf8_0x3c2cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c2cf8_0x3c2cf8");
#endif

    switch (ctx->pc) {
        case 0x3c2cf8u: goto label_3c2cf8;
        case 0x3c2cfcu: goto label_3c2cfc;
        case 0x3c2d00u: goto label_3c2d00;
        case 0x3c2d04u: goto label_3c2d04;
        case 0x3c2d08u: goto label_3c2d08;
        case 0x3c2d0cu: goto label_3c2d0c;
        case 0x3c2d10u: goto label_3c2d10;
        case 0x3c2d14u: goto label_3c2d14;
        case 0x3c2d18u: goto label_3c2d18;
        case 0x3c2d1cu: goto label_3c2d1c;
        case 0x3c2d20u: goto label_3c2d20;
        default: break;
    }

    ctx->pc = 0x3c2cf8u;

label_3c2cf8:
    // 0x3c2cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c2cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3c2cfc:
    // 0x3c2cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2d00:
    // 0x3c2d00: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x3c2d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_3c2d04:
    // 0x3c2d04: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x3c2d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_3c2d08:
    // 0x3c2d08: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x3c2d08u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c2d0c:
    // 0x3c2d0c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c2d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c2d10:
    // 0x3c2d10: 0x40f809  jalr        $v0
label_3c2d14:
    if (ctx->pc == 0x3C2D14u) {
        ctx->pc = 0x3C2D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D10u;
        // 0x3c2d14: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2D18u;
        goto label_3c2d18;
    }
    ctx->pc = 0x3C2D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2D18u);
        ctx->pc = 0x3C2D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D10u;
        // 0x3c2d14: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2D10u, 0x3C2D18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2D18u;
label_3c2d18:
    // 0x3c2d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2d1c:
    // 0x3c2d1c: 0x3e00008  jr          $ra
label_3c2d20:
    if (ctx->pc == 0x3C2D20u) {
        ctx->pc = 0x3C2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D1Cu;
        // 0x3c2d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2D24u;
        goto label_fallthrough_0x3c2d1c;
    }
    ctx->pc = 0x3C2D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2D1Cu;
        // 0x3c2d20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c2d1c:
    ctx->pc = 0x3C2D24u;
}
