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

// Function: sub_003B0340
// Address: 0x3b0340 - 0x3b0378
void sub_003B0340_0x3b0340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B0340_0x3b0340");
#endif

    switch (ctx->pc) {
        case 0x3b0368u: goto label_3b0368;
        default: break;
    }

    ctx->pc = 0x3b0340u;

    // 0x3b0340: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b0340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b0344: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3b0344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x3b0348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b0348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b034c: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x3b034cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
    // 0x3b0350: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x3b0350u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x3b0354: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3b0354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3b0358: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3b0358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3b035c: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x3b035cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x3b0360: 0xc0d47d2  jal         func_351F48
    ctx->pc = 0x3B0360u;
    SET_GPR_U32(ctx, 31, 0x3B0368u);
    ctx->pc = 0x3B0364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0360u;
    // 0x3b0364: 0x8ce4002c  lw          $a0, 0x2C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351F48u, 0x3B0360u, 0x3B0368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0368u;
label_3b0368:
    // 0x3b0368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b036c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B036Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B036Cu;
        // 0x3b0370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B036Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0374u;
    // 0x3b0374: 0x0  nop
    ctx->pc = 0x3b0374u;
    // NOP
}
