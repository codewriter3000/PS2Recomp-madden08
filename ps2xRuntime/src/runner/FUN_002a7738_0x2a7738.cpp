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

// Function: FUN_002a7738
// Address: 0x2a7738 - 0x2a77a8
void FUN_002a7738_0x2a7738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a7738_0x2a7738");
#endif

    switch (ctx->pc) {
        case 0x2a774cu: goto label_2a774c;
        case 0x2a7764u: goto label_2a7764;
        case 0x2a7780u: goto label_2a7780;
        case 0x2a778cu: goto label_2a778c;
        default: break;
    }

    ctx->pc = 0x2a7738u;

    // 0x2a7738: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2a7738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2a773c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2a773cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2a7740: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a7740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a7744: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2A7744u;
    SET_GPR_U32(ctx, 31, 0x2A774Cu);
    ctx->pc = 0x2A7748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7744u;
    // 0x2a7748: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2A7744u, 0x2A774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A774Cu;
label_2a774c:
    // 0x2a774c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2a774cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2a7750: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2a7750u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7754: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A7754u;
    {
        const bool branch_taken_0x2a7754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7754u;
        // 0x2a7758: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7754) {
            ctx->pc = 0x2A7768u;
            goto label_2a7768;
        }
    }
    ctx->pc = 0x2A775Cu;
    // 0x2a775c: 0xc194700  jal         func_651C00
    ctx->pc = 0x2A775Cu;
    SET_GPR_U32(ctx, 31, 0x2A7764u);
    ctx->pc = 0x2A7760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A775Cu;
    // 0x2a7760: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2A775Cu, 0x2A7764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7764u;
label_2a7764:
    // 0x2a7764: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2a7764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2a7768:
    // 0x2a7768: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a7768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a776c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a776cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7770: 0x24a5e1b8  addiu       $a1, $a1, -0x1E48
    ctx->pc = 0x2a7770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959544));
    // 0x2a7774: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a7774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7778: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A7778u;
    SET_GPR_U32(ctx, 31, 0x2A7780u);
    ctx->pc = 0x2A777Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7778u;
    // 0x2a777c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A7778u, 0x2A7780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A7780u;
label_2a7780:
    // 0x2a7780: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a7780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a7784: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2A7784u;
    SET_GPR_U32(ctx, 31, 0x2A778Cu);
    ctx->pc = 0x2A7788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A7784u;
    // 0x2a7788: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2A7784u, 0x2A778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A778Cu;
label_2a778c:
    // 0x2a778c: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A778Cu;
    {
        const bool branch_taken_0x2a778c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A7790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A778Cu;
        // 0x2a7790: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a778c) {
            ctx->pc = 0x2A7798u;
            goto label_2a7798;
        }
    }
    ctx->pc = 0x2A7794u;
    // 0x2a7794: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2a7794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2a7798:
    // 0x2a7798: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2a7798u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a779c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a779cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a77a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A77A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A77A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A77A0u;
        // 0x2a77a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A77A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A77A8u;
}
