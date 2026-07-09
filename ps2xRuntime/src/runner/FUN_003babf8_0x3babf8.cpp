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

// Function: FUN_003babf8
// Address: 0x3babf8 - 0x3bac40
void FUN_003babf8_0x3babf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003babf8_0x3babf8");
#endif

    switch (ctx->pc) {
        case 0x3bac14u: goto label_3bac14;
        case 0x3bac30u: goto label_3bac30;
        default: break;
    }

    ctx->pc = 0x3babf8u;

    // 0x3babf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3babf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3babfc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3babfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bac00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bac00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3bac04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bac04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bac08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bac08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bac0c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BAC0Cu;
    SET_GPR_U32(ctx, 31, 0x3BAC14u);
    ctx->pc = 0x3BAC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAC0Cu;
    // 0x3bac10: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BAC0Cu, 0x3BAC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAC14u;
label_3bac14:
    // 0x3bac14: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bac14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3bac18: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bac18u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3bac1c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3bac1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
    // 0x3bac20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bac20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bac24: 0x24a591d8  addiu       $a1, $a1, -0x6E28
    ctx->pc = 0x3bac24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939096));
    // 0x3bac28: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BAC28u;
    SET_GPR_U32(ctx, 31, 0x3BAC30u);
    ctx->pc = 0x3BAC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAC28u;
    // 0x3bac2c: 0x24c62050  addiu       $a2, $a2, 0x2050 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BAC28u, 0x3BAC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAC30u;
label_3bac30:
    // 0x3bac30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bac30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bac34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bac34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bac38: 0x3e00008  jr          $ra
    ctx->pc = 0x3BAC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BAC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAC38u;
        // 0x3bac3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BAC40u;
}
