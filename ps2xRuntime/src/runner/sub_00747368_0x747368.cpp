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

// Function: sub_00747368
// Address: 0x747368 - 0x7473a8
void sub_00747368_0x747368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00747368_0x747368");
#endif

    switch (ctx->pc) {
        case 0x747368u: goto label_747368;
        case 0x74736cu: goto label_74736c;
        case 0x747370u: goto label_747370;
        case 0x747374u: goto label_747374;
        case 0x747378u: goto label_747378;
        case 0x74737cu: goto label_74737c;
        case 0x747380u: goto label_747380;
        case 0x747384u: goto label_747384;
        case 0x747388u: goto label_747388;
        case 0x74738cu: goto label_74738c;
        case 0x747390u: goto label_747390;
        case 0x747394u: goto label_747394;
        case 0x747398u: goto label_747398;
        case 0x74739cu: goto label_74739c;
        case 0x7473a0u: goto label_7473a0;
        case 0x7473a4u: goto label_7473a4;
        default: break;
    }

    ctx->pc = 0x747368u;

label_747368:
    // 0x747368: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x747368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_74736c:
    // 0x74736c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74736cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_747370:
    // 0x747370: 0xc115ad6  jal         func_456B58
label_747374:
    if (ctx->pc == 0x747374u) {
        ctx->pc = 0x747378u;
        goto label_747378;
    }
    ctx->pc = 0x747370u;
    SET_GPR_U32(ctx, 31, 0x747378u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x747370u, 0x747378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x747378u;
label_747378:
    // 0x747378: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x747378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_74737c:
    // 0x74737c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_747380:
    if (ctx->pc == 0x747380u) {
        ctx->pc = 0x747380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74737Cu;
        // 0x747380: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747384u;
        goto label_747384;
    }
    ctx->pc = 0x74737Cu;
    {
        const bool branch_taken_0x74737c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x747380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74737Cu;
        // 0x747380: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74737c) {
            ctx->pc = 0x74739Cu;
            goto label_74739c;
        }
    }
    ctx->pc = 0x747384u;
label_747384:
    // 0x747384: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x747384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_747388:
    // 0x747388: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x747388u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_74738c:
    // 0x74738c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x74738cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_747390:
    // 0x747390: 0x60f809  jalr        $v1
label_747394:
    if (ctx->pc == 0x747394u) {
        ctx->pc = 0x747394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747390u;
        // 0x747394: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x747398u;
        goto label_747398;
    }
    ctx->pc = 0x747390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x747398u);
        ctx->pc = 0x747394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747390u;
        // 0x747394: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747390u, 0x747398u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x747398u;
label_747398:
    // 0x747398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x747398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_74739c:
    // 0x74739c: 0x3e00008  jr          $ra
label_7473a0:
    if (ctx->pc == 0x7473A0u) {
        ctx->pc = 0x7473A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74739Cu;
        // 0x7473a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7473A4u;
        goto label_7473a4;
    }
    ctx->pc = 0x74739Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7473A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74739Cu;
        // 0x7473a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74739Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7473A4u;
label_7473a4:
    // 0x7473a4: 0x0  nop
    ctx->pc = 0x7473a4u;
    // NOP
}
