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

// Function: FUN_005e7340
// Address: 0x5e7340 - 0x5e7368
void FUN_005e7340_0x5e7340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e7340_0x5e7340");
#endif

    switch (ctx->pc) {
        case 0x5e735cu: goto label_5e735c;
        default: break;
    }

    ctx->pc = 0x5e7340u;

    // 0x5e7340: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5e7340u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7344: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e7344u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e7348: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x5e7348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e734c: 0x8f849a30  lw          $a0, -0x65D0($gp)
    ctx->pc = 0x5e734cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
    // 0x5e7350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e7350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e7354: 0xc17d6e0  jal         func_5F5B80
    ctx->pc = 0x5E7354u;
    SET_GPR_U32(ctx, 31, 0x5E735Cu);
    ctx->pc = 0x5E7358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7354u;
    // 0x5e7358: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5B80u, 0x5E7354u, 0x5E735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E735Cu;
label_5e735c:
    // 0x5e735c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e735cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e7360: 0x3e00008  jr          $ra
    ctx->pc = 0x5E7360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E7364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7360u;
        // 0x5e7364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E7360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E7368u;
}
