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

// Function: FUN_0039b460
// Address: 0x39b460 - 0x39b498
void FUN_0039b460_0x39b460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b460_0x39b460");
#endif

    switch (ctx->pc) {
        case 0x39b47cu: goto label_39b47c;
        case 0x39b48cu: goto label_39b48c;
        default: break;
    }

    ctx->pc = 0x39b460u;

    // 0x39b460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39b460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39b464: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b468: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39B468u;
    {
        const bool branch_taken_0x39b468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B468u;
        // 0x39b46c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b468) {
            ctx->pc = 0x39B484u;
            goto label_39b484;
        }
    }
    ctx->pc = 0x39B470u;
    // 0x39b470: 0x8f8538c8  lw          $a1, 0x38C8($gp)
    ctx->pc = 0x39b470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14536)));
    // 0x39b474: 0xc0e9a48  jal         func_3A6920
    ctx->pc = 0x39B474u;
    SET_GPR_U32(ctx, 31, 0x39B47Cu);
    ctx->pc = 0x39B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B474u;
    // 0x39b478: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A6920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A6920u, 0x39B474u, 0x39B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B47Cu;
label_39b47c:
    // 0x39b47c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39B47Cu;
    {
        const bool branch_taken_0x39b47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B47Cu;
        // 0x39b480: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b47c) {
            ctx->pc = 0x39B48Cu;
            goto label_39b48c;
        }
    }
    ctx->pc = 0x39B484u;
label_39b484:
    // 0x39b484: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B484u;
    SET_GPR_U32(ctx, 31, 0x39B48Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B484u, 0x39B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B48Cu;
label_39b48c:
    // 0x39b48c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39b48cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39b490: 0x3e00008  jr          $ra
    ctx->pc = 0x39B490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B490u;
        // 0x39b494: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B498u;
}
