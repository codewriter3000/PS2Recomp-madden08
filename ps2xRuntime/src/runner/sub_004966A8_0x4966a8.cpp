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

// Function: sub_004966A8
// Address: 0x4966a8 - 0x496950
void sub_004966A8_0x4966a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004966A8_0x4966a8");
#endif

    switch (ctx->pc) {
        case 0x4966e8u: goto label_4966e8;
        case 0x496708u: goto label_496708;
        case 0x49671cu: goto label_49671c;
        case 0x49672cu: goto label_49672c;
        case 0x496750u: goto label_496750;
        case 0x496758u: goto label_496758;
        case 0x49676cu: goto label_49676c;
        case 0x49679cu: goto label_49679c;
        case 0x4967ccu: goto label_4967cc;
        case 0x4967e4u: goto label_4967e4;
        case 0x496800u: goto label_496800;
        case 0x496814u: goto label_496814;
        case 0x496824u: goto label_496824;
        case 0x496840u: goto label_496840;
        case 0x496850u: goto label_496850;
        case 0x49685cu: goto label_49685c;
        case 0x496868u: goto label_496868;
        case 0x496878u: goto label_496878;
        case 0x496888u: goto label_496888;
        case 0x4968b0u: goto label_4968b0;
        case 0x4968e4u: goto label_4968e4;
        default: break;
    }

    ctx->pc = 0x4966a8u;

    // 0x4966a8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4966a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4966ac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4966acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4966b0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4966b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4966b4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4966b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4966b8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4966b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4966bc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x4966bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4966c0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4966c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4966c4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4966c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4966c8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4966c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4966cc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4966ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4966d0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4966d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4966d4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4966d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4966d8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4966d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4966dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4966dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4966e0: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4966E0u;
    SET_GPR_U32(ctx, 31, 0x4966E8u);
    ctx->pc = 0x4966E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4966E0u;
    // 0x4966e4: 0xe7b40080  swc1        $f20, 0x80($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4966E0u, 0x4966E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4966E8u;
label_4966e8:
    // 0x4966e8: 0x1440008d  bnez        $v0, . + 4 + (0x8D << 2)
    ctx->pc = 0x4966E8u;
    {
        const bool branch_taken_0x4966e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4966ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4966E8u;
        // 0x4966ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4966e8) {
            ctx->pc = 0x496920u;
            goto label_496920;
        }
    }
    ctx->pc = 0x4966F0u;
    // 0x4966f0: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x4966F0u;
    {
        const bool branch_taken_0x4966f0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4966F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4966F0u;
        // 0x4966f4: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4966f0) {
            ctx->pc = 0x49670Cu;
            goto label_49670c;
        }
    }
    ctx->pc = 0x4966F8u;
    // 0x4966f8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4966F8u;
    {
        const bool branch_taken_0x4966f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x4966f8) {
            ctx->pc = 0x49670Cu;
            goto label_49670c;
        }
    }
    ctx->pc = 0x496700u;
    // 0x496700: 0xc14df20  jal         func_537C80
    ctx->pc = 0x496700u;
    SET_GPR_U32(ctx, 31, 0x496708u);
    ctx->pc = 0x496704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496700u;
    // 0x496704: 0x26840028  addiu       $a0, $s4, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x496700u, 0x496708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496708u;
label_496708:
    // 0x496708: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x496708u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_49670c:
    // 0x49670c: 0x12400080  beqz        $s2, . + 4 + (0x80 << 2)
    ctx->pc = 0x49670Cu;
    {
        const bool branch_taken_0x49670c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x496710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49670Cu;
        // 0x496710: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49670c) {
            ctx->pc = 0x496910u;
            goto label_496910;
        }
    }
    ctx->pc = 0x496714u;
    // 0x496714: 0xc1258a6  jal         func_496298
    ctx->pc = 0x496714u;
    SET_GPR_U32(ctx, 31, 0x49671Cu);
    ctx->pc = 0x496718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496714u;
    // 0x496718: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496298u, 0x496714u, 0x49671Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49671Cu;
label_49671c:
    // 0x49671c: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x49671Cu;
    {
        const bool branch_taken_0x49671c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49671Cu;
        // 0x496720: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49671c) {
            ctx->pc = 0x496910u;
            goto label_496910;
        }
    }
    ctx->pc = 0x496724u;
    // 0x496724: 0xc1258f8  jal         func_4963E0
    ctx->pc = 0x496724u;
    SET_GPR_U32(ctx, 31, 0x49672Cu);
    ctx->pc = 0x496728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496724u;
    // 0x496728: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4963E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4963E0u, 0x496724u, 0x49672Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49672Cu;
