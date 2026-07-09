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

// Function: sub_0058F6E0
// Address: 0x58f6e0 - 0x58f808
void sub_0058F6E0_0x58f6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058F6E0_0x58f6e0");
#endif

    switch (ctx->pc) {
        case 0x58f740u: goto label_58f740;
        case 0x58f75cu: goto label_58f75c;
        case 0x58f76cu: goto label_58f76c;
        case 0x58f7e8u: goto label_58f7e8;
        default: break;
    }

    ctx->pc = 0x58f6e0u;

    // 0x58f6e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x58f6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x58f6e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58f6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58f6e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x58f6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x58f6ec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x58f6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x58f6f0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x58f6f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f6f4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x58f6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x58f6f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58f6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58f6fc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x58f6fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x58f700: 0x90a30001  lbu         $v1, 0x1($a1)
    ctx->pc = 0x58f700u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x58f704: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x58F704u;
    {
        const bool branch_taken_0x58f704 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x58F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F704u;
        // 0x58f708: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f704) {
            ctx->pc = 0x58F7E8u;
            goto label_58f7e8;
        }
    }
    ctx->pc = 0x58F70Cu;
    // 0x58f70c: 0x90a40002  lbu         $a0, 0x2($a1)
    ctx->pc = 0x58f70cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x58f710: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x58f710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x58f714: 0x90a20003  lbu         $v0, 0x3($a1)
    ctx->pc = 0x58f714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x58f718: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x58f718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x58f71c: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x58f71cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x58f720: 0x0  nop
    ctx->pc = 0x58f720u;
    // NOP
    // 0x58f724: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x58f724u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x58f728: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x58f728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x58f72c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58f72cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58f730: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x58f730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x58f734: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x58f734u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x58f738: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58F738u;
    SET_GPR_U32(ctx, 31, 0x58F740u);
    ctx->pc = 0x58F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F738u;
    // 0x58f73c: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58F738u, 0x58F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F740u;
label_58f740:
    // 0x58f740: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x58F740u;
    {
        const bool branch_taken_0x58f740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F740u;
        // 0x58f744: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f740) {
            ctx->pc = 0x58F74Cu;
            goto label_58f74c;
        }
    }
    ctx->pc = 0x58F748u;
    // 0x58f748: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x58f748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_58f74c:
    // 0x58f74c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x58f74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f750: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58f750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f754: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x58F754u;
    SET_GPR_U32(ctx, 31, 0x58F75Cu);
    ctx->pc = 0x58F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F754u;
    // 0x58f758: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x58F754u, 0x58F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F75Cu;
label_58f75c:
    // 0x58f75c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58f75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f760: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58f760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f764: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x58F764u;
    SET_GPR_U32(ctx, 31, 0x58F76Cu);
    ctx->pc = 0x58F768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F764u;
    // 0x58f768: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x58F764u, 0x58F76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F76Cu;
label_58f76c:
    // 0x58f76c: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x58f76cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58f770: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x58f770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x58f774: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x58f774u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x58f778: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58f778u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58f77c: 0x0  nop
    ctx->pc = 0x58f77cu;
    // NOP
    // 0x58f780: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x58f780u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58f784: 0x0  nop
    ctx->pc = 0x58f784u;
    // NOP
    // 0x58f788: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x58F788u;
    {
        const bool branch_taken_0x58f788 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58f788) {
            ctx->pc = 0x58F78Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58F788u;
            // 0x58f78c: 0xc6210004  lwc1        $f1, 0x4($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x58F7A8u;
            goto label_58f7a8;
        }
    }
    ctx->pc = 0x58F790u;
    // 0x58f790: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x58f790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x58f794: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x58f794u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x58f798: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58f798u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58f79c: 0x0  nop
    ctx->pc = 0x58f79cu;
    // NOP
    // 0x58f7a0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x58f7a0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x58f7a4: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x58f7a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_58f7a8:
    // 0x58f7a8: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x58f7a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x58f7ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58f7acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58f7b0: 0x0  nop
    ctx->pc = 0x58f7b0u;
    // NOP
    // 0x58f7b4: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x58f7b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58f7b8: 0x0  nop
    ctx->pc = 0x58f7b8u;
    // NOP
    // 0x58f7bc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x58F7BCu;
    {
        const bool branch_taken_0x58f7bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F7BCu;
        // 0x58f7c0: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f7bc) {
            ctx->pc = 0x58F7D4u;
            goto label_58f7d4;
        }
    }
    ctx->pc = 0x58F7C4u;
    // 0x58f7c4: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x58f7c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x58f7c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58f7c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58f7cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58F7CCu;
    {
        const bool branch_taken_0x58f7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F7CCu;
        // 0x58f7d0: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f7cc) {
            ctx->pc = 0x58F7D8u;
            goto label_58f7d8;
        }
    }
    ctx->pc = 0x58F7D4u;
label_58f7d4:
    // 0x58f7d4: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x58f7d4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_58f7d8:
    // 0x58f7d8: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x58f7d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x58f7dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58f7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f7e0: 0xc163b46  jal         func_58ED18
    ctx->pc = 0x58F7E0u;
    SET_GPR_U32(ctx, 31, 0x58F7E8u);
    ctx->pc = 0x58F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F7E0u;
    // 0x58f7e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ED18u, 0x58F7E0u, 0x58F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F7E8u;
label_58f7e8:
    // 0x58f7e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x58f7e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58f7ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x58f7ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58f7f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x58f7f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58f7f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58f7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58f7f8: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x58f7f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58f7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x58F7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F7FCu;
        // 0x58f800: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58F7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58F804u;
    // 0x58f804: 0x0  nop
    ctx->pc = 0x58f804u;
    // NOP
}
