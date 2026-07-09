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

// Function: FUN_007b0dd8
// Address: 0x7b0dd8 - 0x7b0f18
void FUN_007b0dd8_0x7b0dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b0dd8_0x7b0dd8");
#endif

    switch (ctx->pc) {
        case 0x7b0e90u: goto label_7b0e90;
        case 0x7b0f00u: goto label_7b0f00;
        default: break;
    }

    ctx->pc = 0x7b0dd8u;

    // 0x7b0dd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b0dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b0ddc: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7b0ddcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0de0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7b0de0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7b0de4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x7b0de4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7b0de8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b0de8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0dec: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x7b0decu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7b0df0: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x7b0df0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7b0df4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7b0df4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b0df8: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x7B0DF8u;
    {
        const bool branch_taken_0x7b0df8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0DF8u;
        // 0x7b0dfc: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0df8) {
            ctx->pc = 0x7B0F0Cu;
            goto label_7b0f0c;
        }
    }
    ctx->pc = 0x7B0E00u;
    // 0x7b0e00: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x7b0e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b0e04: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x7b0e04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0e08: 0x0  nop
    ctx->pc = 0x7b0e08u;
    // NOP
    // 0x7b0e0c: 0x4501003e  bc1t        . + 4 + (0x3E << 2)
    ctx->pc = 0x7B0E0Cu;
    {
        const bool branch_taken_0x7b0e0c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B0E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0E0Cu;
        // 0x7b0e10: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0e0c) {
            ctx->pc = 0x7B0F08u;
            goto label_7b0f08;
        }
    }
    ctx->pc = 0x7B0E14u;
    // 0x7b0e14: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x7b0e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b0e18: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x7b0e18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0e1c: 0x0  nop
    ctx->pc = 0x7b0e1cu;
    // NOP
    // 0x7b0e20: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x7B0E20u;
    {
        const bool branch_taken_0x7b0e20 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B0E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0E20u;
        // 0x7b0e24: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0e20) {
            ctx->pc = 0x7B0E44u;
            goto label_7b0e44;
        }
    }
    ctx->pc = 0x7B0E28u;
    // 0x7b0e28: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B0E28u;
    {
        const bool branch_taken_0x7b0e28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b0e28) {
            ctx->pc = 0x7B0E44u;
            goto label_7b0e44;
        }
    }
    ctx->pc = 0x7B0E30u;
    // 0x7b0e30: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x7b0e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x7b0e34: 0x432818  mult        $a1, $v0, $v1
    ctx->pc = 0x7b0e34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7b0e38: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x7b0e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7b0e3c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x7B0E3Cu;
    {
        const bool branch_taken_0x7b0e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0E3Cu;
        // 0x7b0e40: 0xc440ffd4  lwc1        $f0, -0x2C($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294967252)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0e3c) {
            ctx->pc = 0x7B0F0Cu;
            goto label_7b0f0c;
        }
    }
    ctx->pc = 0x7B0E44u;
label_7b0e44:
    // 0x7b0e44: 0x460c1034  c.lt.s      $f2, $f12
    ctx->pc = 0x7b0e44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0e48: 0x0  nop
    ctx->pc = 0x7b0e48u;
    // NOP
    // 0x7b0e4c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x7B0E4Cu;
    {
        const bool branch_taken_0x7b0e4c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B0E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0E4Cu;
        // 0x7b0e50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0e4c) {
            ctx->pc = 0x7B0E7Cu;
            goto label_7b0e7c;
        }
    }
    ctx->pc = 0x7B0E54u;
    // 0x7b0e54: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7B0E54u;
    {
        const bool branch_taken_0x7b0e54 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B0E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0E54u;
        // 0x7b0e58: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0e54) {
            ctx->pc = 0x7B0E80u;
            goto label_7b0e80;
        }
    }
    ctx->pc = 0x7B0E5Cu;
    // 0x7b0e5c: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x7b0e5cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x7b0e60: 0x46026043  div.s       $f1, $f12, $f2
    ctx->pc = 0x7b0e60u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[1] = ctx->f[12] / ctx->f[2];
    // 0x7b0e64: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7b0e64u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7b0e68: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7b0e68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7b0e6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x7b0e6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7b0e70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7b0e70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7b0e74: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7b0e74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7b0e78: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x7b0e78u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
label_7b0e7c:
    // 0x7b0e7c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x7b0e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
