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

// Function: FUN_003b8a80
// Address: 0x3b8a80 - 0x3b8ac0
void FUN_003b8a80_0x3b8a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8a80_0x3b8a80");
#endif

    switch (ctx->pc) {
        case 0x3b8a9cu: goto label_3b8a9c;
        case 0x3b8aa4u: goto label_3b8aa4;
        case 0x3b8ab4u: goto label_3b8ab4;
        default: break;
    }

    ctx->pc = 0x3b8a80u;

    // 0x3b8a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8a84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b8a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8a88: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B8A88u;
    {
        const bool branch_taken_0x3b8a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8A88u;
        // 0x3b8a8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8a88) {
            ctx->pc = 0x3B8AACu;
            goto label_3b8aac;
        }
    }
    ctx->pc = 0x3B8A90u;
    // 0x3b8a90: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8a94: 0xc0ee988  jal         func_3BA620
    ctx->pc = 0x3B8A94u;
    SET_GPR_U32(ctx, 31, 0x3B8A9Cu);
    ctx->pc = 0x3B8A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8A94u;
    // 0x3b8a98: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BA620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BA620u, 0x3B8A94u, 0x3B8A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8A9Cu;
label_3b8a9c:
    // 0x3b8a9c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8A9Cu;
    SET_GPR_U32(ctx, 31, 0x3B8AA4u);
    ctx->pc = 0x3B8AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8A9Cu;
    // 0x3b8aa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8A9Cu, 0x3B8AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8AA4u;
label_3b8aa4:
    // 0x3b8aa4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8AA4u;
    {
        const bool branch_taken_0x3b8aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8AA4u;
        // 0x3b8aa8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8aa4) {
            ctx->pc = 0x3B8AB8u;
            goto label_3b8ab8;
        }
    }
    ctx->pc = 0x3B8AACu;
label_3b8aac:
    // 0x3b8aac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8AACu;
    SET_GPR_U32(ctx, 31, 0x3B8AB4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8AACu, 0x3B8AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8AB4u;
label_3b8ab4:
    // 0x3b8ab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8ab8:
    // 0x3b8ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8AB8u;
        // 0x3b8abc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8AC0u;
}
