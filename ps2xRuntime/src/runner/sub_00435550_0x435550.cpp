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

// Function: sub_00435550
// Address: 0x435550 - 0x435688
void sub_00435550_0x435550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00435550_0x435550");
#endif

    switch (ctx->pc) {
        case 0x4355c0u: goto label_4355c0;
        default: break;
    }

    ctx->pc = 0x435550u;

    // 0x435550: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x435550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x435554: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x435554u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x435558: 0x24423e50  addiu       $v0, $v0, 0x3E50
    ctx->pc = 0x435558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15952));
    // 0x43555c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x43555cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435560: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x435560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x435564: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x435564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x435568: 0xe4400030  swc1        $f0, 0x30($v0)
    ctx->pc = 0x435568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x43556c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x43556cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x435570: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x435570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x435574: 0xe4600034  swc1        $f0, 0x34($v1)
    ctx->pc = 0x435574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
    // 0x435578: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x435578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x43557c: 0xc4a10008  lwc1        $f1, 0x8($a1)
    ctx->pc = 0x43557cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x435580: 0xe4410038  swc1        $f1, 0x38($v0)
    ctx->pc = 0x435580u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
    // 0x435584: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x435584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x435588: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x435588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x43558c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x43558cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x435590: 0x3e00008  jr          $ra
    ctx->pc = 0x435590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x435590u;
        // 0x435594: 0xac620018  sw          $v0, 0x18($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435598u;
    // 0x435598: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x435598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x43559c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43559cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4355a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4355a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4355a4: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x4355a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4355a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4355a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4355ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4355acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4355b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4355b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4355b4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4355b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4355b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4355B8u;
    SET_GPR_U32(ctx, 31, 0x4355C0u);
    ctx->pc = 0x4355BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4355B8u;
    // 0x4355bc: 0x96110016  lhu         $s1, 0x16($s0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4355B8u, 0x4355C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4355C0u;
label_4355c0:
    // 0x4355c0: 0xc7800d00  lwc1        $f0, 0xD00($gp)
    ctx->pc = 0x4355c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 3328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4355c4: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4355C4u;
    {
        const bool branch_taken_0x4355c4 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x4355C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4355C4u;
        // 0x4355c8: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4355c4) {
            ctx->pc = 0x4355E0u;
            goto label_4355e0;
        }
    }
    ctx->pc = 0x4355CCu;
    // 0x4355cc: 0x44911000  mtc1        $s1, $f2
    ctx->pc = 0x4355ccu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4355d0: 0x0  nop
    ctx->pc = 0x4355d0u;
    // NOP
    // 0x4355d4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x4355d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x4355d8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4355D8u;
    {
        const bool branch_taken_0x4355d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4355d8) {
            ctx->pc = 0x4355FCu;
            goto label_4355fc;
        }
    }
    ctx->pc = 0x4355E0u;
label_4355e0:
    // 0x4355e0: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x4355e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x4355e4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x4355e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x4355e8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4355e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4355ec: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x4355ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4355f0: 0x0  nop
    ctx->pc = 0x4355f0u;
    // NOP
    // 0x4355f4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x4355f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x4355f8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x4355f8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_4355fc:
    // 0x4355fc: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4355fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x435600: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x435600u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x435604: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x435604u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x435608: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x435608u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43560c: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x43560cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x435610: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x435610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x435614: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x435614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x435618: 0xc7a30008  lwc1        $f3, 0x8($sp)
    ctx->pc = 0x435618u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x43561c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x43561cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x435620: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x435620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x435624: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x435624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x435628: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x435628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x43562c: 0xe6020030  swc1        $f2, 0x30($s0)
    ctx->pc = 0x43562cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x435630: 0xae040050  sw          $a0, 0x50($s0)
    ctx->pc = 0x435630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 4));
    // 0x435634: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x435634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x435638: 0xe6030038  swc1        $f3, 0x38($s0)
    ctx->pc = 0x435638u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x43563c: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x43563cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    // 0x435640: 0xae03004c  sw          $v1, 0x4C($s0)
    ctx->pc = 0x435640u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 3));
    // 0x435644: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x435644u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x435648: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x435648u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x43564c: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x43564cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x435650: 0xe603002c  swc1        $f3, 0x2C($s0)
    ctx->pc = 0x435650u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x435654: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x435654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x435658: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x435658u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    // 0x43565c: 0xae040044  sw          $a0, 0x44($s0)
    ctx->pc = 0x43565cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 4));
    // 0x435660: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x435660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x435664: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x435664u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x435668: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x435668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43566c: 0x3e00008  jr          $ra
    ctx->pc = 0x43566Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x435670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43566Cu;
        // 0x435670: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43566Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435674u;
    // 0x435674: 0x0  nop
    ctx->pc = 0x435674u;
    // NOP
    // 0x435678: 0x3e00008  jr          $ra
    ctx->pc = 0x435678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435680u;
    // 0x435680: 0x3e00008  jr          $ra
    ctx->pc = 0x435680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x435680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x435688u;
}
