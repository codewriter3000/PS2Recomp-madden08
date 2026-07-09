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

// Function: sub_003D2728
// Address: 0x3d2728 - 0x3d27b8
void sub_003D2728_0x3d2728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D2728_0x3d2728");
#endif

    switch (ctx->pc) {
        case 0x3d2768u: goto label_3d2768;
        case 0x3d279cu: goto label_3d279c;
        default: break;
    }

    ctx->pc = 0x3d2728u;

    // 0x3d2728: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d2728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d272c: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x3d272cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x3d2730: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d2730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d2734: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3d2734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3d2738: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3d2738u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3d273c: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x3d273cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x3d2740: 0x2610fab0  addiu       $s0, $s0, -0x550
    ctx->pc = 0x3d2740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965936));
    // 0x3d2744: 0x3c056e65  lui         $a1, 0x6E65
    ctx->pc = 0x3d2744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28261 << 16));
    // 0x3d2748: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x3d2748u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x3d274c: 0x3c067368  lui         $a2, 0x7368
    ctx->pc = 0x3d274cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29544 << 16));
    // 0x3d2750: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3d2750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3d2754: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x3d2754u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x3d2758: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d2758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d275c: 0x34a57477  ori         $a1, $a1, 0x7477
    ctx->pc = 0x3d275cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29815);
    // 0x3d2760: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D2760u;
    SET_GPR_U32(ctx, 31, 0x3D2768u);
    ctx->pc = 0x3D2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2760u;
    // 0x3d2764: 0x34c67574  ori         $a2, $a2, 0x7574 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30068);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D2760u, 0x3D2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2768u;
label_3d2768:
    // 0x3d2768: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3d2768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3d276c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d276cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d2770: 0x8c66de2c  lw          $a2, -0x21D4($v1)
    ctx->pc = 0x3d2770u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x88DE2Cu));
    // 0x3d2774: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d2774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d2778: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3d2778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3d277c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d277cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d2780: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3d2780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3d2784: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d2784u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2788: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d2788u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d278c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3d278cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2790: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3d2790u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2794: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D2794u;
    SET_GPR_U32(ctx, 31, 0x3D279Cu);
    ctx->pc = 0x3D2798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2794u;
    // 0x3d2798: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D2794u, 0x3D279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D279Cu;
label_3d279c:
    // 0x3d279c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3d279cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x3d27a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3d27a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d27a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d27a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d27a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d27a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d27ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3D27ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D27B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D27ACu;
        // 0x3d27b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D27ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D27B4u;
    // 0x3d27b4: 0x0  nop
    ctx->pc = 0x3d27b4u;
    // NOP
}
