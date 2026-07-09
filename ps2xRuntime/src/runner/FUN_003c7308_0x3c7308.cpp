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

// Function: FUN_003c7308
// Address: 0x3c7308 - 0x3c7354
void FUN_003c7308_0x3c7308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c7308_0x3c7308");
#endif

    switch (ctx->pc) {
        case 0x3c7320u: goto label_3c7320;
        case 0x3c7330u: goto label_3c7330;
        case 0x3c7338u: goto label_3c7338;
        case 0x3c7348u: goto label_3c7348;
        default: break;
    }

    ctx->pc = 0x3c7308u;

    // 0x3c7308: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c7308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c730c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c730cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c7310: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3C7310u;
    {
        const bool branch_taken_0x3c7310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7310u;
        // 0x3c7314: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7310) {
            ctx->pc = 0x3C7340u;
            goto label_3c7340;
        }
    }
    ctx->pc = 0x3C7318u;
    // 0x3c7318: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C7318u;
    SET_GPR_U32(ctx, 31, 0x3C7320u);
    ctx->pc = 0x3C731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7318u;
    // 0x3c731c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C7318u, 0x3C7320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7320u;
label_3c7320:
    // 0x3c7320: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c7320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7324: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c7324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
    // 0x3c7328: 0xc0f273e  jal         func_3C9CF8
    ctx->pc = 0x3C7328u;
    SET_GPR_U32(ctx, 31, 0x3C7330u);
    ctx->pc = 0x3C732Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7328u;
    // 0x3c732c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9CF8u, 0x3C7328u, 0x3C7330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7330u;
label_3c7330:
    // 0x3c7330: 0xc0f431a  jal         func_3D0C68
    ctx->pc = 0x3C7330u;
    SET_GPR_U32(ctx, 31, 0x3C7338u);
    ctx->pc = 0x3C7334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7330u;
    // 0x3c7334: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D0C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D0C68u, 0x3C7330u, 0x3C7338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7338u;
label_3c7338:
    // 0x3c7338: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C7338u;
    {
        const bool branch_taken_0x3c7338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7338u;
        // 0x3c733c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7338) {
            ctx->pc = 0x3C734Cu;
            goto label_3c734c;
        }
    }
    ctx->pc = 0x3C7340u;
label_3c7340:
    // 0x3c7340: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C7340u;
    SET_GPR_U32(ctx, 31, 0x3C7348u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7340u, 0x3C7348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7348u;
label_3c7348:
    // 0x3c7348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c734c:
    // 0x3c734c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C734Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C734Cu;
        // 0x3c7350: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C734Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C7354u;
}
