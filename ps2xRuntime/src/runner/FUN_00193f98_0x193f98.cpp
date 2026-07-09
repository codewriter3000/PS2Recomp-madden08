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

// Function: FUN_00193f98
// Address: 0x193f98 - 0x194008
void FUN_00193f98_0x193f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193f98_0x193f98");
#endif

    switch (ctx->pc) {
        case 0x193fc0u: goto label_193fc0;
        case 0x193fe8u: goto label_193fe8;
        default: break;
    }

    ctx->pc = 0x193f98u;

    // 0x193f98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193f9c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x193f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x193fa0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193fa4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x193fa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193fa8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x193fac: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x193facu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x193fb0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193fb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193fb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x193fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193fb8: 0xc0649ca  jal         func_192728
    ctx->pc = 0x193FB8u;
    SET_GPR_U32(ctx, 31, 0x193FC0u);
    ctx->pc = 0x193FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193FB8u;
    // 0x193fbc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192728u, 0x193FB8u, 0x193FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193FC0u;
label_193fc0:
    // 0x193fc0: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x193fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x193fc4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193fc4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193fc8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x193FC8u;
    {
        const bool branch_taken_0x193fc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x193FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193FC8u;
        // 0x193fcc: 0x8f82d6d8  lw          $v0, -0x2928($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193fc8) {
            ctx->pc = 0x193FECu;
            goto label_193fec;
        }
    }
    ctx->pc = 0x193FD0u;
    // 0x193fd0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x193fd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193fd4: 0x2405009b  addiu       $a1, $zero, 0x9B
    ctx->pc = 0x193fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
    // 0x193fd8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x193fd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x193fdc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x193fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x193fe0: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x193FE0u;
    SET_GPR_U32(ctx, 31, 0x193FE8u);
    ctx->pc = 0x193FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193FE0u;
    // 0x193fe4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x193FE0u, 0x193FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193FE8u;
label_193fe8:
    // 0x193fe8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x193fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193fec:
    // 0x193fec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x193fecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193ff0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193ff4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193ff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193ff8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193ff8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193ffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x194000: 0x3e00008  jr          $ra
    ctx->pc = 0x194000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194000u;
        // 0x194004: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194008u;
}
