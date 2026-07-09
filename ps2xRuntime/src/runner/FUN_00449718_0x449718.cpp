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

// Function: FUN_00449718
// Address: 0x449718 - 0x44974c
void FUN_00449718_0x449718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449718_0x449718");
#endif

    switch (ctx->pc) {
        case 0x449718u: goto label_449718;
        case 0x44971cu: goto label_44971c;
        case 0x449720u: goto label_449720;
        case 0x449724u: goto label_449724;
        case 0x449728u: goto label_449728;
        case 0x44972cu: goto label_44972c;
        case 0x449730u: goto label_449730;
        case 0x449734u: goto label_449734;
        case 0x449738u: goto label_449738;
        case 0x44973cu: goto label_44973c;
        case 0x449740u: goto label_449740;
        case 0x449744u: goto label_449744;
        case 0x449748u: goto label_449748;
        default: break;
    }

    ctx->pc = 0x449718u;

label_449718:
    // 0x449718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x449718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_44971c:
    // 0x44971c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x44971cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_449720:
    // 0x449720: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x449720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_449724:
    // 0x449724: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x449724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_449728:
    // 0x449728: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x449728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_44972c:
    // 0x44972c: 0x84660038  lh          $a2, 0x38($v1)
    ctx->pc = 0x44972cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_449730:
    // 0x449730: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x449730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_449734:
    // 0x449734: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x449734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_449738:
    // 0x449738: 0x40f809  jalr        $v0
label_44973c:
    if (ctx->pc == 0x44973Cu) {
        ctx->pc = 0x44973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449738u;
        // 0x44973c: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449740u;
        goto label_449740;
    }
    ctx->pc = 0x449738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449740u);
        ctx->pc = 0x44973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449738u;
        // 0x44973c: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449738u, 0x449740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449740u;
label_449740:
    // 0x449740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x449740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_449744:
    // 0x449744: 0x3e00008  jr          $ra
label_449748:
    if (ctx->pc == 0x449748u) {
        ctx->pc = 0x449748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449744u;
        // 0x449748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44974Cu;
        goto label_fallthrough_0x449744;
    }
    ctx->pc = 0x449744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449744u;
        // 0x449748: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x449744:
    ctx->pc = 0x44974Cu;
}
