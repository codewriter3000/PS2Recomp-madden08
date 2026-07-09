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

// Function: FUN_003b9430
// Address: 0x3b9430 - 0x3b9480
void FUN_003b9430_0x3b9430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b9430_0x3b9430");
#endif

    switch (ctx->pc) {
        case 0x3b944cu: goto label_3b944c;
        case 0x3b9458u: goto label_3b9458;
        case 0x3b9468u: goto label_3b9468;
        case 0x3b9470u: goto label_3b9470;
        default: break;
    }

    ctx->pc = 0x3b9430u;

    // 0x3b9430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9434: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9438: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b943c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B943Cu;
    {
        const bool branch_taken_0x3b943c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B943Cu;
        // 0x3b9440: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b943c) {
            ctx->pc = 0x3B9468u;
            goto label_3b9468;
        }
    }
    ctx->pc = 0x3B9444u;
    // 0x3b9444: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9444u;
    SET_GPR_U32(ctx, 31, 0x3B944Cu);
    ctx->pc = 0x3B9448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9444u;
    // 0x3b9448: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9444u, 0x3B944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B944Cu;
label_3b944c:
    // 0x3b944c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b944cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9450: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3B9450u;
    SET_GPR_U32(ctx, 31, 0x3B9458u);
    ctx->pc = 0x3B9454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9450u;
    // 0x3b9454: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3B9450u, 0x3B9458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9458u;
label_3b9458:
    // 0x3b9458: 0x8f844840  lw          $a0, 0x4840($gp)
    ctx->pc = 0x3b9458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b945c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b945cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9460: 0xc0ee478  jal         func_3B91E0
    ctx->pc = 0x3B9460u;
    SET_GPR_U32(ctx, 31, 0x3B9468u);
    ctx->pc = 0x3B9464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9460u;
    // 0x3b9464: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B91E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B91E0u, 0x3B9460u, 0x3B9468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9468u;
label_3b9468:
    // 0x3b9468: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9468u;
    SET_GPR_U32(ctx, 31, 0x3B9470u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9468u, 0x3B9470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9470u;
label_3b9470:
    // 0x3b9470: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b9474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9478: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9478u;
        // 0x3b947c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9480u;
}
