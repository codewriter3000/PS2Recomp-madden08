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

// Function: sub_0068B4F8
// Address: 0x68b4f8 - 0x68b538
void sub_0068B4F8_0x68b4f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068B4F8_0x68b4f8");
#endif

    switch (ctx->pc) {
        case 0x68b524u: goto label_68b524;
        default: break;
    }

    ctx->pc = 0x68b4f8u;

    // 0x68b4f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68b4f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68b4fc: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x68b4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x68b500: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68b500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68b504: 0x24c6b5e0  addiu       $a2, $a2, -0x4A20
    ctx->pc = 0x68b504u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948320));
    // 0x68b508: 0xa4c40024  sh          $a0, 0x24($a2)
    ctx->pc = 0x68b508u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86B604u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B604u, _value); } while (0);
    // 0x68b50c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68b50cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68b510: 0x24a5c720  addiu       $a1, $a1, -0x38E0
    ctx->pc = 0x68b510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952736));
    // 0x68b514: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x68b514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x68b518: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68b518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b51c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B51Cu;
    SET_GPR_U32(ctx, 31, 0x68B524u);
    ctx->pc = 0x68B520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B51Cu;
    // 0x68b520: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B51Cu, 0x68B524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B524u;
label_68b524:
    // 0x68b524: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x68b524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68b528: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68b528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68b52c: 0x3e00008  jr          $ra
    ctx->pc = 0x68B52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B52Cu;
        // 0x68b530: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B534u;
    // 0x68b534: 0x0  nop
    ctx->pc = 0x68b534u;
    // NOP
}
