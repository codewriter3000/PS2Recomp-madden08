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

// Function: sub_0061B718
// Address: 0x61b718 - 0x61bc50
void sub_0061B718_0x61b718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061B718_0x61b718");
#endif

    switch (ctx->pc) {
        case 0x61b7a4u: goto label_61b7a4;
        case 0x61b7c4u: goto label_61b7c4;
        case 0x61b800u: goto label_61b800;
        case 0x61b8b4u: goto label_61b8b4;
        case 0x61b928u: goto label_61b928;
        case 0x61b944u: goto label_61b944;
        case 0x61b99cu: goto label_61b99c;
        case 0x61b9bcu: goto label_61b9bc;
        case 0x61b9fcu: goto label_61b9fc;
        case 0x61ba20u: goto label_61ba20;
        case 0x61ba40u: goto label_61ba40;
        case 0x61ba6cu: goto label_61ba6c;
        case 0x61ba94u: goto label_61ba94;
        case 0x61bab4u: goto label_61bab4;
        case 0x61bae0u: goto label_61bae0;
        case 0x61bb18u: goto label_61bb18;
        case 0x61bb38u: goto label_61bb38;
        case 0x61bb58u: goto label_61bb58;
        case 0x61bb78u: goto label_61bb78;
        case 0x61bb94u: goto label_61bb94;
        case 0x61bbb4u: goto label_61bbb4;
        case 0x61bbe0u: goto label_61bbe0;
        case 0x61bc08u: goto label_61bc08;
        case 0x61bc10u: goto label_61bc10;
        case 0x61bc1cu: goto label_61bc1c;
        default: break;
    }

    ctx->pc = 0x61b718u;

    // 0x61b718: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x61b718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x61b71c: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x61b71cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x61b720: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x61b720u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x61b724: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x61b724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x61b728: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x61b728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x61b72c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x61b72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x61b730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61b730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b734: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x61b734u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x61b738: 0x260301b0  addiu       $v1, $s0, 0x1B0
    ctx->pc = 0x61b738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x61b73c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x61b73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x61b740: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x61b740u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b744: 0xe7ba0080  swc1        $f26, 0x80($sp)
    ctx->pc = 0x61b744u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x61b748: 0xe7b90078  swc1        $f25, 0x78($sp)
    ctx->pc = 0x61b748u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x61b74c: 0xe7b80070  swc1        $f24, 0x70($sp)
    ctx->pc = 0x61b74cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x61b750: 0xe7b70068  swc1        $f23, 0x68($sp)
    ctx->pc = 0x61b750u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x61b754: 0xe7b60060  swc1        $f22, 0x60($sp)
    ctx->pc = 0x61b754u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x61b758: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x61b758u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x61b75c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61b75cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61b760: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61b760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61b764: 0x86020bac  lh          $v0, 0xBAC($s0)
    ctx->pc = 0x61b764u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2988)));
    // 0x61b768: 0xc4650008  lwc1        $f5, 0x8($v1)
    ctx->pc = 0x61b768u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x61b76c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61b76cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b770: 0x0  nop
    ctx->pc = 0x61b770u;
    // NOP
    // 0x61b774: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61b774u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61b778: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x61b778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61b77c: 0xc4630004  lwc1        $f3, 0x4($v1)
    ctx->pc = 0x61b77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61b780: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x61b780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x61b784: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x61b784u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x61b788: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x61b788u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x61b78c: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x61b78cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x61b790: 0xe7a30004  swc1        $f3, 0x4($sp)
    ctx->pc = 0x61b790u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x61b794: 0xe7a50008  swc1        $f5, 0x8($sp)
    ctx->pc = 0x61b794u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x61b798: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x61b798u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x61b79c: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x61B79Cu;
    SET_GPR_U32(ctx, 31, 0x61B7A4u);
    ctx->pc = 0x61B7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B79Cu;
    // 0x61b7a0: 0x46040d02  mul.s       $f20, $f1, $f4 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x61B79Cu, 0x61B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B7A4u;
