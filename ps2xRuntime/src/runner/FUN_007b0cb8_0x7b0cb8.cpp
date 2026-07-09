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

// Function: FUN_007b0cb8
// Address: 0x7b0cb8 - 0x7b0dd8
void FUN_007b0cb8_0x7b0cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b0cb8_0x7b0cb8");
#endif

    switch (ctx->pc) {
        case 0x7b0d70u: goto label_7b0d70;
        case 0x7b0dc0u: goto label_7b0dc0;
        default: break;
    }

    ctx->pc = 0x7b0cb8u;

    // 0x7b0cb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b0cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b0cbc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7b0cbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0cc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b0cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b0cc4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x7b0cc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7b0cc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b0cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0ccc: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x7b0cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7b0cd0: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x7b0cd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7b0cd4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b0cd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b0cd8: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x7B0CD8u;
    {
        const bool branch_taken_0x7b0cd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0CD8u;
        // 0x7b0cdc: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0cd8) {
            ctx->pc = 0x7B0DCCu;
            goto label_7b0dcc;
        }
    }
    ctx->pc = 0x7B0CE0u;
    // 0x7b0ce0: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x7b0ce0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b0ce4: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x7b0ce4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0ce8: 0x0  nop
    ctx->pc = 0x7b0ce8u;
    // NOP
    // 0x7b0cec: 0x45010036  bc1t        . + 4 + (0x36 << 2)
    ctx->pc = 0x7B0CECu;
    {
        const bool branch_taken_0x7b0cec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B0CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0CECu;
        // 0x7b0cf0: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0cec) {
            ctx->pc = 0x7B0DC8u;
            goto label_7b0dc8;
        }
    }
    ctx->pc = 0x7B0CF4u;
    // 0x7b0cf4: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x7b0cf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b0cf8: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7b0cf8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0cfc: 0x0  nop
    ctx->pc = 0x7b0cfcu;
    // NOP
    // 0x7b0d00: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x7B0D00u;
    {
        const bool branch_taken_0x7b0d00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B0D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0D00u;
        // 0x7b0d04: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0d00) {
            ctx->pc = 0x7B0D24u;
            goto label_7b0d24;
        }
    }
    ctx->pc = 0x7B0D08u;
    // 0x7b0d08: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B0D08u;
    {
        const bool branch_taken_0x7b0d08 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b0d08) {
            ctx->pc = 0x7B0D24u;
            goto label_7b0d24;
        }
    }
    ctx->pc = 0x7B0D10u;
    // 0x7b0d10: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x7b0d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b0d14: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x7b0d14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7b0d18: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x7b0d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7b0d1c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x7B0D1Cu;
    {
        const bool branch_taken_0x7b0d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0D1Cu;
        // 0x7b0d20: 0xc440ffe8  lwc1        $f0, -0x18($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0d1c) {
            ctx->pc = 0x7B0DCCu;
            goto label_7b0dcc;
        }
    }
    ctx->pc = 0x7B0D24u;
label_7b0d24:
    // 0x7b0d24: 0x460c1034  c.lt.s      $f2, $f12
    ctx->pc = 0x7b0d24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0d28: 0x0  nop
    ctx->pc = 0x7b0d28u;
    // NOP
    // 0x7b0d2c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x7B0D2Cu;
    {
        const bool branch_taken_0x7b0d2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B0D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0D2Cu;
        // 0x7b0d30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0d2c) {
            ctx->pc = 0x7B0D5Cu;
            goto label_7b0d5c;
        }
    }
    ctx->pc = 0x7B0D34u;
    // 0x7b0d34: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7B0D34u;
    {
        const bool branch_taken_0x7b0d34 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B0D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0D34u;
        // 0x7b0d38: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0d34) {
            ctx->pc = 0x7B0D60u;
            goto label_7b0d60;
        }
    }
    ctx->pc = 0x7B0D3Cu;
    // 0x7b0d3c: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x7b0d3cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x7b0d40: 0x46026043  div.s       $f1, $f12, $f2
    ctx->pc = 0x7b0d40u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[1] = ctx->f[12] / ctx->f[2];
    // 0x7b0d44: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7b0d44u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7b0d48: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7b0d48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7b0d4c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7b0d4cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b0d50: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7b0d50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7b0d54: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7b0d54u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7b0d58: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x7b0d58u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
