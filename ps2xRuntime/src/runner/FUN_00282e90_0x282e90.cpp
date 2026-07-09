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

// Function: FUN_00282e90
// Address: 0x282e90 - 0x282ec0
void FUN_00282e90_0x282e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00282e90_0x282e90");
#endif

    switch (ctx->pc) {
        case 0x282eacu: goto label_282eac;
        default: break;
    }

    ctx->pc = 0x282e90u;

    // 0x282e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x282e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x282e94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x282e94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282e98: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x282e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x282e9c: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x282E9Cu;
    {
        const bool branch_taken_0x282e9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x282EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282E9Cu;
        // 0x282ea0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282e9c) {
            ctx->pc = 0x282EB0u;
            goto label_282eb0;
        }
    }
    ctx->pc = 0x282EA4u;
    // 0x282ea4: 0xc1a0ef6  jal         func_683BD8
    ctx->pc = 0x282EA4u;
    SET_GPR_U32(ctx, 31, 0x282EACu);
    ctx->pc = 0x683BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683BD8u, 0x282EA4u, 0x282EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282EACu;
label_282eac:
    // 0x282eac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x282eacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_282eb0:
    // 0x282eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x282eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282eb4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x282eb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x282EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282EB8u;
        // 0x282ebc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282EC0u;
}
