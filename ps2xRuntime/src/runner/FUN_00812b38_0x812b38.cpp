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

// Function: FUN_00812b38
// Address: 0x812b38 - 0x812d40
void FUN_00812b38_0x812b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00812b38_0x812b38");
#endif

    switch (ctx->pc) {
        case 0x812b68u: goto label_812b68;
        default: break;
    }

    ctx->pc = 0x812b38u;

    // 0x812b38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x812b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x812b3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x812b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x812b40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x812b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x812b44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x812b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812b48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x812b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x812b4c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x812b4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812b50: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x812b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x812b54: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x812b54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812b58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x812b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x812b5c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x812b5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812b60: 0xc1fd6a4  jal         func_7F5A90
    ctx->pc = 0x812B60u;
    SET_GPR_U32(ctx, 31, 0x812B68u);
    ctx->pc = 0x812B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812B60u;
    // 0x812b64: 0x8ca40010  lw          $a0, 0x10($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A90u, 0x812B60u, 0x812B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x812B68u;
label_812b68:
    // 0x812b68: 0x90430007  lbu         $v1, 0x7($v0)
    ctx->pc = 0x812b68u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x812b6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x812b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x812b70: 0x90450006  lbu         $a1, 0x6($v0)
    ctx->pc = 0x812b70u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x812b74: 0x32660002  andi        $a2, $s3, 0x2
    ctx->pc = 0x812b74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
    // 0x812b78: 0x641804  sllv        $v1, $a0, $v1
    ctx->pc = 0x812b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x812b7c: 0xa42004  sllv        $a0, $a0, $a1
    ctx->pc = 0x812b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 5) & 0x1F));
    // 0x812b80: 0x44833800  mtc1        $v1, $f7
    ctx->pc = 0x812b80u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x812b84: 0x0  nop
    ctx->pc = 0x812b84u;
    // NOP
    // 0x812b88: 0x468039e0  cvt.s.w     $f7, $f7
    ctx->pc = 0x812b88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[7], sizeof(tmp)); ctx->f[7] = FPU_CVT_S_W(tmp); }
    // 0x812b8c: 0x44843000  mtc1        $a0, $f6
    ctx->pc = 0x812b8cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x812b90: 0x0  nop
    ctx->pc = 0x812b90u;
    // NOP
    // 0x812b94: 0x468031a0  cvt.s.w     $f6, $f6
    ctx->pc = 0x812b94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[6], sizeof(tmp)); ctx->f[6] = FPU_CVT_S_W(tmp); }
    // 0x812b98: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x812B98u;
    {
        const bool branch_taken_0x812b98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x812B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812B98u;
        // 0x812b9c: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812b98) {
            ctx->pc = 0x812BD8u;
            goto label_812bd8;
        }
    }
    ctx->pc = 0x812BA0u;
    // 0x812ba0: 0x96240004  lhu         $a0, 0x4($s1)
    ctx->pc = 0x812ba0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x812ba4: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x812ba4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x812ba8: 0x423b8  dsll        $a0, $a0, 14
    ctx->pc = 0x812ba8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 14);
    // 0x812bac: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x812bacu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x812bb0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x812bb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x812bb4: 0x21138  dsll        $v0, $v0, 4
    ctx->pc = 0x812bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 4);
    // 0x812bb8: 0x96230006  lhu         $v1, 0x6($s1)
    ctx->pc = 0x812bb8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x812bbc: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x812bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x812bc0: 0x52e38  dsll        $a1, $a1, 24
    ctx->pc = 0x812bc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 24);
    // 0x812bc4: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x812bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x812bc8: 0x318bc  dsll32      $v1, $v1, 2
    ctx->pc = 0x812bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 2));
    // 0x812bcc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x812bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x812bd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x812BD0u;
    {
        const bool branch_taken_0x812bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x812BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812BD0u;
        // 0x812bd4: 0xfe020040  sd          $v0, 0x40($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812bd0) {
            ctx->pc = 0x812BF0u;
            goto label_812bf0;
        }
    }
    ctx->pc = 0x812BD8u;
label_812bd8:
    // 0x812bd8: 0x32620084  andi        $v0, $s3, 0x84
    ctx->pc = 0x812bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)132);
    // 0x812bdc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x812BDCu;
    {
        const bool branch_taken_0x812bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x812BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812BDCu;
        // 0x812be0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812bdc) {
            ctx->pc = 0x812BECu;
            goto label_812bec;
        }
    }
    ctx->pc = 0x812BE4u;
    // 0x812be4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x812BE4u;
    {
        const bool branch_taken_0x812be4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x812BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812BE4u;
        // 0x812be8: 0xfe020040  sd          $v0, 0x40($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812be4) {
            ctx->pc = 0x812BF0u;
            goto label_812bf0;
        }
    }
    ctx->pc = 0x812BECu;
label_812bec:
    // 0x812bec: 0xfe000040  sd          $zero, 0x40($s0)
    ctx->pc = 0x812becu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 64), GPR_U64(ctx, 0));
