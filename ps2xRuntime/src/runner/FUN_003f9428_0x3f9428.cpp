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

// Function: FUN_003f9428
// Address: 0x3f9428 - 0x3f9490
void FUN_003f9428_0x3f9428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f9428_0x3f9428");
#endif

    switch (ctx->pc) {
        case 0x3f9450u: goto label_3f9450;
        case 0x3f9480u: goto label_3f9480;
        default: break;
    }

    ctx->pc = 0x3f9428u;

    // 0x3f9428: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f9428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f942c: 0x3c056874  lui         $a1, 0x6874
    ctx->pc = 0x3f942cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26740 << 16));
    // 0x3f9430: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f9430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f9434: 0x3c067365  lui         $a2, 0x7365
    ctx->pc = 0x3f9434u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29541 << 16));
    // 0x3f9438: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f9438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f943c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f943cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f9440: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9444: 0x34a57470  ori         $a1, $a1, 0x7470
    ctx->pc = 0x3f9444u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
    // 0x3f9448: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F9448u;
    SET_GPR_U32(ctx, 31, 0x3F9450u);
    ctx->pc = 0x3F944Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9448u;
    // 0x3f944c: 0x34c66e64  ori         $a2, $a2, 0x6E64 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F9448u, 0x3F9450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9450u;
label_3f9450:
    // 0x3f9450: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3f9450u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f9454: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f9454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9458: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3f9458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3f945c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f945cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9460: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3f9460u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3f9464: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f9464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9468: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f9468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f946c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f946cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9470: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3f9470u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9474: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f9474u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9478: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9478u;
    SET_GPR_U32(ctx, 31, 0x3F9480u);
    ctx->pc = 0x3F947Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9478u;
    // 0x3f947c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9478u, 0x3F9480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9480u;
label_3f9480:
    // 0x3f9480: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f9480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f9484: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f9484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f9488: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9488u;
        // 0x3f948c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9490u;
}
