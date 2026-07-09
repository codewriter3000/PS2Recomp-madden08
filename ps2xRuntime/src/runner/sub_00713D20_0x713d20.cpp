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

// Function: sub_00713D20
// Address: 0x713d20 - 0x713dc8
void sub_00713D20_0x713d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00713D20_0x713d20");
#endif

    switch (ctx->pc) {
        case 0x713d30u: goto label_713d30;
        case 0x713d40u: goto label_713d40;
        default: break;
    }

    ctx->pc = 0x713d20u;

    // 0x713d20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x713d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x713d24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x713d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x713d28: 0xc1c57d6  jal         func_715F58
    ctx->pc = 0x713D28u;
    SET_GPR_U32(ctx, 31, 0x713D30u);
    ctx->pc = 0x713D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x713D28u;
    // 0x713d2c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F58u, 0x713D28u, 0x713D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713D30u;
label_713d30:
    // 0x713d30: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x713D30u;
    {
        const bool branch_taken_0x713d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713D30u;
        // 0x713d34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713d30) {
            ctx->pc = 0x713DB8u;
            goto label_713db8;
        }
    }
    ctx->pc = 0x713D38u;
    // 0x713d38: 0xc1c48fa  jal         func_7123E8
    ctx->pc = 0x713D38u;
    SET_GPR_U32(ctx, 31, 0x713D40u);
    ctx->pc = 0x7123E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7123E8u, 0x713D38u, 0x713D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x713D40u;
label_713d40:
    // 0x713d40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x713d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x713d44: 0x8f82cbe0  lw          $v0, -0x3420($gp)
    ctx->pc = 0x713d44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953952)));
    // 0x713d48: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x713D48u;
    {
        const bool branch_taken_0x713d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x713D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713D48u;
        // 0x713d4c: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x713d48) {
            ctx->pc = 0x713D54u;
            goto label_713d54;
        }
    }
    ctx->pc = 0x713D50u;
    // 0x713d50: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x713d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_713d54:
    // 0x713d54: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x713d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x713d58: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x713d58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x713d5c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x713d5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x713d60: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x713d60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x713d64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x713d64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x713d68: 0x0  nop
    ctx->pc = 0x713d68u;
    // NOP
    // 0x713d6c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x713d6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x713d70: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x713d70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x713d74: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x713d74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x713d78: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x713d78u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x713d7c: 0x46000805  abs.s       $f0, $f1
    ctx->pc = 0x713d7cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[1]);
    // 0x713d80: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x713d80u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x713d84: 0x0  nop
    ctx->pc = 0x713d84u;
    // NOP
    // 0x713d88: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x713D88u;
    {
        const bool branch_taken_0x713d88 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x713d88) {
            ctx->pc = 0x713DA4u;
            goto label_713da4;
        }
    }
    ctx->pc = 0x713D90u;
    // 0x713d90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x713d90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x713d94: 0x0  nop
    ctx->pc = 0x713d94u;
    // NOP
    // 0x713d98: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x713d98u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x713d9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x713D9Cu;
    {
        const bool branch_taken_0x713d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x713DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713D9Cu;
        // 0x713da0: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x713d9c) {
            ctx->pc = 0x713DB0u;
            goto label_713db0;
        }
    }
    ctx->pc = 0x713DA4u;
label_713da4:
    // 0x713da4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x713da4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x713da8: 0x0  nop
    ctx->pc = 0x713da8u;
    // NOP
    // 0x713dac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x713dacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_713db0:
    // 0x713db0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x713db0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x713db4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x713db4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_713db8:
    // 0x713db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x713db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x713dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x713DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x713DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x713DBCu;
        // 0x713dc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x713DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x713DC4u;
    // 0x713dc4: 0x0  nop
    ctx->pc = 0x713dc4u;
    // NOP
}
