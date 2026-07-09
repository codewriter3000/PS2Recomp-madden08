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

// Function: FUN_003b2238
// Address: 0x3b2238 - 0x3b2280
void FUN_003b2238_0x3b2238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2238_0x3b2238");
#endif

    switch (ctx->pc) {
        case 0x3b2254u: goto label_3b2254;
        case 0x3b2270u: goto label_3b2270;
        default: break;
    }

    ctx->pc = 0x3b2238u;

    // 0x3b2238: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b2238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b223c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b223cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2240: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b2240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b2244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2248: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b2248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b224c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B224Cu;
    SET_GPR_U32(ctx, 31, 0x3B2254u);
    ctx->pc = 0x3B2250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B224Cu;
    // 0x3b2250: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B224Cu, 0x3B2254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2254u;
label_3b2254:
    // 0x3b2254: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3b2254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3b2258: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3b2258u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3b225c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3b225cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x3b2260: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b2260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2264: 0x24a57e80  addiu       $a1, $a1, 0x7E80
    ctx->pc = 0x3b2264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32384));
    // 0x3b2268: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3B2268u;
    SET_GPR_U32(ctx, 31, 0x3B2270u);
    ctx->pc = 0x3B226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2268u;
    // 0x3b226c: 0x24c61c78  addiu       $a2, $a2, 0x1C78 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3B2268u, 0x3B2270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2270u;
label_3b2270:
    // 0x3b2270: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b2270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2274: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2278: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B227Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2278u;
        // 0x3b227c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2280u;
}
