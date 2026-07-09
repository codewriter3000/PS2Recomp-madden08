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

// Function: sub_00535688
// Address: 0x535688 - 0x5359d8
void sub_00535688_0x535688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00535688_0x535688");
#endif

    switch (ctx->pc) {
        case 0x5356dcu: goto label_5356dc;
        case 0x5356f0u: goto label_5356f0;
        case 0x535700u: goto label_535700;
        case 0x53570cu: goto label_53570c;
        case 0x535724u: goto label_535724;
        case 0x535770u: goto label_535770;
        case 0x535780u: goto label_535780;
        case 0x5357fcu: goto label_5357fc;
        case 0x535828u: goto label_535828;
        case 0x5358fcu: goto label_5358fc;
        case 0x535928u: goto label_535928;
        case 0x535950u: goto label_535950;
        default: break;
    }

    ctx->pc = 0x535688u;

    // 0x535688: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x535688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x53568c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x53568cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x535690: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x535690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x535694: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x535694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x535698: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x535698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53569c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x53569cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5356a0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5356a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5356a4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5356a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5356a8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5356a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5356ac: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5356acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5356b0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x5356b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5356b4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5356b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5356b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5356b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5356bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5356bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5356c0: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x5356c0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x5356c4: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x5356c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x5356c8: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x5356c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x5356cc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5356CCu;
    {
        const bool branch_taken_0x5356cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5356D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5356CCu;
        // 0x5356d0: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5356cc) {
            ctx->pc = 0x5356E4u;
            goto label_5356e4;
        }
    }
    ctx->pc = 0x5356D4u;
    // 0x5356d4: 0xc14d4e8  jal         func_5353A0
    ctx->pc = 0x5356D4u;
    SET_GPR_U32(ctx, 31, 0x5356DCu);
    ctx->pc = 0x5356D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5356D4u;
    // 0x5356d8: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5353A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5353A0u, 0x5356D4u, 0x5356DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5356DCu;
label_5356dc:
    // 0x5356dc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5356DCu;
    {
        const bool branch_taken_0x5356dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5356E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5356DCu;
        // 0x5356e0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5356dc) {
            ctx->pc = 0x5356F4u;
            goto label_5356f4;
        }
    }
    ctx->pc = 0x5356E4u;
label_5356e4:
    // 0x5356e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5356e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5356e8: 0xc14d49a  jal         func_535268
    ctx->pc = 0x5356E8u;
    SET_GPR_U32(ctx, 31, 0x5356F0u);
    ctx->pc = 0x5356ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5356E8u;
    // 0x5356ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x535268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x535268u, 0x5356E8u, 0x5356F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5356F0u;
label_5356f0:
    // 0x5356f0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5356f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5356f4:
    // 0x5356f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5356f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5356f8: 0xc14d526  jal         func_535498
    ctx->pc = 0x5356F8u;
    SET_GPR_U32(ctx, 31, 0x535700u);
    ctx->pc = 0x5356FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5356F8u;
    // 0x5356fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x535498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x535498u, 0x5356F8u, 0x535700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535700u;
label_535700:
    // 0x535700: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x535700u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535704: 0xc14d566  jal         func_535598
    ctx->pc = 0x535704u;
    SET_GPR_U32(ctx, 31, 0x53570Cu);
    ctx->pc = 0x535708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535704u;
    // 0x535708: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x535598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x535598u, 0x535704u, 0x53570Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53570Cu;
label_53570c:
    // 0x53570c: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x53570cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x535710: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x535710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x535714: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x535714u;
    {
        const bool branch_taken_0x535714 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x535718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535714u;
        // 0x535718: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x535714) {
            ctx->pc = 0x535758u;
            goto label_535758;
        }
    }
    ctx->pc = 0x53571Cu;
    // 0x53571c: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x53571Cu;
    SET_GPR_U32(ctx, 31, 0x535724u);
    ctx->pc = 0x535720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53571Cu;
    // 0x535720: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x53571Cu, 0x535724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535724u;
