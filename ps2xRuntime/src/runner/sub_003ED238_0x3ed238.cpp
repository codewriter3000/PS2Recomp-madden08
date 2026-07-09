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

// Function: sub_003ED238
// Address: 0x3ed238 - 0x3ed278
void sub_003ED238_0x3ed238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ED238_0x3ed238");
#endif

    switch (ctx->pc) {
        case 0x3ed250u: goto label_3ed250;
        case 0x3ed264u: goto label_3ed264;
        default: break;
    }

    ctx->pc = 0x3ed238u;

    // 0x3ed238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ed238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ed23c: 0x3c057665  lui         $a1, 0x7665
    ctx->pc = 0x3ed23cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30309 << 16));
    // 0x3ed240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ed240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ed244: 0x34a57273  ori         $a1, $a1, 0x7273
    ctx->pc = 0x3ed244u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    // 0x3ed248: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x3ED248u;
    SET_GPR_U32(ctx, 31, 0x3ED250u);
    ctx->pc = 0x3ED24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED248u;
    // 0x3ed24c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x3ED248u, 0x3ED250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED250u;
label_3ed250:
    // 0x3ed250: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ed250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ed254: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ed254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed258: 0x24a516e8  addiu       $a1, $a1, 0x16E8
    ctx->pc = 0x3ed258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5864));
    // 0x3ed25c: 0xc1eb944  jal         func_7AE510
    ctx->pc = 0x3ED25Cu;
    SET_GPR_U32(ctx, 31, 0x3ED264u);
    ctx->pc = 0x3ED260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED25Cu;
    // 0x3ed260: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3ED25Cu, 0x3ED264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED264u;
label_3ed264:
    // 0x3ed264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ed264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ed268: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3ed268u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3ed26c: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED26Cu;
        // 0x3ed270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED274u;
    // 0x3ed274: 0x0  nop
    ctx->pc = 0x3ed274u;
    // NOP
}
