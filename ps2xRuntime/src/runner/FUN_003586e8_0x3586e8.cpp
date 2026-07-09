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

// Function: FUN_003586e8
// Address: 0x3586e8 - 0x358744
void FUN_003586e8_0x3586e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003586e8_0x3586e8");
#endif

    switch (ctx->pc) {
        case 0x3586e8u: goto label_3586e8;
        case 0x3586ecu: goto label_3586ec;
        case 0x3586f0u: goto label_3586f0;
        case 0x3586f4u: goto label_3586f4;
        case 0x3586f8u: goto label_3586f8;
        case 0x3586fcu: goto label_3586fc;
        case 0x358700u: goto label_358700;
        case 0x358704u: goto label_358704;
        case 0x358708u: goto label_358708;
        case 0x35870cu: goto label_35870c;
        case 0x358710u: goto label_358710;
        case 0x358714u: goto label_358714;
        case 0x358718u: goto label_358718;
        case 0x35871cu: goto label_35871c;
        case 0x358720u: goto label_358720;
        case 0x358724u: goto label_358724;
        case 0x358728u: goto label_358728;
        case 0x35872cu: goto label_35872c;
        case 0x358730u: goto label_358730;
        case 0x358734u: goto label_358734;
        case 0x358738u: goto label_358738;
        case 0x35873cu: goto label_35873c;
        case 0x358740u: goto label_358740;
        default: break;
    }

    ctx->pc = 0x3586e8u;

label_3586e8:
    // 0x3586e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3586e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3586ec:
    // 0x3586ec: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x3586ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3586f0:
    // 0x3586f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3586f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_3586f4:
    // 0x3586f4: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x3586f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3586f8:
    // 0x3586f8: 0x8fa60038  lw          $a2, 0x38($sp)
    ctx->pc = 0x3586f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
label_3586fc:
    // 0x3586fc: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x3586fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_358700:
    // 0x358700: 0x8c8c0004  lw          $t4, 0x4($a0)
    ctx->pc = 0x358700u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_358704:
    // 0x358704: 0x8fad0030  lw          $t5, 0x30($sp)
    ctx->pc = 0x358704u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_358708:
    // 0x358708: 0x85820070  lh          $v0, 0x70($t4)
    ctx->pc = 0x358708u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 12), 112)));
label_35870c:
    // 0x35870c: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x35870cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
label_358710:
    // 0x358710: 0xafab0008  sw          $t3, 0x8($sp)
    ctx->pc = 0x358710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 11));
label_358714:
    // 0x358714: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x358714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_358718:
    // 0x358718: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x358718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
label_35871c:
    // 0x35871c: 0x100502d  daddu       $t2, $t0, $zero
    ctx->pc = 0x35871cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_358720:
    // 0x358720: 0xafad0010  sw          $t5, 0x10($sp)
    ctx->pc = 0x358720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 13));
label_358724:
    // 0x358724: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x358724u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_358728:
    // 0x358728: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x358728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35872c:
    // 0x35872c: 0x8d820074  lw          $v0, 0x74($t4)
    ctx->pc = 0x35872cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 116)));
label_358730:
    // 0x358730: 0x40f809  jalr        $v0
label_358734:
    if (ctx->pc == 0x358734u) {
        ctx->pc = 0x358734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358730u;
        // 0x358734: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358738u;
        goto label_358738;
    }
    ctx->pc = 0x358730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x358738u);
        ctx->pc = 0x358734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358730u;
        // 0x358734: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358730u, 0x358738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x358738u;
label_358738:
    // 0x358738: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x358738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_35873c:
    // 0x35873c: 0x3e00008  jr          $ra
label_358740:
    if (ctx->pc == 0x358740u) {
        ctx->pc = 0x358740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35873Cu;
        // 0x358740: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358744u;
        goto label_fallthrough_0x35873c;
    }
    ctx->pc = 0x35873Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35873Cu;
        // 0x358740: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35873Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35873c:
    ctx->pc = 0x358744u;
}
