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

// Function: sub_0025E240
// Address: 0x25e240 - 0x25e278
void sub_0025E240_0x25e240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E240_0x25e240");
#endif

    switch (ctx->pc) {
        case 0x25e264u: goto label_25e264;
        default: break;
    }

    ctx->pc = 0x25e240u;

    // 0x25e240: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25e240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25e244: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x25e244u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e248: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25e248u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25e24c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25e24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25e250: 0x24a57e18  addiu       $a1, $a1, 0x7E18
    ctx->pc = 0x25e250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32280));
    // 0x25e254: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x25e254u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25e258: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25e258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e25c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25E25Cu;
    SET_GPR_U32(ctx, 31, 0x25E264u);
    ctx->pc = 0x25E260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E25Cu;
    // 0x25e260: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25E25Cu, 0x25E264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E264u;
label_25e264:
    // 0x25e264: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x25e264u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e268: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25e268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e26c: 0x3e00008  jr          $ra
    ctx->pc = 0x25E26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E26Cu;
        // 0x25e270: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E274u;
    // 0x25e274: 0x0  nop
    ctx->pc = 0x25e274u;
    // NOP
}
