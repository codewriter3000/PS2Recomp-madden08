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

// Function: FUN_0046c140
// Address: 0x46c140 - 0x46c180
void FUN_0046c140_0x46c140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046c140_0x46c140");
#endif

    switch (ctx->pc) {
        case 0x46c158u: goto label_46c158;
        default: break;
    }

    ctx->pc = 0x46c140u;

    // 0x46c140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46c140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46c144: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x46c144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x46c148: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46c148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46c14c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46c14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46c150: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x46C150u;
    SET_GPR_U32(ctx, 31, 0x46C158u);
    ctx->pc = 0x46C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46C150u;
    // 0x46c154: 0x8f844f18  lw          $a0, 0x4F18($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20248)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x46C150u, 0x46C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46C158u;
label_46c158:
    // 0x46c158: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x46C158u;
    {
        const bool branch_taken_0x46c158 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x46C15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C158u;
        // 0x46c15c: 0xaf804f18  sw          $zero, 0x4F18($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 20248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46c158) {
            ctx->pc = 0x46C170u;
            goto label_46c170;
        }
    }
    ctx->pc = 0x46C160u;
    // 0x46c160: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x46c160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x46c164: 0x8c42268c  lw          $v0, 0x268C($v0)
    ctx->pc = 0x46c164u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91268Cu));
    // 0x46c168: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x46c168u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x46c16c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x46c16cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_46c170:
    // 0x46c170: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x46c170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46c174: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46c174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46c178: 0x3e00008  jr          $ra
    ctx->pc = 0x46C178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46C17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46C178u;
        // 0x46c17c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46C178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46C180u;
}
