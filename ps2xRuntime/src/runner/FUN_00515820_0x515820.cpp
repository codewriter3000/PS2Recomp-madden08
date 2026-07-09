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

// Function: FUN_00515820
// Address: 0x515820 - 0x515a1c
void FUN_00515820_0x515820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00515820_0x515820");
#endif

    switch (ctx->pc) {
        case 0x515844u: goto label_515844;
        case 0x515860u: goto label_515860;
        case 0x51597cu: goto label_51597c;
        case 0x515984u: goto label_515984;
        case 0x5159a0u: goto label_5159a0;
        case 0x5159a8u: goto label_5159a8;
        case 0x5159b8u: goto label_5159b8;
        case 0x5159ccu: goto label_5159cc;
        case 0x5159ecu: goto label_5159ec;
        case 0x5159fcu: goto label_5159fc;
        default: break;
    }

    ctx->pc = 0x515820u;

    // 0x515820: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x515820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x515824: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x515824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x515828: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x515828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x51582c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x51582cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x515830: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x515830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515834: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x515834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x515838: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x515838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x51583c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x51583Cu;
    SET_GPR_U32(ctx, 31, 0x515844u);
    ctx->pc = 0x515840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51583Cu;
    // 0x515840: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x51583Cu, 0x515844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515844u;
label_515844:
    // 0x515844: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x515844u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515848: 0x9203002e  lbu         $v1, 0x2E($s0)
    ctx->pc = 0x515848u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x51584c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51584cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x515850: 0x14620053  bne         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x515850u;
    {
        const bool branch_taken_0x515850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x515854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515850u;
        // 0x515854: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515850) {
            ctx->pc = 0x5159A0u;
            goto label_5159a0;
        }
    }
    ctx->pc = 0x515858u;
    // 0x515858: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x515858u;
    SET_GPR_U32(ctx, 31, 0x515860u);
    ctx->pc = 0x51585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515858u;
    // 0x51585c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x515858u, 0x515860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515860u;
label_515860:
    // 0x515860: 0x93a2005a  lbu         $v0, 0x5A($sp)
    ctx->pc = 0x515860u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 90)));
    // 0x515864: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x515864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x515868: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x515868u;
    {
        const bool branch_taken_0x515868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515868u;
        // 0x51586c: 0xc7a20004  lwc1        $f2, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x515868) {
            ctx->pc = 0x515880u;
            goto label_515880;
        }
    }
    ctx->pc = 0x515870u;
    // 0x515870: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x515870u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x515874: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x515874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x515878: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x515878u;
    {
        const bool branch_taken_0x515878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51587Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515878u;
        // 0x51587c: 0xa2020030  sb          $v0, 0x30($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515878) {
            ctx->pc = 0x515984u;
            goto label_515984;
        }
    }
    ctx->pc = 0x515880u;
label_515880:
    // 0x515880: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x515880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x515884: 0x0  nop
    ctx->pc = 0x515884u;
    // NOP
    // 0x515888: 0xe7a10074  swc1        $f1, 0x74($sp)
    ctx->pc = 0x515888u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x51588c: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x51588cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515890: 0x0  nop
    ctx->pc = 0x515890u;
    // NOP
    // 0x515894: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x515894u;
    {
        const bool branch_taken_0x515894 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x515898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515894u;
        // 0x515898: 0xe7a10070  swc1        $f1, 0x70($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x515894) {
            ctx->pc = 0x5158B0u;
            goto label_5158b0;
        }
    }
    ctx->pc = 0x51589Cu;
    // 0x51589c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x51589cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5158a0: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5158a0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5158a4: 0x0  nop
    ctx->pc = 0x5158a4u;
    // NOP
    // 0x5158a8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x5158A8u;
    {
        const bool branch_taken_0x5158a8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5158ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5158A8u;
        // 0x5158ac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5158a8) {
            ctx->pc = 0x5158C0u;
            goto label_5158c0;
        }
    }
    ctx->pc = 0x5158B0u;
