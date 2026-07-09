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

// Function: FUN_005b3b60
// Address: 0x5b3b60 - 0x5b3b90
void FUN_005b3b60_0x5b3b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b3b60_0x5b3b60");
#endif

    switch (ctx->pc) {
        case 0x5b3b74u: goto label_5b3b74;
        case 0x5b3b84u: goto label_5b3b84;
        default: break;
    }

    ctx->pc = 0x5b3b60u;

    // 0x5b3b60: 0x27bde410  addiu       $sp, $sp, -0x1BF0
    ctx->pc = 0x5b3b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294960144));
    // 0x5b3b64: 0x24061bd4  addiu       $a2, $zero, 0x1BD4
    ctx->pc = 0x5b3b64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7124));
    // 0x5b3b68: 0xffbf1be0  sd          $ra, 0x1BE0($sp)
    ctx->pc = 0x5b3b68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 7136), GPR_U64(ctx, 31));
    // 0x5b3b6c: 0xc16c4ca  jal         func_5B1328
    ctx->pc = 0x5B3B6Cu;
    SET_GPR_U32(ctx, 31, 0x5B3B74u);
    ctx->pc = 0x5B3B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3B6Cu;
    // 0x5b3b70: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B1328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B1328u, 0x5B3B6Cu, 0x5B3B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3B74u;
label_5b3b74:
    // 0x5b3b74: 0x3c045354  lui         $a0, 0x5354
    ctx->pc = 0x5b3b74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21332 << 16));
    // 0x5b3b78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5b3b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b3b7c: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x5B3B7Cu;
    SET_GPR_U32(ctx, 31, 0x5B3B84u);
    ctx->pc = 0x5B3B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B3B7Cu;
    // 0x5b3b80: 0x34845047  ori         $a0, $a0, 0x5047 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20551);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x5B3B7Cu, 0x5B3B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B3B84u;
label_5b3b84:
    // 0x5b3b84: 0xdfbf1be0  ld          $ra, 0x1BE0($sp)
    ctx->pc = 0x5b3b84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 7136)));
    // 0x5b3b88: 0x3e00008  jr          $ra
    ctx->pc = 0x5B3B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3B88u;
        // 0x5b3b8c: 0x27bd1bf0  addiu       $sp, $sp, 0x1BF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 7152));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B3B88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3B90u;
}
