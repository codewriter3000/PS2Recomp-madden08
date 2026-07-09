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

// Function: sub_0068B438
// Address: 0x68b438 - 0x68b478
void sub_0068B438_0x68b438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068B438_0x68b438");
#endif

    switch (ctx->pc) {
        case 0x68b464u: goto label_68b464;
        default: break;
    }

    ctx->pc = 0x68b438u;

    // 0x68b438: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x68b438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x68b43c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x68b43cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x68b440: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68b440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68b444: 0x24c6b5e0  addiu       $a2, $a2, -0x4A20
    ctx->pc = 0x68b444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948320));
    // 0x68b448: 0xa4c40024  sh          $a0, 0x24($a2)
    ctx->pc = 0x68b448u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x86B604u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86B604u, _value); } while (0);
    // 0x68b44c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68b44cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68b450: 0x24a5c700  addiu       $a1, $a1, -0x3900
    ctx->pc = 0x68b450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    // 0x68b454: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x68b454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x68b458: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68b458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68b45c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68B45Cu;
    SET_GPR_U32(ctx, 31, 0x68B464u);
    ctx->pc = 0x68B460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68B45Cu;
    // 0x68b460: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68B45Cu, 0x68B464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68B464u;
label_68b464:
    // 0x68b464: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x68b464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68b468: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68b468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68b46c: 0x3e00008  jr          $ra
    ctx->pc = 0x68B46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68B470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68B46Cu;
        // 0x68b470: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68B46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68B474u;
    // 0x68b474: 0x0  nop
    ctx->pc = 0x68b474u;
    // NOP
}
