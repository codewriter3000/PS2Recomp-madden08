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

// Function: sub_002B9128
// Address: 0x2b9128 - 0x2b9178
void sub_002B9128_0x2b9128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9128_0x2b9128");
#endif

    switch (ctx->pc) {
        case 0x2b9138u: goto label_2b9138;
        case 0x2b9154u: goto label_2b9154;
        case 0x2b915cu: goto label_2b915c;
        case 0x2b9164u: goto label_2b9164;
        default: break;
    }

    ctx->pc = 0x2b9128u;

    // 0x2b9128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b9128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b912c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b912cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b9130: 0xc0ae7c0  jal         func_2B9F00
    ctx->pc = 0x2B9130u;
    SET_GPR_U32(ctx, 31, 0x2B9138u);
    ctx->pc = 0x2B9F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9F00u, 0x2B9130u, 0x2B9138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9138u;
label_2b9138:
    // 0x2b9138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b9138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b913c: 0xa78003a2  sh          $zero, 0x3A2($gp)
    ctx->pc = 0x2b913cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 930), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b9140: 0xa78003a0  sh          $zero, 0x3A0($gp)
    ctx->pc = 0x2b9140u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 928), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b9144: 0xa78003aa  sh          $zero, 0x3AA($gp)
    ctx->pc = 0x2b9144u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 938), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b9148: 0xa78003a8  sh          $zero, 0x3A8($gp)
    ctx->pc = 0x2b9148u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 936), (uint16_t)GPR_U32(ctx, 0));
    // 0x2b914c: 0xc0a714c  jal         func_29C530
    ctx->pc = 0x2B914Cu;
    SET_GPR_U32(ctx, 31, 0x2B9154u);
    ctx->pc = 0x2B9150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B914Cu;
    // 0x2b9150: 0xa78003a4  sh          $zero, 0x3A4($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 932), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C530u, 0x2B914Cu, 0x2B9154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9154u;
label_2b9154:
    // 0x2b9154: 0xc0a714a  jal         func_29C528
    ctx->pc = 0x2B9154u;
    SET_GPR_U32(ctx, 31, 0x2B915Cu);
    ctx->pc = 0x2B9158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9154u;
    // 0x2b9158: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C528u, 0x2B9154u, 0x2B915Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B915Cu;
label_2b915c:
    // 0x2b915c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2B915Cu;
    SET_GPR_U32(ctx, 31, 0x2B9164u);
    ctx->pc = 0x2B9160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B915Cu;
    // 0x2b9160: 0x8f84039c  lw          $a0, 0x39C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 924)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2B915Cu, 0x2B9164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9164u;
label_2b9164:
    // 0x2b9164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b9164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9168: 0xaf80039c  sw          $zero, 0x39C($gp)
    ctx->pc = 0x2b9168u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 924), GPR_U32(ctx, 0));
    // 0x2b916c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B916Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B916Cu;
        // 0x2b9170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B916Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9174u;
    // 0x2b9174: 0x0  nop
    ctx->pc = 0x2b9174u;
    // NOP
}
