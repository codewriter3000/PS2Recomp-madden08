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

// Function: FUN_001be758
// Address: 0x1be758 - 0x1be7a8
void FUN_001be758_0x1be758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001be758_0x1be758");
#endif

    switch (ctx->pc) {
        case 0x1be784u: goto label_1be784;
        default: break;
    }

    ctx->pc = 0x1be758u;

    // 0x1be758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1be758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1be75c: 0x9383d782  lbu         $v1, -0x287E($gp)
    ctx->pc = 0x1be75cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956930)));
    // 0x1be760: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1be760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1be764: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1be764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1be768: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1be768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be76c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1be76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1be770: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BE770u;
    {
        const bool branch_taken_0x1be770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BE774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE770u;
        // 0x1be774: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1be770) {
            ctx->pc = 0x1BE790u;
            goto label_1be790;
        }
    }
    ctx->pc = 0x1BE778u;
    // 0x1be778: 0x3c045350  lui         $a0, 0x5350
    ctx->pc = 0x1be778u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21328 << 16));
    // 0x1be77c: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x1BE77Cu;
    SET_GPR_U32(ctx, 31, 0x1BE784u);
    ctx->pc = 0x1BE780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BE77Cu;
    // 0x1be780: 0x34844446  ori         $a0, $a0, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x1BE77Cu, 0x1BE784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BE784u;
label_1be784:
    // 0x1be784: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1be784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be788: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BE788u;
    {
        const bool branch_taken_0x1be788 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1be788) {
            ctx->pc = 0x1BE78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BE788u;
            // 0x1be78c: 0xa380d782  sb          $zero, -0x287E($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294956930), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BE790u;
            goto label_1be790;
        }
    }
    ctx->pc = 0x1BE790u;
label_1be790:
    // 0x1be790: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1be790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1be794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1be794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be798: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x1be798u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x1be79c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1be79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1be7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE7A0u;
        // 0x1be7a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE7A8u;
}
