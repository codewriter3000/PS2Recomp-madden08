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

// Function: sub_004B07F0
// Address: 0x4b07f0 - 0x4b0ad0
void sub_004B07F0_0x4b07f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B07F0_0x4b07f0");
#endif

    switch (ctx->pc) {
        case 0x4b08acu: goto label_4b08ac;
        case 0x4b08bcu: goto label_4b08bc;
        case 0x4b08ccu: goto label_4b08cc;
        case 0x4b0910u: goto label_4b0910;
        case 0x4b091cu: goto label_4b091c;
        case 0x4b0938u: goto label_4b0938;
        case 0x4b09b8u: goto label_4b09b8;
        case 0x4b09f4u: goto label_4b09f4;
        case 0x4b0a28u: goto label_4b0a28;
        case 0x4b0a58u: goto label_4b0a58;
        case 0x4b0a98u: goto label_4b0a98;
        default: break;
    }

    ctx->pc = 0x4b07f0u;

    // 0x4b07f0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4b07f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4b07f4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4b07f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b07f8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4b07f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4b07fc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x4b07fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4b0800: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4b0800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4b0804: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4b0804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0808: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4b0808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4b080c: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x4b080cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4b0810: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4b0810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4b0814: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4b0814u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0818: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4b0818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4b081c: 0x30d400ff  andi        $s4, $a2, 0xFF
    ctx->pc = 0x4b081cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x4b0820: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4b0820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4b0824: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4b0824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4b0828: 0xc6200034  lwc1        $f0, 0x34($s1)
    ctx->pc = 0x4b0828u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b082c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4b082cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b0830: 0x0  nop
    ctx->pc = 0x4b0830u;
    // NOP
    // 0x4b0834: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x4B0834u;
    {
        const bool branch_taken_0x4b0834 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B0838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0834u;
        // 0x4b0838: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0834) {
            ctx->pc = 0x4B0850u;
            goto label_4b0850;
        }
    }
    ctx->pc = 0x4B083Cu;
    // 0x4b083c: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x4b083cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b0840: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x4b0840u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b0844: 0x0  nop
    ctx->pc = 0x4b0844u;
    // NOP
    // 0x4b0848: 0x4500008d  bc1f        . + 4 + (0x8D << 2)
    ctx->pc = 0x4B0848u;
    {
        const bool branch_taken_0x4b0848 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b0848) {
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B0850u;
label_4b0850:
    // 0x4b0850: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4b0850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4b0854: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4b0854u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b0858: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x4b0858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x4b085c: 0x2c620063  sltiu       $v0, $v1, 0x63
    ctx->pc = 0x4b085cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)99) ? 1 : 0);
    // 0x4b0860: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x4B0860u;
    {
        const bool branch_taken_0x4b0860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0860u;
        // 0x4b0864: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0860) {
            ctx->pc = 0x4B09FCu;
            goto label_4b09fc;
        }
    }
    ctx->pc = 0x4B0868u;
    // 0x4b0868: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4b0868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4b086c: 0x2442fda0  addiu       $v0, $v0, -0x260
    ctx->pc = 0x4b086cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966688));
    // 0x4b0870: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4b0870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4b0874: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4b0874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4b0878: 0x800008  jr          $a0
    ctx->pc = 0x4B0878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4B0880u: goto label_4b0880;
            case 0x4B09B0u: goto label_4b09b0;
            case 0x4B09C0u: goto label_4b09c0;
            case 0x4B09FCu: goto label_4b09fc;
            case 0x4B0A7Cu: goto label_4b0a7c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B0878u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4B0880u;
label_4b0880:
    // 0x4b0880: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x4B0880u;
    {
        const bool branch_taken_0x4b0880 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0880u;
        // 0x4b0884: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0880) {
            ctx->pc = 0x4B0894u;
            goto label_4b0894;
        }
    }
    ctx->pc = 0x4B0888u;
    // 0x4b0888: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x4b0888u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b088c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B088Cu;
    {
        const bool branch_taken_0x4b088c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b088c) {
            ctx->pc = 0x4B08A4u;
            goto label_4b08a4;
        }
    }
    ctx->pc = 0x4B0894u;
