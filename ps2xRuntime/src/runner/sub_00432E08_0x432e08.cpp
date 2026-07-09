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

// Function: sub_00432E08
// Address: 0x432e08 - 0x432e90
void sub_00432E08_0x432e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00432E08_0x432e08");
#endif

    switch (ctx->pc) {
        case 0x432e34u: goto label_432e34;
        case 0x432e44u: goto label_432e44;
        case 0x432e54u: goto label_432e54;
        case 0x432e6cu: goto label_432e6c;
        default: break;
    }

    ctx->pc = 0x432e08u;

    // 0x432e08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x432e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x432e0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x432e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x432e10: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x432e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x432e14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x432e14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432e18: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x432e18u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x432e1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x432e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x432e20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x432e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x432e24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432e28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x432e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432e2c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x432E2Cu;
    SET_GPR_U32(ctx, 31, 0x432E34u);
    ctx->pc = 0x432E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432E2Cu;
    // 0x432e30: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x432E2Cu, 0x432E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432E34u;
label_432e34:
    // 0x432e34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x432e34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432e3c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x432E3Cu;
    SET_GPR_U32(ctx, 31, 0x432E44u);
    ctx->pc = 0x432E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432E3Cu;
    // 0x432e40: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x432E3Cu, 0x432E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432E44u;
label_432e44:
    // 0x432e44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x432e44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432e48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432e4c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x432E4Cu;
    SET_GPR_U32(ctx, 31, 0x432E54u);
    ctx->pc = 0x432E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432E4Cu;
    // 0x432e50: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x432E4Cu, 0x432E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432E54u;
label_432e54:
    // 0x432e54: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x432e54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432e58: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x432e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432e5c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x432e5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432e60: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x432e60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432e64: 0xc10cb4a  jal         func_432D28
    ctx->pc = 0x432E64u;
    SET_GPR_U32(ctx, 31, 0x432E6Cu);
    ctx->pc = 0x432E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432E64u;
    // 0x432e68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x432D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x432D28u, 0x432E64u, 0x432E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432E6Cu;
label_432e6c:
    // 0x432e6c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x432e6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432e70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x432e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x432e74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x432e74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x432e78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x432e78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x432e7c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x432e7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x432e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x432e84: 0x3e00008  jr          $ra
    ctx->pc = 0x432E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432E84u;
        // 0x432e88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432E8Cu;
    // 0x432e8c: 0x0  nop
    ctx->pc = 0x432e8cu;
    // NOP
}
