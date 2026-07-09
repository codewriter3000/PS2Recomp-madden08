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

// Function: FUN_00386500
// Address: 0x386500 - 0x386540
void FUN_00386500_0x386500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386500_0x386500");
#endif

    switch (ctx->pc) {
        case 0x386510u: goto label_386510;
        default: break;
    }

    ctx->pc = 0x386500u;

    // 0x386500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x386504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x386508: 0xc0e1a98  jal         func_386A60
    ctx->pc = 0x386508u;
    SET_GPR_U32(ctx, 31, 0x386510u);
    ctx->pc = 0x386A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386A60u, 0x386508u, 0x386510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386510u;
label_386510:
    // 0x386510: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x386510u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x386514: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x386514u;
    {
        const bool branch_taken_0x386514 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x386518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386514u;
        // 0x386518: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386514) {
            ctx->pc = 0x386534u;
            goto label_386534;
        }
    }
    ctx->pc = 0x38651Cu;
    // 0x38651c: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x38651cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x386520: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x386520u;
    {
        const bool branch_taken_0x386520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x386524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386520u;
        // 0x386524: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386520) {
            ctx->pc = 0x386530u;
            goto label_386530;
        }
    }
    ctx->pc = 0x386528u;
    // 0x386528: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x386528u;
    {
        const bool branch_taken_0x386528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38652Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386528u;
        // 0x38652c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x386528) {
            ctx->pc = 0x386534u;
            goto label_386534;
        }
    }
    ctx->pc = 0x386530u;
label_386530:
    // 0x386530: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x386530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_386534:
    // 0x386534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x386538: 0x3e00008  jr          $ra
    ctx->pc = 0x386538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38653Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386538u;
        // 0x38653c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386540u;
}