label_61b7a4:
    // 0x61b7a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x61B7A4u;
    {
        const bool branch_taken_0x61b7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61b7a4) {
            ctx->pc = 0x61B7BCu;
            goto label_61b7bc;
        }
    }
    ctx->pc = 0x61B7ACu;
    // 0x61b7ac: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61b7acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61b7b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61b7b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b7b4: 0x0  nop
    ctx->pc = 0x61b7b4u;
    // NOP
    // 0x61b7b8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x61b7b8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_61b7bc:
    // 0x61b7bc: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61B7BCu;
    SET_GPR_U32(ctx, 31, 0x61B7C4u);
    ctx->pc = 0x61B7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B7BCu;
    // 0x61b7c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61B7BCu, 0x61B7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B7C4u;
label_61b7c4:
    // 0x61b7c4: 0x4614a040  add.s       $f1, $f20, $f20
    ctx->pc = 0x61b7c4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
    // 0x61b7c8: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x61b7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x61b7cc: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x61b7ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x61b7d0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61b7d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61b7d4: 0x104000ca  beqz        $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x61B7D4u;
    {
        const bool branch_taken_0x61b7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B7D4u;
        // 0x61b7d8: 0x46140e81  sub.s       $f26, $f1, $f20 (Delay Slot)
        ctx->f[26] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b7d4) {
            ctx->pc = 0x61BB00u;
            goto label_61bb00;
        }
    }
    ctx->pc = 0x61B7DCu;
    // 0x61b7dc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x61b7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x61b7e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x61b7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x61b7e4: 0x24421270  addiu       $v0, $v0, 0x1270
    ctx->pc = 0x61b7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4720));
    // 0x61b7e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x61b7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x61b7ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x61b7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x61b7f0: 0x800008  jr          $a0
    ctx->pc = 0x61B7F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x61B7F8u: goto label_61b7f8;
            case 0x61B994u: goto label_61b994;
            case 0x61BA18u: goto label_61ba18;
            case 0x61BA8Cu: goto label_61ba8c;
            case 0x61BB00u: goto label_61bb00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61B7F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x61B7F8u;
label_61b7f8:
    // 0x61b7f8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61B7F8u;
    SET_GPR_U32(ctx, 31, 0x61B800u);
    ctx->pc = 0x61B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B7F8u;
    // 0x61b7fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61B7F8u, 0x61B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B800u;
label_61b800:
    // 0x61b800: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x61b800u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x61b804: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61b804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61b808: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x61b808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x61b80c: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x61b80cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x61b810: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x61b810u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x61b814: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61b814u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61b818: 0x3c0142d2  lui         $at, 0x42D2
    ctx->pc = 0x61b818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17106 << 16));
    // 0x61b81c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61b81cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61b820: 0x46041834  c.lt.s      $f3, $f4
    ctx->pc = 0x61b820u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61b824: 0x0  nop
    ctx->pc = 0x61b824u;
    // NOP
    // 0x61b828: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x61B828u;
    {
        const bool branch_taken_0x61b828 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61B82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B828u;
        // 0x61b82c: 0x46020600  add.s       $f24, $f0, $f2 (Delay Slot)
        ctx->f[24] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b828) {
            ctx->pc = 0x61B864u;
            goto label_61b864;
        }
    }
    ctx->pc = 0x61B830u;
    // 0x61b830: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61b830u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b834: 0x0  nop
    ctx->pc = 0x61b834u;
    // NOP
    // 0x61b838: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x61b838u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61b83c: 0x0  nop
    ctx->pc = 0x61b83cu;
    // NOP
    // 0x61b840: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x61B840u;
    {
        const bool branch_taken_0x61b840 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61b840) {
            ctx->pc = 0x61B864u;
            goto label_61b864;
        }
    }
    ctx->pc = 0x61B848u;
    // 0x61b848: 0x46032001  sub.s       $f0, $f4, $f3
    ctx->pc = 0x61b848u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x61b84c: 0x3c013f08  lui         $at, 0x3F08
    ctx->pc = 0x61b84cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16136 << 16));
    // 0x61b850: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x61b850u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x61b854: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61b854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61b858: 0x0  nop
    ctx->pc = 0x61b858u;
    // NOP
    // 0x61b85c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61b85cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61b860: 0x4600c600  add.s       $f24, $f24, $f0
    ctx->pc = 0x61b860u;
    ctx->f[24] = FPU_ADD_S(ctx->f[24], ctx->f[0]);
