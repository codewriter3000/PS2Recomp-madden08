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

// Function: sub_0078D038
// Address: 0x78d038 - 0x78d080
void sub_0078D038_0x78d038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078D038_0x78d038");
#endif

    switch (ctx->pc) {
        case 0x78d050u: goto label_78d050;
        case 0x78d064u: goto label_78d064;
        default: break;
    }

    ctx->pc = 0x78d038u;

    // 0x78d038: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78d038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78d03c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78d03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x78d040: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78d040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x78d044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78d044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78d048: 0xc1e33fc  jal         func_78CFF0
    ctx->pc = 0x78D048u;
    SET_GPR_U32(ctx, 31, 0x78D050u);
    ctx->pc = 0x78D04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D048u;
    // 0x78d04c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CFF0u, 0x78D048u, 0x78D050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D050u;
label_78d050:
    // 0x78d050: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x78d050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d054: 0x26040002  addiu       $a0, $s0, 0x2
    ctx->pc = 0x78d054u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x78d058: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x78d058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78d05c: 0xc1f7aee  jal         func_7DEBB8
    ctx->pc = 0x78D05Cu;
    SET_GPR_U32(ctx, 31, 0x78D064u);
    ctx->pc = 0x78D060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D05Cu;
    // 0x78d060: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DEBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DEBB8u, 0x78D05Cu, 0x78D064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D064u;
label_78d064:
    // 0x78d064: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x78d064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x78d068: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78d068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78d06c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78d06cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78d070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78d070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78d074: 0x3e00008  jr          $ra
    ctx->pc = 0x78D074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78D078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D074u;
        // 0x78d078: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78D074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78D07Cu;
    // 0x78d07c: 0x0  nop
    ctx->pc = 0x78d07cu;
    // NOP
}