label_49672c:
    // 0x49672c: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x49672Cu;
    {
        const bool branch_taken_0x49672c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49672Cu;
        // 0x496730: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49672c) {
            ctx->pc = 0x496914u;
            goto label_496914;
        }
    }
    ctx->pc = 0x496734u;
    // 0x496734: 0x12800029  beqz        $s4, . + 4 + (0x29 << 2)
    ctx->pc = 0x496734u;
    {
        const bool branch_taken_0x496734 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x496738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496734u;
        // 0x496738: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496734) {
            ctx->pc = 0x4967DCu;
            goto label_4967dc;
        }
    }
    ctx->pc = 0x49673Cu;
    // 0x49673c: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x49673cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x496740: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x496740u;
    {
        const bool branch_taken_0x496740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496740u;
        // 0x496744: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496740) {
            ctx->pc = 0x4967E8u;
            goto label_4967e8;
        }
    }
    ctx->pc = 0x496748u;
    // 0x496748: 0xc173e1a  jal         func_5CF868
    ctx->pc = 0x496748u;
    SET_GPR_U32(ctx, 31, 0x496750u);
    ctx->pc = 0x49674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496748u;
    // 0x49674c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CF868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CF868u, 0x496748u, 0x496750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496750u;
label_496750:
    // 0x496750: 0xc125bf0  jal         func_496FC0
    ctx->pc = 0x496750u;
    SET_GPR_U32(ctx, 31, 0x496758u);
    ctx->pc = 0x496754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496750u;
    // 0x496754: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496FC0u, 0x496750u, 0x496758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496758u;
label_496758:
    // 0x496758: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x496758u;
    {
        const bool branch_taken_0x496758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x496758) {
            ctx->pc = 0x4967E8u;
            goto label_4967e8;
        }
    }
    ctx->pc = 0x496760u;
    // 0x496760: 0xc68c0020  lwc1        $f12, 0x20($s4)
    ctx->pc = 0x496760u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x496764: 0xc1266b4  jal         func_499AD0
    ctx->pc = 0x496764u;
    SET_GPR_U32(ctx, 31, 0x49676Cu);
    ctx->pc = 0x496768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496764u;
    // 0x496768: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499AD0u, 0x496764u, 0x49676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49676Cu;
label_49676c:
    // 0x49676c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x49676Cu;
    {
        const bool branch_taken_0x49676c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49676Cu;
        // 0x496770: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49676c) {
            ctx->pc = 0x4967E8u;
            goto label_4967e8;
        }
    }
    ctx->pc = 0x496774u;
    // 0x496774: 0x3c01458b  lui         $at, 0x458B
    ctx->pc = 0x496774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17803 << 16));
    // 0x496778: 0x34215352  ori         $at, $at, 0x5352
    ctx->pc = 0x496778u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21330);
    // 0x49677c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49677cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x496780: 0xc68c0020  lwc1        $f12, 0x20($s4)
    ctx->pc = 0x496780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x496784: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x496784u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x496788: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x496788u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x49678c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x49678cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x496790: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x496790u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x496794: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x496794u;
    SET_GPR_U32(ctx, 31, 0x49679Cu);
    ctx->pc = 0x496798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496794u;
    // 0x496798: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x496794u, 0x49679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49679Cu;
label_49679c:
    // 0x49679c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x49679cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4967a0: 0x0  nop
    ctx->pc = 0x4967a0u;
    // NOP
    // 0x4967a4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4967a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4967a8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4967a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4967ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4967acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4967b0: 0x0  nop
    ctx->pc = 0x4967b0u;
    // NOP
    // 0x4967b4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4967b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4967b8: 0x0  nop
    ctx->pc = 0x4967b8u;
    // NOP
    // 0x4967bc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4967BCu;
    {
        const bool branch_taken_0x4967bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4967C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4967BCu;
        // 0x4967c0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4967bc) {
            ctx->pc = 0x4967D4u;
            goto label_4967d4;
        }
    }
    ctx->pc = 0x4967C4u;
    // 0x4967c4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4967C4u;
    SET_GPR_U32(ctx, 31, 0x4967CCu);
    ctx->pc = 0x4967C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4967C4u;
    // 0x4967c8: 0x46140b29  min.s       $f12, $f1, $f20 (Delay Slot)
    ctx->f[12] = std::min(ctx->f[1], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4967C4u, 0x4967CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4967CCu;
label_4967cc:
    // 0x4967cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4967CCu;
    {
        const bool branch_taken_0x4967cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4967D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4967CCu;
        // 0x4967d0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4967cc) {
            ctx->pc = 0x4967E8u;
            goto label_4967e8;
        }
    }
    ctx->pc = 0x4967D4u;
