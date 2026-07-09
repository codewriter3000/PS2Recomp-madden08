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

// Function: FUN_00684bf0
// Address: 0x684bf0 - 0x684c20
void FUN_00684bf0_0x684bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00684bf0_0x684bf0");
#endif

    switch (ctx->pc) {
        case 0x684c14u: goto label_684c14;
        default: break;
    }

    ctx->pc = 0x684bf0u;

    // 0x684bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x684bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x684bf4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x684bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x684bf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x684bf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x684bfc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x684bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x684c00: 0x2442b300  addiu       $v0, $v0, -0x4D00
    ctx->pc = 0x684c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947584));
    // 0x684c04: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x684c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x684c08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x684c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x684c0c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x684C0Cu;
    SET_GPR_U32(ctx, 31, 0x684C14u);
    ctx->pc = 0x684C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x684C0Cu;
    // 0x684c10: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x684C0Cu, 0x684C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x684C14u;
label_684c14:
    // 0x684c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x684c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x684c18: 0x3e00008  jr          $ra
    ctx->pc = 0x684C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x684C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x684C18u;
        // 0x684c1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x684C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x684C20u;
}