label_61b864:
    // 0x61b864: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x61b864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x61b868: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61b868u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b86c: 0x0  nop
    ctx->pc = 0x61b86cu;
    // NOP
    // 0x61b870: 0x46180034  c.lt.s      $f0, $f24
    ctx->pc = 0x61b870u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61b874: 0x0  nop
    ctx->pc = 0x61b874u;
    // NOP
    // 0x61b878: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x61B878u;
    {
        const bool branch_taken_0x61b878 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B878u;
        // 0x61b87c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b878) {
            ctx->pc = 0x61B898u;
            goto label_61b898;
        }
    }
    ctx->pc = 0x61B880u;
    // 0x61b880: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x61b880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x61b884: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x61b884u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x61b888: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61b888u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b88c: 0x0  nop
    ctx->pc = 0x61b88cu;
    // NOP
    // 0x61b890: 0x4600d002  mul.s       $f0, $f26, $f0
    ctx->pc = 0x61b890u;
    ctx->f[0] = FPU_MUL_S(ctx->f[26], ctx->f[0]);
    // 0x61b894: 0x46180682  mul.s       $f26, $f0, $f24
    ctx->pc = 0x61b894u;
    ctx->f[26] = FPU_MUL_S(ctx->f[0], ctx->f[24]);
label_61b898:
    // 0x61b898: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x61b898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x61b89c: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x61b89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x61b8a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x61b8a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b8a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61b8a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61b8a8: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x61b8a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x61b8ac: 0xc18787e  jal         func_61E1F8
    ctx->pc = 0x61B8ACu;
    SET_GPR_U32(ctx, 31, 0x61B8B4u);
    ctx->pc = 0x61B8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B8ACu;
    // 0x61b8b0: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E1F8u, 0x61B8ACu, 0x61B8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B8B4u;
label_61b8b4:
    // 0x61b8b4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61b8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61b8b8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x61b8b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x61b8bc: 0x86020bac  lh          $v0, 0xBAC($s0)
    ctx->pc = 0x61b8bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2988)));
    // 0x61b8c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61b8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b8c4: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x61b8c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x61b8c8: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x61b8c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x61b8cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61b8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61b8d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x61b8d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61b8d4: 0x0  nop
    ctx->pc = 0x61b8d4u;
    // NOP
    // 0x61b8d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61b8d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61b8dc: 0x3c01be00  lui         $at, 0xBE00
    ctx->pc = 0x61b8dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48640 << 16));
    // 0x61b8e0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61b8e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61b8e4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61b8e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61b8e8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61b8e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61b8ec: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x61b8ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x61b8f0: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x61b8f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x61b8f4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61b8f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61b8f8: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x61b8f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x61b8fc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61b8fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61b900: 0x4600c801  sub.s       $f0, $f25, $f0
    ctx->pc = 0x61b900u;
    ctx->f[0] = FPU_SUB_S(ctx->f[25], ctx->f[0]);
    // 0x61b904: 0x46150082  mul.s       $f2, $f0, $f21
    ctx->pc = 0x61b904u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x61b908: 0x461600c2  mul.s       $f3, $f0, $f22
    ctx->pc = 0x61b908u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x61b90c: 0x46140042  mul.s       $f1, $f0, $f20
    ctx->pc = 0x61b90cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x61b910: 0x46170002  mul.s       $f0, $f0, $f23
    ctx->pc = 0x61b910u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[23]);
    // 0x61b914: 0x46151540  add.s       $f21, $f2, $f21
    ctx->pc = 0x61b914u;
    ctx->f[21] = FPU_ADD_S(ctx->f[2], ctx->f[21]);
    // 0x61b918: 0x46140d00  add.s       $f20, $f1, $f20
    ctx->pc = 0x61b918u;
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x61b91c: 0x46161d80  add.s       $f22, $f3, $f22
    ctx->pc = 0x61b91cu;
    ctx->f[22] = FPU_ADD_S(ctx->f[3], ctx->f[22]);
    // 0x61b920: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61B920u;
    SET_GPR_U32(ctx, 31, 0x61B928u);
    ctx->pc = 0x61B924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B920u;
    // 0x61b924: 0x461705c0  add.s       $f23, $f0, $f23 (Delay Slot)
    ctx->f[23] = FPU_ADD_S(ctx->f[0], ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61B920u, 0x61B928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B928u;
label_61b928:
    // 0x61b928: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x61b928u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x61b92c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61b92cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b930: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x61b930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61b934: 0x4615a500  add.s       $f20, $f20, $f21
    ctx->pc = 0x61b934u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
    // 0x61b938: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x61b938u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x61b93c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61B93Cu;
    SET_GPR_U32(ctx, 31, 0x61B944u);
    ctx->pc = 0x61B940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B93Cu;
    // 0x61b940: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61B93Cu, 0x61B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B944u;
label_61b944:
    // 0x61b944: 0x4600b582  mul.s       $f22, $f22, $f0
    ctx->pc = 0x61b944u;
    ctx->f[22] = FPU_MUL_S(ctx->f[22], ctx->f[0]);
    // 0x61b948: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x61b948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x61b94c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61b94cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61b950: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x61b950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61b954: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x61b954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61b958: 0x460010c6  mov.s       $f3, $f2
    ctx->pc = 0x61b958u;
    ctx->f[3] = FPU_MOV_S(ctx->f[2]);
    // 0x61b95c: 0x4616bdc0  add.s       $f23, $f23, $f22
    ctx->pc = 0x61b95cu;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[22]);
    // 0x61b960: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x61b960u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61b964: 0x46170000  add.s       $f0, $f0, $f23
    ctx->pc = 0x61b964u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[23]);
    // 0x61b968: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x61B968u;
    {
        const bool branch_taken_0x61b968 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61B96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B968u;
        // 0x61b96c: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b968) {
            ctx->pc = 0x61B974u;
            goto label_61b974;
        }
    }
    ctx->pc = 0x61B970u;
    // 0x61b970: 0x461908e9  min.s       $f3, $f1, $f25
    ctx->pc = 0x61b970u;
    ctx->f[3] = std::min(ctx->f[1], ctx->f[25]);
