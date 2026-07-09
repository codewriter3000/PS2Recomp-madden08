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

// Function: FUN_0026d5d8
// Address: 0x26d5d8 - 0x26d610
void FUN_0026d5d8_0x26d5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026d5d8_0x26d5d8");
#endif

    switch (ctx->pc) {
        case 0x26d600u: goto label_26d600;
        default: break;
    }

    ctx->pc = 0x26d5d8u;

    // 0x26d5d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26d5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26d5dc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26d5dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26d5e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26d5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26d5e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26d5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d5e8: 0x24a5cdc0  addiu       $a1, $a1, -0x3240
    ctx->pc = 0x26d5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954432));
    // 0x26d5ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26d5ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d5f0: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x26d5f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x26d5f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x26d5f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26d5f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26D5F8u;
    SET_GPR_U32(ctx, 31, 0x26D600u);
    ctx->pc = 0x26D5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26D5F8u;
    // 0x26d5fc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26D5F8u, 0x26D600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26D600u;
label_26d600:
    // 0x26d600: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x26d600u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26d604: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26d604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26d608: 0x3e00008  jr          $ra
    ctx->pc = 0x26D608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26D60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26D608u;
        // 0x26d60c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26D608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26D610u;
}
