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

// Function: FUN_002ba7b8
// Address: 0x2ba7b8 - 0x2ba818
void FUN_002ba7b8_0x2ba7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ba7b8_0x2ba7b8");
#endif

    switch (ctx->pc) {
        case 0x2ba7d4u: goto label_2ba7d4;
        case 0x2ba7ecu: goto label_2ba7ec;
        default: break;
    }

    ctx->pc = 0x2ba7b8u;

    // 0x2ba7b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ba7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2ba7bc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2ba7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2ba7c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ba7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2ba7c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ba7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ba7c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2ba7c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba7cc: 0xc0aeb7e  jal         func_2BADF8
    ctx->pc = 0x2BA7CCu;
    SET_GPR_U32(ctx, 31, 0x2BA7D4u);
    ctx->pc = 0x2BA7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA7CCu;
    // 0x2ba7d0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BADF8u, 0x2BA7CCu, 0x2BA7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA7D4u;
label_2ba7d4:
    // 0x2ba7d4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ba7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ba7d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2ba7d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba7dc: 0x24a54500  addiu       $a1, $a1, 0x4500
    ctx->pc = 0x2ba7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17664));
    // 0x2ba7e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ba7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba7e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BA7E4u;
    SET_GPR_U32(ctx, 31, 0x2BA7ECu);
    ctx->pc = 0x2BA7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BA7E4u;
    // 0x2ba7e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BA7E4u, 0x2BA7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BA7ECu;
label_2ba7ec:
    // 0x2ba7ec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2ba7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ba7f0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BA7F0u;
    {
        const bool branch_taken_0x2ba7f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA7F0u;
        // 0x2ba7f4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba7f0) {
            ctx->pc = 0x2BA804u;
            goto label_2ba804;
        }
    }
    ctx->pc = 0x2BA7F8u;
    // 0x2ba7f8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2BA7F8u;
    {
        const bool branch_taken_0x2ba7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BA7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA7F8u;
        // 0x2ba7fc: 0x38620001  xori        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba7f8) {
            ctx->pc = 0x2BA804u;
            goto label_2ba804;
        }
    }
    ctx->pc = 0x2BA800u;
    // 0x2ba800: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x2ba800u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2ba804:
    // 0x2ba804: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ba804u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ba808: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ba808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ba80c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ba80cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ba810: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BA814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA810u;
        // 0x2ba814: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA810u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA818u;
}
