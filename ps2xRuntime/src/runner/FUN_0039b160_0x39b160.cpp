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

// Function: FUN_0039b160
// Address: 0x39b160 - 0x39b190
void FUN_0039b160_0x39b160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039b160_0x39b160");
#endif

    switch (ctx->pc) {
        case 0x39b17cu: goto label_39b17c;
        case 0x39b184u: goto label_39b184;
        default: break;
    }

    ctx->pc = 0x39b160u;

    // 0x39b160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39b160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39b164: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39b164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39b168: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x39B168u;
    {
        const bool branch_taken_0x39b168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B168u;
        // 0x39b16c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b168) {
            ctx->pc = 0x39B17Cu;
            goto label_39b17c;
        }
    }
    ctx->pc = 0x39B170u;
    // 0x39b170: 0x8f823888  lw          $v0, 0x3888($gp)
    ctx->pc = 0x39b170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14472)));
    // 0x39b174: 0xc0e170e  jal         func_385C38
    ctx->pc = 0x39B174u;
    SET_GPR_U32(ctx, 31, 0x39B17Cu);
    ctx->pc = 0x39B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39B174u;
    // 0x39b178: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385C38u, 0x39B174u, 0x39B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B17Cu;
label_39b17c:
    // 0x39b17c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39B17Cu;
    SET_GPR_U32(ctx, 31, 0x39B184u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39B17Cu, 0x39B184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39B184u;
label_39b184:
    // 0x39b184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39b184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39b188: 0x3e00008  jr          $ra
    ctx->pc = 0x39B188u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39B18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B188u;
        // 0x39b18c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B188u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B190u;
}
