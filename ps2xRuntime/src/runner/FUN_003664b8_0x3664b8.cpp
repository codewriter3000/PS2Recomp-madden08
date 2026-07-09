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

// Function: FUN_003664b8
// Address: 0x3664b8 - 0x36651c
void FUN_003664b8_0x3664b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003664b8_0x3664b8");
#endif

    switch (ctx->pc) {
        case 0x3664f0u: goto label_3664f0;
        case 0x366504u: goto label_366504;
        default: break;
    }

    ctx->pc = 0x3664b8u;

    // 0x3664b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3664b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3664bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3664bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3664c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3664c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3664c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3664c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3664c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3664c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3664cc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x3664ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3664d0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x3664D0u;
    {
        const bool branch_taken_0x3664d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3664D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3664D0u;
        // 0x3664d4: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3664d0) {
            ctx->pc = 0x3664F0u;
            goto label_3664f0;
        }
    }
    ctx->pc = 0x3664D8u;
    // 0x3664d8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x3664d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x3664dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3664dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3664e0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3664e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x3664e4: 0x8c680030  lw          $t0, 0x30($v1)
    ctx->pc = 0x3664e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x3664e8: 0xc0d98fe  jal         func_3663F8
    ctx->pc = 0x3664E8u;
    SET_GPR_U32(ctx, 31, 0x3664F0u);
    ctx->pc = 0x3664ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3664E8u;
    // 0x3664ec: 0x8d0400ac  lw          $a0, 0xAC($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3663F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3663F8u, 0x3664E8u, 0x3664F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3664F0u;
label_3664f0:
    // 0x3664f0: 0x8e110010  lw          $s1, 0x10($s0)
    ctx->pc = 0x3664f0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3664f4: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3664F4u;
    {
        const bool branch_taken_0x3664f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3664F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3664F4u;
        // 0x3664f8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3664f4) {
            ctx->pc = 0x366508u;
            goto label_366508;
        }
    }
    ctx->pc = 0x3664FCu;
    // 0x3664fc: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3664FCu;
    SET_GPR_U32(ctx, 31, 0x366504u);
    ctx->pc = 0x366500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3664FCu;
    // 0x366500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3664FCu, 0x366504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366504u;
label_366504:
    // 0x366504: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x366504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_366508:
    // 0x366508: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x366508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x36650c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36650cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x366510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x366514: 0x3e00008  jr          $ra
    ctx->pc = 0x366514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366514u;
        // 0x366518: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36651Cu;
}
