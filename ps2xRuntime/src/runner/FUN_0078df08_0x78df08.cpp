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

// Function: FUN_0078df08
// Address: 0x78df08 - 0x78e038
void FUN_0078df08_0x78df08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078df08_0x78df08");
#endif

    switch (ctx->pc) {
        case 0x78df40u: goto label_78df40;
        case 0x78df78u: goto label_78df78;
        case 0x78dfa0u: goto label_78dfa0;
        case 0x78dfd0u: goto label_78dfd0;
        case 0x78dfd8u: goto label_78dfd8;
        case 0x78dff8u: goto label_78dff8;
        default: break;
    }

    ctx->pc = 0x78df08u;

    // 0x78df08: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x78df08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x78df0c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x78df0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x78df10: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x78df10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x78df14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x78df14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78df18: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x78df18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x78df1c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x78df1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x78df20: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x78df20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x78df24: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x78df24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x78df28: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x78df28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x78df2c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x78df2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x78df30: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x78df30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x78df34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x78df34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x78df38: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x78DF38u;
    SET_GPR_U32(ctx, 31, 0x78DF40u);
    ctx->pc = 0x78DF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DF38u;
    // 0x78df3c: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x78DF38u, 0x78DF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DF40u;
label_78df40:
    // 0x78df40: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x78df40u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78df44: 0x6c0002e  bltz        $s6, . + 4 + (0x2E << 2)
    ctx->pc = 0x78DF44u;
    {
        const bool branch_taken_0x78df44 = (GPR_S32(ctx, 22) < 0);
        ctx->pc = 0x78DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DF44u;
        // 0x78df48: 0x3c020095  lui         $v0, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78df44) {
            ctx->pc = 0x78E000u;
            goto label_78e000;
        }
    }
    ctx->pc = 0x78DF4Cu;
    // 0x78df4c: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x78df4cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x78df50: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x78df50u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x78df54: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x78df54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x78df58: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x78df58u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x78df5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78df5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78df60: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x78df60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78df64: 0x245e01f8  addiu       $fp, $v0, 0x1F8
    ctx->pc = 0x78df64u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x78df68: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x78df68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x78df6c: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x78df6cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x78df70: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x78DF70u;
    {
        const bool branch_taken_0x78df70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78DF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DF70u;
        // 0x78df74: 0x24170090  addiu       $s7, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78df70) {
            ctx->pc = 0x78DFECu;
            goto label_78dfec;
        }
    }
    ctx->pc = 0x78DF78u;
label_78df78:
    // 0x78df78: 0x8fc401d4  lw          $a0, 0x1D4($fp)
    ctx->pc = 0x78df78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 468)));
    // 0x78df7c: 0x771818  mult        $v1, $v1, $s7
    ctx->pc = 0x78df7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x78df80: 0x839821  addu        $s3, $a0, $v1
    ctx->pc = 0x78df80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x78df84: 0x92620023  lbu         $v0, 0x23($s3)
    ctx->pc = 0x78df84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
    // 0x78df88: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x78DF88u;
    {
        const bool branch_taken_0x78df88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DF88u;
        // 0x78df8c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78df88) {
            ctx->pc = 0x78DFECu;
            goto label_78dfec;
        }
    }
    ctx->pc = 0x78DF90u;
    // 0x78df90: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78df90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78df94: 0x24140090  addiu       $s4, $zero, 0x90
    ctx->pc = 0x78df94u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78df98: 0x245501f8  addiu       $s5, $v0, 0x1F8
    ctx->pc = 0x78df98u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x78df9c: 0x26710004  addiu       $s1, $s3, 0x4
    ctx->pc = 0x78df9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_78dfa0:
    // 0x78dfa0: 0x86300000  lh          $s0, 0x0($s1)
    ctx->pc = 0x78dfa0u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x78dfa4: 0x8ea301d4  lw          $v1, 0x1D4($s5)
    ctx->pc = 0x78dfa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 468)));
    // 0x78dfa8: 0x2141018  mult        $v0, $s0, $s4
    ctx->pc = 0x78dfa8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78dfac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78dfacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78dfb0: 0xc4600038  lwc1        $f0, 0x38($v1)
    ctx->pc = 0x78dfb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78dfb4: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x78dfb4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78dfb8: 0x0  nop
    ctx->pc = 0x78dfb8u;
    // NOP
    // 0x78dfbc: 0x45010006  bc1t        . + 4 + (0x6 << 2)
    ctx->pc = 0x78DFBCu;
    {
        const bool branch_taken_0x78dfbc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x78DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DFBCu;
        // 0x78dfc0: 0xac600030  sw          $zero, 0x30($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dfbc) {
            ctx->pc = 0x78DFD8u;
            goto label_78dfd8;
        }
    }
    ctx->pc = 0x78DFC4u;
    // 0x78dfc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78dfc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78dfc8: 0xc1e4b14  jal         func_792C50
    ctx->pc = 0x78DFC8u;
    SET_GPR_U32(ctx, 31, 0x78DFD0u);
    ctx->pc = 0x78DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DFC8u;
    // 0x78dfcc: 0xe4740038  swc1        $f20, 0x38($v1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x792C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792C50u, 0x78DFC8u, 0x78DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DFD0u;
label_78dfd0:
    // 0x78dfd0: 0xc1e380e  jal         func_78E038
    ctx->pc = 0x78DFD0u;
    SET_GPR_U32(ctx, 31, 0x78DFD8u);
    ctx->pc = 0x78DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DFD0u;
    // 0x78dfd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E038u, 0x78DFD0u, 0x78DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DFD8u;
label_78dfd8:
    // 0x78dfd8: 0x92620023  lbu         $v0, 0x23($s3)
    ctx->pc = 0x78dfd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 35)));
    // 0x78dfdc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x78dfdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x78dfe0: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x78dfe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78dfe4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x78DFE4u;
    {
        const bool branch_taken_0x78dfe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DFE4u;
        // 0x78dfe8: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dfe4) {
            ctx->pc = 0x78DFA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78dfa0;
        }
    }
    ctx->pc = 0x78DFECu;
label_78dfec:
    // 0x78dfec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x78dfecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78dff0: 0xc1e4eac  jal         func_793AB0
    ctx->pc = 0x78DFF0u;
    SET_GPR_U32(ctx, 31, 0x78DFF8u);
    ctx->pc = 0x78DFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78DFF0u;
    // 0x78dff4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x78DFF0u, 0x78DFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78DFF8u;
label_78dff8:
    // 0x78dff8: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x78DFF8u;
    {
        const bool branch_taken_0x78dff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78DFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78DFF8u;
        // 0x78dffc: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78dff8) {
            ctx->pc = 0x78DF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78df78;
        }
    }
    ctx->pc = 0x78E000u;
label_78e000:
    // 0x78e000: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x78e000u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e004: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x78e004u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x78e008: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x78e008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x78e00c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x78e00cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x78e010: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x78e010u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x78e014: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x78e014u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78e018: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x78e018u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78e01c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x78e01cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78e020: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x78e020u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78e024: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x78e024u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78e028: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x78e028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78e02c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x78e02cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x78e030: 0x3e00008  jr          $ra
    ctx->pc = 0x78E030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E030u;
        // 0x78e034: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E038u;
}
