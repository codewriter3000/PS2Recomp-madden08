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

// Function: sub_00479AD0
// Address: 0x479ad0 - 0x479b08
void sub_00479AD0_0x479ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479AD0_0x479ad0");
#endif

    ctx->pc = 0x479ad0u;

    // 0x479ad0: 0x8c831c2c  lw          $v1, 0x1C2C($a0)
    ctx->pc = 0x479ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7212)));
    // 0x479ad4: 0x8c821c28  lw          $v0, 0x1C28($a0)
    ctx->pc = 0x479ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7208)));
    // 0x479ad8: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x479ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x479adc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x479adcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479ae0: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x479ae0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x479ae4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x479AE4u;
    {
        const bool branch_taken_0x479ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x479AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479AE4u;
        // 0x479ae8: 0xac861c38  sw          $a2, 0x1C38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 7224), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479ae4) {
            ctx->pc = 0x479AFCu;
            goto label_479afc;
        }
    }
    ctx->pc = 0x479AECu;
    // 0x479aec: 0x8c831c34  lw          $v1, 0x1C34($a0)
    ctx->pc = 0x479aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7220)));
    // 0x479af0: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x479af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479af4: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x479af4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x479af8: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x479af8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_479afc:
    // 0x479afc: 0x3e00008  jr          $ra
    ctx->pc = 0x479AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479AFCu;
        // 0x479b00: 0xac851c38  sw          $a1, 0x1C38($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 7224), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479B04u;
    // 0x479b04: 0x0  nop
    ctx->pc = 0x479b04u;
    // NOP
}
