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

// Function: FUN_003a2a08
// Address: 0x3a2a08 - 0x3a2a48
void FUN_003a2a08_0x3a2a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2a08_0x3a2a08");
#endif

    switch (ctx->pc) {
        case 0x3a2a24u: goto label_3a2a24;
        case 0x3a2a2cu: goto label_3a2a2c;
        case 0x3a2a3cu: goto label_3a2a3c;
        default: break;
    }

    ctx->pc = 0x3a2a08u;

    // 0x3a2a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a2a0c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2a10: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A2A10u;
    {
        const bool branch_taken_0x3a2a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A10u;
        // 0x3a2a14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2a10) {
            ctx->pc = 0x3A2A34u;
            goto label_3a2a34;
        }
    }
    ctx->pc = 0x3A2A18u;
    // 0x3a2a18: 0x8f823f90  lw          $v0, 0x3F90($gp)
    ctx->pc = 0x3a2a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16272)));
    // 0x3a2a1c: 0xc0e45fe  jal         func_3917F8
    ctx->pc = 0x3A2A1Cu;
    SET_GPR_U32(ctx, 31, 0x3A2A24u);
    ctx->pc = 0x3A2A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2A1Cu;
    // 0x3a2a20: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3917F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3917F8u, 0x3A2A1Cu, 0x3A2A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2A24u;
label_3a2a24:
    // 0x3a2a24: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3A2A24u;
    SET_GPR_U32(ctx, 31, 0x3A2A2Cu);
    ctx->pc = 0x3A2A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2A24u;
    // 0x3a2a28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A2A24u, 0x3A2A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2A2Cu;
label_3a2a2c:
    // 0x3a2a2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A2A2Cu;
    {
        const bool branch_taken_0x3a2a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A2Cu;
        // 0x3a2a30: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2a2c) {
            ctx->pc = 0x3A2A40u;
            goto label_3a2a40;
        }
    }
    ctx->pc = 0x3A2A34u;
label_3a2a34:
    // 0x3a2a34: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2A34u;
    SET_GPR_U32(ctx, 31, 0x3A2A3Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2A34u, 0x3A2A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2A3Cu;
label_3a2a3c:
    // 0x3a2a3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2a3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2a40:
    // 0x3a2a40: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2A40u;
        // 0x3a2a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2A48u;
}
