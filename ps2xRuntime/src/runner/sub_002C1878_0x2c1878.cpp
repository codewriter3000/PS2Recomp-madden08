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

// Function: sub_002C1878
// Address: 0x2c1878 - 0x2c18b0
void sub_002C1878_0x2c1878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C1878_0x2c1878");
#endif

    switch (ctx->pc) {
        case 0x2c1888u: goto label_2c1888;
        default: break;
    }

    ctx->pc = 0x2c1878u;

    // 0x2c1878: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2c1878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2c187c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c187cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1880: 0x24476850  addiu       $a3, $v0, 0x6850
    ctx->pc = 0x2c1880u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 26704));
    // 0x2c1884: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2c1884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2c1888:
    // 0x2c1888: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2c1888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2c188c: 0x24a30001  addiu       $v1, $a1, 0x1
    ctx->pc = 0x2c188cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x2c1890: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2c1890u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2c1894: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x2c1894u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x2c1898: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x2c1898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2c189c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C189Cu;
    {
        const bool branch_taken_0x2c189c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C189Cu;
        // 0x2c18a0: 0x64280b  movn        $a1, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c189c) {
            ctx->pc = 0x2C1888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c1888;
        }
    }
    ctx->pc = 0x2C18A4u;
    // 0x2c18a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C18A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C18A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C18A4u;
        // 0x2c18a8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C18A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C18ACu;
    // 0x2c18ac: 0x0  nop
    ctx->pc = 0x2c18acu;
    // NOP
}
