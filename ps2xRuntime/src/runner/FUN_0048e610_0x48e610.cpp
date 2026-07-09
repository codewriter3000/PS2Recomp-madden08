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

// Function: FUN_0048e610
// Address: 0x48e610 - 0x48e710
void FUN_0048e610_0x48e610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048e610_0x48e610");
#endif

    switch (ctx->pc) {
        case 0x48e654u: goto label_48e654;
        default: break;
    }

    ctx->pc = 0x48e610u;

    // 0x48e610: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48e610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48e614: 0x8f8389e4  lw          $v1, -0x761C($gp)
    ctx->pc = 0x48e614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e618: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48e618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48e61c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48e61cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48e620: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x48e620u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x48e624: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x48e624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48e628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48e628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48e62c: 0x10600032  beqz        $v1, . + 4 + (0x32 << 2)
    ctx->pc = 0x48E62Cu;
    {
        const bool branch_taken_0x48e62c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E62Cu;
        // 0x48e630: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e62c) {
            ctx->pc = 0x48E6F8u;
            goto label_48e6f8;
        }
    }
    ctx->pc = 0x48E634u;
    // 0x48e634: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x48e634u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48e638: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x48E638u;
    {
        const bool branch_taken_0x48e638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E638u;
        // 0x48e63c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e638) {
            ctx->pc = 0x48E6FCu;
            goto label_48e6fc;
        }
    }
    ctx->pc = 0x48E640u;
    // 0x48e640: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x48e640u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x48e644: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x48E644u;
    {
        const bool branch_taken_0x48e644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48e644) {
            ctx->pc = 0x48E648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48E644u;
            // 0x48e648: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48E700u;
            goto label_48e700;
        }
    }
    ctx->pc = 0x48E64Cu;
    // 0x48e64c: 0xc1237d8  jal         func_48DF60
    ctx->pc = 0x48E64Cu;
    SET_GPR_U32(ctx, 31, 0x48E654u);
    ctx->pc = 0x48DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DF60u, 0x48E64Cu, 0x48E654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E654u;
label_48e654:
    // 0x48e654: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x48e654u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48e658: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x48e658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48e65c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48E65Cu;
    {
        const bool branch_taken_0x48e65c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x48E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E65Cu;
        // 0x48e660: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e65c) {
            ctx->pc = 0x48E674u;
            goto label_48e674;
        }
    }
    ctx->pc = 0x48E664u;
    // 0x48e664: 0x52020004  beql        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48E664u;
    {
        const bool branch_taken_0x48e664 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x48e664) {
            ctx->pc = 0x48E668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48E664u;
            // 0x48e668: 0x9062000d  lbu         $v0, 0xD($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48E678u;
            goto label_48e678;
        }
    }
    ctx->pc = 0x48E66Cu;
    // 0x48e66c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x48E66Cu;
    {
        const bool branch_taken_0x48e66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48e66c) {
            ctx->pc = 0x48E6A4u;
            goto label_48e6a4;
        }
    }
    ctx->pc = 0x48E674u;
label_48e674:
    // 0x48e674: 0x9062000b  lbu         $v0, 0xB($v1)
    ctx->pc = 0x48e674u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
label_48e678:
    // 0x48e678: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x48e678u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x48e67c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x48e67cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48e680: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48e680u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e684: 0x0  nop
    ctx->pc = 0x48e684u;
    // NOP
    // 0x48e688: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48e688u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48e68c: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x48e68cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x48e690: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48e690u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48e694: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48e694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e698: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x48e698u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x48e69c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x48E69Cu;
    {
        const bool branch_taken_0x48e69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E69Cu;
        // 0x48e6a0: 0x46010082  mul.s       $f2, $f0, $f1 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e69c) {
            ctx->pc = 0x48E6A8u;
            goto label_48e6a8;
        }
    }
    ctx->pc = 0x48E6A4u;
label_48e6a4:
    // 0x48e6a4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x48e6a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_48e6a8:
    // 0x48e6a8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x48e6a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e6ac: 0x0  nop
    ctx->pc = 0x48e6acu;
    // NOP
    // 0x48e6b0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x48e6b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48e6b4: 0x0  nop
    ctx->pc = 0x48e6b4u;
    // NOP
    // 0x48e6b8: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x48E6B8u;
    {
        const bool branch_taken_0x48e6b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48e6b8) {
            ctx->pc = 0x48E6BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48E6B8u;
            // 0x48e6bc: 0x46001047  neg.s       $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_NEG_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x48E6E0u;
            goto label_48e6e0;
        }
    }
    ctx->pc = 0x48E6C0u;
    // 0x48e6c0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x48e6c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x48e6c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48e6c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e6c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x48e6c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x48e6cc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48e6ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e6d0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x48e6d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x48e6d4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x48e6d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x48e6d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48E6D8u;
    {
        const bool branch_taken_0x48e6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E6D8u;
        // 0x48e6dc: 0x4601a502  mul.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e6d8) {
            ctx->pc = 0x48E6F8u;
            goto label_48e6f8;
        }
    }
    ctx->pc = 0x48E6E0u;
label_48e6e0:
    // 0x48e6e0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x48e6e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x48e6e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48e6e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e6e8: 0x0  nop
    ctx->pc = 0x48e6e8u;
    // NOP
    // 0x48e6ec: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x48e6ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x48e6f0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x48e6f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x48e6f4: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x48e6f4u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_48e6f8:
    // 0x48e6f8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x48e6f8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_48e6fc:
    // 0x48e6fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48e6fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_48e700:
    // 0x48e700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48e704: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x48e704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48e708: 0x3e00008  jr          $ra
    ctx->pc = 0x48E708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E708u;
        // 0x48e70c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E710u;
}
