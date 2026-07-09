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

// Function: sub_006B2718
// Address: 0x6b2718 - 0x6b2928
void sub_006B2718_0x6b2718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B2718_0x6b2718");
#endif

    switch (ctx->pc) {
        case 0x6b2768u: goto label_6b2768;
        case 0x6b2788u: goto label_6b2788;
        case 0x6b279cu: goto label_6b279c;
        case 0x6b27a0u: goto label_6b27a0;
        case 0x6b27acu: goto label_6b27ac;
        case 0x6b28c8u: goto label_6b28c8;
        case 0x6b28dcu: goto label_6b28dc;
        case 0x6b28f0u: goto label_6b28f0;
        default: break;
    }

    ctx->pc = 0x6b2718u;

    // 0x6b2718: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6b2718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6b271c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x6b271cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x6b2720: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b2720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2724: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6b2724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b2728: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6b2728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6b272c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6b272cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6b2730: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6b2730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b2734: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6b2734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6b2738: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b2738u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b273c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6b273cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6b2740: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b2740u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2744: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6b2744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6b2748: 0x3c140087  lui         $s4, 0x87
    ctx->pc = 0x6b2748u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)135 << 16));
    // 0x6b274c: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x6b274cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x6b2750: 0x3c150090  lui         $s5, 0x90
    ctx->pc = 0x6b2750u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)144 << 16));
    // 0x6b2754: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b2754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b2758: 0x3c130087  lui         $s3, 0x87
    ctx->pc = 0x6b2758u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)135 << 16));
    // 0x6b275c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6b275cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6b2760: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B2760u;
    SET_GPR_U32(ctx, 31, 0x6B2768u);
    ctx->pc = 0x6B2764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2760u;
    // 0x6b2764: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B2760u, 0x6B2768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2768u;
label_6b2768:
    // 0x6b2768: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6b2768u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6b276c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6b276cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6b2770: 0x8f87b8a4  lw          $a3, -0x475C($gp)
    ctx->pc = 0x6b2770u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b2774: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b2774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2778: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b2778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b277c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6b277cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b2780: 0xc1bbb2a  jal         func_6EECA8
    ctx->pc = 0x6B2780u;
    SET_GPR_U32(ctx, 31, 0x6B2788u);
    ctx->pc = 0x6B2784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2780u;
    // 0x6b2784: 0x24e7005c  addiu       $a3, $a3, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EECA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EECA8u, 0x6B2780u, 0x6B2788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B2788u;
label_6b2788:
    // 0x6b2788: 0x8f84b8a4  lw          $a0, -0x475C($gp)
    ctx->pc = 0x6b2788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b278c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6b278cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b2790: 0x24900060  addiu       $s0, $a0, 0x60
    ctx->pc = 0x6b2790u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    // 0x6b2794: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B2794u;
    SET_GPR_U32(ctx, 31, 0x6B279Cu);
    ctx->pc = 0x6B2798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B2794u;
    // 0x6b2798: 0x248415f0  addiu       $a0, $a0, 0x15F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B2794u, 0x6B279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B279Cu;
label_6b279c:
    // 0x6b279c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b279cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6b27a0:
    // 0x6b27a0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x6b27a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x6b27a4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6B27A4u;
    SET_GPR_U32(ctx, 31, 0x6B27ACu);
    ctx->pc = 0x6B27A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B27A4u;
    // 0x6b27a8: 0x26a66f30  addiu       $a2, $s5, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6B27A4u, 0x6B27ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B27ACu;