label_5158b0:
    // 0x5158b0: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x5158b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5158b4: 0xe7a20070  swc1        $f2, 0x70($sp)
    ctx->pc = 0x5158b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x5158b8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x5158B8u;
    {
        const bool branch_taken_0x5158b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5158BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5158B8u;
        // 0x5158bc: 0xe7a00074  swc1        $f0, 0x74($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5158b8) {
            ctx->pc = 0x51593Cu;
            goto label_51593c;
        }
    }
    ctx->pc = 0x5158C0u;
label_5158c0:
    // 0x5158c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5158c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5158c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5158C4u;
    {
        const bool branch_taken_0x5158c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5158C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5158C4u;
        // 0x5158c8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5158c4) {
            ctx->pc = 0x5158E0u;
            goto label_5158e0;
        }
    }
    ctx->pc = 0x5158CCu;
    // 0x5158cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5158ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5158d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5158d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5158d4: 0x0  nop
    ctx->pc = 0x5158d4u;
    // NOP
    // 0x5158d8: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x5158d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x5158dc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5158dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5158e0:
    // 0x5158e0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x5158e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x5158e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5158E4u;
    {
        const bool branch_taken_0x5158e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5158E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5158E4u;
        // 0x5158e8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5158e4) {
            ctx->pc = 0x515900u;
            goto label_515900;
        }
    }
    ctx->pc = 0x5158ECu;
    // 0x5158ec: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x5158ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x5158f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5158f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5158f4: 0x0  nop
    ctx->pc = 0x5158f4u;
    // NOP
    // 0x5158f8: 0xe7a00074  swc1        $f0, 0x74($sp)
    ctx->pc = 0x5158f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x5158fc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5158fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_515900:
    // 0x515900: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x515900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x515904: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x515904u;
    {
        const bool branch_taken_0x515904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515904u;
        // 0x515908: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515904) {
            ctx->pc = 0x515920u;
            goto label_515920;
        }
    }
    ctx->pc = 0x51590Cu;
    // 0x51590c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x51590cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x515910: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515914: 0x0  nop
    ctx->pc = 0x515914u;
    // NOP
    // 0x515918: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x515918u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x51591c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x51591cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_515920:
    // 0x515920: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x515920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x515924: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x515924u;
    {
        const bool branch_taken_0x515924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x515928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515924u;
        // 0x515928: 0xc7ac0074  lwc1        $f12, 0x74($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x515924) {
            ctx->pc = 0x515940u;
            goto label_515940;
        }
    }
    ctx->pc = 0x51592Cu;
    // 0x51592c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51592cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x515930: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x515930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x515934: 0x0  nop
    ctx->pc = 0x515934u;
    // NOP
    // 0x515938: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x515938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_51593c:
    // 0x51593c: 0xc7ac0074  lwc1        $f12, 0x74($sp)
    ctx->pc = 0x51593cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_515940:
    // 0x515940: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x515940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x515944: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x515944u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x515948: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x515948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51594c: 0x46006005  abs.s       $f0, $f12
    ctx->pc = 0x51594cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[12]);
    // 0x515950: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x515950u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515954: 0x0  nop
    ctx->pc = 0x515954u;
    // NOP
    // 0x515958: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x515958u;
    {
        const bool branch_taken_0x515958 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x51595Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515958u;
        // 0x51595c: 0xc7a00070  lwc1        $f0, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x515958) {
            ctx->pc = 0x515974u;
            goto label_515974;
        }
    }
    ctx->pc = 0x515960u;
    // 0x515960: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x515960u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x515964: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x515964u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x515968: 0x0  nop
    ctx->pc = 0x515968u;
    // NOP
    // 0x51596c: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x51596Cu;
    {
        const bool branch_taken_0x51596c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51596c) {
            ctx->pc = 0x515970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51596Cu;
            // 0x515970: 0x92230008  lbu         $v1, 0x8($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x515988u;
            goto label_515988;
        }
    }
    ctx->pc = 0x515974u;
label_515974:
    // 0x515974: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x515974u;
    SET_GPR_U32(ctx, 31, 0x51597Cu);
    ctx->pc = 0x515978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515974u;
    // 0x515978: 0xc7ad0070  lwc1        $f13, 0x70($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x515974u, 0x51597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51597Cu;
