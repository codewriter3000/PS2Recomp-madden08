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

// Function: FUN_004ad5c0
// Address: 0x4ad5c0 - 0x4ad790
void FUN_004ad5c0_0x4ad5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ad5c0_0x4ad5c0");
#endif

    switch (ctx->pc) {
        case 0x4ad600u: goto label_4ad600;
        case 0x4ad658u: goto label_4ad658;
        case 0x4ad69cu: goto label_4ad69c;
        case 0x4ad6d0u: goto label_4ad6d0;
        default: break;
    }

    ctx->pc = 0x4ad5c0u;

    // 0x4ad5c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4ad5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4ad5c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4ad5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4ad5c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4ad5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4ad5cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4ad5ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad5d0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4ad5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4ad5d4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4ad5d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad5d8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4ad5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4ad5dc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4ad5dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad5e0: 0xe7b80080  swc1        $f24, 0x80($sp)
    ctx->pc = 0x4ad5e0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4ad5e4: 0xe7b70078  swc1        $f23, 0x78($sp)
    ctx->pc = 0x4ad5e4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x4ad5e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4ad5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4ad5ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ad5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ad5f0: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x4ad5f0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4ad5f4: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x4ad5f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x4ad5f8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4AD5F8u;
    SET_GPR_U32(ctx, 31, 0x4AD600u);
    ctx->pc = 0x4AD5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD5F8u;
    // 0x4ad5fc: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4AD5F8u, 0x4AD600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD600u;
label_4ad600:
    // 0x4ad600: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ad600u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ad604: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4ad604u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4ad608: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x4ad608u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x4ad60c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4ad60cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4ad610: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x4ad610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x4ad614: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ad614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad618: 0x1220004c  beqz        $s1, . + 4 + (0x4C << 2)
    ctx->pc = 0x4AD618u;
    {
        const bool branch_taken_0x4ad618 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD618u;
        // 0x4ad61c: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad618) {
            ctx->pc = 0x4AD74Cu;
            goto label_4ad74c;
        }
    }
    ctx->pc = 0x4AD620u;
    // 0x4ad620: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4ad620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4ad624: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4ad624u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4ad628: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ad628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ad62c: 0xc64301cc  lwc1        $f3, 0x1CC($s2)
    ctx->pc = 0x4ad62cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4ad630: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4ad630u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4ad634: 0xc62201cc  lwc1        $f2, 0x1CC($s1)
    ctx->pc = 0x4ad634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ad638: 0x0  nop
    ctx->pc = 0x4ad638u;
    // NOP
    // 0x4ad63c: 0x0  nop
    ctx->pc = 0x4ad63cu;
    // NOP
    // 0x4ad640: 0x46001543  div.s       $f21, $f2, $f0
    ctx->pc = 0x4ad640u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[21] = ctx->f[2] / ctx->f[0];
    // 0x4ad644: 0x0  nop
    ctx->pc = 0x4ad644u;
    // NOP
    // 0x4ad648: 0x0  nop
    ctx->pc = 0x4ad648u;
    // NOP
    // 0x4ad64c: 0x46001d03  div.s       $f20, $f3, $f0
    ctx->pc = 0x4ad64cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[20] = ctx->f[3] / ctx->f[0];
    // 0x4ad650: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4AD650u;
    SET_GPR_U32(ctx, 31, 0x4AD658u);
    ctx->pc = 0x4AD654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD650u;
    // 0x4ad654: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4AD650u, 0x4AD658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD658u;
label_4ad658:
    // 0x4ad658: 0x1602003c  bne         $s0, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x4AD658u;
    {
        const bool branch_taken_0x4ad658 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ad658) {
            ctx->pc = 0x4AD74Cu;
            goto label_4ad74c;
        }
    }
    ctx->pc = 0x4AD660u;
    // 0x4ad660: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4ad660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4ad664: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4ad664u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4ad668: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4ad668u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4ad66c: 0x0  nop
    ctx->pc = 0x4ad66cu;
    // NOP
    // 0x4ad670: 0x4614b036  c.le.s      $f22, $f20
    ctx->pc = 0x4ad670u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ad674: 0x0  nop
    ctx->pc = 0x4ad674u;
    // NOP
    // 0x4ad678: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x4AD678u;
    {
        const bool branch_taken_0x4ad678 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ad678) {
            ctx->pc = 0x4AD74Cu;
            goto label_4ad74c;
        }
    }
    ctx->pc = 0x4AD680u;
    // 0x4ad680: 0x4615b036  c.le.s      $f22, $f21
    ctx->pc = 0x4ad680u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ad684: 0x0  nop
    ctx->pc = 0x4ad684u;
    // NOP
    // 0x4ad688: 0x45000030  bc1f        . + 4 + (0x30 << 2)
    ctx->pc = 0x4AD688u;
    {
        const bool branch_taken_0x4ad688 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ad688) {
            ctx->pc = 0x4AD74Cu;
            goto label_4ad74c;
        }
    }
    ctx->pc = 0x4AD690u;
    // 0x4ad690: 0x8e2401d0  lw          $a0, 0x1D0($s1)
    ctx->pc = 0x4ad690u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x4ad694: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AD694u;
    SET_GPR_U32(ctx, 31, 0x4AD69Cu);
    ctx->pc = 0x4AD698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD694u;
    // 0x4ad698: 0x8e4501d0  lw          $a1, 0x1D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AD694u, 0x4AD69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD69Cu;
