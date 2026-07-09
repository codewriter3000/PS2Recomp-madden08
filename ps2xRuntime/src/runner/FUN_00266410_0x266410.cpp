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

// Function: FUN_00266410
// Address: 0x266410 - 0x266448
void FUN_00266410_0x266410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00266410_0x266410");
#endif

    switch (ctx->pc) {
        case 0x266438u: goto label_266438;
        default: break;
    }

    ctx->pc = 0x266410u;

    // 0x266410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x266410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x266414: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x266414u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x266418: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x266418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26641c: 0x24c65440  addiu       $a2, $a2, 0x5440
    ctx->pc = 0x26641cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21568));
    // 0x266420: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x266420u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885444u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885444u, _value); } while (0);
    // 0x266424: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x266424u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x266428: 0x24a5a7d8  addiu       $a1, $a1, -0x5828
    ctx->pc = 0x266428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944728));
    // 0x26642c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26642cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266430: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x266430u;
    SET_GPR_U32(ctx, 31, 0x266438u);
    ctx->pc = 0x266434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266430u;
    // 0x266434: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x266430u, 0x266438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266438u;
label_266438:
    // 0x266438: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x266438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26643c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26643cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266440: 0x3e00008  jr          $ra
    ctx->pc = 0x266440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266440u;
        // 0x266444: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266448u;
}
