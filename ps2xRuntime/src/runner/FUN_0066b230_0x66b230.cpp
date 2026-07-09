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

// Function: FUN_0066b230
// Address: 0x66b230 - 0x66b34c
void FUN_0066b230_0x66b230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066b230_0x66b230");
#endif

    switch (ctx->pc) {
        case 0x66b27cu: goto label_66b27c;
        default: break;
    }

    ctx->pc = 0x66b230u;

    // 0x66b230: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66b230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66b234: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66b234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66b238: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66b238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66b23c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66b23cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66b240: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x66b240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x66b244: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x66b244u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x66b248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66b248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66b24c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66B24Cu;
    {
        const bool branch_taken_0x66b24c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B24Cu;
        // 0x66b250: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b24c) {
            ctx->pc = 0x66B264u;
            goto label_66b264;
        }
    }
    ctx->pc = 0x66B254u;
    // 0x66b254: 0x56400037  bnel        $s2, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x66B254u;
    {
        const bool branch_taken_0x66b254 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x66b254) {
            ctx->pc = 0x66B258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B254u;
            // 0x66b258: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B334u;
            goto label_66b334;
        }
    }
    ctx->pc = 0x66B25Cu;
    // 0x66b25c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x66B25Cu;
    {
        const bool branch_taken_0x66b25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B25Cu;
        // 0x66b260: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b25c) {
            ctx->pc = 0x66B338u;
            goto label_66b338;
        }
    }
    ctx->pc = 0x66B264u;
label_66b264:
    // 0x66b264: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x66b264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x66b268: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x66b268u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x66b26c: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x66b26cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x66b270: 0x8e070030  lw          $a3, 0x30($s0)
    ctx->pc = 0x66b270u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x66b274: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x66B274u;
    SET_GPR_U32(ctx, 31, 0x66B27Cu);
    ctx->pc = 0x66B278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66B274u;
    // 0x66b278: 0x8e080040  lw          $t0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x66B274u, 0x66B27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66B27Cu;
label_66b27c:
    // 0x66b27c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66b27cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x66b280: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x66b284: 0x0  nop
    ctx->pc = 0x66b284u;
    // NOP
    // 0x66b288: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x66b288u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x66b28c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b28cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x66b290: 0xe6010050  swc1        $f1, 0x50($s0)
    ctx->pc = 0x66b290u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 80), bits); }
    // 0x66b294: 0x6200025  bltz        $s1, . + 4 + (0x25 << 2)
    ctx->pc = 0x66B294u;
    {
        const bool branch_taken_0x66b294 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x66B298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B294u;
        // 0x66b298: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b294) {
            ctx->pc = 0x66B32Cu;
            goto label_66b32c;
        }
    }
    ctx->pc = 0x66B29Cu;
    // 0x66b29c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66B29Cu;
    {
        const bool branch_taken_0x66b29c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B29Cu;
        // 0x66b2a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b29c) {
            ctx->pc = 0x66B2B4u;
            goto label_66b2b4;
        }
    }
    ctx->pc = 0x66B2A4u;
    // 0x66b2a4: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x66B2A4u;
    {
        const bool branch_taken_0x66b2a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x66B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B2A4u;
        // 0x66b2a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b2a4) {
            ctx->pc = 0x66B2D4u;
            goto label_66b2d4;
        }
    }
    ctx->pc = 0x66B2ACu;
    // 0x66b2ac: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x66B2ACu;
    {
        const bool branch_taken_0x66b2ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B2ACu;
        // 0x66b2b0: 0xa2420000  sb          $v0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b2ac) {
            ctx->pc = 0x66B334u;
            goto label_66b334;
        }
    }
    ctx->pc = 0x66B2B4u;
label_66b2b4:
    // 0x66b2b4: 0xc6010080  lwc1        $f1, 0x80($s0)
    ctx->pc = 0x66b2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x66b2b8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b2b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x66b2bc: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x66b2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x66b2c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b2c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x66b2c4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x66b2c4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x66b2c8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x66b2c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x66b2cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b2ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x66b2d0: 0xe6010090  swc1        $f1, 0x90($s0)
    ctx->pc = 0x66b2d0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 144), bits); }
label_66b2d4:
    // 0x66b2d4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x66b2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x66b2d8: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x66b2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x66b2dc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x66b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x66b2e0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x66b2e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x66b2e4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x66b2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x66b2e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x66b2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x66b2ec: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x66B2ECu;
    {
        const bool branch_taken_0x66b2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x66b2ec) {
            ctx->pc = 0x66B2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66B2ECu;
            // 0x66b2f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x66B2F4u;
            goto label_66b2f4;
        }
    }
    ctx->pc = 0x66B2F4u;
label_66b2f4:
    // 0x66b2f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x66b2f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x66b2f8: 0x0  nop
    ctx->pc = 0x66b2f8u;
    // NOP
    // 0x66b2fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x66b2fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x66b300: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x66b300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x66b304: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x66b304u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x66b308: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x66b308u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x66b30c: 0x0  nop
    ctx->pc = 0x66b30cu;
    // NOP
    // 0x66b310: 0x0  nop
    ctx->pc = 0x66b310u;
    // NOP
    // 0x66b314: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x66b314u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x66b318: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x66b318u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x66b31c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x66b31cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x66b320: 0xe6010070  swc1        $f1, 0x70($s0)
    ctx->pc = 0x66b320u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 112), bits); }
    // 0x66b324: 0x1812  mflo        $v1
    ctx->pc = 0x66b324u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x66b328: 0xae030060  sw          $v1, 0x60($s0)
    ctx->pc = 0x66b328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 3));
label_66b32c:
    // 0x66b32c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66b330: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x66b330u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_66b334:
    // 0x66b334: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66b334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_66b338:
    // 0x66b338: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66b338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66b33c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x66b33cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66b340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66b340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66b344: 0x3e00008  jr          $ra
    ctx->pc = 0x66B344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B344u;
        // 0x66b348: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66B34Cu;
}
