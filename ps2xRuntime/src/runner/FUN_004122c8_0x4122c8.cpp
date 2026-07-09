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

// Function: FUN_004122c8
// Address: 0x4122c8 - 0x412320
void FUN_004122c8_0x4122c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004122c8_0x4122c8");
#endif

    switch (ctx->pc) {
        case 0x4122e4u: goto label_4122e4;
        case 0x4122fcu: goto label_4122fc;
        case 0x41230cu: goto label_41230c;
        default: break;
    }

    ctx->pc = 0x4122c8u;

    // 0x4122c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4122c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4122cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4122ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4122d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4122d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4122d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4122d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4122d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4122d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4122dc: 0xc104102  jal         func_410408
    ctx->pc = 0x4122DCu;
    SET_GPR_U32(ctx, 31, 0x4122E4u);
    ctx->pc = 0x4122E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4122DCu;
    // 0x4122e0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x4122DCu, 0x4122E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4122E4u;
label_4122e4:
    // 0x4122e4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4122e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4122e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4122e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4122ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4122ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4122f0: 0x24a54c10  addiu       $a1, $a1, 0x4C10
    ctx->pc = 0x4122f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19472));
    // 0x4122f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4122F4u;
    SET_GPR_U32(ctx, 31, 0x4122FCu);
    ctx->pc = 0x4122F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4122F4u;
    // 0x4122f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4122F4u, 0x4122FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4122FCu;
label_4122fc:
    // 0x4122fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4122fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412300: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x412300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412304: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x412304u;
    SET_GPR_U32(ctx, 31, 0x41230Cu);
    ctx->pc = 0x412308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412304u;
    // 0x412308: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x412304u, 0x41230Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41230Cu;
label_41230c:
    // 0x41230c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x41230cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x412310: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x412310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x412314: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x412314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412318: 0x3e00008  jr          $ra
    ctx->pc = 0x412318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41231Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412318u;
        // 0x41231c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412320u;
}