label_535724:
    // 0x535724: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x535724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535728: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x535728u;
    {
        const bool branch_taken_0x535728 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x53572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535728u;
        // 0x53572c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535728) {
            ctx->pc = 0x535758u;
            goto label_535758;
        }
    }
    ctx->pc = 0x535730u;
    // 0x535730: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x535730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x535734: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x535734u;
    {
        const bool branch_taken_0x535734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x535738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535734u;
        // 0x535738: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535734) {
            ctx->pc = 0x535758u;
            goto label_535758;
        }
    }
    ctx->pc = 0x53573Cu;
    // 0x53573c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x53573cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x535740: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x535740u;
    {
        const bool branch_taken_0x535740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x535744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535740u;
        // 0x535744: 0x24020094  addiu       $v0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535740) {
            ctx->pc = 0x535750u;
            goto label_535750;
        }
    }
    ctx->pc = 0x535748u;
    // 0x535748: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x535748u;
    {
        const bool branch_taken_0x535748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x535748) {
            ctx->pc = 0x535758u;
            goto label_535758;
        }
    }
    ctx->pc = 0x535750u;
label_535750:
    // 0x535750: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x535750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x535754: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x535754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_535758:
    // 0x535758: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x535758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x53575c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x53575cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x535760: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x535760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535764: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x535764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535768: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x535768u;
    SET_GPR_U32(ctx, 31, 0x535770u);
    ctx->pc = 0x53576Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535768u;
    // 0x53576c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x535768u, 0x535770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535770u;
label_535770:
    // 0x535770: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x535770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535774: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x535774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x535778: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x535778u;
    SET_GPR_U32(ctx, 31, 0x535780u);
    ctx->pc = 0x53577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535778u;
    // 0x53577c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x535778u, 0x535780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535780u;
label_535780:
    // 0x535780: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x535780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x535784: 0x3c01c1fd  lui         $at, 0xC1FD
    ctx->pc = 0x535784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49661 << 16));
    // 0x535788: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x535788u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x53578c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53578cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535790: 0x0  nop
    ctx->pc = 0x535790u;
    // NOP
    // 0x535794: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x535794u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535798: 0x0  nop
    ctx->pc = 0x535798u;
    // NOP
    // 0x53579c: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x53579Cu;
    {
        const bool branch_taken_0x53579c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x53579c) {
            ctx->pc = 0x5357A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53579Cu;
            // 0x5357a0: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5357BCu;
            goto label_5357bc;
        }
    }
    ctx->pc = 0x5357A4u;
    // 0x5357a4: 0x3c0141fd  lui         $at, 0x41FD
    ctx->pc = 0x5357a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16893 << 16));
    // 0x5357a8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5357a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5357ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5357acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5357b0: 0x0  nop
    ctx->pc = 0x5357b0u;
    // NOP
    // 0x5357b4: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x5357b4u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x5357b8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5357b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5357bc:
    // 0x5357bc: 0x3c01c274  lui         $at, 0xC274
    ctx->pc = 0x5357bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49780 << 16));
    // 0x5357c0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5357c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5357c4: 0x0  nop
    ctx->pc = 0x5357c4u;
    // NOP
    // 0x5357c8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5357c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5357cc: 0x0  nop
    ctx->pc = 0x5357ccu;
    // NOP
    // 0x5357d0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5357D0u;
    {
        const bool branch_taken_0x5357d0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5357D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5357D0u;
        // 0x5357d4: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5357d0) {
            ctx->pc = 0x5357E8u;
            goto label_5357e8;
        }
    }
    ctx->pc = 0x5357D8u;
    // 0x5357d8: 0x3c014274  lui         $at, 0x4274
    ctx->pc = 0x5357d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17012 << 16));
    // 0x5357dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5357dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5357e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5357E0u;
    {
        const bool branch_taken_0x5357e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5357E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5357E0u;
        // 0x5357e4: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5357e0) {
            ctx->pc = 0x5357ECu;
            goto label_5357ec;
        }
    }
    ctx->pc = 0x5357E8u;
label_5357e8:
    // 0x5357e8: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5357e8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5357ec:
    // 0x5357ec: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5357ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5357f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5357f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5357f4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5357F4u;
    SET_GPR_U32(ctx, 31, 0x5357FCu);
    ctx->pc = 0x5357F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5357F4u;
    // 0x5357f8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5357F4u, 0x5357FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5357FCu;
label_5357fc:
    // 0x5357fc: 0x4614a042  mul.s       $f1, $f20, $f20
    ctx->pc = 0x5357fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x535800: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x535800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x535804: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x535804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x535808: 0x0  nop
    ctx->pc = 0x535808u;
    // NOP
    // 0x53580c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x53580cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x535810: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x535810u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535814: 0x0  nop
    ctx->pc = 0x535814u;
    // NOP
    // 0x535818: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x535818u;
    {
        const bool branch_taken_0x535818 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x53581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535818u;
        // 0x53581c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x535818) {
            ctx->pc = 0x535884u;
            goto label_535884;
        }
    }
    ctx->pc = 0x535820u;
    // 0x535820: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x535820u;
    SET_GPR_U32(ctx, 31, 0x535828u);
    ctx->pc = 0x535824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535820u;
    // 0x535824: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x535820u, 0x535828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535828u;
