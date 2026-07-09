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

// Function: sub_00562810
// Address: 0x562810 - 0x562a90
void sub_00562810_0x562810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562810_0x562810");
#endif

    switch (ctx->pc) {
        case 0x562824u: goto label_562824;
        case 0x56282cu: goto label_56282c;
        case 0x562834u: goto label_562834;
        case 0x562850u: goto label_562850;
        case 0x562858u: goto label_562858;
        case 0x56286cu: goto label_56286c;
        case 0x562874u: goto label_562874;
        case 0x562884u: goto label_562884;
        case 0x5628b4u: goto label_5628b4;
        case 0x56291cu: goto label_56291c;
        case 0x56292cu: goto label_56292c;
        case 0x562940u: goto label_562940;
        case 0x562958u: goto label_562958;
        case 0x5629a4u: goto label_5629a4;
        case 0x5629b4u: goto label_5629b4;
        case 0x5629bcu: goto label_5629bc;
        case 0x5629c4u: goto label_5629c4;
        case 0x5629d4u: goto label_5629d4;
        case 0x5629dcu: goto label_5629dc;
        case 0x5629e8u: goto label_5629e8;
        case 0x5629f0u: goto label_5629f0;
        case 0x5629f8u: goto label_5629f8;
        case 0x562a10u: goto label_562a10;
        case 0x562a2cu: goto label_562a2c;
        case 0x562a34u: goto label_562a34;
        case 0x562a64u: goto label_562a64;
        case 0x562a74u: goto label_562a74;
        case 0x562a7cu: goto label_562a7c;
        default: break;
    }

    ctx->pc = 0x562810u;

label_562810:
    // 0x562810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x562810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x562814: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x562814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x562818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x562818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56281c: 0xc15898c  jal         func_562630
    ctx->pc = 0x56281Cu;
    SET_GPR_U32(ctx, 31, 0x562824u);
    ctx->pc = 0x562630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562630u, 0x56281Cu, 0x562824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562824u;
label_562824:
    // 0x562824: 0xc1589c6  jal         func_562718
    ctx->pc = 0x562824u;
    SET_GPR_U32(ctx, 31, 0x56282Cu);
    ctx->pc = 0x562718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562718u, 0x562824u, 0x56282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56282Cu;
label_56282c:
    // 0x56282c: 0xc149406  jal         func_525018
    ctx->pc = 0x56282Cu;
    SET_GPR_U32(ctx, 31, 0x562834u);
    ctx->pc = 0x525018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x525018u, 0x56282Cu, 0x562834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562834u;
label_562834:
    // 0x562834: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562838: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562838u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x56283c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x56283cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x562840: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x562840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x562844: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x562844u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x562848: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x562848u;
    SET_GPR_U32(ctx, 31, 0x562850u);
    ctx->pc = 0x56284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562848u;
    // 0x56284c: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x562848u, 0x562850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562850u;
label_562850:
    // 0x562850: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x562850u;
    SET_GPR_U32(ctx, 31, 0x562858u);
    ctx->pc = 0x562854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562850u;
    // 0x562854: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x562850u, 0x562858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562858u;
label_562858:
    // 0x562858: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x562858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x56285c: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x56285cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x562860: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x562860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x562864: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x562864u;
    SET_GPR_U32(ctx, 31, 0x56286Cu);
    ctx->pc = 0x562868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562864u;
    // 0x562868: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x562864u, 0x56286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56286Cu;
label_56286c:
    // 0x56286c: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x56286Cu;
    SET_GPR_U32(ctx, 31, 0x562874u);
    ctx->pc = 0x562870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56286Cu;
    // 0x562870: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x56286Cu, 0x562874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562874u;
label_562874:
    // 0x562874: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x562874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x562878: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x562878u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x56287c: 0xc19fcc2  jal         func_67F308
    ctx->pc = 0x56287Cu;
    SET_GPR_U32(ctx, 31, 0x562884u);
    ctx->pc = 0x562880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56287Cu;
    // 0x562880: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F308u, 0x56287Cu, 0x562884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562884u;
