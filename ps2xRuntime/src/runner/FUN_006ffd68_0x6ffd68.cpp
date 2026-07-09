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

// Function: FUN_006ffd68
// Address: 0x6ffd68 - 0x6ffda4
void FUN_006ffd68_0x6ffd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ffd68_0x6ffd68");
#endif

    switch (ctx->pc) {
        case 0x6ffd78u: goto label_6ffd78;
        case 0x6ffd88u: goto label_6ffd88;
        default: break;
    }

    ctx->pc = 0x6ffd68u;

    // 0x6ffd68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ffd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ffd6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ffd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ffd70: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FFD70u;
    SET_GPR_U32(ctx, 31, 0x6FFD78u);
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FFD70u, 0x6FFD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFD78u;
label_6ffd78:
    // 0x6ffd78: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FFD78u;
    {
        const bool branch_taken_0x6ffd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FFD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFD78u;
        // 0x6ffd7c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ffd78) {
            ctx->pc = 0x6FFD9Cu;
            goto label_6ffd9c;
        }
    }
    ctx->pc = 0x6FFD80u;
    // 0x6ffd80: 0xc1bffc6  jal         func_6FFF18
    ctx->pc = 0x6FFD80u;
    SET_GPR_U32(ctx, 31, 0x6FFD88u);
    ctx->pc = 0x6FFF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FFF18u, 0x6FFD80u, 0x6FFD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FFD88u;
label_6ffd88:
    // 0x6ffd88: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6ffd88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6ffd8c: 0x8c628418  lw          $v0, -0x7BE8($v1)
    ctx->pc = 0x6ffd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938418u));
    // 0x6ffd90: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x6ffd90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6ffd94: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6ffd94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6ffd98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ffd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6ffd9c:
    // 0x6ffd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FFD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FFDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FFD9Cu;
        // 0x6ffda0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FFD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FFDA4u;
}
