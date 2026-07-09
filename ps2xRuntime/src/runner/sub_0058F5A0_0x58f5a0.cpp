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

// Function: sub_0058F5A0
// Address: 0x58f5a0 - 0x58f6e0
void sub_0058F5A0_0x58f5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058F5A0_0x58f5a0");
#endif

    switch (ctx->pc) {
        case 0x58f610u: goto label_58f610;
        case 0x58f618u: goto label_58f618;
        case 0x58f634u: goto label_58f634;
        case 0x58f644u: goto label_58f644;
        case 0x58f6c0u: goto label_58f6c0;
        default: break;
    }

    ctx->pc = 0x58f5a0u;

    // 0x58f5a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x58f5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x58f5a4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x58f5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x58f5a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x58f5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x58f5ac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x58f5acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f5b0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x58f5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x58f5b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x58f5b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f5b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58f5b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58f5bc: 0x11000004  beqz        $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58F5BCu;
    {
        const bool branch_taken_0x58f5bc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F5BCu;
        // 0x58f5c0: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f5bc) {
            ctx->pc = 0x58F5D0u;
            goto label_58f5d0;
        }
    }
    ctx->pc = 0x58F5C4u;
    // 0x58f5c4: 0x8d100000  lw          $s0, 0x0($t0)
    ctx->pc = 0x58f5c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x58f5c8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x58F5C8u;
    {
        const bool branch_taken_0x58f5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F5C8u;
        // 0x58f5cc: 0xc4f40000  lwc1        $f20, 0x0($a3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f5c8) {
            ctx->pc = 0x58F600u;
            goto label_58f600;
        }
    }
    ctx->pc = 0x58F5D0u;
label_58f5d0:
    // 0x58f5d0: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x58f5d0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x58f5d4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x58f5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x58f5d8: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x58f5d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x58f5dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x58f5dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58f5e0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x58f5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x58f5e4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x58f5e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58f5e8: 0x0  nop
    ctx->pc = 0x58f5e8u;
    // NOP
    // 0x58f5ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x58f5ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x58f5f0: 0x90a20002  lbu         $v0, 0x2($a1)
    ctx->pc = 0x58f5f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x58f5f4: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x58f5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x58f5f8: 0x46010502  mul.s       $f20, $f0, $f1
    ctx->pc = 0x58f5f8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x58f5fc: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x58f5fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_58f600:
    // 0x58f600: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58f600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f604: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58f604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f608: 0xc163d16  jal         func_58F458
    ctx->pc = 0x58F608u;
    SET_GPR_U32(ctx, 31, 0x58F610u);
    ctx->pc = 0x58F60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F608u;
    // 0x58f60c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F458u, 0x58F608u, 0x58F610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F610u;
label_58f610:
    // 0x58f610: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58F610u;
    SET_GPR_U32(ctx, 31, 0x58F618u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58F610u, 0x58F618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F618u;
label_58f618:
    // 0x58f618: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x58F618u;
    {
        const bool branch_taken_0x58f618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F618u;
        // 0x58f61c: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f618) {
            ctx->pc = 0x58F624u;
            goto label_58f624;
        }
    }
    ctx->pc = 0x58F620u;
    // 0x58f620: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x58f620u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_58f624:
    // 0x58f624: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x58f624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f628: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58f628u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f62c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x58F62Cu;
    SET_GPR_U32(ctx, 31, 0x58F634u);
    ctx->pc = 0x58F630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F62Cu;
    // 0x58f630: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x58F62Cu, 0x58F634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F634u;
label_58f634:
    // 0x58f634: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58f634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f638: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58f638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f63c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x58F63Cu;
    SET_GPR_U32(ctx, 31, 0x58F644u);
    ctx->pc = 0x58F640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F63Cu;
    // 0x58f640: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x58F63Cu, 0x58F644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F644u;
label_58f644:
    // 0x58f644: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x58f644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58f648: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x58f648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x58f64c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x58f64cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x58f650: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58f650u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58f654: 0x0  nop
    ctx->pc = 0x58f654u;
    // NOP
    // 0x58f658: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x58f658u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58f65c: 0x0  nop
    ctx->pc = 0x58f65cu;
    // NOP
    // 0x58f660: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x58F660u;
    {
        const bool branch_taken_0x58f660 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58f660) {
            ctx->pc = 0x58F664u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F660u;
            // 0x58f664: 0xc6210004  lwc1        $f1, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F680u;
            goto label_58f680;
        }
    }
    ctx->pc = 0x58F668u;
    // 0x58f668: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x58f668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x58f66c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x58f66cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x58f670: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58f670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58f674: 0x0  nop
    ctx->pc = 0x58f674u;
    // NOP
    // 0x58f678: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x58f678u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x58f67c: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x58f67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_58f680:
    // 0x58f680: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x58f680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x58f684: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58f684u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58f688: 0x0  nop
    ctx->pc = 0x58f688u;
    // NOP
    // 0x58f68c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x58f68cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58f690: 0x0  nop
    ctx->pc = 0x58f690u;
    // NOP
    // 0x58f694: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x58F694u;
    {
        const bool branch_taken_0x58f694 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58F698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F694u;
        // 0x58f698: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f694) {
            ctx->pc = 0x58F6ACu;
            goto label_58f6ac;
        }
    }
    ctx->pc = 0x58F69Cu;
    // 0x58f69c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x58f69cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x58f6a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58f6a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58f6a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58F6A4u;
    {
        const bool branch_taken_0x58f6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F6A4u;
        // 0x58f6a8: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f6a4) {
            ctx->pc = 0x58F6B0u;
            goto label_58f6b0;
        }
    }
    ctx->pc = 0x58F6ACu;
label_58f6ac:
    // 0x58f6ac: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x58f6acu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_58f6b0:
    // 0x58f6b0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x58f6b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x58f6b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58f6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f6b8: 0xc163b46  jal         func_58ED18
    ctx->pc = 0x58F6B8u;
    SET_GPR_U32(ctx, 31, 0x58F6C0u);
    ctx->pc = 0x58F6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F6B8u;
    // 0x58f6bc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ED18u, 0x58F6B8u, 0x58F6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F6C0u;
label_58f6c0:
    // 0x58f6c0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x58f6c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58f6c4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x58f6c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58f6c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x58f6c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58f6cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58f6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58f6d0: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x58f6d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58f6d4: 0x3e00008  jr          $ra
    ctx->pc = 0x58F6D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58F6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F6D4u;
        // 0x58f6d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58F6D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58F6DCu;
    // 0x58f6dc: 0x0  nop
    ctx->pc = 0x58f6dcu;
    // NOP
}
