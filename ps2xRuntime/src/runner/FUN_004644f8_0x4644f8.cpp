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

// Function: FUN_004644f8
// Address: 0x4644f8 - 0x464548
void FUN_004644f8_0x4644f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004644f8_0x4644f8");
#endif

    switch (ctx->pc) {
        case 0x4644f8u: goto label_4644f8;
        case 0x4644fcu: goto label_4644fc;
        case 0x464500u: goto label_464500;
        case 0x464504u: goto label_464504;
        case 0x464508u: goto label_464508;
        case 0x46450cu: goto label_46450c;
        case 0x464510u: goto label_464510;
        case 0x464514u: goto label_464514;
        case 0x464518u: goto label_464518;
        case 0x46451cu: goto label_46451c;
        case 0x464520u: goto label_464520;
        case 0x464524u: goto label_464524;
        case 0x464528u: goto label_464528;
        case 0x46452cu: goto label_46452c;
        case 0x464530u: goto label_464530;
        case 0x464534u: goto label_464534;
        case 0x464538u: goto label_464538;
        case 0x46453cu: goto label_46453c;
        case 0x464540u: goto label_464540;
        case 0x464544u: goto label_464544;
        default: break;
    }

    ctx->pc = 0x4644f8u;

label_4644f8:
    // 0x4644f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4644f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_4644fc:
    // 0x4644fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4644fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_464500:
    // 0x464500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_464504:
    // 0x464504: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464508:
    // 0x464508: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x464508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_46450c:
    // 0x46450c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x46450cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_464510:
    // 0x464510: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x464510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_464514:
    // 0x464514: 0x60f809  jalr        $v1
label_464518:
    if (ctx->pc == 0x464518u) {
        ctx->pc = 0x464518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464514u;
        // 0x464518: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46451Cu;
        goto label_46451c;
    }
    ctx->pc = 0x464514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x46451Cu);
        ctx->pc = 0x464518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464514u;
        // 0x464518: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464514u, 0x46451Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46451Cu;
label_46451c:
    // 0x46451c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x46451cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_464520:
    // 0x464520: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x464520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_464524:
    // 0x464524: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x464524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_464528:
    // 0x464528: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x464528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_46452c:
    // 0x46452c: 0xc115f0c  jal         func_457C30
label_464530:
    if (ctx->pc == 0x464530u) {
        ctx->pc = 0x464530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46452Cu;
        // 0x464530: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464534u;
        goto label_464534;
    }
    ctx->pc = 0x46452Cu;
    SET_GPR_U32(ctx, 31, 0x464534u);
    ctx->pc = 0x464530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46452Cu;
    // 0x464530: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x46452Cu, 0x464534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464534u;
label_464534:
    // 0x464534: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x464534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_464538:
    // 0x464538: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x464538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46453c:
    // 0x46453c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46453cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464540:
    // 0x464540: 0x3e00008  jr          $ra
label_464544:
    if (ctx->pc == 0x464544u) {
        ctx->pc = 0x464544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464540u;
        // 0x464544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464548u;
        goto label_fallthrough_0x464540;
    }
    ctx->pc = 0x464540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464540u;
        // 0x464544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x464540:
    ctx->pc = 0x464548u;
}