label_562884:
    // 0x562884: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x562884u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562888: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x562888u;
    {
        const bool branch_taken_0x562888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x56288Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562888u;
        // 0x56288c: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562888) {
            ctx->pc = 0x5628A0u;
            goto label_5628a0;
        }
    }
    ctx->pc = 0x562890u;
    // 0x562890: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562894: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562894u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562898: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x562898u;
    {
        const bool branch_taken_0x562898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562898u;
        // 0x56289c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562898) {
            ctx->pc = 0x5628C0u;
            goto label_5628c0;
        }
    }
    ctx->pc = 0x5628A0u;
label_5628a0:
    // 0x5628a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5628a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5628a4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x5628a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5628a8: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x5628a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x5628ac: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x5628ACu;
    SET_GPR_U32(ctx, 31, 0x5628B4u);
    ctx->pc = 0x5628B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5628ACu;
    // 0x5628b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x5628ACu, 0x5628B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5628B4u;
label_5628b4:
    // 0x5628b4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5628b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5628b8: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x5628b8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x5628bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5628bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5628c0:
    // 0x5628c0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x5628c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x5628c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5628c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5628c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5628c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5628cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5628ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5628d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5628D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5628D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5628D0u;
        // 0x5628d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5628D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5628D8u;
    // 0x5628d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5628d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5628dc: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5628dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5628e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5628e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5628e4: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x5628e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5628e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5628e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5628ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5628ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5628f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5628f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5628f4: 0x45010061  bc1t        . + 4 + (0x61 << 2)
    ctx->pc = 0x5628F4u;
    {
        const bool branch_taken_0x5628f4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5628F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5628F4u;
        // 0x5628f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5628f4) {
            ctx->pc = 0x562A7Cu;
            goto label_562a7c;
        }
    }
    ctx->pc = 0x5628FCu;
    // 0x5628fc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5628fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562900: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562900u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562904: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x562904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x562908: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x562908u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x56290c: 0x5440005c  bnel        $v0, $zero, . + 4 + (0x5C << 2)
    ctx->pc = 0x56290Cu;
    {
        const bool branch_taken_0x56290c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x56290c) {
            ctx->pc = 0x562910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56290Cu;
            // 0x562910: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x562A80u;
            goto label_562a80;
        }
    }
    ctx->pc = 0x562914u;
    // 0x562914: 0xc151478  jal         func_5451E0
    ctx->pc = 0x562914u;
    SET_GPR_U32(ctx, 31, 0x56291Cu);
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x562914u, 0x56291Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56291Cu;
label_56291c:
    // 0x56291c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x56291Cu;
    {
        const bool branch_taken_0x56291c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x562920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56291Cu;
        // 0x562920: 0x2e22000e  sltiu       $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56291c) {
            ctx->pc = 0x562964u;
            goto label_562964;
        }
    }
    ctx->pc = 0x562924u;
    // 0x562924: 0xc151478  jal         func_5451E0
    ctx->pc = 0x562924u;
    SET_GPR_U32(ctx, 31, 0x56292Cu);
    ctx->pc = 0x562928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562924u;
    // 0x562928: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x562924u, 0x56292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56292Cu;
label_56292c:
    // 0x56292c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x56292cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x562930: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x562930u;
    {
        const bool branch_taken_0x562930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x562934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562930u;
        // 0x562934: 0x2e22000e  sltiu       $v0, $s1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x562930) {
            ctx->pc = 0x562964u;
            goto label_562964;
        }
    }
    ctx->pc = 0x562938u;
    // 0x562938: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x562938u;
    SET_GPR_U32(ctx, 31, 0x562940u);
    ctx->pc = 0x56293Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562938u;
    // 0x56293c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x562938u, 0x562940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562940u;
label_562940:
    // 0x562940: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x562940u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562944: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x562944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x562948: 0x5602004d  bnel        $s0, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x562948u;
    {
        const bool branch_taken_0x562948 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x562948) {
            ctx->pc = 0x56294Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x562948u;
            // 0x56294c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x562A80u;
            goto label_562a80;
        }
    }
    ctx->pc = 0x562950u;
    // 0x562950: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x562950u;
    SET_GPR_U32(ctx, 31, 0x562958u);
    ctx->pc = 0x562954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562950u;
    // 0x562954: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x562950u, 0x562958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562958u;
