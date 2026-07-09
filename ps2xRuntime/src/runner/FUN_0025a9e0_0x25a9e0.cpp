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

// Function: FUN_0025a9e0
// Address: 0x25a9e0 - 0x25aa20
void FUN_0025a9e0_0x25a9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025a9e0_0x25a9e0");
#endif

    switch (ctx->pc) {
        case 0x25aa0cu: goto label_25aa0c;
        default: break;
    }

    ctx->pc = 0x25a9e0u;

    // 0x25a9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25a9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25a9e4: 0x8f86e7d4  lw          $a2, -0x182C($gp)
    ctx->pc = 0x25a9e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961108)));
    // 0x25a9e8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x25a9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x25a9ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25a9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25a9f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x25a9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25a9f4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25a9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25a9f8: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x25a9f8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x25a9fc: 0x24a55e68  addiu       $a1, $a1, 0x5E68
    ctx->pc = 0x25a9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24168));
    // 0x25aa00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25aa00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aa04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25AA04u;
    SET_GPR_U32(ctx, 31, 0x25AA0Cu);
    ctx->pc = 0x25AA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AA04u;
    // 0x25aa08: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25AA04u, 0x25AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AA0Cu;
label_25aa0c:
    // 0x25aa0c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25aa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25aa10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25aa10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25aa14: 0x24420198  addiu       $v0, $v0, 0x198
    ctx->pc = 0x25aa14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 408));
    // 0x25aa18: 0x3e00008  jr          $ra
    ctx->pc = 0x25AA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA18u;
        // 0x25aa1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AA20u;
}
