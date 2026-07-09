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

// Function: FUN_003a4148
// Address: 0x3a4148 - 0x3a4180
void FUN_003a4148_0x3a4148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a4148_0x3a4148");
#endif

    switch (ctx->pc) {
        case 0x3a4164u: goto label_3a4164;
        case 0x3a4174u: goto label_3a4174;
        default: break;
    }

    ctx->pc = 0x3a4148u;

    // 0x3a4148: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a4148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a414c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a414cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a4150: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3A4150u;
    {
        const bool branch_taken_0x3a4150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4150u;
        // 0x3a4154: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4150) {
            ctx->pc = 0x3A416Cu;
            goto label_3a416c;
        }
    }
    ctx->pc = 0x3A4158u;
    // 0x3a4158: 0x8f8540c4  lw          $a1, 0x40C4($gp)
    ctx->pc = 0x3a4158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16580)));
    // 0x3a415c: 0xc0eabbc  jal         func_3AAEF0
    ctx->pc = 0x3A415Cu;
    SET_GPR_U32(ctx, 31, 0x3A4164u);
    ctx->pc = 0x3A4160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A415Cu;
    // 0x3a4160: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AAEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AAEF0u, 0x3A415Cu, 0x3A4164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4164u;
label_3a4164:
    // 0x3a4164: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A4164u;
    {
        const bool branch_taken_0x3a4164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4164u;
        // 0x3a4168: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a4164) {
            ctx->pc = 0x3A4174u;
            goto label_3a4174;
        }
    }
    ctx->pc = 0x3A416Cu;
label_3a416c:
    // 0x3a416c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A416Cu;
    SET_GPR_U32(ctx, 31, 0x3A4174u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A416Cu, 0x3A4174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A4174u;
label_3a4174:
    // 0x3a4174: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a4174u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a4178: 0x3e00008  jr          $ra
    ctx->pc = 0x3A4178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A4178u;
        // 0x3a417c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A4178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A4180u;
}
