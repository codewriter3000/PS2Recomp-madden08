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

// Function: FUN_003acf68
// Address: 0x3acf68 - 0x3acfa0
void FUN_003acf68_0x3acf68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003acf68_0x3acf68");
#endif

    switch (ctx->pc) {
        case 0x3acf78u: goto label_3acf78;
        case 0x3acf8cu: goto label_3acf8c;
        case 0x3acf94u: goto label_3acf94;
        default: break;
    }

    ctx->pc = 0x3acf68u;

    // 0x3acf68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3acf68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3acf6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3acf6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3acf70: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3ACF70u;
    SET_GPR_U32(ctx, 31, 0x3ACF78u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3ACF70u, 0x3ACF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACF78u;
label_3acf78:
    // 0x3acf78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3acf78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3acf7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3acf7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3acf80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3acf80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3acf84: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3ACF84u;
    SET_GPR_U32(ctx, 31, 0x3ACF8Cu);
    ctx->pc = 0x3ACF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACF84u;
    // 0x3acf88: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3ACF84u, 0x3ACF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACF8Cu;
label_3acf8c:
    // 0x3acf8c: 0xc0eb334  jal         func_3ACCD0
    ctx->pc = 0x3ACF8Cu;
    SET_GPR_U32(ctx, 31, 0x3ACF94u);
    ctx->pc = 0x3ACF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ACF8Cu;
    // 0x3acf90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ACCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ACCD0u, 0x3ACF8Cu, 0x3ACF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ACF94u;
label_3acf94:
    // 0x3acf94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3acf94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3acf98: 0x3e00008  jr          $ra
    ctx->pc = 0x3ACF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ACF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ACF98u;
        // 0x3acf9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ACF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ACFA0u;
}
