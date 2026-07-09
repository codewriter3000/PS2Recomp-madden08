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

// Function: FUN_003e9140
// Address: 0x3e9140 - 0x3e9178
void FUN_003e9140_0x3e9140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e9140_0x3e9140");
#endif

    switch (ctx->pc) {
        case 0x3e9160u: goto label_3e9160;
        default: break;
    }

    ctx->pc = 0x3e9140u;

    // 0x3e9140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e9140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e9144: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3e9144u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e9148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e914c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E914Cu;
    {
        const bool branch_taken_0x3e914c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E914Cu;
        // 0x3e9150: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e914c) {
            ctx->pc = 0x3E9168u;
            goto label_3e9168;
        }
    }
    ctx->pc = 0x3E9154u;
    // 0x3e9154: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x3e9154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3e9158: 0xc101408  jal         func_405020
    ctx->pc = 0x3E9158u;
    SET_GPR_U32(ctx, 31, 0x3E9160u);
    ctx->pc = 0x3E915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9158u;
    // 0x3e915c: 0xac4300e4  sw          $v1, 0xE4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 228), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405020u, 0x3E9158u, 0x3E9160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9160u;
label_3e9160:
    // 0x3e9160: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3E9160u;
    {
        const bool branch_taken_0x3e9160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9160u;
        // 0x3e9164: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9160) {
            ctx->pc = 0x3E9170u;
            goto label_3e9170;
        }
    }
    ctx->pc = 0x3E9168u;
label_3e9168:
    // 0x3e9168: 0x2402fff8  addiu       $v0, $zero, -0x8
    ctx->pc = 0x3e9168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    // 0x3e916c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e916cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e9170:
    // 0x3e9170: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9170u;
        // 0x3e9174: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9178u;
}
