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

// Function: sub_006DB138
// Address: 0x6db138 - 0x6db178
void sub_006DB138_0x6db138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DB138_0x6db138");
#endif

    switch (ctx->pc) {
        case 0x6db164u: goto label_6db164;
        default: break;
    }

    ctx->pc = 0x6db138u;

    // 0x6db138: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6db138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6db13c: 0x3c08006e  lui         $t0, 0x6E
    ctx->pc = 0x6db13cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)110 << 16));
    // 0x6db140: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6db140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6db144: 0x2508b0d8  addiu       $t0, $t0, -0x4F28
    ctx->pc = 0x6db144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947032));
    // 0x6db148: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x6db148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x6db14c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6db14cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db150: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6db150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6db154: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6db154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6db158: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x6db158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6db15c: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x6DB15Cu;
    SET_GPR_U32(ctx, 31, 0x6DB164u);
    ctx->pc = 0x6DB160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DB15Cu;
    // 0x6db160: 0x8c840014  lw          $a0, 0x14($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x6DB15Cu, 0x6DB164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DB164u;
label_6db164:
    // 0x6db164: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6db164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6db168: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6db168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6db16c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DB16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DB170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DB16Cu;
        // 0x6db170: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DB16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DB174u;
    // 0x6db174: 0x0  nop
    ctx->pc = 0x6db174u;
    // NOP
}