label_4ad69c:
    // 0x4ad69c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4ad69cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ad6a0: 0x0  nop
    ctx->pc = 0x4ad6a0u;
    // NOP
    // 0x4ad6a4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4ad6a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4ad6a8: 0x3c014963  lui         $at, 0x4963
    ctx->pc = 0x4ad6a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18787 << 16));
    // 0x4ad6ac: 0x34218e30  ori         $at, $at, 0x8E30
    ctx->pc = 0x4ad6acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36400);
    // 0x4ad6b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ad6b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ad6b4: 0x0  nop
    ctx->pc = 0x4ad6b4u;
    // NOP
    // 0x4ad6b8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4ad6b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ad6bc: 0x0  nop
    ctx->pc = 0x4ad6bcu;
    // NOP
    // 0x4ad6c0: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x4AD6C0u;
    {
        const bool branch_taken_0x4ad6c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AD6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD6C0u;
        // 0x4ad6c4: 0x262401b0  addiu       $a0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad6c0) {
            ctx->pc = 0x4AD74Cu;
            goto label_4ad74c;
        }
    }
    ctx->pc = 0x4AD6C8u;
    // 0x4ad6c8: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4AD6C8u;
    SET_GPR_U32(ctx, 31, 0x4AD6D0u);
    ctx->pc = 0x4AD6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AD6C8u;
    // 0x4ad6cc: 0x264501b0  addiu       $a1, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4AD6C8u, 0x4AD6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AD6D0u;
label_4ad6d0:
    // 0x4ad6d0: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4ad6d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4ad6d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ad6d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ad6d8: 0x0  nop
    ctx->pc = 0x4ad6d8u;
    // NOP
    // 0x4ad6dc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4ad6dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ad6e0: 0x0  nop
    ctx->pc = 0x4ad6e0u;
    // NOP
    // 0x4ad6e4: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x4AD6E4u;
    {
        const bool branch_taken_0x4ad6e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ad6e4) {
            ctx->pc = 0x4AD74Cu;
            goto label_4ad74c;
        }
    }
    ctx->pc = 0x4AD6ECu;
    // 0x4ad6ec: 0x4617a529  min.s       $f20, $f20, $f23
    ctx->pc = 0x4ad6ecu;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[23]);
    // 0x4ad6f0: 0x3c013de1  lui         $at, 0x3DE1
    ctx->pc = 0x4ad6f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15841 << 16));
    // 0x4ad6f4: 0x342147b0  ori         $at, $at, 0x47B0
    ctx->pc = 0x4ad6f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18352);
    // 0x4ad6f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ad6f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ad6fc: 0x4616a041  sub.s       $f1, $f20, $f22
    ctx->pc = 0x4ad6fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
    // 0x4ad700: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x4ad700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x4ad704: 0x34213334  ori         $at, $at, 0x3334
    ctx->pc = 0x4ad704u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13108);
    // 0x4ad708: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4ad708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4ad70c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4ad70cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4ad710: 0x3421cccc  ori         $at, $at, 0xCCCC
    ctx->pc = 0x4ad710u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52428);
    // 0x4ad714: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4ad714u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ad718: 0x3c013f93  lui         $at, 0x3F93
    ctx->pc = 0x4ad718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16275 << 16));
    // 0x4ad71c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4ad71cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4ad720: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x4ad720u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x4ad724: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4ad724u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4ad728: 0x3c013f8e  lui         $at, 0x3F8E
    ctx->pc = 0x4ad728u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16270 << 16));
    // 0x4ad72c: 0x3421147b  ori         $at, $at, 0x147B
    ctx->pc = 0x4ad72cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5243);
    // 0x4ad730: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4ad730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4ad734: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x4ad734u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x4ad738: 0x0  nop
    ctx->pc = 0x4ad738u;
    // NOP
    // 0x4ad73c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4ad73cu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4ad740: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x4ad740u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[2];
    // 0x4ad744: 0x46030600  add.s       $f24, $f0, $f3
    ctx->pc = 0x4ad744u;
    ctx->f[24] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4ad748: 0x46050dc0  add.s       $f23, $f1, $f5
    ctx->pc = 0x4ad748u;
    ctx->f[23] = FPU_ADD_S(ctx->f[1], ctx->f[5]);
label_4ad74c:
    // 0x4ad74c: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4AD74Cu;
    {
        const bool branch_taken_0x4ad74c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ad74c) {
            ctx->pc = 0x4AD750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AD74Cu;
            // 0x4ad750: 0xe6770000  swc1        $f23, 0x0($s3) (Delay Slot)
            { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AD754u;
            goto label_4ad754;
        }
    }
    ctx->pc = 0x4AD754u;
label_4ad754:
    // 0x4ad754: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4AD754u;
    {
        const bool branch_taken_0x4ad754 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ad754) {
            ctx->pc = 0x4AD758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AD754u;
            // 0x4ad758: 0xe6980000  swc1        $f24, 0x0($s4) (Delay Slot)
            { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AD75Cu;
            goto label_4ad75c;
        }
    }
    ctx->pc = 0x4AD75Cu;
label_4ad75c:
    // 0x4ad75c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4ad75cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ad760: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4ad760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ad764: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4ad764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ad768: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4ad768u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ad76c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4ad76cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ad770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ad770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ad774: 0xc7b80080  lwc1        $f24, 0x80($sp)
    ctx->pc = 0x4ad774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x4ad778: 0xc7b70078  lwc1        $f23, 0x78($sp)
    ctx->pc = 0x4ad778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4ad77c: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x4ad77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4ad780: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x4ad780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4ad784: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4ad784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ad788: 0x3e00008  jr          $ra
    ctx->pc = 0x4AD788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AD78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD788u;
        // 0x4ad78c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AD788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AD790u;
}