label_535828:
    // 0x535828: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x535828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53582c: 0x5443000d  bnel        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x53582Cu;
    {
        const bool branch_taken_0x53582c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x53582c) {
            ctx->pc = 0x535830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53582Cu;
            // 0x535830: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x535864u;
            goto label_535864;
        }
    }
    ctx->pc = 0x535834u;
    // 0x535834: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x535834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x535838: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x535838u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53583c: 0x0  nop
    ctx->pc = 0x53583cu;
    // NOP
    // 0x535840: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x535840u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535844: 0x0  nop
    ctx->pc = 0x535844u;
    // NOP
    // 0x535848: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x535848u;
    {
        const bool branch_taken_0x535848 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x535848) {
            ctx->pc = 0x53584Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535848u;
            // 0x53584c: 0x46140800  add.s       $f0, $f1, $f20 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x53585Cu;
            goto label_53585c;
        }
    }
    ctx->pc = 0x535850u;
    // 0x535850: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x535850u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x535854: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x535854u;
    {
        const bool branch_taken_0x535854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535854u;
        // 0x535858: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x535854) {
            ctx->pc = 0x535884u;
            goto label_535884;
        }
    }
    ctx->pc = 0x53585Cu;
label_53585c:
    // 0x53585c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x53585Cu;
    {
        const bool branch_taken_0x53585c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x535860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53585Cu;
        // 0x535860: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53585c) {
            ctx->pc = 0x535884u;
            goto label_535884;
        }
    }
    ctx->pc = 0x535864u;
label_535864:
    // 0x535864: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x535864u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535868: 0x0  nop
    ctx->pc = 0x535868u;
    // NOP
    // 0x53586c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x53586cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535870: 0x0  nop
    ctx->pc = 0x535870u;
    // NOP
    // 0x535874: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x535874u;
    {
        const bool branch_taken_0x535874 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x535874) {
            ctx->pc = 0x535878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x535874u;
            // 0x535878: 0x46140800  add.s       $f0, $f1, $f20 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x535880u;
            goto label_535880;
        }
    }
    ctx->pc = 0x53587Cu;
    // 0x53587c: 0x46140801  sub.s       $f0, $f1, $f20
    ctx->pc = 0x53587cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
label_535880:
    // 0x535880: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x535880u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_535884:
    // 0x535884: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x535884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x535888: 0x3c01c1fd  lui         $at, 0xC1FD
    ctx->pc = 0x535888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49661 << 16));
    // 0x53588c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x53588cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x535890: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x535890u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535894: 0x0  nop
    ctx->pc = 0x535894u;
    // NOP
    // 0x535898: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x535898u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53589c: 0x0  nop
    ctx->pc = 0x53589cu;
    // NOP
    // 0x5358a0: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x5358A0u;
    {
        const bool branch_taken_0x5358a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5358a0) {
            ctx->pc = 0x5358A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5358A0u;
            // 0x5358a4: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5358C0u;
            goto label_5358c0;
        }
    }
    ctx->pc = 0x5358A8u;
    // 0x5358a8: 0x3c0141fd  lui         $at, 0x41FD
    ctx->pc = 0x5358a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16893 << 16));
    // 0x5358ac: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5358acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5358b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5358b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5358b4: 0x0  nop
    ctx->pc = 0x5358b4u;
    // NOP
    // 0x5358b8: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x5358b8u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x5358bc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5358bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5358c0:
    // 0x5358c0: 0x3c01c274  lui         $at, 0xC274
    ctx->pc = 0x5358c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49780 << 16));
    // 0x5358c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5358c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5358c8: 0x0  nop
    ctx->pc = 0x5358c8u;
    // NOP
    // 0x5358cc: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x5358ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5358d0: 0x0  nop
    ctx->pc = 0x5358d0u;
    // NOP
    // 0x5358d4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5358D4u;
    {
        const bool branch_taken_0x5358d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5358D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5358D4u;
        // 0x5358d8: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5358d4) {
            ctx->pc = 0x5358ECu;
            goto label_5358ec;
        }
    }
    ctx->pc = 0x5358DCu;
    // 0x5358dc: 0x3c014274  lui         $at, 0x4274
    ctx->pc = 0x5358dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17012 << 16));
    // 0x5358e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5358e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5358e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5358E4u;
    {
        const bool branch_taken_0x5358e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5358E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5358E4u;
        // 0x5358e8: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5358e4) {
            ctx->pc = 0x5358F0u;
            goto label_5358f0;
        }
    }
    ctx->pc = 0x5358ECu;
