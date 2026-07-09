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

// Function: FUN_00493830
// Address: 0x493830 - 0x4938b0
void FUN_00493830_0x493830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00493830_0x493830");
#endif

    switch (ctx->pc) {
        case 0x493868u: goto label_493868;
        case 0x49387cu: goto label_49387c;
        case 0x493898u: goto label_493898;
        default: break;
    }

    ctx->pc = 0x493830u;

    // 0x493830: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x493830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x493834: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x493834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x493838: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x493838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x49383c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x49383cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493840: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x493840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493844: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x493844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493848: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x493848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x49384c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x49384cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493850: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x493850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x493854: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x493854u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x493858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49385c: 0x24a5daf0  addiu       $a1, $a1, -0x2510
    ctx->pc = 0x49385cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957808));
    // 0x493860: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x493860u;
    SET_GPR_U32(ctx, 31, 0x493868u);
    ctx->pc = 0x493864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493860u;
    // 0x493864: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x493860u, 0x493868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493868u;
label_493868:
    // 0x493868: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x493868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x49386c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x49386cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493870: 0x24a5db28  addiu       $a1, $a1, -0x24D8
    ctx->pc = 0x493870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957864));
    // 0x493874: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x493874u;
    SET_GPR_U32(ctx, 31, 0x49387Cu);
    ctx->pc = 0x493878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493874u;
    // 0x493878: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x493874u, 0x49387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49387Cu;
label_49387c:
    // 0x49387c: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x49387cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x493880: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x493880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x493884: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x493884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493888: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x493888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49388c: 0x24a5db50  addiu       $a1, $a1, -0x24B0
    ctx->pc = 0x49388cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957904));
    // 0x493890: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x493890u;
    SET_GPR_U32(ctx, 31, 0x493898u);
    ctx->pc = 0x493894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x493890u;
    // 0x493894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x493890u, 0x493898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493898u;
label_493898:
    // 0x493898: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x493898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49389c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x49389cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4938a0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4938a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4938a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4938a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4938a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4938A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4938ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4938A8u;
        // 0x4938ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4938A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4938B0u;
}
