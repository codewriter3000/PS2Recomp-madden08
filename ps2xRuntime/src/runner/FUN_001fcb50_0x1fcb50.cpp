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

// Function: FUN_001fcb50
// Address: 0x1fcb50 - 0x1fce10
void FUN_001fcb50_0x1fcb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fcb50_0x1fcb50");
#endif

    switch (ctx->pc) {
        case 0x1fcbc8u: goto label_1fcbc8;
        case 0x1fcbe0u: goto label_1fcbe0;
        case 0x1fcc30u: goto label_1fcc30;
        case 0x1fcc8cu: goto label_1fcc8c;
        case 0x1fccd4u: goto label_1fccd4;
        case 0x1fcd08u: goto label_1fcd08;
        case 0x1fcd58u: goto label_1fcd58;
        case 0x1fcdb8u: goto label_1fcdb8;
        default: break;
    }

    ctx->pc = 0x1fcb50u;

    // 0x1fcb50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1fcb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1fcb54: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1fcb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1fcb58: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1fcb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1fcb5c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1fcb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1fcb60: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1fcb60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcb64: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1fcb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1fcb68: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1fcb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcb6c: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x1fcb6cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x1fcb70: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1fcb70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcb74: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x1fcb74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x1fcb78: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x1fcb78u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x1fcb7c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1fcb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1fcb80: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x1fcb80u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x1fcb84: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1fcb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1fcb88: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1fcb88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcb8c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1fcb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1fcb90: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x1fcb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x1fcb94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fcb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fcb98: 0x1482004c  bne         $a0, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1FCB98u;
    {
        const bool branch_taken_0x1fcb98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1FCB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCB98u;
        // 0x1fcb9c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcb98) {
            ctx->pc = 0x1FCCCCu;
            goto label_1fcccc;
        }
    }
    ctx->pc = 0x1FCBA0u;
    // 0x1fcba0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1fcba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1fcba4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1fcba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1fcba8: 0x24424420  addiu       $v0, $v0, 0x4420
    ctx->pc = 0x1fcba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17440));
    // 0x1fcbac: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1fcbacu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
    // 0x1fcbb0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1fcbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1fcbb4: 0x24540004  addiu       $s4, $v0, 0x4
    ctx->pc = 0x1fcbb4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1fcbb8: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x1fcbb8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x1fcbbc: 0x26500004  addiu       $s0, $s2, 0x4
    ctx->pc = 0x1fcbbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1fcbc0: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1fcbc0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x884424u));
    // 0x1fcbc4: 0x0  nop
    ctx->pc = 0x1fcbc4u;
    // NOP
label_1fcbc8:
    // 0x1fcbc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fcbc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcbcc: 0x26c53990  addiu       $a1, $s6, 0x3990
    ctx->pc = 0x1fcbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 14736));
    // 0x1fcbd0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1fcbd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcbd4: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1fcbd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcbd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FCBD8u;
    SET_GPR_U32(ctx, 31, 0x1FCBE0u);
    ctx->pc = 0x1FCBDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCBD8u;
    // 0x1fcbdc: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FCBD8u, 0x1FCBE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCBE0u;
label_1fcbe0:
    // 0x1fcbe0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fcbe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcbe4: 0x56200031  bnel        $s1, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x1FCBE4u;
    {
        const bool branch_taken_0x1fcbe4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fcbe4) {
            ctx->pc = 0x1FCBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCBE4u;
            // 0x1fcbe8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCCACu;
            goto label_1fccac;
        }
    }
    ctx->pc = 0x1FCBECu;
    // 0x1fcbec: 0x6610018  bgez        $s3, . + 4 + (0x18 << 2)
    ctx->pc = 0x1FCBECu;
    {
        const bool branch_taken_0x1fcbec = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x1FCBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCBECu;
        // 0x1fcbf0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcbec) {
            ctx->pc = 0x1FCC50u;
            goto label_1fcc50;
        }
    }
    ctx->pc = 0x1FCBF4u;
    // 0x1fcbf4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCBF4u;
    {
        const bool branch_taken_0x1fcbf4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1FCBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCBF4u;
        // 0x1fcbf8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcbf4) {
            ctx->pc = 0x1FCC10u;
            goto label_1fcc10;
        }
    }
    ctx->pc = 0x1FCBFCu;
    // 0x1fcbfc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fcbfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fcc00: 0x0  nop
    ctx->pc = 0x1fcc00u;
    // NOP
    // 0x1fcc04: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1fcc04u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1fcc08: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FCC08u;
    {
        const bool branch_taken_0x1fcc08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcc08) {
            ctx->pc = 0x1FCC28u;
            goto label_1fcc28;
        }
    }
    ctx->pc = 0x1FCC10u;
