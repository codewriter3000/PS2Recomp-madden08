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

// Function: FUN_003ae948
// Address: 0x3ae948 - 0x3ae980
void FUN_003ae948_0x3ae948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ae948_0x3ae948");
#endif

    switch (ctx->pc) {
        case 0x3ae958u: goto label_3ae958;
        case 0x3ae96cu: goto label_3ae96c;
        case 0x3ae974u: goto label_3ae974;
        default: break;
    }

    ctx->pc = 0x3ae948u;

    // 0x3ae948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ae948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ae94c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ae94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ae950: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3AE950u;
    SET_GPR_U32(ctx, 31, 0x3AE958u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AE950u, 0x3AE958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE958u;
label_3ae958:
    // 0x3ae958: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ae958u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae95c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ae95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae960: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3ae960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae964: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3AE964u;
    SET_GPR_U32(ctx, 31, 0x3AE96Cu);
    ctx->pc = 0x3AE968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE964u;
    // 0x3ae968: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AE964u, 0x3AE96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE96Cu;
label_3ae96c:
    // 0x3ae96c: 0xc0eb9f4  jal         func_3AE7D0
    ctx->pc = 0x3AE96Cu;
    SET_GPR_U32(ctx, 31, 0x3AE974u);
    ctx->pc = 0x3AE970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AE96Cu;
    // 0x3ae970: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AE7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE7D0u, 0x3AE96Cu, 0x3AE974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AE974u;
label_3ae974:
    // 0x3ae974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ae974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ae978: 0x3e00008  jr          $ra
    ctx->pc = 0x3AE978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AE97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AE978u;
        // 0x3ae97c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AE980u;
}