label_562958:
    // 0x562958: 0x14500049  bne         $v0, $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x562958u;
    {
        const bool branch_taken_0x562958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x56295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562958u;
        // 0x56295c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562958) {
            ctx->pc = 0x562A80u;
            goto label_562a80;
        }
    }
    ctx->pc = 0x562960u;
    // 0x562960: 0x2e22000e  sltiu       $v0, $s1, 0xE
    ctx->pc = 0x562960u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
label_562964:
    // 0x562964: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x562964u;
    {
        const bool branch_taken_0x562964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x562968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562964u;
        // 0x562968: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562964) {
            ctx->pc = 0x562A7Cu;
            goto label_562a7c;
        }
    }
    ctx->pc = 0x56296Cu;
    // 0x56296c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x56296cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x562970: 0x24425ab0  addiu       $v0, $v0, 0x5AB0
    ctx->pc = 0x562970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23216));
    // 0x562974: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x562974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x562978: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x562978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56297c: 0x800008  jr          $a0
    ctx->pc = 0x56297Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x562984u: goto label_562984;
            case 0x562A44u: goto label_562a44;
            case 0x562A7Cu: goto label_562a7c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56297Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x562984u;
label_562984:
    // 0x562984: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562988: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562988u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x56298c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x56298cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x562990: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x562990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x562994: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x562994u;
    {
        const bool branch_taken_0x562994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x562998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562994u;
        // 0x562998: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562994) {
            ctx->pc = 0x562A80u;
            goto label_562a80;
        }
    }
    ctx->pc = 0x56299Cu;
    // 0x56299c: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x56299Cu;
    SET_GPR_U32(ctx, 31, 0x5629A4u);
    ctx->pc = 0x5629A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56299Cu;
    // 0x5629a0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x56299Cu, 0x5629A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5629A4u;
label_5629a4:
    // 0x5629a4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5629a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5629a8: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x5629a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x5629ac: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x5629ACu;
    SET_GPR_U32(ctx, 31, 0x5629B4u);
    ctx->pc = 0x5629B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5629ACu;
    // 0x5629b0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x5629ACu, 0x5629B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5629B4u;
label_5629b4:
    // 0x5629b4: 0xc14aa46  jal         func_52A918
    ctx->pc = 0x5629B4u;
    SET_GPR_U32(ctx, 31, 0x5629BCu);
    ctx->pc = 0x52A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A918u, 0x5629B4u, 0x5629BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5629BCu;
label_5629bc:
    // 0x5629bc: 0xc14e914  jal         func_53A450
    ctx->pc = 0x5629BCu;
    SET_GPR_U32(ctx, 31, 0x5629C4u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x5629BCu, 0x5629C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5629C4u;
label_5629c4:
    // 0x5629c4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5629C4u;
    {
        const bool branch_taken_0x5629c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5629c4) {
            ctx->pc = 0x5629C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5629C4u;
            // 0x5629c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5629E0u;
            goto label_5629e0;
        }
    }
    ctx->pc = 0x5629CCu;
    // 0x5629cc: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x5629CCu;
    SET_GPR_U32(ctx, 31, 0x5629D4u);
    ctx->pc = 0x5629D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5629CCu;
    // 0x5629d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x5629CCu, 0x5629D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5629D4u;
label_5629d4:
    // 0x5629d4: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x5629D4u;
    SET_GPR_U32(ctx, 31, 0x5629DCu);
    ctx->pc = 0x5629D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5629D4u;
    // 0x5629d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x5629D4u, 0x5629DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5629DCu;
label_5629dc:
    // 0x5629dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5629dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5629e0:
    // 0x5629e0: 0xc158afa  jal         func_562BE8
    ctx->pc = 0x5629E0u;
    SET_GPR_U32(ctx, 31, 0x5629E8u);
    ctx->pc = 0x5629E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5629E0u;
    // 0x5629e4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562BE8u, 0x5629E0u, 0x5629E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5629E8u;
label_5629e8:
    // 0x5629e8: 0xc14d26e  jal         func_5349B8
    ctx->pc = 0x5629E8u;
    SET_GPR_U32(ctx, 31, 0x5629F0u);
    ctx->pc = 0x5349B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5349B8u, 0x5629E8u, 0x5629F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5629F0u;
