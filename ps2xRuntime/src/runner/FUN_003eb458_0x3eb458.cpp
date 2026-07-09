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

// Function: FUN_003eb458
// Address: 0x3eb458 - 0x3eb490
void FUN_003eb458_0x3eb458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003eb458_0x3eb458");
#endif

    switch (ctx->pc) {
        case 0x3eb474u: goto label_3eb474;
        default: break;
    }

    ctx->pc = 0x3eb458u;

    // 0x3eb458: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3eb458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3eb45c: 0x3c07e6e6  lui         $a3, 0xE6E6
    ctx->pc = 0x3eb45cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59110 << 16));
    // 0x3eb460: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3eb460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3eb464: 0x34e75000  ori         $a3, $a3, 0x5000
    ctx->pc = 0x3eb464u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)20480);
    // 0x3eb468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3eb468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3eb46c: 0xc0facf0  jal         func_3EB3C0
    ctx->pc = 0x3EB46Cu;
    SET_GPR_U32(ctx, 31, 0x3EB474u);
    ctx->pc = 0x3EB470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB46Cu;
    // 0x3eb470: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB3C0u, 0x3EB46Cu, 0x3EB474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB474u;
label_3eb474:
    // 0x3eb474: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3eb474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3eb478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3eb478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3eb47c: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x3eb47cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x3eb480: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3eb480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3eb484: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3eb484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3eb488: 0x3e00008  jr          $ra
    ctx->pc = 0x3EB488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB488u;
        // 0x3eb48c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EB490u;
}
