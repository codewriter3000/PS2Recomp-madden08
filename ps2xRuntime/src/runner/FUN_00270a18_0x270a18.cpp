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

// Function: FUN_00270a18
// Address: 0x270a18 - 0x270a60
void FUN_00270a18_0x270a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00270a18_0x270a18");
#endif

    switch (ctx->pc) {
        case 0x270a34u: goto label_270a34;
        default: break;
    }

    ctx->pc = 0x270a18u;

    // 0x270a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x270a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x270a1c: 0x8f83efd8  lw          $v1, -0x1028($gp)
    ctx->pc = 0x270a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963160)));
    // 0x270a20: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x270a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x270a24: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x270A24u;
    {
        const bool branch_taken_0x270a24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270A24u;
        // 0x270a28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270a24) {
            ctx->pc = 0x270A50u;
            goto label_270a50;
        }
    }
    ctx->pc = 0x270A2Cu;
    // 0x270a2c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x270A2Cu;
    SET_GPR_U32(ctx, 31, 0x270A34u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x270A2Cu, 0x270A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270A34u;
label_270a34:
    // 0x270a34: 0x8f83efd8  lw          $v1, -0x1028($gp)
    ctx->pc = 0x270a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963160)));
    // 0x270a38: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x270A38u;
    {
        const bool branch_taken_0x270a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x270a38) {
            ctx->pc = 0x270A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x270A38u;
            // 0x270a3c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x270A40u;
            goto label_270a40;
        }
    }
    ctx->pc = 0x270A40u;
label_270a40:
    // 0x270a40: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x270a40u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x270a44: 0x1010  mfhi        $v0
    ctx->pc = 0x270a44u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x270a48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x270A48u;
    {
        const bool branch_taken_0x270a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270A48u;
        // 0x270a4c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270a48) {
            ctx->pc = 0x270A58u;
            goto label_270a58;
        }
    }
    ctx->pc = 0x270A50u;
label_270a50:
    // 0x270a50: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x270a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x270a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x270a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_270a58:
    // 0x270a58: 0x3e00008  jr          $ra
    ctx->pc = 0x270A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270A58u;
        // 0x270a5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270A60u;
}
