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

// Function: FUN_001f3790
// Address: 0x1f3790 - 0x1f37f8
void FUN_001f3790_0x1f3790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f3790_0x1f3790");
#endif

    switch (ctx->pc) {
        case 0x1f37d4u: goto label_1f37d4;
        default: break;
    }

    ctx->pc = 0x1f3790u;

    // 0x1f3790: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1f3790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1f3794: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1f3794u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3798: 0xe0502d  daddu       $t2, $a3, $zero
    ctx->pc = 0x1f3798u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f379c: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x1f379cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
    // 0x1f37a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1f37a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1f37a4: 0x100582d  daddu       $t3, $t0, $zero
    ctx->pc = 0x1f37a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37a8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f37a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f37ac: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1f37acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37b0: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x1f37b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f37b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f37b8: 0x24a501b8  addiu       $a1, $a1, 0x1B8
    ctx->pc = 0x1f37b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 440));
    // 0x1f37bc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1f37bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37c0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1f37c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1f37c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f37c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f37c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f37cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F37CCu;
    SET_GPR_U32(ctx, 31, 0x1F37D4u);
    ctx->pc = 0x1F37D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F37CCu;
    // 0x1f37d0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F37CCu, 0x1F37D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F37D4u;
label_1f37d4:
    // 0x1f37d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F37D4u;
    {
        const bool branch_taken_0x1f37d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F37D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F37D4u;
        // 0x1f37d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f37d4) {
            ctx->pc = 0x1F37E8u;
            goto label_1f37e8;
        }
    }
    ctx->pc = 0x1F37DCu;
    // 0x1f37dc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1f37dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f37e0: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x1f37e0u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f37e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f37e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f37e8:
    // 0x1f37e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f37e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f37ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1f37ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f37f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F37F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F37F0u;
        // 0x1f37f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F37F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F37F8u;
}