label_61b974:
    // 0x61b974: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x61b974u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61b978: 0x0  nop
    ctx->pc = 0x61b978u;
    // NOP
    // 0x61b97c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x61B97Cu;
    {
        const bool branch_taken_0x61b97c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x61B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B97Cu;
        // 0x61b980: 0xe7a30010  swc1        $f3, 0x10($sp) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b97c) {
            ctx->pc = 0x61B98Cu;
            goto label_61b98c;
        }
    }
    ctx->pc = 0x61B984u;
    // 0x61b984: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x61B984u;
    {
        const bool branch_taken_0x61b984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B984u;
        // 0x61b988: 0x46190029  min.s       $f0, $f0, $f25 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[25]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b984) {
            ctx->pc = 0x61BBFCu;
            goto label_61bbfc;
        }
    }
    ctx->pc = 0x61B98Cu;
label_61b98c:
    // 0x61b98c: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x61B98Cu;
    {
        const bool branch_taken_0x61b98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B98Cu;
        // 0x61b990: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b98c) {
            ctx->pc = 0x61BBFCu;
            goto label_61bbfc;
        }
    }
    ctx->pc = 0x61B994u;
label_61b994:
    // 0x61b994: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61B994u;
    SET_GPR_U32(ctx, 31, 0x61B99Cu);
    ctx->pc = 0x61B998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B994u;
    // 0x61b998: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61B994u, 0x61B99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B99Cu;
label_61b99c:
    // 0x61b99c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x61b99cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x61b9a0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61b9a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61b9a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61b9a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61b9a8: 0x3c0142dc  lui         $at, 0x42DC
    ctx->pc = 0x61b9a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17116 << 16));
    // 0x61b9ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61b9acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61b9b0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61b9b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61b9b4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61B9B4u;
    SET_GPR_U32(ctx, 31, 0x61B9BCu);
    ctx->pc = 0x61B9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B9B4u;
    // 0x61b9b8: 0x46010600  add.s       $f24, $f0, $f1 (Delay Slot)
    ctx->f[24] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61B9B4u, 0x61B9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B9BCu;