label_4b0894:
    // 0x4b0894: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B0894u;
    {
        const bool branch_taken_0x4b0894 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b0894) {
            ctx->pc = 0x4B08A4u;
            goto label_4b08a4;
        }
    }
    ctx->pc = 0x4B089Cu;
    // 0x4b089c: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x4B089Cu;
    {
        const bool branch_taken_0x4b089c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B08A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B089Cu;
        // 0x4b08a0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b089c) {
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B08A4u;
label_4b08a4:
    // 0x4b08a4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4B08A4u;
    SET_GPR_U32(ctx, 31, 0x4B08ACu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4B08A4u, 0x4B08ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B08ACu;
label_4b08ac:
    // 0x4b08ac: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4b08acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4b08b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4b08b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b08b4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4B08B4u;
    SET_GPR_U32(ctx, 31, 0x4B08BCu);
    ctx->pc = 0x4B08B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B08B4u;
    // 0x4b08b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4B08B4u, 0x4B08BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B08BCu;
label_4b08bc:
    // 0x4b08bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b08bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b08c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4b08c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b08c4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4B08C4u;
    SET_GPR_U32(ctx, 31, 0x4B08CCu);
    ctx->pc = 0x4B08C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B08C4u;
    // 0x4b08c8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4B08C4u, 0x4B08CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B08CCu;
label_4b08cc:
    // 0x4b08cc: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x4b08ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b08d0: 0x1054000b  beq         $v0, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x4B08D0u;
    {
        const bool branch_taken_0x4b08d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4B08D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B08D0u;
        // 0x4b08d4: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b08d0) {
            ctx->pc = 0x4B0900u;
            goto label_4b0900;
        }
    }
    ctx->pc = 0x4B08D8u;
    // 0x4b08d8: 0x3c013c68  lui         $at, 0x3C68
    ctx->pc = 0x4b08d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15464 << 16));
    // 0x4b08dc: 0x34214e76  ori         $at, $at, 0x4E76
    ctx->pc = 0x4b08dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20086);
    // 0x4b08e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b08e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b08e4: 0xc64201cc  lwc1        $f2, 0x1CC($s2)
    ctx->pc = 0x4b08e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b08e8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4b08e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4b08ec: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4b08ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b08f0: 0x0  nop
    ctx->pc = 0x4b08f0u;
    // NOP
    // 0x4b08f4: 0x45030062  bc1tl       . + 4 + (0x62 << 2)
    ctx->pc = 0x4B08F4u;
    {
        const bool branch_taken_0x4b08f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b08f4) {
            ctx->pc = 0x4B08F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B08F4u;
            // 0x4b08f8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B08FCu;
    // 0x4b08fc: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x4b08fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_4b0900:
    // 0x4b0900: 0x1054000b  beq         $v0, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x4B0900u;
    {
        const bool branch_taken_0x4b0900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4B0904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0900u;
        // 0x4b0904: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0900) {
            ctx->pc = 0x4B0930u;
            goto label_4b0930;
        }
    }
    ctx->pc = 0x4B0908u;
    // 0x4b0908: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4B0908u;
    SET_GPR_U32(ctx, 31, 0x4B0910u);
    ctx->pc = 0x4B090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0908u;
    // 0x4b090c: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4B0908u, 0x4B0910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0910u;
label_4b0910:
    // 0x4b0910: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x4b0910u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x4b0914: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B0914u;
    SET_GPR_U32(ctx, 31, 0x4B091Cu);
    ctx->pc = 0x4B0918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0914u;
    // 0x4b0918: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B0914u, 0x4B091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B091Cu;
