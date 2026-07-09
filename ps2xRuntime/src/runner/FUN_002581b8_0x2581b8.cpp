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

// Function: FUN_002581b8
// Address: 0x2581b8 - 0x2581e8
void FUN_002581b8_0x2581b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002581b8_0x2581b8");
#endif

    switch (ctx->pc) {
        case 0x2581c8u: goto label_2581c8;
        default: break;
    }

    ctx->pc = 0x2581b8u;

    // 0x2581b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2581b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2581bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2581bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2581c0: 0xc18ee28  jal         func_63B8A0
    ctx->pc = 0x2581C0u;
    SET_GPR_U32(ctx, 31, 0x2581C8u);
    ctx->pc = 0x2581C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2581C0u;
    // 0x2581c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B8A0u, 0x2581C0u, 0x2581C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2581C8u;
label_2581c8:
    // 0x2581c8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2581c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2581cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2581ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2581d0: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2581D0u;
    {
        const bool branch_taken_0x2581d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2581d0) {
            ctx->pc = 0x2581D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2581D0u;
            // 0x2581d4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2581D8u;
            goto label_2581d8;
        }
    }
    ctx->pc = 0x2581D8u;
label_2581d8:
    // 0x2581d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2581d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2581dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2581dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2581e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2581E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2581E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2581E0u;
        // 0x2581e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2581E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2581E8u;
}
