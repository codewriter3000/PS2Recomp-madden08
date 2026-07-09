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

// Function: FUN_002479f8
// Address: 0x2479f8 - 0x247a30
void FUN_002479f8_0x2479f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002479f8_0x2479f8");
#endif

    switch (ctx->pc) {
        case 0x247a20u: goto label_247a20;
        default: break;
    }

    ctx->pc = 0x2479f8u;

    // 0x2479f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2479f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2479fc: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2479fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x247a00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x247a04: 0x24c64ce0  addiu       $a2, $a2, 0x4CE0
    ctx->pc = 0x247a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19680));
    // 0x247a08: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x247a08u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x884CE4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884CE4u, _value); } while (0);
    // 0x247a0c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x247a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x247a10: 0x24a5ffb8  addiu       $a1, $a1, -0x48
    ctx->pc = 0x247a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967224));
    // 0x247a14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x247a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x247a18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x247A18u;
    SET_GPR_U32(ctx, 31, 0x247A20u);
    ctx->pc = 0x247A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247A18u;
    // 0x247a1c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x247A18u, 0x247A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247A20u;
label_247a20:
    // 0x247a20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x247a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x247a24: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x247a28: 0x3e00008  jr          $ra
    ctx->pc = 0x247A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247A28u;
        // 0x247a2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247A30u;
}
