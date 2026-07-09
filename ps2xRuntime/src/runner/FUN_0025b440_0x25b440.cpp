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

// Function: FUN_0025b440
// Address: 0x25b440 - 0x25b4a8
void FUN_0025b440_0x25b440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025b440_0x25b440");
#endif

    switch (ctx->pc) {
        case 0x25b468u: goto label_25b468;
        case 0x25b47cu: goto label_25b47c;
        case 0x25b494u: goto label_25b494;
        default: break;
    }

    ctx->pc = 0x25b440u;

    // 0x25b440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25b440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25b444: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25b444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25b448: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25b44c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b454: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x25B454u;
    {
        const bool branch_taken_0x25b454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B454u;
        // 0x25b458: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b454) {
            ctx->pc = 0x25B494u;
            goto label_25b494;
        }
    }
    ctx->pc = 0x25B45Cu;
    // 0x25b45c: 0x8f85e7dc  lw          $a1, -0x1824($gp)
    ctx->pc = 0x25b45cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961116)));
    // 0x25b460: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x25B460u;
    SET_GPR_U32(ctx, 31, 0x25B468u);
    ctx->pc = 0x25B464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B460u;
    // 0x25b464: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x25B460u, 0x25B468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B468u;
label_25b468:
    // 0x25b468: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25B468u;
    {
        const bool branch_taken_0x25b468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B468u;
        // 0x25b46c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b468) {
            ctx->pc = 0x25B484u;
            goto label_25b484;
        }
    }
    ctx->pc = 0x25B470u;
    // 0x25b470: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25b470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b474: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25B474u;
    SET_GPR_U32(ctx, 31, 0x25B47Cu);
    ctx->pc = 0x25B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B474u;
    // 0x25b478: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25B474u, 0x25B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B47Cu;
label_25b47c:
    // 0x25b47c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25B47Cu;
    {
        const bool branch_taken_0x25b47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B47Cu;
        // 0x25b480: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b47c) {
            ctx->pc = 0x25B498u;
            goto label_25b498;
        }
    }
    ctx->pc = 0x25B484u;
label_25b484:
    // 0x25b484: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x25b484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x25b488: 0x24a5bd10  addiu       $a1, $a1, -0x42F0
    ctx->pc = 0x25b488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950160));
    // 0x25b48c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25B48Cu;
    SET_GPR_U32(ctx, 31, 0x25B494u);
    ctx->pc = 0x25B490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B48Cu;
    // 0x25b490: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25B48Cu, 0x25B494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B494u;
label_25b494:
    // 0x25b494: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25b494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25b498:
    // 0x25b498: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b49c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x25B4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B4A0u;
        // 0x25b4a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B4A8u;
}