label_4967d4:
    // 0x4967d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4967D4u;
    {
        const bool branch_taken_0x4967d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4967D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4967D4u;
        // 0x4967d8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4967d4) {
            ctx->pc = 0x4967E8u;
            goto label_4967e8;
        }
    }
    ctx->pc = 0x4967DCu;
label_4967dc:
    // 0x4967dc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4967DCu;
    SET_GPR_U32(ctx, 31, 0x4967E4u);
    ctx->pc = 0x4967E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4967DCu;
    // 0x4967e0: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4967DCu, 0x4967E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4967E4u;
label_4967e4:
    // 0x4967e4: 0x24530001  addiu       $s3, $v0, 0x1
    ctx->pc = 0x4967e4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_4967e8:
    // 0x4967e8: 0x12600039  beqz        $s3, . + 4 + (0x39 << 2)
    ctx->pc = 0x4967E8u;
    {
        const bool branch_taken_0x4967e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4967ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4967E8u;
        // 0x4967ec: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4967e8) {
            ctx->pc = 0x4968D0u;
            goto label_4968d0;
        }
    }
    ctx->pc = 0x4967F0u;
    // 0x4967f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4967f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4967f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4967f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4967f8: 0xc12552e  jal         func_4954B8
    ctx->pc = 0x4967F8u;
    SET_GPR_U32(ctx, 31, 0x496800u);
    ctx->pc = 0x4967FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4967F8u;
    // 0x4967fc: 0x26b101b0  addiu       $s1, $s5, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4954B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4954B8u, 0x4967F8u, 0x496800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496800u;
label_496800:
    // 0x496800: 0x265001b0  addiu       $s0, $s2, 0x1B0
    ctx->pc = 0x496800u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x496804: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x496804u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x496808: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x496808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49680c: 0xc186966  jal         func_61A598
    ctx->pc = 0x49680Cu;
    SET_GPR_U32(ctx, 31, 0x496814u);
    ctx->pc = 0x496810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49680Cu;
    // 0x496810: 0x241600ff  addiu       $s6, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A598u, 0x49680Cu, 0x496814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496814u;
label_496814:
    // 0x496814: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x496814u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496818: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x496818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49681c: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x49681Cu;
    SET_GPR_U32(ctx, 31, 0x496824u);
    ctx->pc = 0x496820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49681Cu;
    // 0x496820: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x49681Cu, 0x496824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496824u;
label_496824:
    // 0x496824: 0x8e4701c8  lw          $a3, 0x1C8($s2)
    ctx->pc = 0x496824u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x496828: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x496828u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49682c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x49682cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496830: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x496830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496834: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x496834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x496838: 0xc1255d2  jal         func_495748
    ctx->pc = 0x496838u;
    SET_GPR_U32(ctx, 31, 0x496840u);
    ctx->pc = 0x49683Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496838u;
    // 0x49683c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x495748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x495748u, 0x496838u, 0x496840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496840u;
label_496840:
    // 0x496840: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x496840u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496844: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x496844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496848: 0xc12565c  jal         func_495970
    ctx->pc = 0x496848u;
    SET_GPR_U32(ctx, 31, 0x496850u);
    ctx->pc = 0x49684Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496848u;
    // 0x49684c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x495970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x495970u, 0x496848u, 0x496850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496850u;
label_496850:
    // 0x496850: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x496850u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x496854: 0xc1238f0  jal         func_48E3C0
    ctx->pc = 0x496854u;
    SET_GPR_U32(ctx, 31, 0x49685Cu);
    ctx->pc = 0x496858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496854u;
    // 0x496858: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E3C0u, 0x496854u, 0x49685Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49685Cu;
label_49685c:
    // 0x49685c: 0x92a40001  lbu         $a0, 0x1($s5)
    ctx->pc = 0x49685cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 1)));
    // 0x496860: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x496860u;
    SET_GPR_U32(ctx, 31, 0x496868u);
    ctx->pc = 0x496864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496860u;
    // 0x496864: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x496860u, 0x496868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496868u;
label_496868:
    // 0x496868: 0x10560012  beq         $v0, $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x496868u;
    {
        const bool branch_taken_0x496868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x496868) {
            ctx->pc = 0x4968B4u;
            goto label_4968b4;
        }
    }
    ctx->pc = 0x496870u;
    // 0x496870: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x496870u;
    SET_GPR_U32(ctx, 31, 0x496878u);
    ctx->pc = 0x496874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496870u;
    // 0x496874: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x496870u, 0x496878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496878u;
