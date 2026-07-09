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

// Function: FUN_005992d8
// Address: 0x5992d8 - 0x599320
void FUN_005992d8_0x5992d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005992d8_0x5992d8");
#endif

    switch (ctx->pc) {
        case 0x599300u: goto label_599300;
        case 0x59930cu: goto label_59930c;
        default: break;
    }

    ctx->pc = 0x5992d8u;

    // 0x5992d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5992d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5992dc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5992dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5992e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5992e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5992e4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x5992e4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x5992e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5992e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5992ec: 0x24429498  addiu       $v0, $v0, -0x6B68
    ctx->pc = 0x5992ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939800));
    // 0x5992f0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x5992f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5992f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5992f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5992f8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x5992F8u;
    SET_GPR_U32(ctx, 31, 0x599300u);
    ctx->pc = 0x5992FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5992F8u;
    // 0x5992fc: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x5992F8u, 0x599300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x599300u;
label_599300:
    // 0x599300: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x599300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599304: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x599304u;
    SET_GPR_U32(ctx, 31, 0x59930Cu);
    ctx->pc = 0x599308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x599304u;
    // 0x599308: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x599304u, 0x59930Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59930Cu;
label_59930c:
    // 0x59930c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x59930cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x599310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x599310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x599314: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x599314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x599318: 0x3e00008  jr          $ra
    ctx->pc = 0x599318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x599318u;
        // 0x59931c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x599318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x599320u;
}
