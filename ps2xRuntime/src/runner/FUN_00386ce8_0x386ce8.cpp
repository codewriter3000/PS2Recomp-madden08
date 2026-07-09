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

// Function: FUN_00386ce8
// Address: 0x386ce8 - 0x386d14
void FUN_00386ce8_0x386ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386ce8_0x386ce8");
#endif

    switch (ctx->pc) {
        case 0x386ce8u: goto label_386ce8;
        case 0x386cecu: goto label_386cec;
        case 0x386cf0u: goto label_386cf0;
        case 0x386cf4u: goto label_386cf4;
        case 0x386cf8u: goto label_386cf8;
        case 0x386cfcu: goto label_386cfc;
        case 0x386d00u: goto label_386d00;
        case 0x386d04u: goto label_386d04;
        case 0x386d08u: goto label_386d08;
        case 0x386d0cu: goto label_386d0c;
        case 0x386d10u: goto label_386d10;
        default: break;
    }

    ctx->pc = 0x386ce8u;

label_386ce8:
    // 0x386ce8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_386cec:
    // 0x386cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_386cf0:
    // 0x386cf0: 0x8c87001c  lw          $a3, 0x1C($a0)
    ctx->pc = 0x386cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_386cf4:
    // 0x386cf4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x386cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_386cf8:
    // 0x386cf8: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x386cf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_386cfc:
    // 0x386cfc: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x386cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_386d00:
    // 0x386d00: 0x40f809  jalr        $v0
label_386d04:
    if (ctx->pc == 0x386D04u) {
        ctx->pc = 0x386D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D00u;
        // 0x386d04: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386D08u;
        goto label_386d08;
    }
    ctx->pc = 0x386D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x386D08u);
        ctx->pc = 0x386D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D00u;
        // 0x386d04: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386D00u, 0x386D08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386D08u;
label_386d08:
    // 0x386d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_386d0c:
    // 0x386d0c: 0x3e00008  jr          $ra
label_386d10:
    if (ctx->pc == 0x386D10u) {
        ctx->pc = 0x386D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D0Cu;
        // 0x386d10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386D14u;
        goto label_fallthrough_0x386d0c;
    }
    ctx->pc = 0x386D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386D0Cu;
        // 0x386d10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x386d0c:
    ctx->pc = 0x386D14u;
}
