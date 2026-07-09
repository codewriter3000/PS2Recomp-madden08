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

// Function: FUN_00478620
// Address: 0x478620 - 0x4787d0
void FUN_00478620_0x478620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00478620_0x478620");
#endif

    switch (ctx->pc) {
        case 0x478670u: goto label_478670;
        case 0x478694u: goto label_478694;
        case 0x4786c4u: goto label_4786c4;
        case 0x4786dcu: goto label_4786dc;
        case 0x47871cu: goto label_47871c;
        case 0x478724u: goto label_478724;
        case 0x47872cu: goto label_47872c;
        case 0x478748u: goto label_478748;
        case 0x47875cu: goto label_47875c;
        case 0x4787a4u: goto label_4787a4;
        case 0x4787acu: goto label_4787ac;
        default: break;
    }

    ctx->pc = 0x478620u;

    // 0x478620: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x478620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x478624: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x478624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x478628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x478628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47862c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x47862cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478630: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x478630u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x478634: 0x8e021c2c  lw          $v0, 0x1C2C($s0)
    ctx->pc = 0x478634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7212)));
    // 0x478638: 0x8e031c34  lw          $v1, 0x1C34($s0)
    ctx->pc = 0x478638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7220)));
    // 0x47863c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x47863cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x478640: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x478640u;
    {
        const bool branch_taken_0x478640 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478640) {
            ctx->pc = 0x478668u;
            goto label_478668;
        }
    }
    ctx->pc = 0x478648u;
    // 0x478648: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x478648u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x47864c: 0x8e031c40  lw          $v1, 0x1C40($s0)
    ctx->pc = 0x47864cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7232)));
    // 0x478650: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x478650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x478654: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x478654u;
    {
        const bool branch_taken_0x478654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x478654) {
            ctx->pc = 0x478668u;
            goto label_478668;
        }
    }
    ctx->pc = 0x47865Cu;
    // 0x47865c: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x47865cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x478660: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x478660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x478664: 0xae021c48  sw          $v0, 0x1C48($s0)
    ctx->pc = 0x478664u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 2));
label_478668:
    // 0x478668: 0xc16314c  jal         func_58C530
    ctx->pc = 0x478668u;
    SET_GPR_U32(ctx, 31, 0x478670u);
    ctx->pc = 0x58C530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C530u, 0x478668u, 0x478670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478670u;
label_478670:
    // 0x478670: 0x8e031c48  lw          $v1, 0x1C48($s0)
    ctx->pc = 0x478670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x478674: 0x30620200  andi        $v0, $v1, 0x200
    ctx->pc = 0x478674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x478678: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x478678u;
    {
        const bool branch_taken_0x478678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478678u;
        // 0x47867c: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478678) {
            ctx->pc = 0x47868Cu;
            goto label_47868c;
        }
    }
    ctx->pc = 0x478680u;
    // 0x478680: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x478680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x478684: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x478684u;
    {
        const bool branch_taken_0x478684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x478688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478684u;
        // 0x478688: 0x30620100  andi        $v0, $v1, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x478684) {
            ctx->pc = 0x47869Cu;
            goto label_47869c;
        }
    }
    ctx->pc = 0x47868Cu;
label_47868c:
    // 0x47868c: 0xc11e2b4  jal         func_478AD0
    ctx->pc = 0x47868Cu;
    SET_GPR_U32(ctx, 31, 0x478694u);
    ctx->pc = 0x478690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47868Cu;
    // 0x478690: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x478AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x478AD0u, 0x47868Cu, 0x478694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478694u;
label_478694:
    // 0x478694: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x478694u;
    {
        const bool branch_taken_0x478694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x478698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478694u;
        // 0x478698: 0x8e021c48  lw          $v0, 0x1C48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478694) {
            ctx->pc = 0x478730u;
            goto label_478730;
        }
    }
    ctx->pc = 0x47869Cu;