label_496878:
    // 0x496878: 0x1456000e  bne         $v0, $s6, . + 4 + (0xE << 2)
    ctx->pc = 0x496878u;
    {
        const bool branch_taken_0x496878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x496878) {
            ctx->pc = 0x4968B4u;
            goto label_4968b4;
        }
    }
    ctx->pc = 0x496880u;
    // 0x496880: 0xc16cdfe  jal         func_5B37F8
    ctx->pc = 0x496880u;
    SET_GPR_U32(ctx, 31, 0x496888u);
    ctx->pc = 0x496884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496880u;
    // 0x496884: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B37F8u, 0x496880u, 0x496888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496888u;
label_496888:
    // 0x496888: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x496888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x49688c: 0x262001a  div         $zero, $s3, $v0
    ctx->pc = 0x49688cu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 19);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x496890: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x496890u;
    {
        const bool branch_taken_0x496890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x496890) {
            ctx->pc = 0x496894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x496890u;
            // 0x496894: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x496898u;
            goto label_496898;
        }
    }
    ctx->pc = 0x496898u;
label_496898:
    // 0x496898: 0x1812  mflo        $v1
    ctx->pc = 0x496898u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x49689c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x49689cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4968a0: 0x0  nop
    ctx->pc = 0x4968a0u;
    // NOP
    // 0x4968a4: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x4968a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x4968a8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x4968A8u;
    SET_GPR_U32(ctx, 31, 0x4968B0u);
    ctx->pc = 0x4968ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4968A8u;
    // 0x4968ac: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x4968A8u, 0x4968B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4968B0u;
label_4968b0:
    // 0x4968b0: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x4968b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_4968b4:
    // 0x4968b4: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x4968B4u;
    {
        const bool branch_taken_0x4968b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4968B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4968B4u;
        // 0x4968b8: 0x3c040092  lui         $a0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4968b4) {
            ctx->pc = 0x4968D4u;
            goto label_4968d4;
        }
    }
    ctx->pc = 0x4968BCu;
    // 0x4968bc: 0x92830035  lbu         $v1, 0x35($s4)
    ctx->pc = 0x4968bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 53)));
    // 0x4968c0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x4968c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4968c4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x4968c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4968c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4968c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4968cc: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x4968ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_4968d0:
    // 0x4968d0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x4968d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
label_4968d4:
    // 0x4968d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4968d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4968d8: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x4968d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x4968dc: 0xc15db86  jal         func_576E18
    ctx->pc = 0x4968DCu;
    SET_GPR_U32(ctx, 31, 0x4968E4u);
    ctx->pc = 0x4968E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4968DCu;
    // 0x4968e0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576E18u, 0x4968DCu, 0x4968E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4968E4u;
label_4968e4:
    // 0x4968e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4968e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4968e8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x4968e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4968ec: 0x2c420007  sltiu       $v0, $v0, 0x7
    ctx->pc = 0x4968ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4968f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4968F0u;
    {
        const bool branch_taken_0x4968f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4968F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4968F0u;
        // 0x4968f4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4968f0) {
            ctx->pc = 0x496910u;
            goto label_496910;
        }
    }
    ctx->pc = 0x4968F8u;
    // 0x4968f8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4968F8u;
    {
        const bool branch_taken_0x4968f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4968FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4968F8u;
        // 0x4968fc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4968f8) {
            ctx->pc = 0x496910u;
            goto label_496910;
        }
    }
    ctx->pc = 0x496900u;
    // 0x496900: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x496900u;
    {
        const bool branch_taken_0x496900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x496904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496900u;
        // 0x496904: 0x3863000d  xori        $v1, $v1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)13);
        ctx->in_delay_slot = false;
        if (branch_taken_0x496900) {
            ctx->pc = 0x496910u;
            goto label_496910;
        }
    }
    ctx->pc = 0x496908u;
    // 0x496908: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x496908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x49690c: 0x43980b  movn        $s3, $v0, $v1
    ctx->pc = 0x49690cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_496910:
    // 0x496910: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x496910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_496914:
    // 0x496914: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x496914u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496918: 0x73182a  slt         $v1, $v1, $s3
    ctx->pc = 0x496918u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x49691c: 0x263100b  movn        $v0, $s3, $v1
    ctx->pc = 0x49691cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 19));
label_496920:
    // 0x496920: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x496920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x496924: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x496924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x496928: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x496928u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49692c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x49692cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x496930: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x496930u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x496934: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x496934u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x496938: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x496938u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49693c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49693cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x496940: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x496940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x496944: 0x3e00008  jr          $ra
    ctx->pc = 0x496944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x496948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496944u;
        // 0x496948: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x496944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49694Cu;
    // 0x49694c: 0x0  nop
    ctx->pc = 0x49694cu;
    // NOP
}
