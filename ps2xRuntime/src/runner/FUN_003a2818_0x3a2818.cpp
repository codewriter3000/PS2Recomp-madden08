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

// Function: FUN_003a2818
// Address: 0x3a2818 - 0x3a28d4
void FUN_003a2818_0x3a2818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2818_0x3a2818");
#endif

    switch (ctx->pc) {
        case 0x3a2844u: goto label_3a2844;
        case 0x3a2858u: goto label_3a2858;
        case 0x3a2864u: goto label_3a2864;
        case 0x3a286cu: goto label_3a286c;
        case 0x3a287cu: goto label_3a287c;
        case 0x3a2884u: goto label_3a2884;
        case 0x3a2894u: goto label_3a2894;
        case 0x3a28a0u: goto label_3a28a0;
        case 0x3a28acu: goto label_3a28ac;
        case 0x3a28bcu: goto label_3a28bc;
        default: break;
    }

    ctx->pc = 0x3a2818u;

    // 0x3a2818: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3a2818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3a281c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a281cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2820: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3a2820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3a2824: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3a2824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3a2828: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3a2828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3a282c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x3A282Cu;
    {
        const bool branch_taken_0x3a282c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A282Cu;
        // 0x3a2830: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a282c) {
            ctx->pc = 0x3A28B4u;
            goto label_3a28b4;
        }
    }
    ctx->pc = 0x3A2834u;
    // 0x3a2834: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    // 0x3a2838: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x3a2838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3a283c: 0xc0ca8d8  jal         func_32A360
    ctx->pc = 0x3A283Cu;
    SET_GPR_U32(ctx, 31, 0x3A2844u);
    ctx->pc = 0x3A2840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A283Cu;
    // 0x3a2840: 0x8c520004  lw          $s2, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3A283Cu, 0x3A2844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2844u;
label_3a2844:
    // 0x3a2844: 0x8f853f78  lw          $a1, 0x3F78($gp)
    ctx->pc = 0x3a2844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16248)));
    // 0x3a2848: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a2848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a284c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a284cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2850: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A2850u;
    SET_GPR_U32(ctx, 31, 0x3A2858u);
    ctx->pc = 0x3A2854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2850u;
    // 0x3a2854: 0x2650063c  addiu       $s0, $s2, 0x63C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1596));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A2850u, 0x3A2858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2858u;
label_3a2858:
    // 0x3a2858: 0x8f853f7c  lw          $a1, 0x3F7C($gp)
    ctx->pc = 0x3a2858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16252)));
    // 0x3a285c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A285Cu;
    SET_GPR_U32(ctx, 31, 0x3A2864u);
    ctx->pc = 0x3A2860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A285Cu;
    // 0x3a2860: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A285Cu, 0x3A2864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2864u;
label_3a2864:
    // 0x3a2864: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A2864u;
    SET_GPR_U32(ctx, 31, 0x3A286Cu);
    ctx->pc = 0x3A2868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2864u;
    // 0x3a2868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A2864u, 0x3A286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A286Cu;
label_3a286c:
    // 0x3a286c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a286cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2870: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a2870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2874: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A2874u;
    SET_GPR_U32(ctx, 31, 0x3A287Cu);
    ctx->pc = 0x3A2878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2874u;
    // 0x3a2878: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A2874u, 0x3A287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A287Cu;
label_3a287c:
    // 0x3a287c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A287Cu;
    SET_GPR_U32(ctx, 31, 0x3A2884u);
    ctx->pc = 0x3A2880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A287Cu;
    // 0x3a2880: 0x2644064c  addiu       $a0, $s2, 0x64C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A287Cu, 0x3A2884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2884u;
label_3a2884:
    // 0x3a2884: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x3a2884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a2888: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a2888u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a288c: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A288Cu;
    SET_GPR_U32(ctx, 31, 0x3A2894u);
    ctx->pc = 0x3A2890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A288Cu;
    // 0x3a2890: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A288Cu, 0x3A2894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2894u;
label_3a2894:
    // 0x3a2894: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a2894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a2898: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A2898u;
    SET_GPR_U32(ctx, 31, 0x3A28A0u);
    ctx->pc = 0x3A289Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2898u;
    // 0x3a289c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A2898u, 0x3A28A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A28A0u;
label_3a28a0:
    // 0x3a28a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a28a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a28a4: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A28A4u;
    SET_GPR_U32(ctx, 31, 0x3A28ACu);
    ctx->pc = 0x3A28A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A28A4u;
    // 0x3a28a8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A28A4u, 0x3A28ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A28ACu;
label_3a28ac:
    // 0x3a28ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A28ACu;
    {
        const bool branch_taken_0x3a28ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A28B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28ACu;
        // 0x3a28b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a28ac) {
            ctx->pc = 0x3A28BCu;
            goto label_3a28bc;
        }
    }
    ctx->pc = 0x3A28B4u;
label_3a28b4:
    // 0x3a28b4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A28B4u;
    SET_GPR_U32(ctx, 31, 0x3A28BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A28B4u, 0x3A28BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A28BCu;
label_3a28bc:
    // 0x3a28bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3a28bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3a28c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3a28c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3a28c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3a28c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a28c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a28c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a28cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A28CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A28D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A28CCu;
        // 0x3a28d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A28CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A28D4u;
}
