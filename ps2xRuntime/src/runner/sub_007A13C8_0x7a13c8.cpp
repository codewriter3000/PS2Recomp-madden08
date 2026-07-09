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

// Function: sub_007A13C8
// Address: 0x7a13c8 - 0x7a1418
void sub_007A13C8_0x7a13c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A13C8_0x7a13c8");
#endif

    switch (ctx->pc) {
        case 0x7a13e8u: goto label_7a13e8;
        default: break;
    }

    ctx->pc = 0x7a13c8u;

    // 0x7a13c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a13c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a13cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a13ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a13d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a13d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a13d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7a13d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a13d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a13d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7a13dc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a13dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a13e0: 0xc1e84c6  jal         func_7A1318
    ctx->pc = 0x7A13E0u;
    SET_GPR_U32(ctx, 31, 0x7A13E8u);
    ctx->pc = 0x7A13E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A13E0u;
    // 0x7a13e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1318u, 0x7A13E0u, 0x7A13E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A13E8u;
label_7a13e8:
    // 0x7a13e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A13E8u;
    {
        const bool branch_taken_0x7a13e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A13ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A13E8u;
        // 0x7a13ec: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a13e8) {
            ctx->pc = 0x7A13FCu;
            goto label_7a13fc;
        }
    }
    ctx->pc = 0x7A13F0u;
    // 0x7a13f0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7a13f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a13f4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7a13f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7a13f8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7a13f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_7a13fc:
    // 0x7a13fc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7a13fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1400: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a1400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a1404: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a1404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a1408: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a1408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a140c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A140Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A1410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A140Cu;
        // 0x7a1410: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A140Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1414u;
    // 0x7a1414: 0x0  nop
    ctx->pc = 0x7a1414u;
    // NOP
}
