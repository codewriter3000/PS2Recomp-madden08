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

// Function: sub_008399A8
// Address: 0x8399a8 - 0x839ac8
void sub_008399A8_0x8399a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008399A8_0x8399a8");
#endif

    switch (ctx->pc) {
        case 0x8399d4u: goto label_8399d4;
        case 0x839a20u: goto label_839a20;
        case 0x839a50u: goto label_839a50;
        case 0x839a94u: goto label_839a94;
        default: break;
    }

    ctx->pc = 0x8399a8u;

    // 0x8399a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x8399a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x8399ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x8399acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x8399b0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x8399b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x8399b4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x8399b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8399b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x8399b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x8399bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x8399bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8399c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x8399c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x8399c4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x8399c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x8399c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x8399c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x8399cc: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x8399CCu;
    SET_GPR_U32(ctx, 31, 0x8399D4u);
    ctx->pc = 0x8399D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8399CCu;
    // 0x8399d0: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x8399CCu, 0x8399D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8399D4u;
label_8399d4:
    // 0x8399d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x8399d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8399d8: 0x6400030  bltz        $s2, . + 4 + (0x30 << 2)
    ctx->pc = 0x8399D8u;
    {
        const bool branch_taken_0x8399d8 = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x8399DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8399D8u;
        // 0x8399dc: 0x3c030095  lui         $v1, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8399d8) {
            ctx->pc = 0x839A9Cu;
            goto label_839a9c;
        }
    }
    ctx->pc = 0x8399E0u;
    // 0x8399e0: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x8399e0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8399e4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x8399e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x8399e8: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x8399e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x8399ec: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x8399ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x8399f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8399f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8399f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8399f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8399f8: 0x11202a  slt         $a0, $zero, $s1
    ctx->pc = 0x8399f8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x8399fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x8399fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x839a00: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x839a00u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x839a04: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x839a04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839a08: 0x247301f8  addiu       $s3, $v1, 0x1F8
    ctx->pc = 0x839a08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x839a0c: 0xa4880a  movz        $s1, $a1, $a0
    ctx->pc = 0x839a0cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    // 0x839a10: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x839a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x839a14: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x839A14u;
    {
        const bool branch_taken_0x839a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x839A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839A14u;
        // 0x839a18: 0x24100090  addiu       $s0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839a14) {
            ctx->pc = 0x839A88u;
            goto label_839a88;
        }
    }
    ctx->pc = 0x839A1Cu;
    // 0x839a1c: 0x0  nop
    ctx->pc = 0x839a1cu;
    // NOP
label_839a20:
    // 0x839a20: 0x8e6401d4  lw          $a0, 0x1D4($s3)
    ctx->pc = 0x839a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 468)));
    // 0x839a24: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x839a24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x839a28: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x839a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x839a2c: 0x90820023  lbu         $v0, 0x23($a0)
    ctx->pc = 0x839a2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 35)));
    // 0x839a30: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x839A30u;
    {
        const bool branch_taken_0x839a30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x839A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839A30u;
        // 0x839a34: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839a30) {
            ctx->pc = 0x839A88u;
            goto label_839a88;
        }
    }
    ctx->pc = 0x839A38u;
    // 0x839a38: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x839a38u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x839a3c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x839a3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x839a40: 0x268801f8  addiu       $t0, $s4, 0x1F8
    ctx->pc = 0x839a40u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 504));
    // 0x839a44: 0x24070090  addiu       $a3, $zero, 0x90
    ctx->pc = 0x839a44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x839a48: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x839a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x839a4c: 0x0  nop
    ctx->pc = 0x839a4cu;
    // NOP
label_839a50:
    // 0x839a50: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x839a50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x839a54: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x839a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x839a58: 0x8d0301d4  lw          $v1, 0x1D4($t0)
    ctx->pc = 0x839a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 468)));
    // 0x839a5c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x839a5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x839a60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x839a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x839a64: 0xc4600038  lwc1        $f0, 0x38($v1)
    ctx->pc = 0x839a64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x839a68: 0xe4740034  swc1        $f20, 0x34($v1)
    ctx->pc = 0x839a68u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 52), bits); }
    // 0x839a6c: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x839a6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x839a70: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x839a70u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x839a74: 0xe4600030  swc1        $f0, 0x30($v1)
    ctx->pc = 0x839a74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 48), bits); }
    // 0x839a78: 0x90820023  lbu         $v0, 0x23($a0)
    ctx->pc = 0x839a78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 35)));
    // 0x839a7c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x839a7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x839a80: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x839A80u;
    {
        const bool branch_taken_0x839a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x839A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839A80u;
        // 0x839a84: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839a80) {
            ctx->pc = 0x839A50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_839a50;
        }
    }
    ctx->pc = 0x839A88u;
label_839a88:
    // 0x839a88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x839a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839a8c: 0xc1e4eac  jal         func_793AB0
    ctx->pc = 0x839A8Cu;
    SET_GPR_U32(ctx, 31, 0x839A94u);
    ctx->pc = 0x839A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839A8Cu;
    // 0x839a90: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x839A8Cu, 0x839A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839A94u;
label_839a94:
    // 0x839a94: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x839A94u;
    {
        const bool branch_taken_0x839a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x839A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839A94u;
        // 0x839a98: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x839a94) {
            ctx->pc = 0x839A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_839a20;
        }
    }
    ctx->pc = 0x839A9Cu;
label_839a9c:
    // 0x839a9c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x839a9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839aa0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x839aa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x839aa4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x839aa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x839aa8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x839aa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x839aac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x839aacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x839ab0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x839ab0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x839ab4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x839ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x839ab8: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x839ab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x839abc: 0x3e00008  jr          $ra
    ctx->pc = 0x839ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x839AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x839ABCu;
        // 0x839ac0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x839ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x839AC4u;
    // 0x839ac4: 0x0  nop
    ctx->pc = 0x839ac4u;
    // NOP
}
