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

// Function: sub_00204738
// Address: 0x204738 - 0x2049c0
void sub_00204738_0x204738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00204738_0x204738");
#endif

    switch (ctx->pc) {
        case 0x2047c4u: goto label_2047c4;
        case 0x2047f4u: goto label_2047f4;
        case 0x204814u: goto label_204814;
        case 0x204824u: goto label_204824;
        case 0x204840u: goto label_204840;
        case 0x204884u: goto label_204884;
        case 0x2048a0u: goto label_2048a0;
        case 0x2048c0u: goto label_2048c0;
        case 0x2048d8u: goto label_2048d8;
        case 0x2048f8u: goto label_2048f8;
        case 0x204908u: goto label_204908;
        case 0x204948u: goto label_204948;
        case 0x204968u: goto label_204968;
        case 0x20498cu: goto label_20498c;
        default: break;
    }

    ctx->pc = 0x204738u;

    // 0x204738: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x204738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x20473c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x20473cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x204740: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x204740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x204744: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x204744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x204748: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x204748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x20474c: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x20474cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x204750: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x204750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x204754: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x204754u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204758: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x204758u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20475c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x20475cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x204760: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x204760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x204764: 0x24a56498  addiu       $a1, $a1, 0x6498
    ctx->pc = 0x204764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25752));
    // 0x204768: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x204768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x20476c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20476cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204770: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x204770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x204774: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x204774u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x204778: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x204778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x20477c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x20477cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x204780: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x204780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x204784: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x204784u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x204788: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x204788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x20478c: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x20478cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x204790: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x204790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x204794: 0x27aa0014  addiu       $t2, $sp, 0x14
    ctx->pc = 0x204794u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x204798: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x204798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x20479c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x20479cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2047a0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2047a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2047a4: 0x24140007  addiu       $s4, $zero, 0x7
    ctx->pc = 0x2047a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2047a8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2047a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2047ac: 0x24150007  addiu       $s5, $zero, 0x7
    ctx->pc = 0x2047acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2047b0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2047b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2047b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2047b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2047b8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x2047b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x2047bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2047BCu;
    SET_GPR_U32(ctx, 31, 0x2047C4u);
    ctx->pc = 0x2047C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2047BCu;
    // 0x2047c0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2047BCu, 0x2047C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2047C4u;
label_2047c4:
    // 0x2047c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2047c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2047c8: 0x16000068  bnez        $s0, . + 4 + (0x68 << 2)
    ctx->pc = 0x2047C8u;
    {
        const bool branch_taken_0x2047c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2047CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2047C8u;
        // 0x2047cc: 0x8fa60008  lw          $a2, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2047c8) {
            ctx->pc = 0x20496Cu;
            goto label_20496c;
        }
    }
    ctx->pc = 0x2047D0u;
    // 0x2047d0: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2047d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2047d4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2047d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2047d8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x2047d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2047dc: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x2047DCu;
    {
        const bool branch_taken_0x2047dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2047E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2047DCu;
        // 0x2047e0: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2047dc) {
            ctx->pc = 0x20482Cu;
            goto label_20482c;
        }
    }
    ctx->pc = 0x2047E4u;
    // 0x2047e4: 0x3c054143  lui         $a1, 0x4143
    ctx->pc = 0x2047e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
    // 0x2047e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2047e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2047ec: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x2047ECu;
    SET_GPR_U32(ctx, 31, 0x2047F4u);
    ctx->pc = 0x2047F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2047ECu;
    // 0x2047f0: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x2047ECu, 0x2047F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2047F4u;
label_2047f4:
    // 0x2047f4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2047f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2047f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2047f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2047fc: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x2047fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x204800: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x204800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204804: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x204804u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x204808: 0x27aa0018  addiu       $t2, $sp, 0x18
    ctx->pc = 0x204808u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x20480c: 0xc0806c4  jal         func_201B10
    ctx->pc = 0x20480Cu;
    SET_GPR_U32(ctx, 31, 0x204814u);
    ctx->pc = 0x204810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20480Cu;
    // 0x204810: 0x8fa90014  lw          $t1, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201B10u, 0x20480Cu, 0x204814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204814u;
label_204814:
    // 0x204814: 0x3c054143  lui         $a1, 0x4143
    ctx->pc = 0x204814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
    // 0x204818: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20481c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x20481Cu;
    SET_GPR_U32(ctx, 31, 0x204824u);
    ctx->pc = 0x204820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20481Cu;
    // 0x204820: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x20481Cu, 0x204824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204824u;
label_204824:
    // 0x204824: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x204824u;
    {
        const bool branch_taken_0x204824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x204828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204824u;
        // 0x204828: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204824) {
            ctx->pc = 0x204844u;
            goto label_204844;
        }
    }
    ctx->pc = 0x20482Cu;
