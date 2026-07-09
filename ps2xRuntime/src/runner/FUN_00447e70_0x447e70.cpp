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

// Function: FUN_00447e70
// Address: 0x447e70 - 0x447ec4
void FUN_00447e70_0x447e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00447e70_0x447e70");
#endif

    switch (ctx->pc) {
        case 0x447e9cu: goto label_447e9c;
        case 0x447eb0u: goto label_447eb0;
        default: break;
    }

    ctx->pc = 0x447e70u;

    // 0x447e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x447e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x447e74: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x447e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x447e78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x447e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x447e7c: 0x2442fef8  addiu       $v0, $v0, -0x108
    ctx->pc = 0x447e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967032));
    // 0x447e80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x447e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x447e84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x447e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x447e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x447e8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x447e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x447e90: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x447e90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x447e94: 0xc0d7b8e  jal         func_35EE38
    ctx->pc = 0x447E94u;
    SET_GPR_U32(ctx, 31, 0x447E9Cu);
    ctx->pc = 0x447E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447E94u;
    // 0x447e98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35EE38u, 0x447E94u, 0x447E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447E9Cu;
label_447e9c:
    // 0x447e9c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x447e9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x447ea0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x447EA0u;
    {
        const bool branch_taken_0x447ea0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x447EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447EA0u;
        // 0x447ea4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x447ea0) {
            ctx->pc = 0x447EB4u;
            goto label_447eb4;
        }
    }
    ctx->pc = 0x447EA8u;
    // 0x447ea8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x447EA8u;
    SET_GPR_U32(ctx, 31, 0x447EB0u);
    ctx->pc = 0x447EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x447EA8u;
    // 0x447eac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x447EA8u, 0x447EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447EB0u;
label_447eb0:
    // 0x447eb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x447eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_447eb4:
    // 0x447eb4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x447eb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x447eb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x447ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x447EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447EBCu;
        // 0x447ec0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x447EC4u;
}
