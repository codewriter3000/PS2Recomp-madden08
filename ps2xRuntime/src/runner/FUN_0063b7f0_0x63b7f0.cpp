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

// Function: FUN_0063b7f0
// Address: 0x63b7f0 - 0x63b820
void FUN_0063b7f0_0x63b7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063b7f0_0x63b7f0");
#endif

    switch (ctx->pc) {
        case 0x63b814u: goto label_63b814;
        default: break;
    }

    ctx->pc = 0x63b7f0u;

    // 0x63b7f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x63b7f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63b7f4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63B7F4u;
    {
        const bool branch_taken_0x63b7f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B7F4u;
        // 0x63b7f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b7f4) {
            ctx->pc = 0x63B80Cu;
            goto label_63b80c;
        }
    }
    ctx->pc = 0x63B7FCu;
    // 0x63b7fc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x63b7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x63b800: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x63b800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x63b804: 0xaf829fec  sw          $v0, -0x6014($gp)
    ctx->pc = 0x63b804u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942700), GPR_U32(ctx, 2));
    // 0x63b808: 0xaf839fe8  sw          $v1, -0x6018($gp)
    ctx->pc = 0x63b808u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942696), GPR_U32(ctx, 3));
label_63b80c:
    // 0x63b80c: 0xc18ed8e  jal         func_63B638
    ctx->pc = 0x63B80Cu;
    SET_GPR_U32(ctx, 31, 0x63B814u);
    ctx->pc = 0x63B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B638u, 0x63B80Cu, 0x63B814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B814u;
label_63b814:
    // 0x63b814: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63b814u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63b818: 0x3e00008  jr          $ra
    ctx->pc = 0x63B818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63B81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B818u;
        // 0x63b81c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63B818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63B820u;
}
