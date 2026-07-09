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

// Function: FUN_0061ac28
// Address: 0x61ac28 - 0x61acc0
void FUN_0061ac28_0x61ac28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061ac28_0x61ac28");
#endif

    switch (ctx->pc) {
        case 0x61ac44u: goto label_61ac44;
        default: break;
    }

    ctx->pc = 0x61ac28u;

    // 0x61ac28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61ac28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61ac2c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x61ac2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61ac30: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x61ac30u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x61ac34: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x61ac34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x61ac38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61ac38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61ac3c: 0xc186736  jal         func_619CD8
    ctx->pc = 0x61AC3Cu;
    SET_GPR_U32(ctx, 31, 0x61AC44u);
    ctx->pc = 0x61AC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61AC3Cu;
    // 0x61ac40: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x61AC3Cu, 0x61AC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61AC44u;
label_61ac44:
    // 0x61ac44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61ac44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ac48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61ac48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61ac4c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x61AC4Cu;
    {
        const bool branch_taken_0x61ac4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61AC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AC4Cu;
        // 0x61ac50: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ac4c) {
            ctx->pc = 0x61ACB0u;
            goto label_61acb0;
        }
    }
    ctx->pc = 0x61AC54u;
    // 0x61ac54: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61AC54u;
    {
        const bool branch_taken_0x61ac54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AC54u;
        // 0x61ac58: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ac54) {
            ctx->pc = 0x61AC74u;
            goto label_61ac74;
        }
    }
    ctx->pc = 0x61AC5Cu;
    // 0x61ac5c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61AC5Cu;
    {
        const bool branch_taken_0x61ac5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AC5Cu;
        // 0x61ac60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ac5c) {
            ctx->pc = 0x61AC84u;
            goto label_61ac84;
        }
    }
    ctx->pc = 0x61AC64u;
    // 0x61ac64: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x61AC64u;
    {
        const bool branch_taken_0x61ac64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61AC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AC64u;
        // 0x61ac68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ac64) {
            ctx->pc = 0x61AC98u;
            goto label_61ac98;
        }
    }
    ctx->pc = 0x61AC6Cu;
    // 0x61ac6c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x61AC6Cu;
    {
        const bool branch_taken_0x61ac6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x61ac6c) {
            ctx->pc = 0x61ACB4u;
            goto label_61acb4;
        }
    }
    ctx->pc = 0x61AC74u;
label_61ac74:
    // 0x61ac74: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x61ac74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x61ac78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ac78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ac7c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x61AC7Cu;
    {
        const bool branch_taken_0x61ac7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AC7Cu;
        // 0x61ac80: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ac7c) {
            ctx->pc = 0x61ACACu;
            goto label_61acac;
        }
    }
    ctx->pc = 0x61AC84u;
label_61ac84:
    // 0x61ac84: 0x3c013f88  lui         $at, 0x3F88
    ctx->pc = 0x61ac84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16264 << 16));
    // 0x61ac88: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x61ac88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x61ac8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61ac8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61ac90: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x61AC90u;
    {
        const bool branch_taken_0x61ac90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AC90u;
        // 0x61ac94: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ac90) {
            ctx->pc = 0x61ACACu;
            goto label_61acac;
        }
    }
    ctx->pc = 0x61AC98u;
label_61ac98:
    // 0x61ac98: 0x3c013f93  lui         $at, 0x3F93
    ctx->pc = 0x61ac98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16275 << 16));
    // 0x61ac9c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x61ac9cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x61aca0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61aca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61aca4: 0x0  nop
    ctx->pc = 0x61aca4u;
    // NOP
    // 0x61aca8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x61aca8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_61acac:
    // 0x61acac: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x61acacu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_61acb0:
    // 0x61acb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61acb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61acb4:
    // 0x61acb4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x61acb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61acb8: 0x3e00008  jr          $ra
    ctx->pc = 0x61ACB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ACB8u;
        // 0x61acbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61ACB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61ACC0u;
}
