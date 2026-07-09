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

// Function: FUN_003a0430
// Address: 0x3a0430 - 0x3a0494
void FUN_003a0430_0x3a0430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0430_0x3a0430");
#endif

    switch (ctx->pc) {
        case 0x3a0450u: goto label_3a0450;
        case 0x3a0464u: goto label_3a0464;
        case 0x3a0478u: goto label_3a0478;
        case 0x3a0480u: goto label_3a0480;
        default: break;
    }

    ctx->pc = 0x3a0430u;

    // 0x3a0430: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a0430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a0434: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a0438: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a0438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a043c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a043cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a0440: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3A0440u;
    {
        const bool branch_taken_0x3a0440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0440u;
        // 0x3a0444: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0440) {
            ctx->pc = 0x3A0478u;
            goto label_3a0478;
        }
    }
    ctx->pc = 0x3A0448u;
    // 0x3a0448: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A0448u;
    SET_GPR_U32(ctx, 31, 0x3A0450u);
    ctx->pc = 0x3A044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0448u;
    // 0x3a044c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A0448u, 0x3A0450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0450u;
label_3a0450:
    // 0x3a0450: 0x8f903ca0  lw          $s0, 0x3CA0($gp)
    ctx->pc = 0x3a0450u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x3a0454: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a0454u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0458: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a0458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a045c: 0xc0e7ef8  jal         func_39FBE0
    ctx->pc = 0x3A045Cu;
    SET_GPR_U32(ctx, 31, 0x3A0464u);
    ctx->pc = 0x3A0460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A045Cu;
    // 0x3a0460: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FBE0u, 0x3A045Cu, 0x3A0464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0464u;
label_3a0464:
    // 0x3a0464: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A0464u;
    {
        const bool branch_taken_0x3a0464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a0464) {
            ctx->pc = 0x3A0478u;
            goto label_3a0478;
        }
    }
    ctx->pc = 0x3A046Cu;
    // 0x3a046c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a046cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3a0470: 0xc0e3840  jal         func_38E100
    ctx->pc = 0x3A0470u;
    SET_GPR_U32(ctx, 31, 0x3A0478u);
    ctx->pc = 0x3A0474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0470u;
    // 0x3a0474: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E100u, 0x3A0470u, 0x3A0478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0478u;
label_3a0478:
    // 0x3a0478: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A0478u;
    SET_GPR_U32(ctx, 31, 0x3A0480u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0478u, 0x3A0480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0480u;
label_3a0480:
    // 0x3a0480: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a0480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a0484: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a0484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a0488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a048c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A048Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A048Cu;
        // 0x3a0490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A048Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0494u;
}
