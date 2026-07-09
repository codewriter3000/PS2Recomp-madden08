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

// Function: FUN_007c8300
// Address: 0x7c8300 - 0x7c8374
void FUN_007c8300_0x7c8300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8300_0x7c8300");
#endif

    switch (ctx->pc) {
        case 0x7c8368u: goto label_7c8368;
        default: break;
    }

    ctx->pc = 0x7c8300u;

    // 0x7c8300: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7c8300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7c8304: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c8304u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c8308: 0x24420b08  addiu       $v0, $v0, 0xB08
    ctx->pc = 0x7c8308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2824));
    // 0x7c830c: 0x8f831d08  lw          $v1, 0x1D08($gp)
    ctx->pc = 0x7c830cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7432)));
    // 0x7c8310: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8314: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C8314u;
    {
        const bool branch_taken_0x7c8314 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7C8318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8314u;
        // 0x7c8318: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8314) {
            ctx->pc = 0x7C8324u;
            goto label_7c8324;
        }
    }
    ctx->pc = 0x7C831Cu;
    // 0x7c831c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x7c831cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7c8320: 0xaf821d08  sw          $v0, 0x1D08($gp)
    ctx->pc = 0x7c8320u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7432), GPR_U32(ctx, 2));
label_7c8324:
    // 0x7c8324: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x7c8324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7c8328: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C8328u;
    {
        const bool branch_taken_0x7c8328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c8328) {
            ctx->pc = 0x7C832Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C8328u;
            // 0x7c832c: 0x8c83001c  lw          $v1, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C833Cu;
            goto label_7c833c;
        }
    }
    ctx->pc = 0x7C8330u;
    // 0x7c8330: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x7c8330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7c8334: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x7c8334u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x7c8338: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x7c8338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_7c833c:
    // 0x7c833c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C833Cu;
    {
        const bool branch_taken_0x7c833c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C833Cu;
        // 0x7c8340: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c833c) {
            ctx->pc = 0x7C8350u;
            goto label_7c8350;
        }
    }
    ctx->pc = 0x7C8344u;
    // 0x7c8344: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x7c8344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7c8348: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x7c8348u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x7c834c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7c834cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7c8350:
    // 0x7c8350: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x7c8350u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x7c8354: 0x24420b58  addiu       $v0, $v0, 0xB58
    ctx->pc = 0x7c8354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2904));
    // 0x7c8358: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C8358u;
    {
        const bool branch_taken_0x7c8358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8358u;
        // 0x7c835c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8358) {
            ctx->pc = 0x7C8368u;
            goto label_7c8368;
        }
    }
    ctx->pc = 0x7C8360u;
    // 0x7c8360: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x7C8360u;
    SET_GPR_U32(ctx, 31, 0x7C8368u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x7C8360u, 0x7C8368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8368u;
label_7c8368:
    // 0x7c8368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c836c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C836Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C836Cu;
        // 0x7c8370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C836Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8374u;
}
