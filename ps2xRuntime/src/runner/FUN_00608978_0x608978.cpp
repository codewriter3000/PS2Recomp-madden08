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

// Function: FUN_00608978
// Address: 0x608978 - 0x6089a0
void FUN_00608978_0x608978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00608978_0x608978");
#endif

    switch (ctx->pc) {
        case 0x608990u: goto label_608990;
        default: break;
    }

    ctx->pc = 0x608978u;

    // 0x608978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x608978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x60897c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x60897cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x608980: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x608980u;
    {
        const bool branch_taken_0x608980 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x608984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608980u;
        // 0x608984: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x608980) {
            ctx->pc = 0x608990u;
            goto label_608990;
        }
    }
    ctx->pc = 0x608988u;
    // 0x608988: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x608988u;
    SET_GPR_U32(ctx, 31, 0x608990u);
    ctx->pc = 0x60898Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x608988u;
    // 0x60898c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x608988u, 0x608990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x608990u;
label_608990:
    // 0x608990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x608990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x608994: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x608994u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x608998: 0x3e00008  jr          $ra
    ctx->pc = 0x608998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x608998u;
        // 0x60899c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x608998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6089A0u;
}