label_7b0d5c:
    // 0x7b0d5c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7b0d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_7b0d60:
    // 0x7b0d60: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x7b0d60u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7b0d64: 0xc24018  mult        $t0, $a2, $v0
    ctx->pc = 0x7b0d64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x7b0d68: 0x1071821  addu        $v1, $t0, $a3
    ctx->pc = 0x7b0d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x7b0d6c: 0x0  nop
    ctx->pc = 0x7b0d6cu;
    // NOP
label_7b0d70:
    // 0x7b0d70: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x7b0d70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7b0d74: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7B0D74u;
    {
        const bool branch_taken_0x7b0d74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b0d74) {
            ctx->pc = 0x7B0D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0D74u;
            // 0x7b0d78: 0x94820000  lhu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0DA0u;
            goto label_7b0da0;
        }
    }
    ctx->pc = 0x7B0D7Cu;
    // 0x7b0d7c: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x7b0d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b0d80: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x7b0d80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0d84: 0x0  nop
    ctx->pc = 0x7b0d84u;
    // NOP
    // 0x7b0d88: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x7B0D88u;
    {
        const bool branch_taken_0x7b0d88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B0D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0D88u;
        // 0x7b0d8c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0d88) {
            ctx->pc = 0x7B0D9Cu;
            goto label_7b0d9c;
        }
    }
    ctx->pc = 0x7B0D90u;
    // 0x7b0d90: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7b0d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0d94: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x7B0D94u;
    {
        const bool branch_taken_0x7b0d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0D94u;
        // 0x7b0d98: 0x2483001c  addiu       $v1, $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0d94) {
            ctx->pc = 0x7B0D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0d70;
        }
    }
    ctx->pc = 0x7B0D9Cu;
label_7b0d9c:
    // 0x7b0d9c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7b0d9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_7b0da0:
    // 0x7b0da0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7B0DA0u;
    {
        const bool branch_taken_0x7b0da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b0da0) {
            ctx->pc = 0x7B0DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0DA0u;
            // 0x7b0da4: 0xc4800004  lwc1        $f0, 0x4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0DCCu;
            goto label_7b0dcc;
        }
    }
    ctx->pc = 0x7B0DA8u;
    // 0x7b0da8: 0xc4910018  lwc1        $f17, 0x18($a0)
    ctx->pc = 0x7b0da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x7b0dac: 0xc48d0008  lwc1        $f13, 0x8($a0)
    ctx->pc = 0x7b0dacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7b0db0: 0xc48e000c  lwc1        $f14, 0xC($a0)
    ctx->pc = 0x7b0db0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x7b0db4: 0xc48f0010  lwc1        $f15, 0x10($a0)
    ctx->pc = 0x7b0db4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x7b0db8: 0xc1ec3da  jal         func_7B0F68
    ctx->pc = 0x7B0DB8u;
    SET_GPR_U32(ctx, 31, 0x7B0DC0u);
    ctx->pc = 0x7B0DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0DB8u;
    // 0x7b0dbc: 0xc4900014  lwc1        $f16, 0x14($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F68u, 0x7B0DB8u, 0x7B0DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0DC0u;
label_7b0dc0:
    // 0x7b0dc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B0DC0u;
    {
        const bool branch_taken_0x7b0dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0DC0u;
        // 0x7b0dc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0dc0) {
            ctx->pc = 0x7B0DD0u;
            goto label_7b0dd0;
        }
    }
    ctx->pc = 0x7B0DC8u;
label_7b0dc8:
    // 0x7b0dc8: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x7b0dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7b0dcc:
    // 0x7b0dcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b0dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b0dd0:
    // 0x7b0dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0DD0u;
        // 0x7b0dd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0DD8u;
}