label_812bf0:
    // 0x812bf0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x812bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x812bf4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x812bf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x812bf8: 0x32620080  andi        $v0, $s3, 0x80
    ctx->pc = 0x812bf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)128);
    // 0x812bfc: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x812bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x812c00: 0xe600004c  swc1        $f0, 0x4C($s0)
    ctx->pc = 0x812c00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x812c04: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x812c04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x812c08: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x812C08u;
    {
        const bool branch_taken_0x812c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x812C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812C08u;
        // 0x812c0c: 0xe600003c  swc1        $f0, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x812c08) {
            ctx->pc = 0x812C78u;
            goto label_812c78;
        }
    }
    ctx->pc = 0x812C10u;
    // 0x812c10: 0x86420004  lh          $v0, 0x4($s2)
    ctx->pc = 0x812c10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x812c14: 0x3c013980  lui         $at, 0x3980
    ctx->pc = 0x812c14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14720 << 16));
    // 0x812c18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x812c18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x812c1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x812c1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x812c20: 0x0  nop
    ctx->pc = 0x812c20u;
    // NOP
    // 0x812c24: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x812c24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x812c28: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x812c28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x812c2c: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x812c2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x812c30: 0x86420006  lh          $v0, 0x6($s2)
    ctx->pc = 0x812c30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x812c34: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x812c34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x812c38: 0x0  nop
    ctx->pc = 0x812c38u;
    // NOP
    // 0x812c3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x812c3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x812c40: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x812c40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x812c44: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x812c44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x812c48: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x812c48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x812c4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x812c4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x812c50: 0x0  nop
    ctx->pc = 0x812c50u;
    // NOP
    // 0x812c54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x812c54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x812c58: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x812c58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x812c5c: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x812c5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x812c60: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x812c60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x812c64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x812c64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x812c68: 0x0  nop
    ctx->pc = 0x812c68u;
    // NOP
    // 0x812c6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x812c6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x812c70: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x812c70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x812c74: 0xe600004c  swc1        $f0, 0x4C($s0)
    ctx->pc = 0x812c74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
label_812c78:
    // 0x812c78: 0x32620040  andi        $v0, $s3, 0x40
    ctx->pc = 0x812c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)64);
    // 0x812c7c: 0x5040002a  beql        $v0, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x812C7Cu;
    {
        const bool branch_taken_0x812c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x812c7c) {
            ctx->pc = 0x812C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812C7Cu;
            // 0x812c80: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812D28u;
            goto label_812d28;
        }
    }
    ctx->pc = 0x812C84u;
    // 0x812c84: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x812c84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x812c88: 0x96240000  lhu         $a0, 0x0($s1)
    ctx->pc = 0x812c88u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x812c8c: 0x96230006  lhu         $v1, 0x6($s1)
    ctx->pc = 0x812c8cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x812c90: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x812c90u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x812c94: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x812c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x812c98: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x812c98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x812c9c: 0x0  nop
    ctx->pc = 0x812c9cu;
    // NOP
    // 0x812ca0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x812ca0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x812ca4: 0xc604001c  lwc1        $f4, 0x1C($s0)
    ctx->pc = 0x812ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x812ca8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x812ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x812cac: 0xc605002c  lwc1        $f5, 0x2C($s0)
    ctx->pc = 0x812cacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x812cb0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x812cb0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x812cb4: 0x0  nop
    ctx->pc = 0x812cb4u;
    // NOP
    // 0x812cb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x812cb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x812cbc: 0xc602003c  lwc1        $f2, 0x3C($s0)
    ctx->pc = 0x812cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x812cc0: 0x46060843  div.s       $f1, $f1, $f6
    ctx->pc = 0x812cc0u;
    if (ctx->f[6] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[6];
    // 0x812cc4: 0xc603004c  lwc1        $f3, 0x4C($s0)
    ctx->pc = 0x812cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x812cc8: 0x46070003  div.s       $f0, $f0, $f7
    ctx->pc = 0x812cc8u;
    if (ctx->f[7] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[7];
    // 0x812ccc: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->pc = 0x812cccu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x812cd0: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x812cd0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x812cd4: 0x46002942  mul.s       $f5, $f5, $f0
    ctx->pc = 0x812cd4u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x812cd8: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x812cd8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x812cdc: 0xe604001c  swc1        $f4, 0x1C($s0)
    ctx->pc = 0x812cdcu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x812ce0: 0xe602003c  swc1        $f2, 0x3C($s0)
    ctx->pc = 0x812ce0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x812ce4: 0xe605002c  swc1        $f5, 0x2C($s0)
    ctx->pc = 0x812ce4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x812ce8: 0xe603004c  swc1        $f3, 0x4C($s0)
    ctx->pc = 0x812ce8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
    // 0x812cec: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x812cecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x812cf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x812cf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x812cf4: 0x0  nop
    ctx->pc = 0x812cf4u;
    // NOP
    // 0x812cf8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x812cf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x812cfc: 0x46060003  div.s       $f0, $f0, $f6
    ctx->pc = 0x812cfcu;
    if (ctx->f[6] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[6];
    // 0x812d00: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x812d00u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x812d04: 0xe604001c  swc1        $f4, 0x1C($s0)
    ctx->pc = 0x812d04u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x812d08: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x812d08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x812d0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x812d0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x812d10: 0x0  nop
    ctx->pc = 0x812d10u;
    // NOP
    // 0x812d14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x812d14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x812d18: 0x46070003  div.s       $f0, $f0, $f7
    ctx->pc = 0x812d18u;
    if (ctx->f[7] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[7];
    // 0x812d1c: 0x46002940  add.s       $f5, $f5, $f0
    ctx->pc = 0x812d1cu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x812d20: 0xe605002c  swc1        $f5, 0x2C($s0)
    ctx->pc = 0x812d20u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x812d24: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x812d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_812d28:
    // 0x812d28: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x812d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x812d2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x812d2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x812d30: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x812d30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x812d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x812d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x812d38: 0x3e00008  jr          $ra
    ctx->pc = 0x812D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x812D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812D38u;
        // 0x812d3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x812D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x812D40u;
}
