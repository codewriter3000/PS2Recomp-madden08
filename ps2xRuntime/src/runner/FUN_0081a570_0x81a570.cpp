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

// Function: FUN_0081a570
// Address: 0x81a570 - 0x81a5b0
void FUN_0081a570_0x81a570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081a570_0x81a570");
#endif

    switch (ctx->pc) {
        case 0x81a58cu: goto label_81a58c;
        default: break;
    }

    ctx->pc = 0x81a570u;

    // 0x81a570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x81a570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81a574: 0x8f8220e0  lw          $v0, 0x20E0($gp)
    ctx->pc = 0x81a574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8416)));
    // 0x81a578: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81a578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81a57c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x81A57Cu;
    {
        const bool branch_taken_0x81a57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81A580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A57Cu;
        // 0x81a580: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81a57c) {
            ctx->pc = 0x81A5A0u;
            goto label_81a5a0;
        }
    }
    ctx->pc = 0x81A584u;
    // 0x81a584: 0xc2069a8  jal         func_81A6A0
    ctx->pc = 0x81A584u;
    SET_GPR_U32(ctx, 31, 0x81A58Cu);
    ctx->pc = 0x81A588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81A584u;
    // 0x81a588: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A6A0u, 0x81A584u, 0x81A58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81A58Cu;
label_81a58c:
    // 0x81a58c: 0x8f8320e0  lw          $v1, 0x20E0($gp)
    ctx->pc = 0x81a58cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8416)));
    // 0x81a590: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x81a590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a594: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x81a594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x81a598: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x81a598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x81a59c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x81a59cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
label_81a5a0:
    // 0x81a5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81a5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81a5a4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x81a5a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81a5a8: 0x3e00008  jr          $ra
    ctx->pc = 0x81A5A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81A5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81A5A8u;
        // 0x81a5ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81A5A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81A5B0u;
}