label_4b091c:
    // 0x4b091c: 0x3c030035  lui         $v1, 0x35
    ctx->pc = 0x4b091cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53 << 16));
    // 0x4b0920: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4b0920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4b0924: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4b0924u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b0928: 0x14600055  bnez        $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x4B0928u;
    {
        const bool branch_taken_0x4b0928 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b0928) {
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B0930u;
label_4b0930:
    // 0x4b0930: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4B0930u;
    SET_GPR_U32(ctx, 31, 0x4B0938u);
    ctx->pc = 0x4B0934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0930u;
    // 0x4b0934: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4B0930u, 0x4B0938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0938u;
label_4b0938:
    // 0x4b0938: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x4b0938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b093c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4b093cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4b0940: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4b0940u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b0944: 0x0  nop
    ctx->pc = 0x4b0944u;
    // NOP
    // 0x4b0948: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x4B0948u;
    {
        const bool branch_taken_0x4b0948 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4B094Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0948u;
        // 0x4b094c: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0948) {
            ctx->pc = 0x4B0998u;
            goto label_4b0998;
        }
    }
    ctx->pc = 0x4B0950u;
    // 0x4b0950: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x4b0950u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4b0954: 0x1054000a  beq         $v0, $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x4B0954u;
    {
        const bool branch_taken_0x4b0954 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x4b0954) {
            ctx->pc = 0x4B0980u;
            goto label_4b0980;
        }
    }
    ctx->pc = 0x4B095Cu;
    // 0x4b095c: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x4b095cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x4b0960: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b0960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b0964: 0x0  nop
    ctx->pc = 0x4b0964u;
    // NOP
    // 0x4b0968: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4b0968u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b096c: 0x0  nop
    ctx->pc = 0x4b096cu;
    // NOP
    // 0x4b0970: 0x45030043  bc1tl       . + 4 + (0x43 << 2)
    ctx->pc = 0x4B0970u;
    {
        const bool branch_taken_0x4b0970 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b0970) {
            ctx->pc = 0x4B0974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B0970u;
            // 0x4b0974: 0x13a82b  sltu        $s5, $zero, $s3 (Delay Slot)
            SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B0978u;
    // 0x4b0978: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x4B0978u;
    {
        const bool branch_taken_0x4b0978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b0978) {
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B0980u;
label_4b0980:
    // 0x4b0980: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4b0980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4b0984: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b0984u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b0988: 0x0  nop
    ctx->pc = 0x4b0988u;
    // NOP
    // 0x4b098c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4b098cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b0990: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x4B0990u;
    {
        const bool branch_taken_0x4b0990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b0990) {
            ctx->pc = 0x4B0A70u;
            goto label_4b0a70;
        }
    }
    ctx->pc = 0x4B0998u;
label_4b0998:
    // 0x4b0998: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4b0998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4b099c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b099cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b09a0: 0x0  nop
    ctx->pc = 0x4b09a0u;
    // NOP
    // 0x4b09a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4b09a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b09a8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4B09A8u;
    {
        const bool branch_taken_0x4b09a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b09a8) {
            ctx->pc = 0x4B0A70u;
            goto label_4b0a70;
        }
    }
    ctx->pc = 0x4B09B0u;
label_4b09b0:
    // 0x4b09b0: 0xc13bfd6  jal         func_4EFF58
    ctx->pc = 0x4B09B0u;
    SET_GPR_U32(ctx, 31, 0x4B09B8u);
    ctx->pc = 0x4B09B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B09B0u;
    // 0x4b09b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EFF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EFF58u, 0x4B09B0u, 0x4B09B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B09B8u;
