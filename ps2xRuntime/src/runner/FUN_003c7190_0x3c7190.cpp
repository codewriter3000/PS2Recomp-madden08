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

// Function: FUN_003c7190
// Address: 0x3c7190 - 0x3c71dc
void FUN_003c7190_0x3c7190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c7190_0x3c7190");
#endif

    switch (ctx->pc) {
        case 0x3c71a8u: goto label_3c71a8;
        case 0x3c71b8u: goto label_3c71b8;
        case 0x3c71c0u: goto label_3c71c0;
        case 0x3c71d0u: goto label_3c71d0;
        default: break;
    }

    ctx->pc = 0x3c7190u;

    // 0x3c7190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c7190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c7194: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c7194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c7198: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3C7198u;
    {
        const bool branch_taken_0x3c7198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C719Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7198u;
        // 0x3c719c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7198) {
            ctx->pc = 0x3C71C8u;
            goto label_3c71c8;
        }
    }
    ctx->pc = 0x3C71A0u;
    // 0x3c71a0: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C71A0u;
    SET_GPR_U32(ctx, 31, 0x3C71A8u);
    ctx->pc = 0x3C71A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C71A0u;
    // 0x3c71a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C71A0u, 0x3C71A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C71A8u;
label_3c71a8:
    // 0x3c71a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c71a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c71ac: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c71acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
    // 0x3c71b0: 0xc0f2718  jal         func_3C9C60
    ctx->pc = 0x3C71B0u;
    SET_GPR_U32(ctx, 31, 0x3C71B8u);
    ctx->pc = 0x3C71B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C71B0u;
    // 0x3c71b4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9C60u, 0x3C71B0u, 0x3C71B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C71B8u;
label_3c71b8:
    // 0x3c71b8: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3C71B8u;
    SET_GPR_U32(ctx, 31, 0x3C71C0u);
    ctx->pc = 0x3C71BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C71B8u;
    // 0x3c71bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3C71B8u, 0x3C71C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C71C0u;
label_3c71c0:
    // 0x3c71c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C71C0u;
    {
        const bool branch_taken_0x3c71c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C71C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71C0u;
        // 0x3c71c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c71c0) {
            ctx->pc = 0x3C71D4u;
            goto label_3c71d4;
        }
    }
    ctx->pc = 0x3C71C8u;
label_3c71c8:
    // 0x3c71c8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C71C8u;
    SET_GPR_U32(ctx, 31, 0x3C71D0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C71C8u, 0x3C71D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C71D0u;
label_3c71d0:
    // 0x3c71d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c71d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c71d4:
    // 0x3c71d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C71D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C71D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C71D4u;
        // 0x3c71d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C71D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C71DCu;
}