label_1fcc10:
    // 0x1fcc10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fcc10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1fcc14: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fcc14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fcc18: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fcc18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fcc1c: 0x0  nop
    ctx->pc = 0x1fcc1cu;
    // NOP
    // 0x1fcc20: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1fcc20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1fcc24: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1fcc24u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1fcc28:
    // 0x1fcc28: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1FCC28u;
    SET_GPR_U32(ctx, 31, 0x1FCC30u);
    ctx->pc = 0x1FCC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCC28u;
    // 0x1fcc2c: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1FCC28u, 0x1FCC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC30u;
label_1fcc30:
    // 0x1fcc30: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1fcc30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1fcc34: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1fcc34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fcc38: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1FCC38u;
    {
        const bool branch_taken_0x1fcc38 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x1FCC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCC38u;
        // 0x1fcc3c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcc38) {
            ctx->pc = 0x1FCC48u;
            goto label_1fcc48;
        }
    }
    ctx->pc = 0x1FCC40u;
    // 0x1fcc40: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1FCC40u;
    {
        const bool branch_taken_0x1fcc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCC40u;
        // 0x1fcc44: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcc40) {
            ctx->pc = 0x1FCCA8u;
            goto label_1fcca8;
        }
    }
    ctx->pc = 0x1FCC48u;
label_1fcc48:
    // 0x1fcc48: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1FCC48u;
    {
        const bool branch_taken_0x1fcc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCC48u;
        // 0x1fcc4c: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcc48) {
            ctx->pc = 0x1FCCA8u;
            goto label_1fcca8;
        }
    }
    ctx->pc = 0x1FCC50u;
label_1fcc50:
    // 0x1fcc50: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCC50u;
    {
        const bool branch_taken_0x1fcc50 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1FCC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCC50u;
        // 0x1fcc54: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcc50) {
            ctx->pc = 0x1FCC6Cu;
            goto label_1fcc6c;
        }
    }
    ctx->pc = 0x1FCC58u;
    // 0x1fcc58: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fcc58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fcc5c: 0x0  nop
    ctx->pc = 0x1fcc5cu;
    // NOP
    // 0x1fcc60: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1fcc60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1fcc64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FCC64u;
    {
        const bool branch_taken_0x1fcc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcc64) {
            ctx->pc = 0x1FCC84u;
            goto label_1fcc84;
        }
    }
    ctx->pc = 0x1FCC6Cu;
label_1fcc6c:
    // 0x1fcc6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fcc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1fcc70: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fcc70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fcc74: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fcc74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fcc78: 0x0  nop
    ctx->pc = 0x1fcc78u;
    // NOP
    // 0x1fcc7c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1fcc7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1fcc80: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1fcc80u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1fcc84:
    // 0x1fcc84: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1FCC84u;
    SET_GPR_U32(ctx, 31, 0x1FCC8Cu);
    ctx->pc = 0x1FCC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCC84u;
    // 0x1fcc88: 0x46156302  mul.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1FCC84u, 0x1FCC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC8Cu;