label_47869c:
    // 0x47869c: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x47869Cu;
    {
        const bool branch_taken_0x47869c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47869c) {
            ctx->pc = 0x4786A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47869Cu;
            // 0x4786a0: 0x8e021c48  lw          $v0, 0x1C48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478730u;
            goto label_478730;
        }
    }
    ctx->pc = 0x4786A4u;
    // 0x4786a4: 0x3062f000  andi        $v0, $v1, 0xF000
    ctx->pc = 0x4786a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)61440);
    // 0x4786a8: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4786A8u;
    {
        const bool branch_taken_0x4786a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4786a8) {
            ctx->pc = 0x4786ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4786A8u;
            // 0x4786ac: 0x8e021c48  lw          $v0, 0x1C48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478730u;
            goto label_478730;
        }
    }
    ctx->pc = 0x4786B0u;
    // 0x4786b0: 0x8e051c3c  lw          $a1, 0x1C3C($s0)
    ctx->pc = 0x4786b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7228)));
    // 0x4786b4: 0x18a00005  blez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4786B4u;
    {
        const bool branch_taken_0x4786b4 = (GPR_S32(ctx, 5) <= 0);
        if (branch_taken_0x4786b4) {
            ctx->pc = 0x4786CCu;
            goto label_4786cc;
        }
    }
    ctx->pc = 0x4786BCu;
    // 0x4786bc: 0xc11e386  jal         func_478E18
    ctx->pc = 0x4786BCu;
    SET_GPR_U32(ctx, 31, 0x4786C4u);
    ctx->pc = 0x4786C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4786BCu;
    // 0x4786c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x478E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x478E18u, 0x4786BCu, 0x4786C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4786C4u;
label_4786c4:
    // 0x4786c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4786C4u;
    {
        const bool branch_taken_0x4786c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4786C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4786C4u;
        // 0x4786c8: 0x8e031c2c  lw          $v1, 0x1C2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4786c4) {
            ctx->pc = 0x4786E0u;
            goto label_4786e0;
        }
    }
    ctx->pc = 0x4786CCu;
label_4786cc:
    // 0x4786cc: 0x4a30004  bgezl       $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4786CCu;
    {
        const bool branch_taken_0x4786cc = (GPR_S32(ctx, 5) >= 0);
        if (branch_taken_0x4786cc) {
            ctx->pc = 0x4786D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4786CCu;
            // 0x4786d0: 0x8e031c2c  lw          $v1, 0x1C2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4786E0u;
            goto label_4786e0;
        }
    }
    ctx->pc = 0x4786D4u;
    // 0x4786d4: 0xc11e35c  jal         func_478D70
    ctx->pc = 0x4786D4u;
    SET_GPR_U32(ctx, 31, 0x4786DCu);
    ctx->pc = 0x4786D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4786D4u;
    // 0x4786d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x478D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x478D70u, 0x4786D4u, 0x4786DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4786DCu;
label_4786dc:
    // 0x4786dc: 0x8e031c2c  lw          $v1, 0x1C2C($s0)
    ctx->pc = 0x4786dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7212)));
label_4786e0:
    // 0x4786e0: 0x8e021c28  lw          $v0, 0x1C28($s0)
    ctx->pc = 0x4786e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7208)));
    // 0x4786e4: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4786E4u;
    {
        const bool branch_taken_0x4786e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4786e4) {
            ctx->pc = 0x4786E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4786E4u;
            // 0x4786e8: 0x8e021c48  lw          $v0, 0x1C48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478730u;
            goto label_478730;
        }
    }
    ctx->pc = 0x4786ECu;
    // 0x4786ec: 0x8e021c34  lw          $v0, 0x1C34($s0)
    ctx->pc = 0x4786ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7220)));
    // 0x4786f0: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4786F0u;
    {
        const bool branch_taken_0x4786f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4786f0) {
            ctx->pc = 0x4786F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4786F0u;
            // 0x4786f4: 0x8e021c48  lw          $v0, 0x1C48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478730u;
            goto label_478730;
        }
    }
    ctx->pc = 0x4786F8u;
    // 0x4786f8: 0xc6141c3c  lwc1        $f20, 0x1C3C($s0)
    ctx->pc = 0x4786f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 7228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4786fc: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x4786fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x478700: 0x3c013c88  lui         $at, 0x3C88
    ctx->pc = 0x478700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15496 << 16));
    // 0x478704: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x478704u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x478708: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x478708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47870c: 0x0  nop
    ctx->pc = 0x47870cu;
    // NOP
    // 0x478710: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x478710u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x478714: 0xc1654da  jal         func_595368
    ctx->pc = 0x478714u;
    SET_GPR_U32(ctx, 31, 0x47871Cu);
    ctx->pc = 0x478718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478714u;
    // 0x478718: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x595368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595368u, 0x478714u, 0x47871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47871Cu;
label_47871c:
    // 0x47871c: 0xc124ca6  jal         func_493298
    ctx->pc = 0x47871Cu;
    SET_GPR_U32(ctx, 31, 0x478724u);
    ctx->pc = 0x478720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47871Cu;
    // 0x478720: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x493298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493298u, 0x47871Cu, 0x478724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478724u;
label_478724:
    // 0x478724: 0xc15278c  jal         func_549E30
    ctx->pc = 0x478724u;
    SET_GPR_U32(ctx, 31, 0x47872Cu);
    ctx->pc = 0x478728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478724u;
    // 0x478728: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x549E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549E30u, 0x478724u, 0x47872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47872Cu;
