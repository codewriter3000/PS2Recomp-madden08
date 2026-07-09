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

// Function: FUN_0039ba38
// Address: 0x39ba38 - 0x39ba74
void FUN_0039ba38_0x39ba38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ba38_0x39ba38");
#endif

    switch (ctx->pc) {
        case 0x39ba50u: goto label_39ba50;
        case 0x39ba60u: goto label_39ba60;
        case 0x39ba68u: goto label_39ba68;
        default: break;
    }

    ctx->pc = 0x39ba38u;

    // 0x39ba38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39ba38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x39ba3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ba3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ba40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39BA40u;
    {
        const bool branch_taken_0x39ba40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA40u;
        // 0x39ba44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ba40) {
            ctx->pc = 0x39BA60u;
            goto label_39ba60;
        }
    }
    ctx->pc = 0x39BA48u;
    // 0x39ba48: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39BA48u;
    SET_GPR_U32(ctx, 31, 0x39BA50u);
    ctx->pc = 0x39BA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA48u;
    // 0x39ba4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BA48u, 0x39BA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA50u;
label_39ba50:
    // 0x39ba50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39ba50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ba54: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39ba54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
    // 0x39ba58: 0xc0e180e  jal         func_386038
    ctx->pc = 0x39BA58u;
    SET_GPR_U32(ctx, 31, 0x39BA60u);
    ctx->pc = 0x39BA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA58u;
    // 0x39ba5c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386038u, 0x39BA58u, 0x39BA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA60u;
label_39ba60:
    // 0x39ba60: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BA60u;
    SET_GPR_U32(ctx, 31, 0x39BA68u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BA60u, 0x39BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA68u;
label_39ba68:
    // 0x39ba68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39ba68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39ba6c: 0x3e00008  jr          $ra
    ctx->pc = 0x39BA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA6Cu;
        // 0x39ba70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BA74u;
}
