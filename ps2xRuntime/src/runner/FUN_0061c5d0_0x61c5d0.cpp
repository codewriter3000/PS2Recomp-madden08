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

// Function: FUN_0061c5d0
// Address: 0x61c5d0 - 0x61c6f0
void FUN_0061c5d0_0x61c5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061c5d0_0x61c5d0");
#endif

    switch (ctx->pc) {
        case 0x61c5f0u: goto label_61c5f0;
        case 0x61c694u: goto label_61c694;
        case 0x61c69cu: goto label_61c69c;
        default: break;
    }

    ctx->pc = 0x61c5d0u;

    // 0x61c5d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61c5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61c5d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61c5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61c5d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x61c5d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c5dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61c5dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61c5e0: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x61c5e0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x61c5e4: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x61c5e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x61c5e8: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x61C5E8u;
    SET_GPR_U32(ctx, 31, 0x61C5F0u);
    ctx->pc = 0x61C5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C5E8u;
    // 0x61c5ec: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x61C5E8u, 0x61C5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C5F0u;
label_61c5f0:
    // 0x61c5f0: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x61c5f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x61c5f4: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x61c5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x61c5f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61c5f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61c5fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x61c5fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61c600: 0x0  nop
    ctx->pc = 0x61c600u;
    // NOP
    // 0x61c604: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x61c604u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x61c608: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61c608u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61c60c: 0x0  nop
    ctx->pc = 0x61c60cu;
    // NOP
    // 0x61c610: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x61C610u;
    {
        const bool branch_taken_0x61c610 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x61C614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C610u;
        // 0x61c614: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c610) {
            ctx->pc = 0x61C61Cu;
            goto label_61c61c;
        }
    }
    ctx->pc = 0x61C618u;
    // 0x61c618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61c618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_61c61c:
    // 0x61c61c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x61c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x61c620: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x61C620u;
    {
        const bool branch_taken_0x61c620 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x61C624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C620u;
        // 0x61c624: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c620) {
            ctx->pc = 0x61C650u;
            goto label_61c650;
        }
    }
    ctx->pc = 0x61C628u;
    // 0x61c628: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x61c628u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x61c62c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c62cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c630: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x61c630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x61c634: 0x3c013f86  lui         $at, 0x3F86
    ctx->pc = 0x61c634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16262 << 16));
    // 0x61c638: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x61c638u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x61c63c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61c63cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61c640: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61c640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61c644: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x61c644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x61c648: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x61C648u;
    {
        const bool branch_taken_0x61c648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61c648) {
            ctx->pc = 0x61C68Cu;
            goto label_61c68c;
        }
    }
    ctx->pc = 0x61C650u;
label_61c650:
    // 0x61c650: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61C650u;
    {
        const bool branch_taken_0x61c650 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x61C654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C650u;
        // 0x61c654: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c650) {
            ctx->pc = 0x61C660u;
            goto label_61c660;
        }
    }
    ctx->pc = 0x61C658u;
    // 0x61c658: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x61C658u;
    {
        const bool branch_taken_0x61c658 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x61c658) {
            ctx->pc = 0x61C67Cu;
            goto label_61c67c;
        }
    }
    ctx->pc = 0x61C660u;
label_61c660:
    // 0x61c660: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61c660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61c664: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x61c664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x61c668: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x61c668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x61c66c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c66cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c670: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x61c670u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x61c674: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x61C674u;
    {
        const bool branch_taken_0x61c674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C674u;
        // 0x61c678: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c674) {
            ctx->pc = 0x61C68Cu;
            goto label_61c68c;
        }
    }
    ctx->pc = 0x61C67Cu;
label_61c67c:
    // 0x61c67c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61c67cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61c680: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61c680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61c684: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x61C684u;
    {
        const bool branch_taken_0x61c684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C684u;
        // 0x61c688: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61c684) {
            ctx->pc = 0x61C6D8u;
            goto label_61c6d8;
        }
    }
    ctx->pc = 0x61C68Cu;
label_61c68c:
    // 0x61c68c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x61C68Cu;
    SET_GPR_U32(ctx, 31, 0x61C694u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x61C68Cu, 0x61C694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C694u;
label_61c694:
    // 0x61c694: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x61C694u;
    SET_GPR_U32(ctx, 31, 0x61C69Cu);
    ctx->pc = 0x61C698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C694u;
    // 0x61c698: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x61C694u, 0x61C69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C69Cu;
label_61c69c:
    // 0x61c69c: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x61c69cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61c6a0: 0xc4420028  lwc1        $f2, 0x28($v0)
    ctx->pc = 0x61c6a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61c6a4: 0x4601b042  mul.s       $f1, $f22, $f1
    ctx->pc = 0x61c6a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[22], ctx->f[1]);
    // 0x61c6a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61c6a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61c6ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61c6acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61c6b0: 0x4602b082  mul.s       $f2, $f22, $f2
    ctx->pc = 0x61c6b0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[22], ctx->f[2]);
    // 0x61c6b4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x61c6b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x61c6b8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61c6b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61c6bc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x61c6bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61c6c0: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x61c6c0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x61c6c4: 0x46151082  mul.s       $f2, $f2, $f21
    ctx->pc = 0x61c6c4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[21]);
    // 0x61c6c8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x61c6c8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x61c6cc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x61c6ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x61c6d0: 0x46030028  max.s       $f0, $f0, $f3
    ctx->pc = 0x61c6d0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[3]);
    // 0x61c6d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61c6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_61c6d8:
    // 0x61c6d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61c6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61c6dc: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x61c6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x61c6e0: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x61c6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x61c6e4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x61c6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61c6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x61C6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C6E8u;
        // 0x61c6ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61C6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61C6F0u;
}
