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

// Function: sub_006EFDD8
// Address: 0x6efdd8 - 0x6eff28
void sub_006EFDD8_0x6efdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EFDD8_0x6efdd8");
#endif

    switch (ctx->pc) {
        case 0x6efdecu: goto label_6efdec;
        default: break;
    }

    ctx->pc = 0x6efdd8u;

    // 0x6efdd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6efdd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6efddc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6efddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6efde0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6efde0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6efde4: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6EFDE4u;
    SET_GPR_U32(ctx, 31, 0x6EFDECu);
    ctx->pc = 0x6EFDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFDE4u;
    // 0x6efde8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6EFDE4u, 0x6EFDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFDECu;
label_6efdec:
    // 0x6efdec: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6EFDECu;
    {
        const bool branch_taken_0x6efdec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EFDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFDECu;
        // 0x6efdf0: 0xc6010000  lwc1        $f1, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efdec) {
            ctx->pc = 0x6EFE2Cu;
            goto label_6efe2c;
        }
    }
    ctx->pc = 0x6EFDF4u;
    // 0x6efdf4: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x6efdf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x6efdf8: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6efdf8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6efdfc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6efdfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6efe00: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6efe00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6efe04: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6efe04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6efe08: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x6efe08u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6efe0c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6efe0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6efe10: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x6efe10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6efe14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6efe14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6efe18: 0x0  nop
    ctx->pc = 0x6efe18u;
    // NOP
    // 0x6efe1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6efe1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6efe20: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6efe20u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6efe24: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6EFE24u;
    {
        const bool branch_taken_0x6efe24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EFE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFE24u;
        // 0x6efe28: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efe24) {
            ctx->pc = 0x6EFF14u;
            goto label_6eff14;
        }
    }
    ctx->pc = 0x6EFE2Cu;
label_6efe2c:
    // 0x6efe2c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6efe2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6efe30: 0x0  nop
    ctx->pc = 0x6efe30u;
    // NOP
    // 0x6efe34: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x6efe34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6efe38: 0x3c01bf40  lui         $at, 0xBF40
    ctx->pc = 0x6efe38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48960 << 16));
    // 0x6efe3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6efe3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6efe40: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x6EFE40u;
    {
        const bool branch_taken_0x6efe40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6efe40) {
            ctx->pc = 0x6EFE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EFE40u;
            // 0x6efe44: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EFE58u;
            goto label_6efe58;
        }
    }
    ctx->pc = 0x6EFE48u;
    // 0x6efe48: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6efe48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6efe4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6efe4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6efe50: 0x0  nop
    ctx->pc = 0x6efe50u;
    // NOP
    // 0x6efe54: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x6efe54u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_6efe58:
    // 0x6efe58: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x6efe58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x6efe5c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6efe5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6efe60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6efe60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6efe64: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6efe64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6efe68: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6efe68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6efe6c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x6efe6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6efe70: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x6efe70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6efe74: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6efe74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6efe78: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x6efe78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6efe7c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x6efe7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6efe80: 0x0  nop
    ctx->pc = 0x6efe80u;
    // NOP
    // 0x6efe84: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6efe84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6efe88: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x6efe88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x6efe8c: 0x46030832  c.eq.s      $f1, $f3
    ctx->pc = 0x6efe8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6efe90: 0x0  nop
    ctx->pc = 0x6efe90u;
    // NOP
    // 0x6efe94: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x6EFE94u;
    {
        const bool branch_taken_0x6efe94 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6EFE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFE94u;
        // 0x6efe98: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efe94) {
            ctx->pc = 0x6EFEC4u;
            goto label_6efec4;
        }
    }
    ctx->pc = 0x6EFE9Cu;
    // 0x6efe9c: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x6efe9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6efea0: 0x3c01bf40  lui         $at, 0xBF40
    ctx->pc = 0x6efea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48960 << 16));
    // 0x6efea4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6efea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6efea8: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x6EFEA8u;
    {
        const bool branch_taken_0x6efea8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6efea8) {
            ctx->pc = 0x6EFEACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EFEA8u;
            // 0x6efeac: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EFEC0u;
            goto label_6efec0;
        }
    }
    ctx->pc = 0x6EFEB0u;
    // 0x6efeb0: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6efeb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6efeb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6efeb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6efeb8: 0x0  nop
    ctx->pc = 0x6efeb8u;
    // NOP
    // 0x6efebc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x6efebcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_6efec0:
    // 0x6efec0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x6efec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_6efec4:
    // 0x6efec4: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6efec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6efec8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6efec8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6efecc: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x6efeccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6efed0: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x6efed0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x6efed4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x6efed4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x6efed8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6efed8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6efedc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x6efedcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x6efee0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6efee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6efee4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6efee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6efee8: 0x3c013fd0  lui         $at, 0x3FD0
    ctx->pc = 0x6efee8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16336 << 16));
    // 0x6efeec: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6efeecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6efef0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x6efef0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x6efef4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6efef4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6efef8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x6efef8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6efefc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6efefcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6eff00: 0x0  nop
    ctx->pc = 0x6eff00u;
    // NOP
    // 0x6eff04: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6eff04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6eff08: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6eff08u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6eff0c: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x6eff0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x6eff10: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x6eff10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_6eff14:
    // 0x6eff14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6eff14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6eff18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6eff18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6eff1c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EFF1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EFF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFF1Cu;
        // 0x6eff20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EFF1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EFF24u;
    // 0x6eff24: 0x0  nop
    ctx->pc = 0x6eff24u;
    // NOP
}
