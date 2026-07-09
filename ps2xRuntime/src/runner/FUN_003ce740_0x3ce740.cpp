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

// Function: FUN_003ce740
// Address: 0x3ce740 - 0x3ce774
void FUN_003ce740_0x3ce740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ce740_0x3ce740");
#endif

    switch (ctx->pc) {
        case 0x3ce760u: goto label_3ce760;
        default: break;
    }

    ctx->pc = 0x3ce740u;

    // 0x3ce740: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ce744: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ce748: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ce74c: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x3ce74cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3ce750: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CE750u;
    {
        const bool branch_taken_0x3ce750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CE754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE750u;
        // 0x3ce754: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce750) {
            ctx->pc = 0x3CE764u;
            goto label_3ce764;
        }
    }
    ctx->pc = 0x3CE758u;
    // 0x3ce758: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3CE758u;
    SET_GPR_U32(ctx, 31, 0x3CE760u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE758u, 0x3CE760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE760u;
label_3ce760:
    // 0x3ce760: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ce760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ce764:
    // 0x3ce764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ce768: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ce76c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CE76Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE76Cu;
        // 0x3ce770: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE76Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE774u;
}
