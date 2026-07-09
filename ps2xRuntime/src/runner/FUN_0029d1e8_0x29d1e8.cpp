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

// Function: FUN_0029d1e8
// Address: 0x29d1e8 - 0x29d220
void FUN_0029d1e8_0x29d1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029d1e8_0x29d1e8");
#endif

    switch (ctx->pc) {
        case 0x29d210u: goto label_29d210;
        default: break;
    }

    ctx->pc = 0x29d1e8u;

    // 0x29d1e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29d1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29d1ec: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x29d1ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x29d1f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29d1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29d1f4: 0x24c66070  addiu       $a2, $a2, 0x6070
    ctx->pc = 0x29d1f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24688));
    // 0x29d1f8: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x29d1f8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x886074u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x886074u, _value); } while (0);
    // 0x29d1fc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29d1fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29d200: 0x24a5b330  addiu       $a1, $a1, -0x4CD0
    ctx->pc = 0x29d200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947632));
    // 0x29d204: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29d204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d208: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29D208u;
    SET_GPR_U32(ctx, 31, 0x29D210u);
    ctx->pc = 0x29D20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D208u;
    // 0x29d20c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29D208u, 0x29D210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D210u;
label_29d210:
    // 0x29d210: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x29d210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29d214: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29d214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29d218: 0x3e00008  jr          $ra
    ctx->pc = 0x29D218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D218u;
        // 0x29d21c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D220u;
}