label_5358ec:
    // 0x5358ec: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x5358ecu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_5358f0:
    // 0x5358f0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x5358f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5358f4: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x5358F4u;
    SET_GPR_U32(ctx, 31, 0x5358FCu);
    ctx->pc = 0x5358F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5358F4u;
    // 0x5358f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x5358F4u, 0x5358FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5358FCu;
label_5358fc:
    // 0x5358fc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5358fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x535900: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x535900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x535904: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x535904u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x535908: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x535908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x53590c: 0x0  nop
    ctx->pc = 0x53590cu;
    // NOP
    // 0x535910: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x535910u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535914: 0x0  nop
    ctx->pc = 0x535914u;
    // NOP
    // 0x535918: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x535918u;
    {
        const bool branch_taken_0x535918 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x53591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535918u;
        // 0x53591c: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x535918) {
            ctx->pc = 0x535954u;
            goto label_535954;
        }
    }
    ctx->pc = 0x535920u;
    // 0x535920: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x535920u;
    SET_GPR_U32(ctx, 31, 0x535928u);
    ctx->pc = 0x535924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535920u;
    // 0x535924: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x535920u, 0x535928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535928u;
label_535928:
    // 0x535928: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x535928u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x53592c: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x53592cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x535930: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x535930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x535934: 0x0  nop
    ctx->pc = 0x535934u;
    // NOP
    // 0x535938: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x535938u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53593c: 0x0  nop
    ctx->pc = 0x53593cu;
    // NOP
    // 0x535940: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x535940u;
    {
        const bool branch_taken_0x535940 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x535944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x535940u;
        // 0x535944: 0x46000b06  mov.s       $f12, $f1 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x535940) {
            ctx->pc = 0x535954u;
            goto label_535954;
        }
    }
    ctx->pc = 0x535948u;
    // 0x535948: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x535948u;
    SET_GPR_U32(ctx, 31, 0x535950u);
    ctx->pc = 0x53594Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x535948u;
    // 0x53594c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x535948u, 0x535950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x535950u;
label_535950:
    // 0x535950: 0x4600a302  mul.s       $f12, $f20, $f0
    ctx->pc = 0x535950u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_535954:
    // 0x535954: 0xc6410008  lwc1        $f1, 0x8($s2)
    ctx->pc = 0x535954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x535958: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x535958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x53595c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x53595cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x535960: 0x0  nop
    ctx->pc = 0x535960u;
    // NOP
    // 0x535964: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x535964u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x535968: 0x0  nop
    ctx->pc = 0x535968u;
    // NOP
    // 0x53596c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x53596Cu;
    {
        const bool branch_taken_0x53596c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x535970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53596Cu;
        // 0x535970: 0xe7ac0008  swc1        $f12, 0x8($sp) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53596c) {
            ctx->pc = 0x535988u;
            goto label_535988;
        }
    }
    ctx->pc = 0x535974u;
    // 0x535974: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x535974u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x535978: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x535978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x53597c: 0x0  nop
    ctx->pc = 0x53597cu;
    // NOP
    // 0x535980: 0x46006028  max.s       $f0, $f12, $f0
    ctx->pc = 0x535980u;
    ctx->f[0] = std::max(ctx->f[12], ctx->f[0]);
    // 0x535984: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x535984u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
label_535988:
    // 0x535988: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x535988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53598c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x53598cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x535990: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x535990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x535994: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x535994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x535998: 0xe6a10008  swc1        $f1, 0x8($s5)
    ctx->pc = 0x535998u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 8), bits); }
    // 0x53599c: 0xe6a20004  swc1        $f2, 0x4($s5)
    ctx->pc = 0x53599cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 4), bits); }
    // 0x5359a0: 0xe6d50000  swc1        $f21, 0x0($s6)
    ctx->pc = 0x5359a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x5359a4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5359a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5359a8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5359a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5359ac: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5359acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5359b0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5359b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5359b4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5359b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5359b8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5359b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5359bc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5359bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5359c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5359c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5359c4: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x5359c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5359c8: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5359c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5359cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5359CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5359D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5359CCu;
        // 0x5359d0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5359CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5359D4u;
    // 0x5359d4: 0x0  nop
    ctx->pc = 0x5359d4u;
    // NOP
}
