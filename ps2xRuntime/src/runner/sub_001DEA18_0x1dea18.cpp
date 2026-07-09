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

// Function: sub_001DEA18
// Address: 0x1dea18 - 0x1dea68
void sub_001DEA18_0x1dea18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DEA18_0x1dea18");
#endif

    switch (ctx->pc) {
        case 0x1dea40u: goto label_1dea40;
        default: break;
    }

    ctx->pc = 0x1dea18u;

    // 0x1dea18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1dea18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1dea1c: 0x9382d82c  lbu         $v0, -0x27D4($gp)
    ctx->pc = 0x1dea1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957100)));
    // 0x1dea20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dea20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dea24: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1DEA24u;
    {
        const bool branch_taken_0x1dea24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DEA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEA24u;
        // 0x1dea28: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dea24) {
            ctx->pc = 0x1DEA54u;
            goto label_1dea54;
        }
    }
    ctx->pc = 0x1DEA2Cu;
    // 0x1dea2c: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1dea2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1dea30: 0x3c055350  lui         $a1, 0x5350
    ctx->pc = 0x1dea30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21328 << 16));
    // 0x1dea34: 0x2484e9d8  addiu       $a0, $a0, -0x1628
    ctx->pc = 0x1dea34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961624));
    // 0x1dea38: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x1DEA38u;
    SET_GPR_U32(ctx, 31, 0x1DEA40u);
    ctx->pc = 0x1DEA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DEA38u;
    // 0x1dea3c: 0x34a55244  ori         $a1, $a1, 0x5244 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21060);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x1DEA38u, 0x1DEA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DEA40u;
label_1dea40:
    // 0x1dea40: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1dea40u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dea44: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DEA44u;
    {
        const bool branch_taken_0x1dea44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DEA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEA44u;
        // 0x1dea48: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dea44) {
            ctx->pc = 0x1DEA58u;
            goto label_1dea58;
        }
    }
    ctx->pc = 0x1DEA4Cu;
    // 0x1dea4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1dea50: 0xa382d82c  sb          $v0, -0x27D4($gp)
    ctx->pc = 0x1dea50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957100), (uint8_t)GPR_U32(ctx, 2));
label_1dea54:
    // 0x1dea54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dea54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1dea58:
    // 0x1dea58: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1dea58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dea5c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DEA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DEA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DEA5Cu;
        // 0x1dea60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DEA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DEA64u;
    // 0x1dea64: 0x0  nop
    ctx->pc = 0x1dea64u;
    // NOP
}
