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

// Function: FUN_005b0cc0
// Address: 0x5b0cc0 - 0x5b0d00
void FUN_005b0cc0_0x5b0cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b0cc0_0x5b0cc0");
#endif

    switch (ctx->pc) {
        case 0x5b0cdcu: goto label_5b0cdc;
        default: break;
    }

    ctx->pc = 0x5b0cc0u;

    // 0x5b0cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b0cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b0cc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b0cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b0cc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b0cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b0ccc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b0cccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b0cd0: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x5b0cd0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b0cd4: 0xc16c228  jal         func_5B08A0
    ctx->pc = 0x5B0CD4u;
    SET_GPR_U32(ctx, 31, 0x5B0CDCu);
    ctx->pc = 0x5B0CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B0CD4u;
    // 0x5b0cd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B08A0u, 0x5B0CD4u, 0x5B0CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0CDCu;
label_5b0cdc:
    // 0x5b0cdc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B0CDCu;
    {
        const bool branch_taken_0x5b0cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0CDCu;
        // 0x5b0ce0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0cdc) {
            ctx->pc = 0x5B0CECu;
            goto label_5b0cec;
        }
    }
    ctx->pc = 0x5B0CE4u;
    // 0x5b0ce4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B0CE4u;
    {
        const bool branch_taken_0x5b0ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0CE4u;
        // 0x5b0ce8: 0xa2020058  sb          $v0, 0x58($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0ce4) {
            ctx->pc = 0x5B0CF0u;
            goto label_5b0cf0;
        }
    }
    ctx->pc = 0x5B0CECu;
label_5b0cec:
    // 0x5b0cec: 0xa2000058  sb          $zero, 0x58($s0)
    ctx->pc = 0x5b0cecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 0));
label_5b0cf0:
    // 0x5b0cf0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b0cf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b0cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b0cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b0cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0CF8u;
        // 0x5b0cfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0D00u;
}