label_6b27ac:
    // 0x6b27ac: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6b27acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b27b0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x6b27b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x6b27b4: 0x2682c578  addiu       $v0, $s4, -0x3A88
    ctx->pc = 0x6b27b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294952312));
    // 0x6b27b8: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x6b27b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6b27bc: 0x624021  addu        $t0, $v1, $v0
    ctx->pc = 0x6b27bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b27c0: 0x2665c590  addiu       $a1, $s3, -0x3A70
    ctx->pc = 0x6b27c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952336));
    // 0x6b27c4: 0x81040002  lb          $a0, 0x2($t0)
    ctx->pc = 0x6b27c4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x6b27c8: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x6b27c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6b27cc: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x6b27ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6b27d0: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x6b27d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6b27d4: 0xa0e20020  sb          $v0, 0x20($a3)
    ctx->pc = 0x6b27d4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b27d8: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x6b27d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x6b27dc: 0xa0e30021  sb          $v1, 0x21($a3)
    ctx->pc = 0x6b27dcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b27e0: 0x9082000a  lbu         $v0, 0xA($a0)
    ctx->pc = 0x6b27e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x6b27e4: 0xa4e20018  sh          $v0, 0x18($a3)
    ctx->pc = 0x6b27e4u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x6b27e8: 0x9083000b  lbu         $v1, 0xB($a0)
    ctx->pc = 0x6b27e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x6b27ec: 0xa0e30025  sb          $v1, 0x25($a3)
    ctx->pc = 0x6b27ecu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 37), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b27f0: 0x9082000b  lbu         $v0, 0xB($a0)
    ctx->pc = 0x6b27f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x6b27f4: 0xa0e20026  sb          $v0, 0x26($a3)
    ctx->pc = 0x6b27f4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 38), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b27f8: 0x81030000  lb          $v1, 0x0($t0)
    ctx->pc = 0x6b27f8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6b27fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x6b27fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b2800: 0x0  nop
    ctx->pc = 0x6b2800u;
    // NOP
    // 0x6b2804: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b2804u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b2808: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6b2808u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6b280c: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x6b280cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x6b2810: 0x81020001  lb          $v0, 0x1($t0)
    ctx->pc = 0x6b2810u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x6b2814: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6b2814u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b2818: 0x0  nop
    ctx->pc = 0x6b2818u;
    // NOP
    // 0x6b281c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b281cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b2820: 0x46140042  mul.s       $f1, $f0, $f20
    ctx->pc = 0x6b2820u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6b2824: 0xe4e10004  swc1        $f1, 0x4($a3)
    ctx->pc = 0x6b2824u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x6b2828: 0x81020000  lb          $v0, 0x0($t0)
    ctx->pc = 0x6b2828u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6b282c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x6B282Cu;
    {
        const bool branch_taken_0x6b282c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b282c) {
            ctx->pc = 0x6B2830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B282Cu;
            // 0x6b2830: 0x90e30020  lbu         $v1, 0x20($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B2874u;
            goto label_6b2874;
        }
    }
    ctx->pc = 0x6B2834u;
    // 0x6b2834: 0x81030001  lb          $v1, 0x1($t0)
    ctx->pc = 0x6b2834u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x6b2838: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6b2838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b283c: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6B283Cu;
    {
        const bool branch_taken_0x6b283c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6b283c) {
            ctx->pc = 0x6B2840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B283Cu;
            // 0x6b2840: 0x90e30020  lbu         $v1, 0x20($a3) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B2874u;
            goto label_6b2874;
        }
    }
    ctx->pc = 0x6B2844u;
    // 0x6b2844: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x6b2844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x6b2848: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x6b2848u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x6b284c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b284cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b2850: 0x0  nop
    ctx->pc = 0x6b2850u;
    // NOP
    // 0x6b2854: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x6b2854u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x6b2858: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x6b2858u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x6b285c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6b285cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b2860: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6b2860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b2864: 0xb0e2000f  sdl         $v0, 0xF($a3)
    ctx->pc = 0x6b2864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b2868: 0xb4e20008  sdr         $v0, 0x8($a3)
    ctx->pc = 0x6b2868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b286c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6B286Cu;
    {
        const bool branch_taken_0x6b286c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B2870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B286Cu;
        // 0x6b2870: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b286c) {
            ctx->pc = 0x6B28B0u;
            goto label_6b28b0;
        }
    }
    ctx->pc = 0x6B2874u;
