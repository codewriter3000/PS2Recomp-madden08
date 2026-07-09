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

// Function: FUN_003f81b0
// Address: 0x3f81b0 - 0x3f81e0
void FUN_003f81b0_0x3f81b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f81b0_0x3f81b0");
#endif

    switch (ctx->pc) {
        case 0x3f81d4u: goto label_3f81d4;
        default: break;
    }

    ctx->pc = 0x3f81b0u;

    // 0x3f81b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f81b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3f81b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3f81b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f81b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3f81b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f81bc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3F81BCu;
    {
        const bool branch_taken_0x3f81bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F81C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F81BCu;
        // 0x3f81c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f81bc) {
            ctx->pc = 0x3F81D4u;
            goto label_3f81d4;
        }
    }
    ctx->pc = 0x3F81C4u;
    // 0x3f81c4: 0x3c05746f  lui         $a1, 0x746F
    ctx->pc = 0x3f81c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
    // 0x3f81c8: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x3f81c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3f81cc: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F81CCu;
    SET_GPR_U32(ctx, 31, 0x3F81D4u);
    ctx->pc = 0x3F81D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F81CCu;
    // 0x3f81d0: 0x34a57572  ori         $a1, $a1, 0x7572 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F81CCu, 0x3F81D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F81D4u;
label_3f81d4:
    // 0x3f81d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f81d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f81d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F81D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F81DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F81D8u;
        // 0x3f81dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F81D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F81E0u;
}