label_61b9bc:
    // 0x61b9bc: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x61b9bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x61b9c0: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61b9c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61b9c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61b9c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61b9c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x61b9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61b9cc: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61b9ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61b9d0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61b9d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61b9d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61b9d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61b9d8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61b9d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61b9dc: 0x92020b2f  lbu         $v0, 0xB2F($s0)
    ctx->pc = 0x61b9dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2863)));
    // 0x61b9e0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x61b9e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x61b9e4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x61B9E4u;
    {
        const bool branch_taken_0x61b9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x61B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61B9E4u;
        // 0x61b9e8: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61b9e4) {
            ctx->pc = 0x61B9F4u;
            goto label_61b9f4;
        }
    }
    ctx->pc = 0x61B9ECu;
    // 0x61b9ec: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x61b9ecu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x61b9f0: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x61b9f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_61b9f4:
    // 0x61b9f4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61B9F4u;
    SET_GPR_U32(ctx, 31, 0x61B9FCu);
    ctx->pc = 0x61B9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61B9F4u;
    // 0x61b9f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61B9F4u, 0x61B9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61B9FCu;
label_61b9fc:
    // 0x61b9fc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61b9fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61ba00: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61ba00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61ba04: 0x3c01bf4c  lui         $at, 0xBF4C
    ctx->pc = 0x61ba04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48972 << 16));
    // 0x61ba08: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ba08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ba0c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61ba0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61ba10: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x61BA10u;
    {
        const bool branch_taken_0x61ba10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BA10u;
        // 0x61ba14: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ba10) {
            ctx->pc = 0x61BBF8u;
            goto label_61bbf8;
        }
    }
    ctx->pc = 0x61BA18u;
label_61ba18:
    // 0x61ba18: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BA18u;
    SET_GPR_U32(ctx, 31, 0x61BA20u);
    ctx->pc = 0x61BA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BA18u;
    // 0x61ba1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BA18u, 0x61BA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BA20u;
label_61ba20:
    // 0x61ba20: 0x3c0141dc  lui         $at, 0x41DC
    ctx->pc = 0x61ba20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16860 << 16));
    // 0x61ba24: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61ba24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61ba28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61ba28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ba2c: 0x3c0142d1  lui         $at, 0x42D1
    ctx->pc = 0x61ba2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17105 << 16));
    // 0x61ba30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61ba30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61ba34: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61ba34u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61ba38: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BA38u;
    SET_GPR_U32(ctx, 31, 0x61BA40u);
    ctx->pc = 0x61BA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BA38u;
    // 0x61ba3c: 0x46010600  add.s       $f24, $f0, $f1 (Delay Slot)
    ctx->f[24] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BA38u, 0x61BA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BA40u;
label_61ba40:
    // 0x61ba40: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x61ba40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x61ba44: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ba44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ba48: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61ba48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61ba4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61ba4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ba50: 0x3c01becc  lui         $at, 0xBECC
    ctx->pc = 0x61ba50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48844 << 16));
    // 0x61ba54: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ba54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ba58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61ba58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61ba5c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61ba5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61ba60: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x61ba60u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x61ba64: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BA64u;
    SET_GPR_U32(ctx, 31, 0x61BA6Cu);
    ctx->pc = 0x61BA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BA64u;
    // 0x61ba68: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BA64u, 0x61BA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BA6Cu;
label_61ba6c:
    // 0x61ba6c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61ba6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61ba70: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ba70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ba74: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61ba74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61ba78: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x61ba78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x61ba7c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ba7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ba80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61ba80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61ba84: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x61BA84u;
    {
        const bool branch_taken_0x61ba84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BA84u;
        // 0x61ba88: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ba84) {
            ctx->pc = 0x61BBF8u;
            goto label_61bbf8;
        }
    }
    ctx->pc = 0x61BA8Cu;
label_61ba8c:
    // 0x61ba8c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BA8Cu;
    SET_GPR_U32(ctx, 31, 0x61BA94u);
    ctx->pc = 0x61BA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BA8Cu;
    // 0x61ba90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BA8Cu, 0x61BA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BA94u;
label_61ba94:
    // 0x61ba94: 0x3c0141dc  lui         $at, 0x41DC
    ctx->pc = 0x61ba94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16860 << 16));
    // 0x61ba98: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61ba98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61ba9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61ba9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61baa0: 0x3c0142d1  lui         $at, 0x42D1
    ctx->pc = 0x61baa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17105 << 16));
    // 0x61baa4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61baa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61baa8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61baa8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61baac: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BAACu;
    SET_GPR_U32(ctx, 31, 0x61BAB4u);
    ctx->pc = 0x61BAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BAACu;
    // 0x61bab0: 0x46010600  add.s       $f24, $f0, $f1 (Delay Slot)
    ctx->f[24] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BAACu, 0x61BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BAB4u;
