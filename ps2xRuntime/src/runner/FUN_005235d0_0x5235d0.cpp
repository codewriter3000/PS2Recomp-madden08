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

// Function: FUN_005235d0
// Address: 0x5235d0 - 0x5236d0
void FUN_005235d0_0x5235d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005235d0_0x5235d0");
#endif

    switch (ctx->pc) {
        case 0x5235d0u: goto label_5235d0;
        case 0x5235d4u: goto label_5235d4;
        case 0x5235d8u: goto label_5235d8;
        case 0x5235dcu: goto label_5235dc;
        case 0x5235e0u: goto label_5235e0;
        case 0x5235e4u: goto label_5235e4;
        case 0x5235e8u: goto label_5235e8;
        case 0x5235ecu: goto label_5235ec;
        case 0x5235f0u: goto label_5235f0;
        case 0x5235f4u: goto label_5235f4;
        case 0x5235f8u: goto label_5235f8;
        case 0x5235fcu: goto label_5235fc;
        case 0x523600u: goto label_523600;
        case 0x523604u: goto label_523604;
        case 0x523608u: goto label_523608;
        case 0x52360cu: goto label_52360c;
        case 0x523610u: goto label_523610;
        case 0x523614u: goto label_523614;
        case 0x523618u: goto label_523618;
        case 0x52361cu: goto label_52361c;
        case 0x523620u: goto label_523620;
        case 0x523624u: goto label_523624;
        case 0x523628u: goto label_523628;
        case 0x52362cu: goto label_52362c;
        case 0x523630u: goto label_523630;
        case 0x523634u: goto label_523634;
        case 0x523638u: goto label_523638;
        case 0x52363cu: goto label_52363c;
        case 0x523640u: goto label_523640;
        case 0x523644u: goto label_523644;
        case 0x523648u: goto label_523648;
        case 0x52364cu: goto label_52364c;
        case 0x523650u: goto label_523650;
        case 0x523654u: goto label_523654;
        case 0x523658u: goto label_523658;
        case 0x52365cu: goto label_52365c;
        case 0x523660u: goto label_523660;
        case 0x523664u: goto label_523664;
        case 0x523668u: goto label_523668;
        case 0x52366cu: goto label_52366c;
        case 0x523670u: goto label_523670;
        case 0x523674u: goto label_523674;
        case 0x523678u: goto label_523678;
        case 0x52367cu: goto label_52367c;
        case 0x523680u: goto label_523680;
        case 0x523684u: goto label_523684;
        case 0x523688u: goto label_523688;
        case 0x52368cu: goto label_52368c;
        case 0x523690u: goto label_523690;
        case 0x523694u: goto label_523694;
        case 0x523698u: goto label_523698;
        case 0x52369cu: goto label_52369c;
        case 0x5236a0u: goto label_5236a0;
        case 0x5236a4u: goto label_5236a4;
        case 0x5236a8u: goto label_5236a8;
        case 0x5236acu: goto label_5236ac;
        case 0x5236b0u: goto label_5236b0;
        case 0x5236b4u: goto label_5236b4;
        case 0x5236b8u: goto label_5236b8;
        case 0x5236bcu: goto label_5236bc;
        case 0x5236c0u: goto label_5236c0;
        case 0x5236c4u: goto label_5236c4;
        case 0x5236c8u: goto label_5236c8;
        case 0x5236ccu: goto label_5236cc;
        default: break;
    }

    ctx->pc = 0x5235d0u;

label_5235d0:
    // 0x5235d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5235d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_5235d4:
    // 0x5235d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5235d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_5235d8:
    // 0x5235d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5235d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_5235dc:
    // 0x5235dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5235dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5235e0:
    // 0x5235e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5235e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_5235e4:
    // 0x5235e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5235e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5235e8:
    // 0x5235e8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x5235e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_5235ec:
    // 0x5235ec: 0x40f809  jalr        $v0
