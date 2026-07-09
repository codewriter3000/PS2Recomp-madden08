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

// Function: FUN_0039a210
// Address: 0x39a210 - 0x39a248
void FUN_0039a210_0x39a210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a210_0x39a210");
#endif

    switch (ctx->pc) {
        case 0x39a22cu: goto label_39a22c;
        case 0x39a23cu: goto label_39a23c;
        default: break;
    }

    ctx->pc = 0x39a210u;

    // 0x39a210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39a210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39a214: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39a218: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39A218u;
    {
        const bool branch_taken_0x39a218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A218u;
        // 0x39a21c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a218) {
            ctx->pc = 0x39A234u;
            goto label_39a234;
        }
    }
    ctx->pc = 0x39A220u;
    // 0x39a220: 0x8f853788  lw          $a1, 0x3788($gp)
    ctx->pc = 0x39a220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
    // 0x39a224: 0xc0e983e  jal         func_3A60F8
    ctx->pc = 0x39A224u;
    SET_GPR_U32(ctx, 31, 0x39A22Cu);
    ctx->pc = 0x39A228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A224u;
    // 0x39a228: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A60F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A60F8u, 0x39A224u, 0x39A22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A22Cu;
label_39a22c:
    // 0x39a22c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39A22Cu;
    {
        const bool branch_taken_0x39a22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A22Cu;
        // 0x39a230: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a22c) {
            ctx->pc = 0x39A23Cu;
            goto label_39a23c;
        }
    }
    ctx->pc = 0x39A234u;
label_39a234:
    // 0x39a234: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39A234u;
    SET_GPR_U32(ctx, 31, 0x39A23Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A234u, 0x39A23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A23Cu;
label_39a23c:
    // 0x39a23c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39a23cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39a240: 0x3e00008  jr          $ra
    ctx->pc = 0x39A240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A240u;
        // 0x39a244: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A248u;
}
