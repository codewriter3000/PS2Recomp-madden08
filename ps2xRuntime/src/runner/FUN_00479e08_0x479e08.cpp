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

// Function: FUN_00479e08
// Address: 0x479e08 - 0x479e88
void FUN_00479e08_0x479e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479e08_0x479e08");
#endif

    switch (ctx->pc) {
        case 0x479e2cu: goto label_479e2c;
        case 0x479e3cu: goto label_479e3c;
        case 0x479e50u: goto label_479e50;
        case 0x479e60u: goto label_479e60;
        default: break;
    }

    ctx->pc = 0x479e08u;

    // 0x479e08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x479e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x479e0c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x479e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x479e10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x479e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479e14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x479e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x479e18: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x479e18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479e1c: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x479e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x479e20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x479e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x479e24: 0xc120778  jal         func_481DE0
    ctx->pc = 0x479E24u;
    SET_GPR_U32(ctx, 31, 0x479E2Cu);
    ctx->pc = 0x479E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479E24u;
    // 0x479e28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x479E24u, 0x479E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479E2Cu;
label_479e2c:
    // 0x479e2c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x479E2Cu;
    {
        const bool branch_taken_0x479e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x479E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479E2Cu;
        // 0x479e30: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479e2c) {
            ctx->pc = 0x479E70u;
            goto label_479e70;
        }
    }
    ctx->pc = 0x479E34u;
    // 0x479e34: 0xc120778  jal         func_481DE0
    ctx->pc = 0x479E34u;
    SET_GPR_U32(ctx, 31, 0x479E3Cu);
    ctx->pc = 0x479E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479E34u;
    // 0x479e38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x479E34u, 0x479E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479E3Cu;
label_479e3c:
    // 0x479e3c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x479E3Cu;
    {
        const bool branch_taken_0x479e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x479E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479E3Cu;
        // 0x479e40: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479e3c) {
            ctx->pc = 0x479E70u;
            goto label_479e70;
        }
    }
    ctx->pc = 0x479E44u;
    // 0x479e44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x479e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479e48: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x479E48u;
    SET_GPR_U32(ctx, 31, 0x479E50u);
    ctx->pc = 0x479E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479E48u;
    // 0x479e4c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x479E48u, 0x479E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479E50u;
label_479e50:
    // 0x479e50: 0x8f848360  lw          $a0, -0x7CA0($gp)
    ctx->pc = 0x479e50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x479e54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x479e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479e58: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x479E58u;
    SET_GPR_U32(ctx, 31, 0x479E60u);
    ctx->pc = 0x479E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479E58u;
    // 0x479e5c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x479E58u, 0x479E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479E60u;
label_479e60:
    // 0x479e60: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x479e60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x479e64: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x479e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x479e68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x479E68u;
    {
        const bool branch_taken_0x479e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x479E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479E68u;
        // 0x479e6c: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x479e68) {
            ctx->pc = 0x479E74u;
            goto label_479e74;
        }
    }
    ctx->pc = 0x479E70u;
label_479e70:
    // 0x479e70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x479e70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_479e74:
    // 0x479e74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x479e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x479e78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x479e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x479e7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x479e7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x479e80: 0x3e00008  jr          $ra
    ctx->pc = 0x479E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479E80u;
        // 0x479e84: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479E88u;
}
