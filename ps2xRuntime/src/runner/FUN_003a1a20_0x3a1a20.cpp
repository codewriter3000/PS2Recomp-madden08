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

// Function: FUN_003a1a20
// Address: 0x3a1a20 - 0x3a1a60
void FUN_003a1a20_0x3a1a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1a20_0x3a1a20");
#endif

    switch (ctx->pc) {
        case 0x3a1a3cu: goto label_3a1a3c;
        case 0x3a1a44u: goto label_3a1a44;
        case 0x3a1a54u: goto label_3a1a54;
        default: break;
    }

    ctx->pc = 0x3a1a20u;

    // 0x3a1a20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a1a24: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1a28: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3A1A28u;
    {
        const bool branch_taken_0x3a1a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A28u;
        // 0x3a1a2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1a28) {
            ctx->pc = 0x3A1A4Cu;
            goto label_3a1a4c;
        }
    }
    ctx->pc = 0x3A1A30u;
    // 0x3a1a30: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a1a34: 0xc0e3e14  jal         func_38F850
    ctx->pc = 0x3A1A34u;
    SET_GPR_U32(ctx, 31, 0x3A1A3Cu);
    ctx->pc = 0x3A1A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1A34u;
    // 0x3a1a38: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F850u, 0x3A1A34u, 0x3A1A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A3Cu;
label_3a1a3c:
    // 0x3a1a3c: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3A1A3Cu;
    SET_GPR_U32(ctx, 31, 0x3A1A44u);
    ctx->pc = 0x3A1A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1A3Cu;
    // 0x3a1a40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A1A3Cu, 0x3A1A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A44u;
label_3a1a44:
    // 0x3a1a44: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A1A44u;
    {
        const bool branch_taken_0x3a1a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A44u;
        // 0x3a1a48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1a44) {
            ctx->pc = 0x3A1A58u;
            goto label_3a1a58;
        }
    }
    ctx->pc = 0x3A1A4Cu;
label_3a1a4c:
    // 0x3a1a4c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1A4Cu;
    SET_GPR_U32(ctx, 31, 0x3A1A54u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1A4Cu, 0x3A1A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A54u;
label_3a1a54:
    // 0x3a1a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1a58:
    // 0x3a1a58: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A58u;
        // 0x3a1a5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1A60u;
}