label_5235f0:
    if (ctx->pc == 0x5235F0u) {
        ctx->pc = 0x5235F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5235ECu;
        // 0x5235f0: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5235F4u;
        goto label_5235f4;
    }
    ctx->pc = 0x5235ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x5235F4u);
        ctx->pc = 0x5235F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5235ECu;
        // 0x5235f0: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5235ECu, 0x5235F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5235F4u;
label_5235f4:
    // 0x5235f4: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x5235f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_5235f8:
    // 0x5235f8: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x5235f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_5235fc:
    // 0x5235fc: 0x60f809  jalr        $v1
label_523600:
    if (ctx->pc == 0x523600u) {
        ctx->pc = 0x523600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5235FCu;
        // 0x523600: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x523604u;
        goto label_523604;
    }
    ctx->pc = 0x5235FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x523604u);
        ctx->pc = 0x523600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5235FCu;
        // 0x523600: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5235FCu, 0x523604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x523604u;
label_523604:
    // 0x523604: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x523604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_523608:
    // 0x523608: 0x2604003c  addiu       $a0, $s0, 0x3C
    ctx->pc = 0x523608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
label_52360c:
    // 0x52360c: 0x40f809  jalr        $v0
label_523610:
    if (ctx->pc == 0x523610u) {
        ctx->pc = 0x523610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52360Cu;
        // 0x523610: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x523614u;
        goto label_523614;
    }
    ctx->pc = 0x52360Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x523614u);
        ctx->pc = 0x523610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52360Cu;
        // 0x523610: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52360Cu, 0x523614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x523614u;
label_523614:
    // 0x523614: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x523614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_523618:
    // 0x523618: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x523618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_52361c:
    // 0x52361c: 0x60f809  jalr        $v1
label_523620:
    if (ctx->pc == 0x523620u) {
        ctx->pc = 0x523620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52361Cu;
        // 0x523620: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x523624u;
        goto label_523624;
    }
    ctx->pc = 0x52361Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x523624u);
        ctx->pc = 0x523620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52361Cu;
        // 0x523620: 0x26040060  addiu       $a0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52361Cu, 0x523624u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x523624u;
label_523624:
    // 0x523624: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x523624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
label_523628:
    // 0x523628: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x523628u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
label_52362c:
    // 0x52362c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52362cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_523630:
    // 0x523630: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x523630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_523634:
    // 0x523634: 0xc602002c  lwc1        $f2, 0x2C($s0)
    ctx->pc = 0x523634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_523638:
    // 0x523638: 0xc6030044  lwc1        $f3, 0x44($s0)
    ctx->pc = 0x523638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_52363c:
    // 0x52363c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x52363cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_523640:
    // 0x523640: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x523640u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_523644:
    // 0x523644: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x523644u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_523648:
    // 0x523648: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x523648u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_52364c:
    // 0x52364c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x52364cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_523650:
    // 0x523650: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x523650u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_523654:
    // 0x523654: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x523654u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
label_523658:
    // 0x523658: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x523658u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_52365c:
    // 0x52365c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x52365cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
label_523660:
    // 0x523660: 0xc1fd296  jal         func_7F4A58
