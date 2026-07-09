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

// Function: FUN_006c0450
// Address: 0x6c0450 - 0x6c0480
void FUN_006c0450_0x6c0450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c0450_0x6c0450");
#endif

    switch (ctx->pc) {
        case 0x6c0460u: goto label_6c0460;
        case 0x6c046cu: goto label_6c046c;
        default: break;
    }

    ctx->pc = 0x6c0450u;

    // 0x6c0450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c0450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c0454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c0454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c0458: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x6C0458u;
    SET_GPR_U32(ctx, 31, 0x6C0460u);
    ctx->pc = 0x6C045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0458u;
    // 0x6c045c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x6C0458u, 0x6C0460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0460u;
label_6c0460:
    // 0x6c0460: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6c0460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c0464: 0xc1f47ae  jal         func_7D1EB8
    ctx->pc = 0x6C0464u;
    SET_GPR_U32(ctx, 31, 0x6C046Cu);
    ctx->pc = 0x6C0468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0464u;
    // 0x6c0468: 0xa3825230  sb          $v0, 0x5230($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 21040), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EB8u, 0x6C0464u, 0x6C046Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C046Cu;
label_6c046c:
    // 0x6c046c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c046cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c0470: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6c0470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6c0474: 0xa02229a1  sb          $v0, 0x29A1($at)
    ctx->pc = 0x6c0474u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9129A1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9129A1u, _value); } while (0);
    // 0x6c0478: 0x3e00008  jr          $ra
    ctx->pc = 0x6C0478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C047Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0478u;
        // 0x6c047c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0480u;
}
