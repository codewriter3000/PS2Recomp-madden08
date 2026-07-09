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

// Function: FUN_00677af8
// Address: 0x677af8 - 0x677b40
void FUN_00677af8_0x677af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00677af8_0x677af8");
#endif

    switch (ctx->pc) {
        case 0x677b0cu: goto label_677b0c;
        case 0x677b14u: goto label_677b14;
        case 0x677b2cu: goto label_677b2c;
        default: break;
    }

    ctx->pc = 0x677af8u;

    // 0x677af8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x677af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x677afc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x677afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x677b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x677b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x677b04: 0xc19e34e  jal         func_678D38
    ctx->pc = 0x677B04u;
    SET_GPR_U32(ctx, 31, 0x677B0Cu);
    ctx->pc = 0x678D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678D38u, 0x677B04u, 0x677B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677B0Cu;
label_677b0c:
    // 0x677b0c: 0xc19de9e  jal         func_677A78
    ctx->pc = 0x677B0Cu;
    SET_GPR_U32(ctx, 31, 0x677B14u);
    ctx->pc = 0x677B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677B0Cu;
    // 0x677b10: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677A78u, 0x677B0Cu, 0x677B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677B14u;
label_677b14:
    // 0x677b14: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x677b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x677b18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x677b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677b1c: 0xaf83a560  sw          $v1, -0x5AA0($gp)
    ctx->pc = 0x677b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944096), GPR_U32(ctx, 3));
    // 0x677b20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x677b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x677b24: 0xc18ea1e  jal         func_63A878
    ctx->pc = 0x677B24u;
    SET_GPR_U32(ctx, 31, 0x677B2Cu);
    ctx->pc = 0x677B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x677B24u;
    // 0x677b28: 0xa380a564  sb          $zero, -0x5A9C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944100), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A878u, 0x677B24u, 0x677B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x677B2Cu;
label_677b2c:
    // 0x677b2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x677b2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x677b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x677b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x677b34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x677b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x677b38: 0x3e00008  jr          $ra
    ctx->pc = 0x677B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x677B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x677B38u;
        // 0x677b3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x677B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x677B40u;
}
