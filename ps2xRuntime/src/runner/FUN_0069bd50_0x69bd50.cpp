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

// Function: FUN_0069bd50
// Address: 0x69bd50 - 0x69bd98
void FUN_0069bd50_0x69bd50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069bd50_0x69bd50");
#endif

    switch (ctx->pc) {
        case 0x69bd7cu: goto label_69bd7c;
        default: break;
    }

    ctx->pc = 0x69bd50u;

    // 0x69bd50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69bd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69bd54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x69bd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69bd58: 0x8f87b264  lw          $a3, -0x4D9C($gp)
    ctx->pc = 0x69bd58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947428)));
    // 0x69bd5c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69bd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69bd60: 0x8f88b260  lw          $t0, -0x4DA0($gp)
    ctx->pc = 0x69bd60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947424)));
    // 0x69bd64: 0x24a5f938  addiu       $a1, $a1, -0x6C8
    ctx->pc = 0x69bd64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965560));
    // 0x69bd68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69bd68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69bd6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69bd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bd70: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x69bd70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x69bd74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69BD74u;
    SET_GPR_U32(ctx, 31, 0x69BD7Cu);
    ctx->pc = 0x69BD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69BD74u;
    // 0x69bd78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69BD74u, 0x69BD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69BD7Cu;
label_69bd7c:
    // 0x69bd7c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x69bd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69bd80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69bd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69bd84: 0x24630009  addiu       $v1, $v1, 0x9
    ctx->pc = 0x69bd84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9));
    // 0x69bd88: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x69bd88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69bd8c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x69bd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x69bd90: 0x3e00008  jr          $ra
    ctx->pc = 0x69BD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69BD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69BD90u;
        // 0x69bd94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69BD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69BD98u;
}
