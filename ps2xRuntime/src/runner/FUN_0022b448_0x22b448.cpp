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

// Function: FUN_0022b448
// Address: 0x22b448 - 0x22b480
void FUN_0022b448_0x22b448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022b448_0x22b448");
#endif

    switch (ctx->pc) {
        case 0x22b474u: goto label_22b474;
        default: break;
    }

    ctx->pc = 0x22b448u;

    // 0x22b448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22b448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22b44c: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x22b44cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x22b450: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22B450u;
    {
        const bool branch_taken_0x22b450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B450u;
        // 0x22b454: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b450) {
            ctx->pc = 0x22B474u;
            goto label_22b474;
        }
    }
    ctx->pc = 0x22B458u;
    // 0x22b458: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x22b458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x22b45c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22b45cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22b460: 0x244246f8  addiu       $v0, $v0, 0x46F8
    ctx->pc = 0x22b460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18168));
    // 0x22b464: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22b464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b468: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x22b468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x22b46c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x22B46Cu;
    SET_GPR_U32(ctx, 31, 0x22B474u);
    ctx->pc = 0x22B470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B46Cu;
    // 0x22b470: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x22B46Cu, 0x22B474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B474u;
label_22b474:
    // 0x22b474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22b474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b478: 0x3e00008  jr          $ra
    ctx->pc = 0x22B478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B478u;
        // 0x22b47c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B480u;
}
