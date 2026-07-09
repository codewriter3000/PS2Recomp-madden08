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

// Function: sub_003EA830
// Address: 0x3ea830 - 0x3ea868
void sub_003EA830_0x3ea830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA830_0x3ea830");
#endif

    switch (ctx->pc) {
        case 0x3ea848u: goto label_3ea848;
        default: break;
    }

    ctx->pc = 0x3ea830u;

    // 0x3ea830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ea830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ea834: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ea834u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ea838: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ea838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ea83c: 0x24c61480  addiu       $a2, $a2, 0x1480
    ctx->pc = 0x3ea83cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5248));
    // 0x3ea840: 0xc10183c  jal         func_4060F0
    ctx->pc = 0x3EA840u;
    SET_GPR_U32(ctx, 31, 0x3EA848u);
    ctx->pc = 0x3EA844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA840u;
    // 0x3ea844: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4060F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4060F0u, 0x3EA840u, 0x3EA848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA848u;
label_3ea848:
    // 0x3ea848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea84c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA84Cu;
        // 0x3ea850: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA854u;
    // 0x3ea854: 0x0  nop
    ctx->pc = 0x3ea854u;
    // NOP
    // 0x3ea858: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x3ea858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3ea85c: 0x0  nop
    ctx->pc = 0x3ea85cu;
    // NOP
    // 0x3ea860: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x3ea860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3ea864: 0x0  nop
    ctx->pc = 0x3ea864u;
    // NOP
}
