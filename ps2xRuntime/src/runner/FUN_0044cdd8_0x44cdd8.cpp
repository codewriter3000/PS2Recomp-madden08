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

// Function: FUN_0044cdd8
// Address: 0x44cdd8 - 0x44ce08
void FUN_0044cdd8_0x44cdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044cdd8_0x44cdd8");
#endif

    switch (ctx->pc) {
        case 0x44cdfcu: goto label_44cdfc;
        default: break;
    }

    ctx->pc = 0x44cdd8u;

    // 0x44cdd8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44cdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44cddc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44cddcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44cde0: 0x24420f78  addiu       $v0, $v0, 0xF78
    ctx->pc = 0x44cde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3960));
    // 0x44cde4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44cde4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44cde8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44cde8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44cdec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44CDECu;
    {
        const bool branch_taken_0x44cdec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44CDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CDECu;
        // 0x44cdf0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44cdec) {
            ctx->pc = 0x44CDFCu;
            goto label_44cdfc;
        }
    }
    ctx->pc = 0x44CDF4u;
    // 0x44cdf4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44CDF4u;
    SET_GPR_U32(ctx, 31, 0x44CDFCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44CDF4u, 0x44CDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44CDFCu;
label_44cdfc:
    // 0x44cdfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44cdfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44ce00: 0x3e00008  jr          $ra
    ctx->pc = 0x44CE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44CE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44CE00u;
        // 0x44ce04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44CE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44CE08u;
}