label_6b2874:
    // 0x6b2874: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x6b2874u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6b2878: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6B2878u;
    {
        const bool branch_taken_0x6b2878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B2878u;
        // 0x6b287c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b2878) {
            ctx->pc = 0x6B28B0u;
            goto label_6b28b0;
        }
    }
    ctx->pc = 0x6B2880u;
    // 0x6b2880: 0x460000b  bltz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6B2880u;
    {
        const bool branch_taken_0x6b2880 = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x6b2880) {
            ctx->pc = 0x6B28B0u;
            goto label_6b28b0;
        }
    }
    ctx->pc = 0x6B2888u;
    // 0x6b2888: 0xc4e00004  lwc1        $f0, 0x4($a3)
    ctx->pc = 0x6b2888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b288c: 0x3c01bf66  lui         $at, 0xBF66
    ctx->pc = 0x6b288cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48998 << 16));
    // 0x6b2890: 0x34216667  ori         $at, $at, 0x6667
    ctx->pc = 0x6b2890u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26215);
    // 0x6b2894: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6b2894u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6b2898: 0xc4e10000  lwc1        $f1, 0x0($a3)
    ctx->pc = 0x6b2898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6b289c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x6b289cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x6b28a0: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x6b28a0u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x6b28a4: 0xe4e0000c  swc1        $f0, 0xC($a3)
    ctx->pc = 0x6b28a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x6b28a8: 0xe4e10008  swc1        $f1, 0x8($a3)
    ctx->pc = 0x6b28a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x6b28ac: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x6b28acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
label_6b28b0:
    // 0x6b28b0: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x6b28b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6b28b4: 0x5440ffba  bnel        $v0, $zero, . + 4 + (-0x46 << 2)
    ctx->pc = 0x6B28B4u;
    {
        const bool branch_taken_0x6b28b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b28b4) {
            ctx->pc = 0x6B28B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B28B4u;
            // 0x6b28b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B27A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b27a0;
        }
    }
    ctx->pc = 0x6B28BCu;
    // 0x6b28bc: 0x8f84b8a4  lw          $a0, -0x475C($gp)
    ctx->pc = 0x6b28bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b28c0: 0xc1bbea4  jal         func_6EFA90
    ctx->pc = 0x6B28C0u;
    SET_GPR_U32(ctx, 31, 0x6B28C8u);
    ctx->pc = 0x6B28C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B28C0u;
    // 0x6b28c4: 0x2484005c  addiu       $a0, $a0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFA90u, 0x6B28C0u, 0x6B28C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B28C8u;
label_6b28c8:
    // 0x6b28c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b28c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b28cc: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x6B28CCu;
    {
        const bool branch_taken_0x6b28cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B28D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B28CCu;
        // 0x6b28d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b28cc) {
            ctx->pc = 0x6B28FCu;
            goto label_6b28fc;
        }
    }
    ctx->pc = 0x6B28D4u;
    // 0x6b28d4: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B28D4u;
    SET_GPR_U32(ctx, 31, 0x6B28DCu);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B28D4u, 0x6B28DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B28DCu;
label_6b28dc:
    // 0x6b28dc: 0x8f85b8a4  lw          $a1, -0x475C($gp)
    ctx->pc = 0x6b28dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b28e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b28e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b28e4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x6b28e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b28e8: 0xc1afb04  jal         func_6BEC10
    ctx->pc = 0x6B28E8u;
    SET_GPR_U32(ctx, 31, 0x6B28F0u);
    ctx->pc = 0x6B28ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B28E8u;
    // 0x6b28ec: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEC10u, 0x6B28E8u, 0x6B28F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B28F0u;
label_6b28f0:
    // 0x6b28f0: 0x8f83b8a4  lw          $v1, -0x475C($gp)
    ctx->pc = 0x6b28f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b28f4: 0xac620054  sw          $v0, 0x54($v1)
    ctx->pc = 0x6b28f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 84), GPR_U32(ctx, 2));
    // 0x6b28f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6b28f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6b28fc:
    // 0x6b28fc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6b28fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b2900: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6b2900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b2904: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6b2904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b2908: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6b2908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b290c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6b290cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b2910: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6b2910u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b2914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b2914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b2918: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x6b2918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6b291c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B291Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B2920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B291Cu;
        // 0x6b2920: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B291Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B2924u;
    // 0x6b2924: 0x0  nop
    ctx->pc = 0x6b2924u;
    // NOP
}