label_61bab4:
    // 0x61bab4: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x61bab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x61bab8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61bab8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61babc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61babcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61bac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61bac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bac4: 0x3c01becc  lui         $at, 0xBECC
    ctx->pc = 0x61bac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48844 << 16));
    // 0x61bac8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61bac8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61bacc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61baccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61bad0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61bad0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61bad4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x61bad4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x61bad8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BAD8u;
    SET_GPR_U32(ctx, 31, 0x61BAE0u);
    ctx->pc = 0x61BADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BAD8u;
    // 0x61badc: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BAD8u, 0x61BAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BAE0u;
label_61bae0:
    // 0x61bae0: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61bae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61bae4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61bae4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61bae8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61bae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61baec: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x61baecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x61baf0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61baf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61baf4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61baf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61baf8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x61BAF8u;
    {
        const bool branch_taken_0x61baf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BAF8u;
        // 0x61bafc: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61baf8) {
            ctx->pc = 0x61BBF8u;
            goto label_61bbf8;
        }
    }
    ctx->pc = 0x61BB00u;
label_61bb00:
    // 0x61bb00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x61bb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x61bb04: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x61bb04u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x61bb08: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x61BB08u;
    {
        const bool branch_taken_0x61bb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61bb08) {
            ctx->pc = 0x61BB8Cu;
            goto label_61bb8c;
        }
    }
    ctx->pc = 0x61BB10u;
    // 0x61bb10: 0xc10522a  jal         func_4148A8
    ctx->pc = 0x61BB10u;
    SET_GPR_U32(ctx, 31, 0x61BB18u);
    ctx->pc = 0x4148A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148A8u, 0x61BB10u, 0x61BB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BB18u;
label_61bb18:
    // 0x61bb18: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x61bb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x61bb1c: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x61BB1Cu;
    {
        const bool branch_taken_0x61bb1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x61bb1c) {
            ctx->pc = 0x61BB8Cu;
            goto label_61bb8c;
        }
    }
    ctx->pc = 0x61BB24u;
    // 0x61bb24: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x61bb24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x61bb28: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61bb28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61bb2c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61bb2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61bb30: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BB30u;
    SET_GPR_U32(ctx, 31, 0x61BB38u);
    ctx->pc = 0x61BB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BB30u;
    // 0x61bb34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BB30u, 0x61BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BB38u;
label_61bb38:
    // 0x61bb38: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x61bb38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x61bb3c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61bb3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61bb40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61bb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bb44: 0x3c014396  lui         $at, 0x4396
    ctx->pc = 0x61bb44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17302 << 16));
    // 0x61bb48: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61bb48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61bb4c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61bb4cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61bb50: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BB50u;
    SET_GPR_U32(ctx, 31, 0x61BB58u);
    ctx->pc = 0x61BB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BB50u;
    // 0x61bb54: 0x46010600  add.s       $f24, $f0, $f1 (Delay Slot)
    ctx->f[24] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BB50u, 0x61BB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BB58u;
label_61bb58:
    // 0x61bb58: 0x3c01becc  lui         $at, 0xBECC
    ctx->pc = 0x61bb58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48844 << 16));
    // 0x61bb5c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61bb5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61bb60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61bb60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61bb64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61bb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bb68: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61bb68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x61bb6c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x61bb6cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x61bb70: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BB70u;
    SET_GPR_U32(ctx, 31, 0x61BB78u);
    ctx->pc = 0x61BB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BB70u;
    // 0x61bb74: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BB70u, 0x61BB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BB78u;
label_61bb78:
    // 0x61bb78: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x61bb78u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x61bb7c: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x61bb7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x61bb80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61bb80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61bb84: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x61BB84u;
    {
        const bool branch_taken_0x61bb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BB84u;
        // 0x61bb88: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61bb84) {
            ctx->pc = 0x61BBFCu;
            goto label_61bbfc;
        }
    }
    ctx->pc = 0x61BB8Cu;