label_51597c:
    // 0x51597c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x51597Cu;
    SET_GPR_U32(ctx, 31, 0x515984u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x51597Cu, 0x515984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x515984u;
label_515984:
    // 0x515984: 0x92230008  lbu         $v1, 0x8($s1)
    ctx->pc = 0x515984u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
label_515988:
    // 0x515988: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x515988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x51598c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51598Cu;
    {
        const bool branch_taken_0x51598c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x515990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51598Cu;
        // 0x515990: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51598c) {
            ctx->pc = 0x5159A0u;
            goto label_5159a0;
        }
    }
    ctx->pc = 0x515994u;
    // 0x515994: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x515994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x515998: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x515998u;
    SET_GPR_U32(ctx, 31, 0x5159A0u);
    ctx->pc = 0x51599Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x515998u;
    // 0x51599c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x515998u, 0x5159A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5159A0u;
label_5159a0:
    // 0x5159a0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5159A0u;
    SET_GPR_U32(ctx, 31, 0x5159A8u);
    ctx->pc = 0x5159A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5159A0u;
    // 0x5159a4: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5159A0u, 0x5159A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5159A8u;
label_5159a8:
    // 0x5159a8: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5159A8u;
    {
        const bool branch_taken_0x5159a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5159a8) {
            ctx->pc = 0x5159F4u;
            goto label_5159f4;
        }
    }
    ctx->pc = 0x5159B0u;
    // 0x5159b0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5159B0u;
    SET_GPR_U32(ctx, 31, 0x5159B8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5159B0u, 0x5159B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5159B8u;
label_5159b8:
    // 0x5159b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5159b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5159bc: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5159BCu;
    {
        const bool branch_taken_0x5159bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5159bc) {
            ctx->pc = 0x5159F4u;
            goto label_5159f4;
        }
    }
    ctx->pc = 0x5159C4u;
    // 0x5159c4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5159C4u;
    SET_GPR_U32(ctx, 31, 0x5159CCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5159C4u, 0x5159CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5159CCu;
label_5159cc:
    // 0x5159cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5159ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5159d0: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5159D0u;
    {
        const bool branch_taken_0x5159d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5159D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5159D0u;
        // 0x5159d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5159d0) {
            ctx->pc = 0x515A04u;
            goto label_515a04;
        }
    }
    ctx->pc = 0x5159D8u;
    // 0x5159d8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5159d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5159dc: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5159DCu;
    {
        const bool branch_taken_0x5159dc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x5159E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5159DCu;
        // 0x5159e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5159dc) {
            ctx->pc = 0x515A04u;
            goto label_515a04;
        }
    }
    ctx->pc = 0x5159E4u;
    // 0x5159e4: 0xc151454  jal         func_545150
    ctx->pc = 0x5159E4u;
    SET_GPR_U32(ctx, 31, 0x5159ECu);
    ctx->pc = 0x5159E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5159E4u;
    // 0x5159e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x5159E4u, 0x5159ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5159ECu;
label_5159ec:
    // 0x5159ec: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5159ECu;
    {
        const bool branch_taken_0x5159ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x5159F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5159ECu;
        // 0x5159f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5159ec) {
            ctx->pc = 0x515A04u;
            goto label_515a04;
        }
    }
    ctx->pc = 0x5159F4u;
label_5159f4:
    // 0x5159f4: 0xc151eea  jal         func_547BA8
    ctx->pc = 0x5159F4u;
    SET_GPR_U32(ctx, 31, 0x5159FCu);
    ctx->pc = 0x5159F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5159F4u;
    // 0x5159f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547BA8u, 0x5159F4u, 0x5159FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5159FCu;
label_5159fc:
    // 0x5159fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5159FCu;
    {
        const bool branch_taken_0x5159fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x515A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5159FCu;
        // 0x515a00: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5159fc) {
            ctx->pc = 0x515A08u;
            goto label_515a08;
        }
    }
    ctx->pc = 0x515A04u;
label_515a04:
    // 0x515a04: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x515a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_515a08:
    // 0x515a08: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x515a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x515a0c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x515a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x515a10: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x515a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x515a14: 0x3e00008  jr          $ra
    ctx->pc = 0x515A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x515A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515A14u;
        // 0x515a18: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515A1Cu;
}
