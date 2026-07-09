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

// Function: FUN_003c4228
// Address: 0x3c4228 - 0x3c4274
void FUN_003c4228_0x3c4228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4228_0x3c4228");
#endif

    switch (ctx->pc) {
        case 0x3c4240u: goto label_3c4240;
        case 0x3c4250u: goto label_3c4250;
        case 0x3c4258u: goto label_3c4258;
        case 0x3c4268u: goto label_3c4268;
        default: break;
    }

    ctx->pc = 0x3c4228u;

    // 0x3c4228: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c4228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c422c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c422cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c4230: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3C4230u;
    {
        const bool branch_taken_0x3c4230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4230u;
        // 0x3c4234: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4230) {
            ctx->pc = 0x3C4260u;
            goto label_3c4260;
        }
    }
    ctx->pc = 0x3C4238u;
    // 0x3c4238: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C4238u;
    SET_GPR_U32(ctx, 31, 0x3C4240u);
    ctx->pc = 0x3C423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4238u;
    // 0x3c423c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C4238u, 0x3C4240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4240u;
label_3c4240:
    // 0x3c4240: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c4240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4244: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c4244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
    // 0x3c4248: 0xc0f11c8  jal         func_3C4720
    ctx->pc = 0x3C4248u;
    SET_GPR_U32(ctx, 31, 0x3C4250u);
    ctx->pc = 0x3C424Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4248u;
    // 0x3c424c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4720u, 0x3C4248u, 0x3C4250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4250u;
label_3c4250:
    // 0x3c4250: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3C4250u;
    SET_GPR_U32(ctx, 31, 0x3C4258u);
    ctx->pc = 0x3C4254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4250u;
    // 0x3c4254: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3C4250u, 0x3C4258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4258u;
label_3c4258:
    // 0x3c4258: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C4258u;
    {
        const bool branch_taken_0x3c4258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4258u;
        // 0x3c425c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4258) {
            ctx->pc = 0x3C426Cu;
            goto label_3c426c;
        }
    }
    ctx->pc = 0x3C4260u;
label_3c4260:
    // 0x3c4260: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C4260u;
    SET_GPR_U32(ctx, 31, 0x3C4268u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4260u, 0x3C4268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4268u;
label_3c4268:
    // 0x3c4268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c426c:
    // 0x3c426c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C426Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C426Cu;
        // 0x3c4270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C426Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4274u;
}
