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

// Function: FUN_007796a8
// Address: 0x7796a8 - 0x7796e0
void FUN_007796a8_0x7796a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007796a8_0x7796a8");
#endif

    switch (ctx->pc) {
        case 0x7796bcu: goto label_7796bc;
        case 0x7796d0u: goto label_7796d0;
        default: break;
    }

    ctx->pc = 0x7796a8u;

    // 0x7796a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7796a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7796ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7796acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7796b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7796b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7796b4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x7796B4u;
    SET_GPR_U32(ctx, 31, 0x7796BCu);
    ctx->pc = 0x7796B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7796B4u;
    // 0x7796b8: 0xa382d580  sb          $v0, -0x2A80($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956416), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x7796B4u, 0x7796BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7796BCu;
label_7796bc:
    // 0x7796bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7796BCu;
    {
        const bool branch_taken_0x7796bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7796C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7796BCu;
        // 0x7796c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7796bc) {
            ctx->pc = 0x7796D8u;
            goto label_7796d8;
        }
    }
    ctx->pc = 0x7796C4u;
    // 0x7796c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7796c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7796c8: 0xc2049ca  jal         func_812728
    ctx->pc = 0x7796C8u;
    SET_GPR_U32(ctx, 31, 0x7796D0u);
    ctx->pc = 0x7796CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7796C8u;
    // 0x7796cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x812728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812728u, 0x7796C8u, 0x7796D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7796D0u;
label_7796d0:
    // 0x7796d0: 0xa382d582  sb          $v0, -0x2A7E($gp)
    ctx->pc = 0x7796d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956418), (uint8_t)GPR_U32(ctx, 2));
    // 0x7796d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7796d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7796d8:
    // 0x7796d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7796D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7796DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7796D8u;
        // 0x7796dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7796D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7796E0u;
}
