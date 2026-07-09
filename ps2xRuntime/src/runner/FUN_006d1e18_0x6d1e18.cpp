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

// Function: FUN_006d1e18
// Address: 0x6d1e18 - 0x6d1e98
void FUN_006d1e18_0x6d1e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d1e18_0x6d1e18");
#endif

    switch (ctx->pc) {
        case 0x6d1e74u: goto label_6d1e74;
        case 0x6d1e84u: goto label_6d1e84;
        default: break;
    }

    ctx->pc = 0x6d1e18u;

    // 0x6d1e18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6d1e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6d1e1c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6d1e1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6d1e20: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6d1e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6d1e24: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6d1e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6d1e28: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6d1e28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1e2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6d1e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6d1e30: 0x10e00005  beqz        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D1E30u;
    {
        const bool branch_taken_0x6d1e30 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1E30u;
        // 0x6d1e34: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1e30) {
            ctx->pc = 0x6D1E48u;
            goto label_6d1e48;
        }
    }
    ctx->pc = 0x6D1E38u;
    // 0x6d1e38: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6d1e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6d1e3c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x6d1e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6d1e40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6D1E40u;
    {
        const bool branch_taken_0x6d1e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1E40u;
        // 0x6d1e44: 0x244249e8  addiu       $v0, $v0, 0x49E8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1e40) {
            ctx->pc = 0x6D1E54u;
            goto label_6d1e54;
        }
    }
    ctx->pc = 0x6D1E48u;
label_6d1e48:
    // 0x6d1e48: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6d1e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6d1e4c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x6d1e4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6d1e50: 0x244249d8  addiu       $v0, $v0, 0x49D8
    ctx->pc = 0x6d1e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18904));
label_6d1e54:
    // 0x6d1e54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d1e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d1e58: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6d1e58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6d1e5c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6d1e5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1e60: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6d1e60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6d1e64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6d1e64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1e68: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x6d1e68u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x6d1e6c: 0xc1a1fee  jal         func_687FB8
    ctx->pc = 0x6D1E6Cu;
    SET_GPR_U32(ctx, 31, 0x6D1E74u);
    ctx->pc = 0x6D1E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1E6Cu;
    // 0x6d1e70: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687FB8u, 0x6D1E6Cu, 0x6D1E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1E74u;
label_6d1e74:
    // 0x6d1e74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6d1e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1e78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6d1e78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1e7c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D1E7Cu;
    SET_GPR_U32(ctx, 31, 0x6D1E84u);
    ctx->pc = 0x6D1E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1E7Cu;
    // 0x6d1e80: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D1E7Cu, 0x6D1E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1E84u;
label_6d1e84:
    // 0x6d1e84: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6d1e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d1e88: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6d1e88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d1e8c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6d1e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d1e90: 0x3e00008  jr          $ra
    ctx->pc = 0x6D1E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D1E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1E90u;
        // 0x6d1e94: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D1E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D1E98u;
}
