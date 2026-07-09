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

// Function: FUN_00366638
// Address: 0x366638 - 0x366680
void FUN_00366638_0x366638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00366638_0x366638");
#endif

    switch (ctx->pc) {
        case 0x366638u: goto label_366638;
        case 0x36663cu: goto label_36663c;
        case 0x366640u: goto label_366640;
        case 0x366644u: goto label_366644;
        case 0x366648u: goto label_366648;
        case 0x36664cu: goto label_36664c;
        case 0x366650u: goto label_366650;
        case 0x366654u: goto label_366654;
        case 0x366658u: goto label_366658;
        case 0x36665cu: goto label_36665c;
        case 0x366660u: goto label_366660;
        case 0x366664u: goto label_366664;
        case 0x366668u: goto label_366668;
        case 0x36666cu: goto label_36666c;
        case 0x366670u: goto label_366670;
        case 0x366674u: goto label_366674;
        case 0x366678u: goto label_366678;
        case 0x36667cu: goto label_36667c;
        default: break;
    }

    ctx->pc = 0x366638u;

label_366638:
    // 0x366638: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36663c:
    // 0x36663c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36663cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_366640:
    // 0x366640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366644:
    // 0x366644: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366648:
    // 0x366648: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x366648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36664c:
    // 0x36664c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x36664cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_366650:
    // 0x366650: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x366650u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_366654:
    // 0x366654: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x366654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_366658:
    // 0x366658: 0x60f809  jalr        $v1
label_36665c:
    if (ctx->pc == 0x36665Cu) {
        ctx->pc = 0x36665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366658u;
        // 0x36665c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366660u;
        goto label_366660;
    }
    ctx->pc = 0x366658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x366660u);
        ctx->pc = 0x36665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366658u;
        // 0x36665c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366658u, 0x366660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366660u;
label_366660:
    // 0x366660: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x366660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_366664:
    // 0x366664: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x366664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366668:
    // 0x366668: 0xc119750  jal         func_465D40
label_36666c:
    if (ctx->pc == 0x36666Cu) {
        ctx->pc = 0x36666Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366668u;
        // 0x36666c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366670u;
        goto label_366670;
    }
    ctx->pc = 0x366668u;
    SET_GPR_U32(ctx, 31, 0x366670u);
    ctx->pc = 0x36666Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366668u;
    // 0x36666c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465D40u, 0x366668u, 0x366670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366670u;
label_366670:
    // 0x366670: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x366670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366674:
    // 0x366674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366678:
    // 0x366678: 0x3e00008  jr          $ra
label_36667c:
    if (ctx->pc == 0x36667Cu) {
        ctx->pc = 0x36667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366678u;
        // 0x36667c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366680u;
        goto label_fallthrough_0x366678;
    }
    ctx->pc = 0x366678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366678u;
        // 0x36667c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x366678:
    ctx->pc = 0x366680u;
}
