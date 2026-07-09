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

// Function: FUN_00281770
// Address: 0x281770 - 0x2817e8
void FUN_00281770_0x281770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00281770_0x281770");
#endif

    switch (ctx->pc) {
        case 0x2817acu: goto label_2817ac;
        case 0x2817c0u: goto label_2817c0;
        case 0x2817ccu: goto label_2817cc;
        default: break;
    }

    ctx->pc = 0x281770u;

    // 0x281770: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x281770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x281774: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x281774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x281778: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x281778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x28177c: 0x24421870  addiu       $v0, $v0, 0x1870
    ctx->pc = 0x28177cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6256));
    // 0x281780: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x281780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x281784: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x281784u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x281788: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x281788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28178c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x28178cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x281790: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x281790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x281794: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x281794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281798: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x281798u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x28179c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x28179cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2817a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2817a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2817a4: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2817A4u;
    SET_GPR_U32(ctx, 31, 0x2817ACu);
    ctx->pc = 0x2817A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2817A4u;
    // 0x2817a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2817A4u, 0x2817ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2817ACu;
label_2817ac:
    // 0x2817ac: 0x8f84f434  lw          $a0, -0xBCC($gp)
    ctx->pc = 0x2817acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964276)));
    // 0x2817b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2817b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2817b4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2817b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2817b8: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2817B8u;
    SET_GPR_U32(ctx, 31, 0x2817C0u);
    ctx->pc = 0x2817BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2817B8u;
    // 0x2817bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2817B8u, 0x2817C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2817C0u;
label_2817c0:
    // 0x2817c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2817c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2817c4: 0xc07bc2a  jal         func_1EF0A8
    ctx->pc = 0x2817C4u;
    SET_GPR_U32(ctx, 31, 0x2817CCu);
    ctx->pc = 0x2817C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2817C4u;
    // 0x2817c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0A8u, 0x2817C4u, 0x2817CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2817CCu;
label_2817cc:
    // 0x2817cc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2817ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2817d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2817d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2817d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2817d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2817d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2817d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2817dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2817dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2817e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2817E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2817E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2817E0u;
        // 0x2817e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2817E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2817E8u;
}