label_47872c:
    // 0x47872c: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x47872cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
label_478730:
    // 0x478730: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x478730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x478734: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x478734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x478738: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x478738u;
    {
        const bool branch_taken_0x478738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478738) {
            ctx->pc = 0x47873Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478738u;
            // 0x47873c: 0x8e041c54  lw          $a0, 0x1C54($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47874Cu;
            goto label_47874c;
        }
    }
    ctx->pc = 0x478740u;
    // 0x478740: 0xc120598  jal         func_481660
    ctx->pc = 0x478740u;
    SET_GPR_U32(ctx, 31, 0x478748u);
    ctx->pc = 0x478744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478740u;
    // 0x478744: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481660u, 0x478740u, 0x478748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478748u;
label_478748:
    // 0x478748: 0x8e041c54  lw          $a0, 0x1C54($s0)
    ctx->pc = 0x478748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
label_47874c:
    // 0x47874c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x47874Cu;
    {
        const bool branch_taken_0x47874c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x478750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47874Cu;
        // 0x478750: 0x8f828358  lw          $v0, -0x7CA8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47874c) {
            ctx->pc = 0x478760u;
            goto label_478760;
        }
    }
    ctx->pc = 0x478754u;
    // 0x478754: 0xc11efde  jal         func_47BF78
    ctx->pc = 0x478754u;
    SET_GPR_U32(ctx, 31, 0x47875Cu);
    ctx->pc = 0x47BF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BF78u, 0x478754u, 0x47875Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47875Cu;
label_47875c:
    // 0x47875c: 0x8f828358  lw          $v0, -0x7CA8($gp)
    ctx->pc = 0x47875cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935384)));
label_478760:
    // 0x478760: 0x2407003c  addiu       $a3, $zero, 0x3C
    ctx->pc = 0x478760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x478764: 0x8e031c2c  lw          $v1, 0x1C2C($s0)
    ctx->pc = 0x478764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7212)));
    // 0x478768: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x478768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x47876c: 0x8e061c30  lw          $a2, 0x1C30($s0)
    ctx->pc = 0x47876cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7216)));
    // 0x478770: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x478770u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x478774: 0x8f84835c  lw          $a0, -0x7CA4($gp)
    ctx->pc = 0x478774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935388)));
    // 0x478778: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x478778u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x47877c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x47877cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x478780: 0x641023  subu        $v0, $v1, $a0
    ctx->pc = 0x478780u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x478784: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x478784u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x478788: 0xa2282a  slt         $a1, $a1, $v0
    ctx->pc = 0x478788u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x47878c: 0x85100a  movz        $v0, $a0, $a1
    ctx->pc = 0x47878cu;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x478790: 0x28420015  slti        $v0, $v0, 0x15
    ctx->pc = 0x478790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x478794: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x478794u;
    {
        const bool branch_taken_0x478794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478794) {
            ctx->pc = 0x478798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478794u;
            // 0x478798: 0x8e021c30  lw          $v0, 0x1C30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4787B0u;
            goto label_4787b0;
        }
    }
    ctx->pc = 0x47879Cu;
    // 0x47879c: 0xc1670e0  jal         func_59C380
    ctx->pc = 0x47879Cu;
    SET_GPR_U32(ctx, 31, 0x4787A4u);
    ctx->pc = 0x59C380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C380u, 0x47879Cu, 0x4787A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4787A4u;
label_4787a4:
    // 0x4787a4: 0xc15f30a  jal         func_57CC28
    ctx->pc = 0x4787A4u;
    SET_GPR_U32(ctx, 31, 0x4787ACu);
    ctx->pc = 0x57CC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CC28u, 0x4787A4u, 0x4787ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4787ACu;
label_4787ac:
    // 0x4787ac: 0x8e021c30  lw          $v0, 0x1C30($s0)
    ctx->pc = 0x4787acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7216)));
label_4787b0:
    // 0x4787b0: 0x8e031c2c  lw          $v1, 0x1C2C($s0)
    ctx->pc = 0x4787b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7212)));
    // 0x4787b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4787b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4787b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4787b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4787bc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x4787bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4787c0: 0xaf82835c  sw          $v0, -0x7CA4($gp)
    ctx->pc = 0x4787c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935388), GPR_U32(ctx, 2));
    // 0x4787c4: 0xaf838358  sw          $v1, -0x7CA8($gp)
    ctx->pc = 0x4787c4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935384), GPR_U32(ctx, 3));
    // 0x4787c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4787C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4787CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4787C8u;
        // 0x4787cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4787C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4787D0u;
}