label_7b0e80:
    // 0x7b0e80: 0x94650002  lhu         $a1, 0x2($v1)
    ctx->pc = 0x7b0e80u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7b0e84: 0xc24018  mult        $t0, $a2, $v0
    ctx->pc = 0x7b0e84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x7b0e88: 0x1071821  addu        $v1, $t0, $a3
    ctx->pc = 0x7b0e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x7b0e8c: 0x0  nop
    ctx->pc = 0x7b0e8cu;
    // NOP
label_7b0e90:
    // 0x7b0e90: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x7b0e90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x7b0e94: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7B0E94u;
    {
        const bool branch_taken_0x7b0e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b0e94) {
            ctx->pc = 0x7B0E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0E94u;
            // 0x7b0e98: 0x94820000  lhu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0EC0u;
            goto label_7b0ec0;
        }
    }
    ctx->pc = 0x7B0E9Cu;
    // 0x7b0e9c: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x7b0e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b0ea0: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x7b0ea0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7b0ea4: 0x0  nop
    ctx->pc = 0x7b0ea4u;
    // NOP
    // 0x7b0ea8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x7B0EA8u;
    {
        const bool branch_taken_0x7b0ea8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7B0EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0EA8u;
        // 0x7b0eac: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0ea8) {
            ctx->pc = 0x7B0EBCu;
            goto label_7b0ebc;
        }
    }
    ctx->pc = 0x7B0EB0u;
    // 0x7b0eb0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7b0eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0eb4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x7B0EB4u;
    {
        const bool branch_taken_0x7b0eb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0EB4u;
        // 0x7b0eb8: 0x24830030  addiu       $v1, $a0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0eb4) {
            ctx->pc = 0x7B0E90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0e90;
        }
    }
    ctx->pc = 0x7B0EBCu;
label_7b0ebc:
    // 0x7b0ebc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7b0ebcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_7b0ec0:
    // 0x7b0ec0: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x7B0EC0u;
    {
        const bool branch_taken_0x7b0ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b0ec0) {
            ctx->pc = 0x7B0EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B0EC0u;
            // 0x7b0ec4: 0xc4800004  lwc1        $f0, 0x4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0F0Cu;
            goto label_7b0f0c;
        }
    }
    ctx->pc = 0x7B0EC8u;
    // 0x7b0ec8: 0xc4800024  lwc1        $f0, 0x24($a0)
    ctx->pc = 0x7b0ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b0ecc: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x7b0eccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7b0ed0: 0xc4810028  lwc1        $f1, 0x28($a0)
    ctx->pc = 0x7b0ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7b0ed4: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x7b0ed4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x7b0ed8: 0xc480002c  lwc1        $f0, 0x2C($a0)
    ctx->pc = 0x7b0ed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b0edc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x7b0edcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x7b0ee0: 0xc4930020  lwc1        $f19, 0x20($a0)
    ctx->pc = 0x7b0ee0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[19] = f; }
    // 0x7b0ee4: 0xc48d0008  lwc1        $f13, 0x8($a0)
    ctx->pc = 0x7b0ee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7b0ee8: 0xc48e000c  lwc1        $f14, 0xC($a0)
    ctx->pc = 0x7b0ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x7b0eec: 0xc48f0010  lwc1        $f15, 0x10($a0)
    ctx->pc = 0x7b0eecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x7b0ef0: 0xc4900014  lwc1        $f16, 0x14($a0)
    ctx->pc = 0x7b0ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[16] = f; }
    // 0x7b0ef4: 0xc4910018  lwc1        $f17, 0x18($a0)
    ctx->pc = 0x7b0ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[17] = f; }
    // 0x7b0ef8: 0xc1ec3e2  jal         func_7B0F88
    ctx->pc = 0x7B0EF8u;
    SET_GPR_U32(ctx, 31, 0x7B0F00u);
    ctx->pc = 0x7B0EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0EF8u;
    // 0x7b0efc: 0xc492001c  lwc1        $f18, 0x1C($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[18] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0F88u, 0x7B0EF8u, 0x7B0F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0F00u;
label_7b0f00:
    // 0x7b0f00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B0F00u;
    {
        const bool branch_taken_0x7b0f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0F00u;
        // 0x7b0f04: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0f00) {
            ctx->pc = 0x7B0F10u;
            goto label_7b0f10;
        }
    }
    ctx->pc = 0x7B0F08u;
label_7b0f08:
    // 0x7b0f08: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x7b0f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_7b0f0c:
    // 0x7b0f0c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7b0f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_7b0f10:
    // 0x7b0f10: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0F10u;
        // 0x7b0f14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0F18u;
}