label_523664:
    if (ctx->pc == 0x523664u) {
        ctx->pc = 0x523668u;
        goto label_523668;
    }
    ctx->pc = 0x523660u;
    SET_GPR_U32(ctx, 31, 0x523668u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x523660u, 0x523668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523668u;
label_523668:
    // 0x523668: 0xc1f1048  jal         func_7C4120
label_52366c:
    if (ctx->pc == 0x52366Cu) {
        ctx->pc = 0x52366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523668u;
        // 0x52366c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x523670u;
        goto label_523670;
    }
    ctx->pc = 0x523668u;
    SET_GPR_U32(ctx, 31, 0x523670u);
    ctx->pc = 0x52366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523668u;
    // 0x52366c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x523668u, 0x523670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523670u;
label_523670:
    // 0x523670: 0xc1f107a  jal         func_7C41E8
label_523674:
    if (ctx->pc == 0x523674u) {
        ctx->pc = 0x523678u;
        goto label_523678;
    }
    ctx->pc = 0x523670u;
    SET_GPR_U32(ctx, 31, 0x523678u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x523670u, 0x523678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523678u;
label_523678:
    // 0x523678: 0xc1f123c  jal         func_7C48F0
label_52367c:
    if (ctx->pc == 0x52367Cu) {
        ctx->pc = 0x52367Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523678u;
        // 0x52367c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x523680u;
        goto label_523680;
    }
    ctx->pc = 0x523678u;
    SET_GPR_U32(ctx, 31, 0x523680u);
    ctx->pc = 0x52367Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523678u;
    // 0x52367c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x523678u, 0x523680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523680u;
label_523680:
    // 0x523680: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x523680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_523684:
    // 0x523684: 0xc1f11f4  jal         func_7C47D0
label_523688:
    if (ctx->pc == 0x523688u) {
        ctx->pc = 0x523688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523684u;
        // 0x523688: 0x42023  negu        $a0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x52368Cu;
        goto label_52368c;
    }
    ctx->pc = 0x523684u;
    SET_GPR_U32(ctx, 31, 0x52368Cu);
    ctx->pc = 0x523688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523684u;
    // 0x523688: 0x42023  negu        $a0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C47D0u, 0x523684u, 0x52368Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52368Cu;
label_52368c:
    // 0x52368c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x52368cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_523690:
    // 0x523690: 0xc1f11cc  jal         func_7C4730
label_523694:
    if (ctx->pc == 0x523694u) {
        ctx->pc = 0x523694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523690u;
        // 0x523694: 0x42023  negu        $a0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x523698u;
        goto label_523698;
    }
    ctx->pc = 0x523690u;
    SET_GPR_U32(ctx, 31, 0x523698u);
    ctx->pc = 0x523694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523690u;
    // 0x523694: 0x42023  negu        $a0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x523690u, 0x523698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523698u;
label_523698:
    // 0x523698: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x523698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_52369c:
    // 0x52369c: 0x26040054  addiu       $a0, $s0, 0x54
    ctx->pc = 0x52369cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
label_5236a0:
    // 0x5236a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5236a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_5236a4:
    // 0x5236a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5236a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5236a8:
    // 0x5236a8: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x5236a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_5236ac:
    // 0x5236ac: 0xc1fd03a  jal         func_7F40E8
label_5236b0:
    if (ctx->pc == 0x5236B0u) {
        ctx->pc = 0x5236B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5236ACu;
        // 0x5236b0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5236B4u;
        goto label_5236b4;
    }
    ctx->pc = 0x5236ACu;
    SET_GPR_U32(ctx, 31, 0x5236B4u);
    ctx->pc = 0x5236B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5236ACu;
    // 0x5236b0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x5236ACu, 0x5236B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5236B4u;
label_5236b4:
    // 0x5236b4: 0xc1f1084  jal         func_7C4210
label_5236b8:
    if (ctx->pc == 0x5236B8u) {
        ctx->pc = 0x5236BCu;
        goto label_5236bc;
    }
    ctx->pc = 0x5236B4u;
    SET_GPR_U32(ctx, 31, 0x5236BCu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x5236B4u, 0x5236BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5236BCu;
label_5236bc:
    // 0x5236bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5236bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5236c0:
    // 0x5236c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5236c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5236c4:
    // 0x5236c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5236c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_5236c8:
    // 0x5236c8: 0x3e00008  jr          $ra
label_5236cc:
    if (ctx->pc == 0x5236CCu) {
        ctx->pc = 0x5236CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5236C8u;
        // 0x5236cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5236D0u;
        goto label_fallthrough_0x5236c8;
    }
    ctx->pc = 0x5236C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5236CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5236C8u;
        // 0x5236cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5236C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5236c8:
    ctx->pc = 0x5236D0u;
}
