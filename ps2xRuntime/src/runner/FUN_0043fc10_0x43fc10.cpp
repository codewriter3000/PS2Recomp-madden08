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

// Function: FUN_0043fc10
// Address: 0x43fc10 - 0x43fc48
void FUN_0043fc10_0x43fc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043fc10_0x43fc10");
#endif

    switch (ctx->pc) {
        case 0x43fc38u: goto label_43fc38;
        default: break;
    }

    ctx->pc = 0x43fc10u;

    // 0x43fc10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43fc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43fc14: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x43fc14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x43fc18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43fc18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43fc1c: 0x24c6a0c0  addiu       $a2, $a2, -0x5F40
    ctx->pc = 0x43fc1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942912));
    // 0x43fc20: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x43fc20u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88A0C4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88A0C4u, _value); } while (0);
    // 0x43fc24: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43fc24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43fc28: 0x24a5cf00  addiu       $a1, $a1, -0x3100
    ctx->pc = 0x43fc28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954752));
    // 0x43fc2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43fc2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fc30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43FC30u;
    SET_GPR_U32(ctx, 31, 0x43FC38u);
    ctx->pc = 0x43FC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FC30u;
    // 0x43fc34: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43FC30u, 0x43FC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FC38u;
label_43fc38:
    // 0x43fc38: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x43fc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43fc3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43fc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43fc40: 0x3e00008  jr          $ra
    ctx->pc = 0x43FC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FC40u;
        // 0x43fc44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43FC48u;
}
