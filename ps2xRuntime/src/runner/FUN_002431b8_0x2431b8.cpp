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

// Function: FUN_002431b8
// Address: 0x2431b8 - 0x243210
void FUN_002431b8_0x2431b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002431b8_0x2431b8");
#endif

    switch (ctx->pc) {
        case 0x2431e0u: goto label_2431e0;
        default: break;
    }

    ctx->pc = 0x2431b8u;

    // 0x2431b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2431b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2431bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2431bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2431c0: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2431c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2431c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2431c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2431c8: 0x8e024bd0  lw          $v0, 0x4BD0($s0)
    ctx->pc = 0x2431c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884BD0u));
    // 0x2431cc: 0x26114bd0  addiu       $s1, $s0, 0x4BD0
    ctx->pc = 0x2431ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 19408));
    // 0x2431d0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2431D0u;
    {
        const bool branch_taken_0x2431d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2431D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2431D0u;
        // 0x2431d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2431d0) {
            ctx->pc = 0x2431FCu;
            goto label_2431fc;
        }
    }
    ctx->pc = 0x2431D8u;
    // 0x2431d8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2431D8u;
    SET_GPR_U32(ctx, 31, 0x2431E0u);
    ctx->pc = 0x2431DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2431D8u;
    // 0x2431dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2431D8u, 0x2431E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2431E0u;
label_2431e0:
    // 0x2431e0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2431e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2431e4: 0xae004bd0  sw          $zero, 0x4BD0($s0)
    ctx->pc = 0x2431e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 19408), GPR_U32(ctx, 0));
    // 0x2431e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2431e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2431ec: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2431ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x2431f0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2431f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x2431f4: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x2431f4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2431f8: 0xa780e192  sh          $zero, -0x1E6E($gp)
    ctx->pc = 0x2431f8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959506), (uint16_t)GPR_U32(ctx, 0));
label_2431fc:
    // 0x2431fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2431fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x243200: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x243200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x243204: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x243204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x243208: 0x3e00008  jr          $ra
    ctx->pc = 0x243208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x243208u;
        // 0x24320c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x243208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x243210u;
}
