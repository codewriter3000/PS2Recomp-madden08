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

// Function: FUN_00701c68
// Address: 0x701c68 - 0x701cc0
void FUN_00701c68_0x701c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00701c68_0x701c68");
#endif

    switch (ctx->pc) {
        case 0x701c78u: goto label_701c78;
        case 0x701c80u: goto label_701c80;
        case 0x701c88u: goto label_701c88;
        case 0x701c9cu: goto label_701c9c;
        case 0x701ca4u: goto label_701ca4;
        case 0x701cacu: goto label_701cac;
        default: break;
    }

    ctx->pc = 0x701c68u;

    // 0x701c68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x701c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x701c6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x701c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x701c70: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x701C70u;
    SET_GPR_U32(ctx, 31, 0x701C78u);
    ctx->pc = 0x701C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701C70u;
    // 0x701c74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x701C70u, 0x701C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701C78u;
label_701c78:
    // 0x701c78: 0xc08e9f0  jal         func_23A7C0
    ctx->pc = 0x701C78u;
    SET_GPR_U32(ctx, 31, 0x701C80u);
    ctx->pc = 0x701C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701C78u;
    // 0x701c7c: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23A7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23A7C0u, 0x701C78u, 0x701C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701C80u;
label_701c80:
    // 0x701c80: 0xc19b536  jal         func_66D4D8
    ctx->pc = 0x701C80u;
    SET_GPR_U32(ctx, 31, 0x701C88u);
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x701C80u, 0x701C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701C88u;
label_701c88:
    // 0x701c88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x701c88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x701c8c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x701C8Cu;
    {
        const bool branch_taken_0x701c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x701c8c) {
            ctx->pc = 0x701CA4u;
            goto label_701ca4;
        }
    }
    ctx->pc = 0x701C94u;
    // 0x701c94: 0xc0b49d2  jal         func_2D2748
    ctx->pc = 0x701C94u;
    SET_GPR_U32(ctx, 31, 0x701C9Cu);
    ctx->pc = 0x2D2748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2748u, 0x701C94u, 0x701C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701C9Cu;
label_701c9c:
    // 0x701c9c: 0xc19b54c  jal         func_66D530
    ctx->pc = 0x701C9Cu;
    SET_GPR_U32(ctx, 31, 0x701CA4u);
    ctx->pc = 0x66D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D530u, 0x701C9Cu, 0x701CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701CA4u;
label_701ca4:
    // 0x701ca4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x701CA4u;
    SET_GPR_U32(ctx, 31, 0x701CACu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x701CA4u, 0x701CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701CACu;
label_701cac:
    // 0x701cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x701cb0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x701cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x701cb4: 0xac222af0  sw          $v0, 0x2AF0($at)
    ctx->pc = 0x701cb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912AF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912AF0u, _value); } while (0);
    // 0x701cb8: 0x3e00008  jr          $ra
    ctx->pc = 0x701CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701CB8u;
        // 0x701cbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701CB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701CC0u;
}
