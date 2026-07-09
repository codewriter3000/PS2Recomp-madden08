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

// Function: sub_0029D258
// Address: 0x29d258 - 0x29d288
void sub_0029D258_0x29d258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D258_0x29d258");
#endif

    switch (ctx->pc) {
        case 0x29d268u: goto label_29d268;
        case 0x29d274u: goto label_29d274;
        default: break;
    }

    ctx->pc = 0x29d258u;

    // 0x29d258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29d258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29d25c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29d25cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29d260: 0xc0a747a  jal         func_29D1E8
    ctx->pc = 0x29D260u;
    SET_GPR_U32(ctx, 31, 0x29D268u);
    ctx->pc = 0x29D264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D260u;
    // 0x29d264: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D1E8u, 0x29D260u, 0x29D268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D268u;
label_29d268:
    // 0x29d268: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x29d268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29d26c: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x29D26Cu;
    SET_GPR_U32(ctx, 31, 0x29D274u);
    ctx->pc = 0x29D270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D26Cu;
    // 0x29d270: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x29D26Cu, 0x29D274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D274u;
label_29d274:
    // 0x29d274: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x29d274u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29d278: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29d278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29d27c: 0x3e00008  jr          $ra
    ctx->pc = 0x29D27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D27Cu;
        // 0x29d280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D284u;
    // 0x29d284: 0x0  nop
    ctx->pc = 0x29d284u;
    // NOP
}
