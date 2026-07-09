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

// Function: FUN_003b1840
// Address: 0x3b1840 - 0x3b187c
void FUN_003b1840_0x3b1840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b1840_0x3b1840");
#endif

    switch (ctx->pc) {
        case 0x3b1858u: goto label_3b1858;
        case 0x3b1860u: goto label_3b1860;
        case 0x3b1870u: goto label_3b1870;
        default: break;
    }

    ctx->pc = 0x3b1840u;

    // 0x3b1840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b1840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b1844: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b1844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b1848: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B1848u;
    {
        const bool branch_taken_0x3b1848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1848u;
        // 0x3b184c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1848) {
            ctx->pc = 0x3B1868u;
            goto label_3b1868;
        }
    }
    ctx->pc = 0x3B1850u;
    // 0x3b1850: 0xc0ec4ca  jal         func_3B1328
    ctx->pc = 0x3B1850u;
    SET_GPR_U32(ctx, 31, 0x3B1858u);
    ctx->pc = 0x3B1854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1850u;
    // 0x3b1854: 0x8f8444c8  lw          $a0, 0x44C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1328u, 0x3B1850u, 0x3B1858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1858u;
label_3b1858:
    // 0x3b1858: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3B1858u;
    SET_GPR_U32(ctx, 31, 0x3B1860u);
    ctx->pc = 0x3B185Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B1858u;
    // 0x3b185c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3B1858u, 0x3B1860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1860u;
label_3b1860:
    // 0x3b1860: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B1860u;
    {
        const bool branch_taken_0x3b1860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1860u;
        // 0x3b1864: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b1860) {
            ctx->pc = 0x3B1874u;
            goto label_3b1874;
        }
    }
    ctx->pc = 0x3B1868u;
label_3b1868:
    // 0x3b1868: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B1868u;
    SET_GPR_U32(ctx, 31, 0x3B1870u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B1868u, 0x3B1870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B1870u;
label_3b1870:
    // 0x3b1870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b1870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b1874:
    // 0x3b1874: 0x3e00008  jr          $ra
    ctx->pc = 0x3B1874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B1878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B1874u;
        // 0x3b1878: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B1874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B187Cu;
}