label_5629f0:
    // 0x5629f0: 0xc1c8af6  jal         func_722BD8
    ctx->pc = 0x5629F0u;
    SET_GPR_U32(ctx, 31, 0x5629F8u);
    ctx->pc = 0x5629F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5629F0u;
    // 0x5629f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BD8u, 0x5629F0u, 0x5629F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5629F8u;
label_5629f8:
    // 0x5629f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5629f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5629fc: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5629fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x562a00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x562A00u;
    {
        const bool branch_taken_0x562a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x562A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562A00u;
        // 0x562a04: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562a00) {
            ctx->pc = 0x562A18u;
            goto label_562a18;
        }
    }
    ctx->pc = 0x562A08u;
    // 0x562a08: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x562A08u;
    SET_GPR_U32(ctx, 31, 0x562A10u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x562A08u, 0x562A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562A10u;
label_562a10:
    // 0x562a10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x562A10u;
    {
        const bool branch_taken_0x562a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x562A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562A10u;
        // 0x562a14: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x562a10) {
            ctx->pc = 0x562A1Cu;
            goto label_562a1c;
        }
    }
    ctx->pc = 0x562A18u;
label_562a18:
    // 0x562a18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x562a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_562a1c:
    // 0x562a1c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x562A1Cu;
    {
        const bool branch_taken_0x562a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x562A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562A1Cu;
        // 0x562a20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562a1c) {
            ctx->pc = 0x562A3Cu;
            goto label_562a3c;
        }
    }
    ctx->pc = 0x562A24u;
    // 0x562a24: 0xc16ad9a  jal         func_5AB668
    ctx->pc = 0x562A24u;
    SET_GPR_U32(ctx, 31, 0x562A2Cu);
    ctx->pc = 0x5AB668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB668u, 0x562A24u, 0x562A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562A2Cu;
label_562a2c:
    // 0x562a2c: 0xc158a04  jal         func_562810
    ctx->pc = 0x562A2Cu;
    SET_GPR_U32(ctx, 31, 0x562A34u);
    ctx->pc = 0x562810u;
    goto label_562810;
    ctx->pc = 0x562A34u;
label_562a34:
    // 0x562a34: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x562A34u;
    {
        const bool branch_taken_0x562a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x562A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562A34u;
        // 0x562a38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562a34) {
            ctx->pc = 0x562A80u;
            goto label_562a80;
        }
    }
    ctx->pc = 0x562A3Cu;
label_562a3c:
    // 0x562a3c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x562A3Cu;
    {
        const bool branch_taken_0x562a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x562A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562A3Cu;
        // 0x562a40: 0xa3829018  sb          $v0, -0x6FE8($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294938648), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562a3c) {
            ctx->pc = 0x562A7Cu;
            goto label_562a7c;
        }
    }
    ctx->pc = 0x562A44u;
label_562a44:
    // 0x562a44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x562a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x562a48: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x562a48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562a4c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x562a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x562a50: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x562a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x562a54: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x562A54u;
    {
        const bool branch_taken_0x562a54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x562A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562A54u;
        // 0x562a58: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x562a54) {
            ctx->pc = 0x562A80u;
            goto label_562a80;
        }
    }
    ctx->pc = 0x562A5Cu;
    // 0x562a5c: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x562A5Cu;
    SET_GPR_U32(ctx, 31, 0x562A64u);
    ctx->pc = 0x562A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562A5Cu;
    // 0x562a60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x562A5Cu, 0x562A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562A64u;
label_562a64:
    // 0x562a64: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x562a64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x562a68: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x562a68u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x562a6c: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x562A6Cu;
    SET_GPR_U32(ctx, 31, 0x562A74u);
    ctx->pc = 0x562A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562A6Cu;
    // 0x562a70: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x562A6Cu, 0x562A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562A74u;
label_562a74:
    // 0x562a74: 0xc19fec8  jal         func_67FB20
    ctx->pc = 0x562A74u;
    SET_GPR_U32(ctx, 31, 0x562A7Cu);
    ctx->pc = 0x67FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FB20u, 0x562A74u, 0x562A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562A7Cu;
label_562a7c:
    // 0x562a7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x562a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_562a80:
    // 0x562a80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x562a80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x562a84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x562a84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x562a88: 0x3e00008  jr          $ra
    ctx->pc = 0x562A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562A88u;
        // 0x562a8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562A88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562A90u;
}
