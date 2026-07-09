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

// Function: sub_003D27B8
// Address: 0x3d27b8 - 0x3d2878
void sub_003D27B8_0x3d27b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D27B8_0x3d27b8");
#endif

    switch (ctx->pc) {
        case 0x3d27e8u: goto label_3d27e8;
        case 0x3d27f0u: goto label_3d27f0;
        case 0x3d2808u: goto label_3d2808;
        case 0x3d283cu: goto label_3d283c;
        case 0x3d2844u: goto label_3d2844;
        case 0x3d2858u: goto label_3d2858;
        default: break;
    }

    ctx->pc = 0x3d27b8u;

    // 0x3d27b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d27b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d27bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3d27bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3d27c0: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x3d27c0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x3d27c4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d27c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d27c8: 0x8e22de28  lw          $v0, -0x21D8($s1)
    ctx->pc = 0x3d27c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88DE28u));
    // 0x3d27cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d27ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d27d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D27D0u;
    {
        const bool branch_taken_0x3d27d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D27D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D27D0u;
        // 0x3d27d4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d27d0) {
            ctx->pc = 0x3D27E0u;
            goto label_3d27e0;
        }
    }
    ctx->pc = 0x3D27D8u;
    // 0x3d27d8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x3D27D8u;
    {
        const bool branch_taken_0x3d27d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D27DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D27D8u;
        // 0x3d27dc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d27d8) {
            ctx->pc = 0x3D2860u;
            goto label_3d2860;
        }
    }
    ctx->pc = 0x3D27E0u;
label_3d27e0:
    // 0x3d27e0: 0xc0f489c  jal         func_3D2270
    ctx->pc = 0x3D27E0u;
    SET_GPR_U32(ctx, 31, 0x3D27E8u);
    ctx->pc = 0x3D2270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2270u, 0x3D27E0u, 0x3D27E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D27E8u;
label_3d27e8:
    // 0x3d27e8: 0xc0f49ca  jal         func_3D2728
    ctx->pc = 0x3D27E8u;
    SET_GPR_U32(ctx, 31, 0x3D27F0u);
    ctx->pc = 0x3D2728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2728u, 0x3D27E8u, 0x3D27F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D27F0u;
label_3d27f0:
    // 0x3d27f0: 0x3c056e65  lui         $a1, 0x6E65
    ctx->pc = 0x3d27f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28261 << 16));
    // 0x3d27f4: 0x3c066465  lui         $a2, 0x6465
    ctx->pc = 0x3d27f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25701 << 16));
    // 0x3d27f8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d27f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d27fc: 0x34a57477  ori         $a1, $a1, 0x7477
    ctx->pc = 0x3d27fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29815);
    // 0x3d2800: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D2800u;
    SET_GPR_U32(ctx, 31, 0x3D2808u);
    ctx->pc = 0x3D2804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2800u;
    // 0x3d2804: 0x34c67374  ori         $a2, $a2, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D2800u, 0x3D2808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2808u;
label_3d2808:
    // 0x3d2808: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3d2808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3d280c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3d280cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d2810: 0x8c46de2c  lw          $a2, -0x21D4($v0)
    ctx->pc = 0x3d2810u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x88DE2Cu));
    // 0x3d2814: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d2814u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2818: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3d2818u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d281c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3d281cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2820: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3d2820u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2824: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3d2824u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2828: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x3d2828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x3d282c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d282cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d2830: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3d2830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3d2834: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D2834u;
    SET_GPR_U32(ctx, 31, 0x3D283Cu);
    ctx->pc = 0x3D2838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2834u;
    // 0x3d2838: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D2834u, 0x3D283Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D283Cu;
label_3d283c:
    // 0x3d283c: 0xc0f4e6e  jal         func_3D39B8
    ctx->pc = 0x3D283Cu;
    SET_GPR_U32(ctx, 31, 0x3D2844u);
    ctx->pc = 0x3D39B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D39B8u, 0x3D283Cu, 0x3D2844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2844u;
label_3d2844:
    // 0x3d2844: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x3d2844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d2848: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D2848u;
    {
        const bool branch_taken_0x3d2848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d2848) {
            ctx->pc = 0x3D284Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D2848u;
            // 0x3d284c: 0xae20de28  sw          $zero, -0x21D8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4294958632), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D285Cu;
            goto label_3d285c;
        }
    }
    ctx->pc = 0x3D2850u;
    // 0x3d2850: 0xc0f4e38  jal         func_3D38E0
    ctx->pc = 0x3D2850u;
    SET_GPR_U32(ctx, 31, 0x3D2858u);
    ctx->pc = 0x3D38E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D38E0u, 0x3D2850u, 0x3D2858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2858u;
label_3d2858:
    // 0x3d2858: 0xae20de28  sw          $zero, -0x21D8($s1)
    ctx->pc = 0x3d2858u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294958632), GPR_U32(ctx, 0));
label_3d285c:
    // 0x3d285c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3d285cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3d2860:
    // 0x3d2860: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d2860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d2864: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3d2864u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d2868: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d2868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d286c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D286Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D2870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D286Cu;
        // 0x3d2870: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D286Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2874u;
    // 0x3d2874: 0x0  nop
    ctx->pc = 0x3d2874u;
    // NOP
}
