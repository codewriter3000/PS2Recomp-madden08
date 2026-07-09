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

// Function: FUN_00192e98
// Address: 0x192e98 - 0x192ee8
void FUN_00192e98_0x192e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00192e98_0x192e98");
#endif

    switch (ctx->pc) {
        case 0x192eb8u: goto label_192eb8;
        default: break;
    }

    ctx->pc = 0x192e98u;

    // 0x192e98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x192e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x192e9c: 0x2404004e  addiu       $a0, $zero, 0x4E
    ctx->pc = 0x192e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x192ea0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x192ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x192ea4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x192ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x192ea8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x192ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x192eac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192eb0: 0xc06498e  jal         func_192638
    ctx->pc = 0x192EB0u;
    SET_GPR_U32(ctx, 31, 0x192EB8u);
    ctx->pc = 0x192EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192EB0u;
    // 0x192eb4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x192EB0u, 0x192EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192EB8u;
label_192eb8:
    // 0x192eb8: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x192eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x192ebc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x192ebcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x192ec0: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x192EC0u;
    {
        const bool branch_taken_0x192ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x192ec0) {
            ctx->pc = 0x192EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192EC0u;
            // 0x192ec4: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192ED0u;
            goto label_192ed0;
        }
    }
    ctx->pc = 0x192EC8u;
    // 0x192ec8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x192ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192ecc: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x192eccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_192ed0:
    // 0x192ed0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x192ed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192ed4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192ed4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ed8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x192ed8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192edc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192edcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x192EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192EE0u;
        // 0x192ee4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192EE8u;
}
