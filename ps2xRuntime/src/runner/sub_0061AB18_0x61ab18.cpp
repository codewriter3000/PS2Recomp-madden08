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

// Function: sub_0061AB18
// Address: 0x61ab18 - 0x61abb8
void sub_0061AB18_0x61ab18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061AB18_0x61ab18");
#endif

    switch (ctx->pc) {
        case 0x61ab40u: goto label_61ab40;
        case 0x61ab50u: goto label_61ab50;
        default: break;
    }

    ctx->pc = 0x61ab18u;

    // 0x61ab18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61ab18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61ab1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61ab1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61ab20: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x61ab20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x61ab24: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x61ab24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61ab28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61ab28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61ab2c: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x61ab2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x61ab30: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61ab30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61ab34: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x61ab34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x61ab38: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x61AB38u;
    SET_GPR_U32(ctx, 31, 0x61AB40u);
    ctx->pc = 0x61AB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61AB38u;
    // 0x61ab3c: 0x24040041  addiu       $a0, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x61AB38u, 0x61AB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61AB40u;
label_61ab40:
    // 0x61ab40: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x61AB40u;
    {
        const bool branch_taken_0x61ab40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AB40u;
        // 0x61ab44: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ab40) {
            ctx->pc = 0x61ABA0u;
            goto label_61aba0;
        }
    }
    ctx->pc = 0x61AB48u;
    // 0x61ab48: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61AB48u;
    SET_GPR_U32(ctx, 31, 0x61AB50u);
    ctx->pc = 0x61AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61AB48u;
    // 0x61ab4c: 0x3a040001  xori        $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61AB48u, 0x61AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61AB50u;
label_61ab50:
    // 0x61ab50: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61AB50u;
    {
        const bool branch_taken_0x61ab50 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x61AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AB50u;
        // 0x61ab54: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ab50) {
            ctx->pc = 0x61AB6Cu;
            goto label_61ab6c;
        }
    }
    ctx->pc = 0x61AB58u;
    // 0x61ab58: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x61ab58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61ab5c: 0x0  nop
    ctx->pc = 0x61ab5cu;
    // NOP
    // 0x61ab60: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61ab60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61ab64: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61AB64u;
    {
        const bool branch_taken_0x61ab64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61ab64) {
            ctx->pc = 0x61AB84u;
            goto label_61ab84;
        }
    }
    ctx->pc = 0x61AB6Cu;
label_61ab6c:
    // 0x61ab6c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x61ab6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x61ab70: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x61ab70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x61ab74: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x61ab74u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61ab78: 0x0  nop
    ctx->pc = 0x61ab78u;
    // NOP
    // 0x61ab7c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61ab7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61ab80: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x61ab80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_61ab84:
    // 0x61ab84: 0x3c013d8f  lui         $at, 0x3D8F
    ctx->pc = 0x61ab84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15759 << 16));
    // 0x61ab88: 0x34215c29  ori         $at, $at, 0x5C29
    ctx->pc = 0x61ab88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)23593);
    // 0x61ab8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ab8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ab90: 0x0  nop
    ctx->pc = 0x61ab90u;
    // NOP
    // 0x61ab94: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x61ab94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61ab98: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x61ab98u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x61ab9c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x61ab9cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_61aba0:
    // 0x61aba0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61aba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61aba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61aba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61aba8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x61aba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61abac: 0x3e00008  jr          $ra
    ctx->pc = 0x61ABACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ABACu;
        // 0x61abb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61ABACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61ABB4u;
    // 0x61abb4: 0x0  nop
    ctx->pc = 0x61abb4u;
    // NOP
}
