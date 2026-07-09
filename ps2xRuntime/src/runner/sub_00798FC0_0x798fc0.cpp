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

// Function: sub_00798FC0
// Address: 0x798fc0 - 0x7990c0
void sub_00798FC0_0x798fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00798FC0_0x798fc0");
#endif

    switch (ctx->pc) {
        case 0x799054u: goto label_799054;
        default: break;
    }

    ctx->pc = 0x798fc0u;

    // 0x798fc0: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x798fc0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x798fc4: 0x417c2  srl         $v0, $a0, 31
    ctx->pc = 0x798fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x798fc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x798fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x798fcc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x798fccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x798fd0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x798fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x798fd4: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x798fd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x798fd8: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x798fd8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x798fdc: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x798fdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x798fe0: 0x0  nop
    ctx->pc = 0x798fe0u;
    // NOP
    // 0x798fe4: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x798FE4u;
    {
        const bool branch_taken_0x798fe4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x798FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798FE4u;
        // 0x798fe8: 0x623821  addu        $a3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798fe4) {
            ctx->pc = 0x799060u;
            goto label_799060;
        }
    }
    ctx->pc = 0x798FECu;
    // 0x798fec: 0x41040  sll         $v0, $a0, 1
    ctx->pc = 0x798fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x798ff0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x798ff0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x798ff4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x798ff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x798ff8: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x798ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x798ffc: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x798ffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x799000: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x799000u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x799004: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x799004u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x799008: 0x460c60c0  add.s       $f3, $f12, $f12
    ctx->pc = 0x799008u;
    ctx->f[3] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
    // 0x79900c: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x79900cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x799010: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x799010u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x799014: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->pc = 0x799014u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x799018: 0x46016042  mul.s       $f1, $f12, $f1
    ctx->pc = 0x799018u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x79901c: 0x46031101  sub.s       $f4, $f2, $f3
    ctx->pc = 0x79901cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x799020: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x799020u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x799024: 0x46002085  abs.s       $f2, $f4
    ctx->pc = 0x799024u;
    ctx->f[2] = FPU_ABS_S(ctx->f[4]);
    // 0x799028: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x799028u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x79902c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x79902cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x799030: 0x0  nop
    ctx->pc = 0x799030u;
    // NOP
    // 0x799034: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x799034u;
    {
        const bool branch_taken_0x799034 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x799038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799034u;
        // 0x799038: 0x25030002  addiu       $v1, $t0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799034) {
            ctx->pc = 0x799050u;
            goto label_799050;
        }
    }
    ctx->pc = 0x79903Cu;
    // 0x79903c: 0x25030001  addiu       $v1, $t0, 0x1
    ctx->pc = 0x79903cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x799040: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x799040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799044: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x799044u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x799048: 0x3e00008  jr          $ra
    ctx->pc = 0x799048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79904Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799048u;
        // 0x79904c: 0xe4c10000  swc1        $f1, 0x0($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799050u;
label_799050:
    // 0x799050: 0x71023  negu        $v0, $a3
    ctx->pc = 0x799050u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
label_799054:
    // 0x799054: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x799054u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x799058: 0x3e00008  jr          $ra
    ctx->pc = 0x799058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799058u;
        // 0x79905c: 0xe4c40000  swc1        $f4, 0x0($a2) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799060u;
label_799060:
    // 0x799060: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x799060u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x799064: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x799064u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x799068: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x799068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x79906c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79906cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x799070: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x799070u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x799074: 0xc4c20000  lwc1        $f2, 0x0($a2)
    ctx->pc = 0x799074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x799078: 0x460160c2  mul.s       $f3, $f12, $f1
    ctx->pc = 0x799078u;
    ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x79907c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x79907cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x799080: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x799080u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x799084: 0x46030101  sub.s       $f4, $f0, $f3
    ctx->pc = 0x799084u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x799088: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x799088u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x79908c: 0x46002085  abs.s       $f2, $f4
    ctx->pc = 0x79908cu;
    ctx->f[2] = FPU_ABS_S(ctx->f[4]);
    // 0x799090: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x799090u;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x799094: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x799094u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x799098: 0x0  nop
    ctx->pc = 0x799098u;
    // NOP
    // 0x79909c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x79909Cu;
    {
        const bool branch_taken_0x79909c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x7990A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79909Cu;
        // 0x7990a0: 0x25030001  addiu       $v1, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79909c) {
            ctx->pc = 0x7990ACu;
            goto label_7990ac;
        }
    }
    ctx->pc = 0x7990A4u;
    // 0x7990a4: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x7990A4u;
    {
        const bool branch_taken_0x7990a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7990A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7990A4u;
        // 0x7990a8: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7990a4) {
            ctx->pc = 0x799054u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_799054;
        }
    }
    ctx->pc = 0x7990ACu;
label_7990ac:
    // 0x7990ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7990acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7990b0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x7990b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x7990b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7990B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7990B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7990B4u;
        // 0x7990b8: 0xe4c10000  swc1        $f1, 0x0($a2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7990B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7990BCu;
    // 0x7990bc: 0x0  nop
    ctx->pc = 0x7990bcu;
    // NOP
}