label_1fcc8c:
    // 0x1fcc8c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1fcc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1fcc90: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x1fcc90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1fcc94: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1fcc94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1fcc98: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fcc98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fcc9c: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x1fcc9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x1fcca0: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x1fcca0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x1fcca4: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x1fcca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_1fcca8:
    // 0x1fcca8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1fcca8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1fccac:
    // 0x1fccac: 0x26420014  addiu       $v0, $s2, 0x14
    ctx->pc = 0x1fccacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x1fccb0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1fccb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1fccb4: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x1FCCB4u;
    {
        const bool branch_taken_0x1fccb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCCB4u;
        // 0x1fccb8: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fccb4) {
            ctx->pc = 0x1FCDDCu;
            goto label_1fcddc;
        }
    }
    ctx->pc = 0x1FCCBCu;
    // 0x1fccbc: 0x5220ffc2  beql        $s1, $zero, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1FCCBCu;
    {
        const bool branch_taken_0x1fccbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fccbc) {
            ctx->pc = 0x1FCCC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCCBCu;
            // 0x1fccc0: 0x8e860000  lw          $a2, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCBC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1fcbc8;
        }
    }
    ctx->pc = 0x1FCCC4u;
    // 0x1fccc4: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1FCCC4u;
    {
        const bool branch_taken_0x1fccc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCCC4u;
        // 0x1fccc8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fccc4) {
            ctx->pc = 0x1FCDE0u;
            goto label_1fcde0;
        }
    }
    ctx->pc = 0x1FCCCCu;
label_1fcccc:
    // 0x1fcccc: 0xc07f222  jal         func_1FC888
    ctx->pc = 0x1FCCCCu;
    SET_GPR_U32(ctx, 31, 0x1FCCD4u);
    ctx->pc = 0x1FC888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC888u, 0x1FCCCCu, 0x1FCCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCCD4u;
label_1fccd4:
    // 0x1fccd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fccd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fccd8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fccd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fccdc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1fccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1fcce0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1fcce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1fcce4: 0x24424420  addiu       $v0, $v0, 0x4420
    ctx->pc = 0x1fcce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17440));
    // 0x1fcce8: 0x24a53990  addiu       $a1, $a1, 0x3990
    ctx->pc = 0x1fcce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14736));
    // 0x1fccec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fccecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fccf0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1fccf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fccf4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1fccf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fccf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fccf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fccfc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1fccfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcd00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FCD00u;
    SET_GPR_U32(ctx, 31, 0x1FCD08u);
    ctx->pc = 0x1FCD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCD00u;
    // 0x1fcd04: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FCD00u, 0x1FCD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD08u;
label_1fcd08:
    // 0x1fcd08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1fcd08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcd0c: 0x16200034  bnez        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x1FCD0Cu;
    {
        const bool branch_taken_0x1fcd0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCD0Cu;
        // 0x1fcd10: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcd0c) {
            ctx->pc = 0x1FCDE0u;
            goto label_1fcde0;
        }
    }
    ctx->pc = 0x1FCD14u;
    // 0x1fcd14: 0x6610019  bgez        $s3, . + 4 + (0x19 << 2)
    ctx->pc = 0x1FCD14u;
    {
        const bool branch_taken_0x1fcd14 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x1FCD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCD14u;
        // 0x1fcd18: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcd14) {
            ctx->pc = 0x1FCD7Cu;
            goto label_1fcd7c;
        }
    }
    ctx->pc = 0x1FCD1Cu;
    // 0x1fcd1c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCD1Cu;
    {
        const bool branch_taken_0x1fcd1c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1FCD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCD1Cu;
        // 0x1fcd20: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcd1c) {
            ctx->pc = 0x1FCD38u;
            goto label_1fcd38;
        }
    }
    ctx->pc = 0x1FCD24u;
    // 0x1fcd24: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fcd24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fcd28: 0x0  nop
    ctx->pc = 0x1fcd28u;
    // NOP
    // 0x1fcd2c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1fcd2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1fcd30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FCD30u;
    {
        const bool branch_taken_0x1fcd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd30) {
            ctx->pc = 0x1FCD50u;
            goto label_1fcd50;
        }
    }
    ctx->pc = 0x1FCD38u;