label_61bb8c:
    // 0x61bb8c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BB8Cu;
    SET_GPR_U32(ctx, 31, 0x61BB94u);
    ctx->pc = 0x61BB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BB8Cu;
    // 0x61bb90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BB8Cu, 0x61BB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BB94u;
label_61bb94:
    // 0x61bb94: 0x3c014230  lui         $at, 0x4230
    ctx->pc = 0x61bb94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16944 << 16));
    // 0x61bb98: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61bb98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61bb9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61bb9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bba0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x61bba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x61bba4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61bba4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61bba8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61bba8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61bbac: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BBACu;
    SET_GPR_U32(ctx, 31, 0x61BBB4u);
    ctx->pc = 0x61BBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BBACu;
    // 0x61bbb0: 0x46010600  add.s       $f24, $f0, $f1 (Delay Slot)
    ctx->f[24] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BBACu, 0x61BBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BBB4u;
label_61bbb4:
    // 0x61bbb4: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x61bbb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x61bbb8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61bbb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61bbbc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61bbbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61bbc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61bbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61bbc4: 0x3c01bf19  lui         $at, 0xBF19
    ctx->pc = 0x61bbc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48921 << 16));
    // 0x61bbc8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61bbc8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61bbcc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61bbccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61bbd0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61bbd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61bbd4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x61bbd4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x61bbd8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x61BBD8u;
    SET_GPR_U32(ctx, 31, 0x61BBE0u);
    ctx->pc = 0x61BBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BBD8u;
    // 0x61bbdc: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x61BBD8u, 0x61BBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BBE0u;
label_61bbe0:
    // 0x61bbe0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61bbe0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61bbe4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61bbe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61bbe8: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x61bbe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x61bbec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61bbecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61bbf0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61bbf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61bbf4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x61bbf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_61bbf8:
    // 0x61bbf8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x61bbf8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_61bbfc:
    // 0x61bbfc: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x61bbfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x61bc00: 0xc1a076a  jal         func_681DA8
    ctx->pc = 0x61BC00u;
    SET_GPR_U32(ctx, 31, 0x61BC08u);
    ctx->pc = 0x61BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BC00u;
    // 0x61bc04: 0x4600c306  mov.s       $f12, $f24 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681DA8u, 0x61BC00u, 0x61BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BC08u;
label_61bc08:
    // 0x61bc08: 0xc1a0786  jal         func_681E18
    ctx->pc = 0x61BC08u;
    SET_GPR_U32(ctx, 31, 0x61BC10u);
    ctx->pc = 0x61BC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BC08u;
    // 0x61bc0c: 0x4600d306  mov.s       $f12, $f26 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[26]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681E18u, 0x61BC08u, 0x61BC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BC10u;
label_61bc10:
    // 0x61bc10: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x61bc10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x61bc14: 0xc1a0796  jal         func_681E58
    ctx->pc = 0x61BC14u;
    SET_GPR_U32(ctx, 31, 0x61BC1Cu);
    ctx->pc = 0x61BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61BC14u;
    // 0x61bc18: 0xc7ad0014  lwc1        $f13, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x681E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681E58u, 0x61BC14u, 0x61BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61BC1Cu;
label_61bc1c:
    // 0x61bc1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x61bc1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61bc20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x61bc20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61bc24: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x61bc24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61bc28: 0xc7ba0080  lwc1        $f26, 0x80($sp)
    ctx->pc = 0x61bc28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x61bc2c: 0xc7b90078  lwc1        $f25, 0x78($sp)
    ctx->pc = 0x61bc2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x61bc30: 0xc7b80070  lwc1        $f24, 0x70($sp)
    ctx->pc = 0x61bc30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x61bc34: 0xc7b70068  lwc1        $f23, 0x68($sp)
    ctx->pc = 0x61bc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x61bc38: 0xc7b60060  lwc1        $f22, 0x60($sp)
    ctx->pc = 0x61bc38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x61bc3c: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x61bc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61bc40: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x61bc40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61bc44: 0x3e00008  jr          $ra
    ctx->pc = 0x61BC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61BC44u;
        // 0x61bc48: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61BC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61BC4Cu;
    // 0x61bc4c: 0x0  nop
    ctx->pc = 0x61bc4cu;
    // NOP
}
