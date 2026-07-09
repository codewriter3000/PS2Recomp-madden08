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

// Function: FUN_0039e518
// Address: 0x39e518 - 0x39e55c
void FUN_0039e518_0x39e518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e518_0x39e518");
#endif

    switch (ctx->pc) {
        case 0x39e530u: goto label_39e530;
        case 0x39e538u: goto label_39e538;
        case 0x39e550u: goto label_39e550;
        default: break;
    }

    ctx->pc = 0x39e518u;

    // 0x39e518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39e518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39e51c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39e520: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x39E520u;
    {
        const bool branch_taken_0x39e520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E520u;
        // 0x39e524: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e520) {
            ctx->pc = 0x39E548u;
            goto label_39e548;
        }
    }
    ctx->pc = 0x39E528u;
    // 0x39e528: 0xc115c18  jal         func_457060
    ctx->pc = 0x39E528u;
    SET_GPR_U32(ctx, 31, 0x39E530u);
    ctx->pc = 0x457060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457060u, 0x39E528u, 0x39E530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E530u;
label_39e530:
    // 0x39e530: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39E530u;
    SET_GPR_U32(ctx, 31, 0x39E538u);
    ctx->pc = 0x39E534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E530u;
    // 0x39e534: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39E530u, 0x39E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E538u;
label_39e538:
    // 0x39e538: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39e538u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39e53c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39e53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x39e540: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39E540u;
    {
        const bool branch_taken_0x39e540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E540u;
        // 0x39e544: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e540) {
            ctx->pc = 0x39E550u;
            goto label_39e550;
        }
    }
    ctx->pc = 0x39E548u;
label_39e548:
    // 0x39e548: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39E548u;
    SET_GPR_U32(ctx, 31, 0x39E550u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E548u, 0x39E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E550u;
label_39e550:
    // 0x39e550: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39e550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39e554: 0x3e00008  jr          $ra
    ctx->pc = 0x39E554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E554u;
        // 0x39e558: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E55Cu;
}