label_1fcd38:
    // 0x1fcd38: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fcd38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1fcd3c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fcd3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fcd40: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fcd40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fcd44: 0x0  nop
    ctx->pc = 0x1fcd44u;
    // NOP
    // 0x1fcd48: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1fcd48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1fcd4c: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1fcd4cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1fcd50:
    // 0x1fcd50: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1FCD50u;
    SET_GPR_U32(ctx, 31, 0x1FCD58u);
    ctx->pc = 0x1FCD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCD50u;
    // 0x1fcd54: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1FCD50u, 0x1FCD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCD58u;
label_1fcd58:
    // 0x1fcd58: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x1fcd58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1fcd5c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1fcd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1fcd60: 0x722821  addu        $a1, $v1, $s2
    ctx->pc = 0x1fcd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1fcd64: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1fcd64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1fcd68: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1fcd68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fcd6c: 0x463001b  bgezl       $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1FCD6Cu;
    {
        const bool branch_taken_0x1fcd6c = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x1fcd6c) {
            ctx->pc = 0x1FCD70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCD6Cu;
            // 0x1fcd70: 0xaca30000  sw          $v1, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCDDCu;
            goto label_1fcddc;
        }
    }
    ctx->pc = 0x1FCD74u;
    // 0x1fcd74: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1FCD74u;
    {
        const bool branch_taken_0x1fcd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCD74u;
        // 0x1fcd78: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcd74) {
            ctx->pc = 0x1FCDDCu;
            goto label_1fcddc;
        }
    }
    ctx->pc = 0x1FCD7Cu;
label_1fcd7c:
    // 0x1fcd7c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1FCD7Cu;
    {
        const bool branch_taken_0x1fcd7c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1FCD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCD7Cu;
        // 0x1fcd80: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcd7c) {
            ctx->pc = 0x1FCD98u;
            goto label_1fcd98;
        }
    }
    ctx->pc = 0x1FCD84u;
    // 0x1fcd84: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fcd84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fcd88: 0x0  nop
    ctx->pc = 0x1fcd88u;
    // NOP
    // 0x1fcd8c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1fcd8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1fcd90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FCD90u;
    {
        const bool branch_taken_0x1fcd90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd90) {
            ctx->pc = 0x1FCDB0u;
            goto label_1fcdb0;
        }
    }
    ctx->pc = 0x1FCD98u;
label_1fcd98:
    // 0x1fcd98: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1fcd98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1fcd9c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1fcd9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1fcda0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1fcda0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1fcda4: 0x0  nop
    ctx->pc = 0x1fcda4u;
    // NOP
    // 0x1fcda8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1fcda8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1fcdac: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1fcdacu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1fcdb0:
    // 0x1fcdb0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1FCDB0u;
    SET_GPR_U32(ctx, 31, 0x1FCDB8u);
    ctx->pc = 0x1FCDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCDB0u;
    // 0x1fcdb4: 0x46156302  mul.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1FCDB0u, 0x1FCDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCDB8u;
label_1fcdb8:
    // 0x1fcdb8: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x1fcdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1fcdbc: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x1fcdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1fcdc0: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x1fcdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x1fcdc4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1fcdc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1fcdc8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1fcdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1fcdcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fcdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fcdd0: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x1fcdd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x1fcdd4: 0x62200b  movn        $a0, $v1, $v0
    ctx->pc = 0x1fcdd4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x1fcdd8: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x1fcdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_1fcddc:
    // 0x1fcddc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1fcddcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1fcde0:
    // 0x1fcde0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1fcde0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fcde4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1fcde4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fcde8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1fcde8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fcdec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1fcdecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1fcdf0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1fcdf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fcdf4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1fcdf4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fcdf8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x1fcdf8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fcdfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fcdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fce00: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x1fce00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1fce04: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x1fce04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1fce08: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCE08u;
        // 0x1fce0c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCE10u;
}
