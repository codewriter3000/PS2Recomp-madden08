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

// Function: FUN_004659a8
// Address: 0x4659a8 - 0x4659e0
void FUN_004659a8_0x4659a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004659a8_0x4659a8");
#endif

    switch (ctx->pc) {
        case 0x4659d4u: goto label_4659d4;
        default: break;
    }

    ctx->pc = 0x4659a8u;

    // 0x4659a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4659a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4659ac: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x4659acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x4659b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4659b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4659b4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x4659b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4659b8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x4659b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4659bc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x4659bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4659c0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x4659c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x4659c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4659c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4659c8: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x4659c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x4659cc: 0xc0faa38  jal         func_3EA8E0
    ctx->pc = 0x4659CCu;
    SET_GPR_U32(ctx, 31, 0x4659D4u);
    ctx->pc = 0x4659D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4659CCu;
    // 0x4659d0: 0x8c4400ac  lw          $a0, 0xAC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA8E0u, 0x4659CCu, 0x4659D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4659D4u;
label_4659d4:
    // 0x4659d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4659d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4659d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4659D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4659DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4659D8u;
        // 0x4659dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4659D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4659E0u;
}