label_20482c:
    // 0x20482c: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x20482cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x204830: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x204830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204834: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x204834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204838: 0xc08076e  jal         func_201DB8
    ctx->pc = 0x204838u;
    SET_GPR_U32(ctx, 31, 0x204840u);
    ctx->pc = 0x20483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204838u;
    // 0x20483c: 0x27a80018  addiu       $t0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201DB8u, 0x204838u, 0x204840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204840u;
label_204840:
    // 0x204840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_204844:
    // 0x204844: 0x16000049  bnez        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x204844u;
    {
        const bool branch_taken_0x204844 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x204848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204844u;
        // 0x204848: 0xc7a10018  lwc1        $f1, 0x18($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x204844) {
            ctx->pc = 0x20496Cu;
            goto label_20496c;
        }
    }
    ctx->pc = 0x20484Cu;
    // 0x20484c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x20484cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x204850: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x204850u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x204854: 0x0  nop
    ctx->pc = 0x204854u;
    // NOP
    // 0x204858: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x204858u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20485c: 0x0  nop
    ctx->pc = 0x20485cu;
    // NOP
    // 0x204860: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x204860u;
    {
        const bool branch_taken_0x204860 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x204864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204860u;
        // 0x204864: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204860) {
            ctx->pc = 0x204900u;
            goto label_204900;
        }
    }
    ctx->pc = 0x204868u;
    // 0x204868: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x204868u;
    {
        const bool branch_taken_0x204868 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x20486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204868u;
        // 0x20486c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204868) {
            ctx->pc = 0x2048A8u;
            goto label_2048a8;
        }
    }
    ctx->pc = 0x204870u;
    // 0x204870: 0x3c055452  lui         $a1, 0x5452
    ctx->pc = 0x204870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21586 << 16));
    // 0x204874: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x204874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204878: 0x34a5464f  ori         $a1, $a1, 0x464F
    ctx->pc = 0x204878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    // 0x20487c: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x20487Cu;
    SET_GPR_U32(ctx, 31, 0x204884u);
    ctx->pc = 0x204880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20487Cu;
    // 0x204880: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x20487Cu, 0x204884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204884u;
label_204884:
    // 0x204884: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x204884u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x204888: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204888u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x20488c: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x20488cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x204890: 0x24a56518  addiu       $a1, $a1, 0x6518
    ctx->pc = 0x204890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25880));
    // 0x204894: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x204894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204898: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204898u;
    SET_GPR_U32(ctx, 31, 0x2048A0u);
    ctx->pc = 0x20489Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204898u;
    // 0x20489c: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204898u, 0x2048A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2048A0u;
label_2048a0:
    // 0x2048a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2048A0u;
    {
        const bool branch_taken_0x2048a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2048A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2048A0u;
        // 0x2048a4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2048a0) {
            ctx->pc = 0x2048C4u;
            goto label_2048c4;
        }
    }
    ctx->pc = 0x2048A8u;
label_2048a8:
    // 0x2048a8: 0x3c054252  lui         $a1, 0x4252
    ctx->pc = 0x2048a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16978 << 16));
    // 0x2048ac: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2048acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2048b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2048b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2048b4: 0x34a5464f  ori         $a1, $a1, 0x464F
    ctx->pc = 0x2048b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17999);
    // 0x2048b8: 0xc19ab4a  jal         func_66AD28
    ctx->pc = 0x2048B8u;
    SET_GPR_U32(ctx, 31, 0x2048C0u);
    ctx->pc = 0x2048BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2048B8u;
    // 0x2048bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AD28u, 0x2048B8u, 0x2048C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2048C0u;
label_2048c0:
    // 0x2048c0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x2048c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_2048c4:
    // 0x2048c4: 0x27a6001c  addiu       $a2, $sp, 0x1C
    ctx->pc = 0x2048c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2048c8: 0x24a5f088  addiu       $a1, $a1, -0xF78
    ctx->pc = 0x2048c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963336));
    // 0x2048cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2048ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2048d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2048D0u;
    SET_GPR_U32(ctx, 31, 0x2048D8u);
    ctx->pc = 0x2048D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2048D0u;
    // 0x2048d4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2048D0u, 0x2048D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2048D8u;
label_2048d8:
    // 0x2048d8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2048d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2048dc: 0x8fa9001c  lw          $t1, 0x1C($sp)
    ctx->pc = 0x2048dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x2048e0: 0x24a56548  addiu       $a1, $a1, 0x6548
    ctx->pc = 0x2048e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25928));
    // 0x2048e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2048e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2048e8: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x2048e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2048ec: 0x2407007f  addiu       $a3, $zero, 0x7F
    ctx->pc = 0x2048ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x2048f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2048F0u;
    SET_GPR_U32(ctx, 31, 0x2048F8u);
    ctx->pc = 0x2048F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2048F0u;
    // 0x2048f4: 0x2408007f  addiu       $t0, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2048F0u, 0x2048F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2048F8u;
