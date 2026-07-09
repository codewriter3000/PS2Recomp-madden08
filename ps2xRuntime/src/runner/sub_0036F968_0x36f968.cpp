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

// Function: sub_0036F968
// Address: 0x36f968 - 0x36f9a0
void sub_0036F968_0x36f968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036F968_0x36f968");
#endif

    switch (ctx->pc) {
        case 0x36f97cu: goto label_36f97c;
        default: break;
    }

    ctx->pc = 0x36f968u;

    // 0x36f968: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36f968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x36f96c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36f96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x36f970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36f974: 0xc115cd0  jal         func_457340
    ctx->pc = 0x36F974u;
    SET_GPR_U32(ctx, 31, 0x36F97Cu);
    ctx->pc = 0x36F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F974u;
    // 0x36f978: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36F974u, 0x36F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F97Cu;
label_36f97c:
    // 0x36f97c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36f97cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x36f980: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36f980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f984: 0x2463b9c0  addiu       $v1, $v1, -0x4640
    ctx->pc = 0x36f984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294949312));
    // 0x36f988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36f98c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x36f98cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x36f990: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36f990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36f994: 0x3e00008  jr          $ra
    ctx->pc = 0x36F994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F994u;
        // 0x36f998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F99Cu;
    // 0x36f99c: 0x0  nop
    ctx->pc = 0x36f99cu;
    // NOP
}
