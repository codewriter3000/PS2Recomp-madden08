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

// Function: sub_0035D960
// Address: 0x35d960 - 0x35d998
void sub_0035D960_0x35d960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035D960_0x35d960");
#endif

    switch (ctx->pc) {
        case 0x35d974u: goto label_35d974;
        default: break;
    }

    ctx->pc = 0x35d960u;

    // 0x35d960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35d960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35d964: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35d964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x35d968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35d96c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x35D96Cu;
    SET_GPR_U32(ctx, 31, 0x35D974u);
    ctx->pc = 0x35D970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D96Cu;
    // 0x35d970: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x35D96Cu, 0x35D974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D974u;
label_35d974:
    // 0x35d974: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35d974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35d978: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35d978u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d97c: 0x24639ef8  addiu       $v1, $v1, -0x6108
    ctx->pc = 0x35d97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942456));
    // 0x35d980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35d984: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x35d984u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x35d988: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35d988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35d98c: 0x3e00008  jr          $ra
    ctx->pc = 0x35D98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D98Cu;
        // 0x35d990: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D994u;
    // 0x35d994: 0x0  nop
    ctx->pc = 0x35d994u;
    // NOP
}