label_2048f8:
    // 0x2048f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2048F8u;
    {
        const bool branch_taken_0x2048f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2048FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2048F8u;
        // 0x2048fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2048f8) {
            ctx->pc = 0x204914u;
            goto label_204914;
        }
    }
    ctx->pc = 0x204900u;
label_204900:
    // 0x204900: 0xc0812b0  jal         func_204AC0
    ctx->pc = 0x204900u;
    SET_GPR_U32(ctx, 31, 0x204908u);
    ctx->pc = 0x204904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204900u;
    // 0x204904: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204AC0u, 0x204900u, 0x204908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204908u;
label_204908:
    // 0x204908: 0x52400002  beql        $s2, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x204908u;
    {
        const bool branch_taken_0x204908 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x204908) {
            ctx->pc = 0x20490Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204908u;
            // 0x20490c: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204914u;
            goto label_204914;
        }
    }
    ctx->pc = 0x204910u;
    // 0x204910: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x204910u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_204914:
    // 0x204914: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x204914u;
    {
        const bool branch_taken_0x204914 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x204914) {
            ctx->pc = 0x20496Cu;
            goto label_20496c;
        }
    }
    ctx->pc = 0x20491Cu;
    // 0x20491c: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x20491Cu;
    {
        const bool branch_taken_0x20491c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x204920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20491Cu;
        // 0x204920: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20491c) {
            ctx->pc = 0x204930u;
            goto label_204930;
        }
    }
    ctx->pc = 0x204924u;
    // 0x204924: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x204924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204928: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x204928u;
    {
        const bool branch_taken_0x204928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204928u;
        // 0x20492c: 0x24a55d18  addiu       $a1, $a1, 0x5D18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23832));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204928) {
            ctx->pc = 0x20493Cu;
            goto label_20493c;
        }
    }
    ctx->pc = 0x204930u;
label_204930:
    // 0x204930: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x204930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x204934: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x204934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204938: 0x24a55e78  addiu       $a1, $a1, 0x5E78
    ctx->pc = 0x204938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24184));
label_20493c:
    // 0x20493c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20493cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204940: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x204940u;
    SET_GPR_U32(ctx, 31, 0x204948u);
    ctx->pc = 0x204944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204940u;
    // 0x204944: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x204940u, 0x204948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204948u;
label_204948:
    // 0x204948: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204948u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20494c: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20494Cu;
    {
        const bool branch_taken_0x20494c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x20494c) {
            ctx->pc = 0x20496Cu;
            goto label_20496c;
        }
    }
    ctx->pc = 0x204954u;
    // 0x204954: 0x56c00001  bnel        $s6, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x204954u;
    {
        const bool branch_taken_0x204954 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x204954) {
            ctx->pc = 0x204958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x204954u;
            // 0x204958: 0xa2d30000  sb          $s3, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20495Cu;
            goto label_20495c;
        }
    }
    ctx->pc = 0x20495Cu;
label_20495c:
    // 0x20495c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20495cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x204960: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x204960u;
    SET_GPR_U32(ctx, 31, 0x204968u);
    ctx->pc = 0x204964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204960u;
    // 0x204964: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x204960u, 0x204968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204968u;
label_204968:
    // 0x204968: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x204968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20496c:
    // 0x20496c: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x20496Cu;
    {
        const bool branch_taken_0x20496c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x204970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20496Cu;
        // 0x204970: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20496c) {
            ctx->pc = 0x204990u;
            goto label_204990;
        }
    }
    ctx->pc = 0x204974u;
    // 0x204974: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x204974u;
    {
        const bool branch_taken_0x204974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x204978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204974u;
        // 0x204978: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204974) {
            ctx->pc = 0x204994u;
            goto label_204994;
        }
    }
    ctx->pc = 0x20497Cu;
    // 0x20497c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x20497Cu;
    {
        const bool branch_taken_0x20497c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x204980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20497Cu;
        // 0x204980: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20497c) {
            ctx->pc = 0x204998u;
            goto label_204998;
        }
    }
    ctx->pc = 0x204984u;
    // 0x204984: 0xc18ce54  jal         func_633950
    ctx->pc = 0x204984u;
    SET_GPR_U32(ctx, 31, 0x20498Cu);
    ctx->pc = 0x204988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204984u;
    // 0x204988: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x204984u, 0x20498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20498Cu;
label_20498c:
    // 0x20498c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20498cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_204990:
    // 0x204990: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x204990u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_204994:
    // 0x204994: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x204994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_204998:
    // 0x204998: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x204998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20499c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x20499cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2049a0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2049a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2049a4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2049a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2049a8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2049a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2049ac: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2049acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2049b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2049b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2049b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2049B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2049B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2049B4u;
        // 0x2049b8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2049B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2049BCu;
    // 0x2049bc: 0x0  nop
    ctx->pc = 0x2049bcu;
    // NOP
}
