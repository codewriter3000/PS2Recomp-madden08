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

// Function: FUN_004b2730
// Address: 0x4b2730 - 0x4b2880
void FUN_004b2730_0x4b2730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b2730_0x4b2730");
#endif

    switch (ctx->pc) {
        case 0x4b2770u: goto label_4b2770;
        case 0x4b2798u: goto label_4b2798;
        case 0x4b27b0u: goto label_4b27b0;
        case 0x4b27d8u: goto label_4b27d8;
        case 0x4b27e8u: goto label_4b27e8;
        case 0x4b2830u: goto label_4b2830;
        default: break;
    }

    ctx->pc = 0x4b2730u;

    // 0x4b2730: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4b2730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4b2734: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4b2734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4b2738: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4b2738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4b273c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4b273cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2740: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4b2740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4b2744: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4b2744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2748: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4b2748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4b274c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4b274cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2750: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4b2750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4b2754: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4b2754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4b2758: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4b2758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4b275c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4b275cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4b2760: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4b2760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4b2764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b2764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b2768: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x4b2768u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4b276c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x4b276cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_4b2770:
    // 0x4b2770: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x4b2770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x4b2774: 0x2463a0f8  addiu       $v1, $v1, -0x5F08
    ctx->pc = 0x4b2774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942968));
    // 0x4b2778: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4b2778u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b277c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b277cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b2780: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4b2780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4b2784: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x4b2784u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b2788: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4b2788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b278c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b278cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2790: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4B2790u;
    SET_GPR_U32(ctx, 31, 0x4B2798u);
    ctx->pc = 0x4B2794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2790u;
    // 0x4b2794: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4B2790u, 0x4B2798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2798u;
label_4b2798:
    // 0x4b2798: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b2798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b279c: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x4b279cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4b27a0: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4B27A0u;
    {
        const bool branch_taken_0x4b27a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B27A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B27A0u;
        // 0x4b27a4: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b27a0) {
            ctx->pc = 0x4B2840u;
            goto label_4b2840;
        }
    }
    ctx->pc = 0x4B27A8u;
    // 0x4b27a8: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x4b27a8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4b27ac: 0x0  nop
    ctx->pc = 0x4b27acu;
    // NOP
label_4b27b0:
    // 0x4b27b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b27b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b27b4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4b27b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b27b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4b27b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b27bc: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4B27BCu;
    {
        const bool branch_taken_0x4b27bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B27C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B27BCu;
        // 0x4b27c0: 0x2636ffff  addiu       $s6, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b27bc) {
            ctx->pc = 0x4B281Cu;
            goto label_4b281c;
        }
    }
    ctx->pc = 0x4B27C4u;
    // 0x4b27c4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x4b27c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x4b27c8: 0x2417007c  addiu       $s7, $zero, 0x7C
    ctx->pc = 0x4b27c8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b27cc: 0x24a5a0f8  addiu       $a1, $a1, -0x5F08
    ctx->pc = 0x4b27ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942968));
    // 0x4b27d0: 0x3c59821  addu        $s3, $fp, $a1
    ctx->pc = 0x4b27d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
    // 0x4b27d4: 0x96660000  lhu         $a2, 0x0($s3)
    ctx->pc = 0x4b27d4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_4b27d8:
    // 0x4b27d8: 0x3207ffff  andi        $a3, $s0, 0xFFFF
    ctx->pc = 0x4b27d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x4b27dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4b27dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b27e0: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4B27E0u;
    SET_GPR_U32(ctx, 31, 0x4B27E8u);
    ctx->pc = 0x4B27E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B27E0u;
    // 0x4b27e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4B27E0u, 0x4B27E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B27E8u;
label_4b27e8:
    // 0x4b27e8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4b27e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4b27ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4b27ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b27f0: 0x772818  mult        $a1, $v1, $s7
    ctx->pc = 0x4b27f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x4b27f4: 0xb21021  addu        $v0, $a1, $s2
    ctx->pc = 0x4b27f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x4b27f8: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x4b27f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b27fc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4b27fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b2800: 0x0  nop
    ctx->pc = 0x4b2800u;
    // NOP
    // 0x4b2804: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4B2804u;
    {
        const bool branch_taken_0x4b2804 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B2808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2804u;
        // 0x4b2808: 0x211202b  sltu        $a0, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2804) {
            ctx->pc = 0x4B2814u;
            goto label_4b2814;
        }
    }
    ctx->pc = 0x4B280Cu;
    // 0x4b280c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4b280cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4b2810: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x4b2810u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_4b2814:
    // 0x4b2814: 0x5480fff0  bnel        $a0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4B2814u;
    {
        const bool branch_taken_0x4b2814 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b2814) {
            ctx->pc = 0x4B2818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B2814u;
            // 0x4b2818: 0x96660000  lhu         $a2, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B27D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b27d8;
        }
    }
    ctx->pc = 0x4B281Cu;
label_4b281c:
    // 0x4b281c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b281cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2820: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4b2820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2824: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b2824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2828: 0xc1e96de  jal         func_7A5B78
    ctx->pc = 0x4B2828u;
    SET_GPR_U32(ctx, 31, 0x4B2830u);
    ctx->pc = 0x4B282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2828u;
    // 0x4b282c: 0x2c0882d  daddu       $s1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B78u, 0x4B2828u, 0x4B2830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2830u;
label_4b2830:
    // 0x4b2830: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x4b2830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4b2834: 0x1040ffde  beqz        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x4B2834u;
    {
        const bool branch_taken_0x4b2834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B2838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2834u;
        // 0x4b2838: 0x3414ffff  ori         $s4, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b2834) {
            ctx->pc = 0x4B27B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b27b0;
        }
    }
    ctx->pc = 0x4B283Cu;
    // 0x4b283c: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x4b283cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4b2840:
    // 0x4b2840: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x4b2840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4b2844: 0x5440ffca  bnel        $v0, $zero, . + 4 + (-0x36 << 2)
    ctx->pc = 0x4B2844u;
    {
        const bool branch_taken_0x4b2844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b2844) {
            ctx->pc = 0x4B2848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B2844u;
            // 0x4b2848: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B2770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b2770;
        }
    }
    ctx->pc = 0x4B284Cu;
    // 0x4b284c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4b284cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4b2850: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4b2850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b2854: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4b2854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b2858: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4b2858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b285c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4b285cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b2860: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4b2860u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b2864: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4b2864u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b2868: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4b2868u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b286c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4b286cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b2870: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b2870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b2874: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4b2874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b2878: 0x3e00008  jr          $ra
    ctx->pc = 0x4B2878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2878u;
        // 0x4b287c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2880u;
}