label_4b09b8:
    // 0x4b09b8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4B09B8u;
    {
        const bool branch_taken_0x4b09b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B09BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B09B8u;
        // 0x4b09bc: 0x2a82b  sltu        $s5, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b09b8) {
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B09C0u;
label_4b09c0:
    // 0x4b09c0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4b09c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4b09c4: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4b09c4u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b09c8: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4b09c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4b09cc: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4b09ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4b09d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4b09d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4b09d4: 0xc622001c  lwc1        $f2, 0x1C($s1)
    ctx->pc = 0x4b09d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4b09d8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4b09d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4b09dc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4b09dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4b09e0: 0x0  nop
    ctx->pc = 0x4b09e0u;
    // NOP
    // 0x4b09e4: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4B09E4u;
    {
        const bool branch_taken_0x4b09e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b09e4) {
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B09ECu;
    // 0x4b09ec: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4B09ECu;
    SET_GPR_U32(ctx, 31, 0x4B09F4u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4B09ECu, 0x4B09F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B09F4u;
label_4b09f4:
    // 0x4b09f4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4B09F4u;
    {
        const bool branch_taken_0x4b09f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B09F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B09F4u;
        // 0x4b09f8: 0x2c550001  sltiu       $s5, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b09f4) {
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B09FCu;
label_4b09fc:
    // 0x4b09fc: 0x16720020  bne         $s3, $s2, . + 4 + (0x20 << 2)
    ctx->pc = 0x4B09FCu;
    {
        const bool branch_taken_0x4b09fc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        if (branch_taken_0x4b09fc) {
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B0A04u;
    // 0x4b0a04: 0x14e0001e  bnez        $a3, . + 4 + (0x1E << 2)
    ctx->pc = 0x4B0A04u;
    {
        const bool branch_taken_0x4b0a04 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B0A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0A04u;
        // 0x4b0a08: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0a04) {
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B0A0Cu;
    // 0x4b0a0c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x4b0a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x4b0a10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4b0a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4b0a14: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4b0a14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4b0a18: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B0A18u;
    {
        const bool branch_taken_0x4b0a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b0a18) {
            ctx->pc = 0x4B0A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B0A18u;
            // 0x4b0a1c: 0x92450001  lbu         $a1, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B0A34u;
            goto label_4b0a34;
        }
    }
    ctx->pc = 0x4B0A20u;
    // 0x4b0a20: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4B0A20u;
    SET_GPR_U32(ctx, 31, 0x4B0A28u);
    ctx->pc = 0x4B0A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0A20u;
    // 0x4b0a24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4B0A20u, 0x4B0A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0A28u;
label_4b0a28:
    // 0x4b0a28: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x4B0A28u;
    {
        const bool branch_taken_0x4b0a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4b0a28) {
            ctx->pc = 0x4B0A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B0A28u;
            // 0x4b0a2c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B0A30u;
    // 0x4b0a30: 0x92450001  lbu         $a1, 0x1($s2)
    ctx->pc = 0x4b0a30u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_4b0a34:
    // 0x4b0a34: 0x3c080035  lui         $t0, 0x35
    ctx->pc = 0x4b0a34u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)53 << 16));
    // 0x4b0a38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b0a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0a3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b0a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0a40: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x4b0a40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x4b0a44: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4b0a44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4b0a48: 0x35085555  ori         $t0, $t0, 0x5555
    ctx->pc = 0x4b0a48u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)21845);
    // 0x4b0a4c: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x4b0a4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4b0a50: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x4B0A50u;
    SET_GPR_U32(ctx, 31, 0x4B0A58u);
    ctx->pc = 0x4B0A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0A50u;
    // 0x4b0a54: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x4B0A50u, 0x4B0A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0A58u;
label_4b0a58:
    // 0x4b0a58: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4B0A58u;
    {
        const bool branch_taken_0x4b0a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0A58u;
        // 0x4b0a5c: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0a58) {
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B0A60u;
    // 0x4b0a60: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4b0a60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4b0a64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b0a64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b0a68: 0x0  nop
    ctx->pc = 0x4b0a68u;
    // NOP
    // 0x4b0a6c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4b0a6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4b0a70:
    // 0x4b0a70: 0x0  nop
    ctx->pc = 0x4b0a70u;
    // NOP
    // 0x4b0a74: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4B0A74u;
    {
        const bool branch_taken_0x4b0a74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4b0a74) {
            ctx->pc = 0x4B0A80u;
            goto label_4b0a80;
        }
    }
    ctx->pc = 0x4B0A7Cu;
label_4b0a7c:
    // 0x4b0a7c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4b0a7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4b0a80:
    // 0x4b0a80: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B0A80u;
    {
        const bool branch_taken_0x4b0a80 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0A80u;
        // 0x4b0a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b0a80) {
            ctx->pc = 0x4B0AA0u;
            goto label_4b0aa0;
        }
    }
    ctx->pc = 0x4B0A88u;
    // 0x4b0a88: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4b0a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4b0a8c: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x4b0a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x4b0a90: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4B0A90u;
    SET_GPR_U32(ctx, 31, 0x4B0A98u);
    ctx->pc = 0x4B0A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B0A90u;
    // 0x4b0a94: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4B0A90u, 0x4B0A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B0A98u;
label_4b0a98:
    // 0x4b0a98: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b0a98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x4b0a9c: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x4b0a9cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_4b0aa0:
    // 0x4b0aa0: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x4b0aa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b0aa4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4b0aa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b0aa8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4b0aa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b0aac: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4b0aacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b0ab0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4b0ab0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b0ab4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4b0ab4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b0ab8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4b0ab8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b0abc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4b0abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b0ac0: 0x3e00008  jr          $ra
    ctx->pc = 0x4B0AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B0AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B0AC0u;
        // 0x4b0ac4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B0AC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B0AC8u;
    // 0x4b0ac8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x4b0ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4b0acc: 0x0  nop
    ctx->pc = 0x4b0accu;
    // NOP
}
