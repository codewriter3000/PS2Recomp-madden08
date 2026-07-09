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

// Function: FUN_00469c50
// Address: 0x469c50 - 0x469ca4
void FUN_00469c50_0x469c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00469c50_0x469c50");
#endif

    switch (ctx->pc) {
        case 0x469c7cu: goto label_469c7c;
        case 0x469c90u: goto label_469c90;
        default: break;
    }

    ctx->pc = 0x469c50u;

    // 0x469c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x469c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x469c54: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x469c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x469c58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x469c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x469c5c: 0x24426358  addiu       $v0, $v0, 0x6358
    ctx->pc = 0x469c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25432));
    // 0x469c60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x469c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x469c64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x469c64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x469c68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x469c6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x469c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x469c70: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x469c70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x469c74: 0xc0d6cee  jal         func_35B3B8
    ctx->pc = 0x469C74u;
    SET_GPR_U32(ctx, 31, 0x469C7Cu);
    ctx->pc = 0x469C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469C74u;
    // 0x469c78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B3B8u, 0x469C74u, 0x469C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469C7Cu;
label_469c7c:
    // 0x469c7c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x469c7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x469c80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x469C80u;
    {
        const bool branch_taken_0x469c80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x469C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C80u;
        // 0x469c84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x469c80) {
            ctx->pc = 0x469C94u;
            goto label_469c94;
        }
    }
    ctx->pc = 0x469C88u;
    // 0x469c88: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x469C88u;
    SET_GPR_U32(ctx, 31, 0x469C90u);
    ctx->pc = 0x469C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x469C88u;
    // 0x469c8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x469C88u, 0x469C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469C90u;
label_469c90:
    // 0x469c90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x469c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_469c94:
    // 0x469c94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x469c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x469c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x469c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x469C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469C9Cu;
        // 0x469ca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x469CA4u;
}
