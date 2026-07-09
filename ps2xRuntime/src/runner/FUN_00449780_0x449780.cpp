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

// Function: FUN_00449780
// Address: 0x449780 - 0x4497b4
void FUN_00449780_0x449780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449780_0x449780");
#endif

    switch (ctx->pc) {
        case 0x449780u: goto label_449780;
        case 0x449784u: goto label_449784;
        case 0x449788u: goto label_449788;
        case 0x44978cu: goto label_44978c;
        case 0x449790u: goto label_449790;
        case 0x449794u: goto label_449794;
        case 0x449798u: goto label_449798;
        case 0x44979cu: goto label_44979c;
        case 0x4497a0u: goto label_4497a0;
        case 0x4497a4u: goto label_4497a4;
        case 0x4497a8u: goto label_4497a8;
        case 0x4497acu: goto label_4497ac;
        case 0x4497b0u: goto label_4497b0;
        default: break;
    }

    ctx->pc = 0x449780u;

label_449780:
    // 0x449780: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x449780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_449784:
    // 0x449784: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x449784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_449788:
    // 0x449788: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x449788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_44978c:
    // 0x44978c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x44978cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_449790:
    // 0x449790: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x449790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_449794:
    // 0x449794: 0x84660038  lh          $a2, 0x38($v1)
    ctx->pc = 0x449794u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_449798:
    // 0x449798: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x449798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_44979c:
    // 0x44979c: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x44979cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_4497a0:
    // 0x4497a0: 0x40f809  jalr        $v0
label_4497a4:
    if (ctx->pc == 0x4497A4u) {
        ctx->pc = 0x4497A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4497A0u;
        // 0x4497a4: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4497A8u;
        goto label_4497a8;
    }
    ctx->pc = 0x4497A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4497A8u);
        ctx->pc = 0x4497A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4497A0u;
        // 0x4497a4: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4497A0u, 0x4497A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4497A8u;
label_4497a8:
    // 0x4497a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4497a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_4497ac:
    // 0x4497ac: 0x3e00008  jr          $ra
label_4497b0:
    if (ctx->pc == 0x4497B0u) {
        ctx->pc = 0x4497B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4497ACu;
        // 0x4497b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4497B4u;
        goto label_fallthrough_0x4497ac;
    }
    ctx->pc = 0x4497ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4497B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4497ACu;
        // 0x4497b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4497ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4497ac:
    ctx->pc = 0x4497B4u;
}
