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

// Function: FUN_00449750
// Address: 0x449750 - 0x449780
void FUN_00449750_0x449750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449750_0x449750");
#endif

    switch (ctx->pc) {
        case 0x449750u: goto label_449750;
        case 0x449754u: goto label_449754;
        case 0x449758u: goto label_449758;
        case 0x44975cu: goto label_44975c;
        case 0x449760u: goto label_449760;
        case 0x449764u: goto label_449764;
        case 0x449768u: goto label_449768;
        case 0x44976cu: goto label_44976c;
        case 0x449770u: goto label_449770;
        case 0x449774u: goto label_449774;
        case 0x449778u: goto label_449778;
        case 0x44977cu: goto label_44977c;
        default: break;
    }

    ctx->pc = 0x449750u;

label_449750:
    // 0x449750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x449750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_449754:
    // 0x449754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x449754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_449758:
    // 0x449758: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x449758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_44975c:
    // 0x44975c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x44975cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_449760:
    // 0x449760: 0x84660038  lh          $a2, 0x38($v1)
    ctx->pc = 0x449760u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_449764:
    // 0x449764: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x449764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_449768:
    // 0x449768: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x449768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_44976c:
    // 0x44976c: 0x40f809  jalr        $v0
label_449770:
    if (ctx->pc == 0x449770u) {
        ctx->pc = 0x449770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44976Cu;
        // 0x449770: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449774u;
        goto label_449774;
    }
    ctx->pc = 0x44976Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449774u);
        ctx->pc = 0x449770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44976Cu;
        // 0x449770: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44976Cu, 0x449774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449774u;
label_449774:
    // 0x449774: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x449774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_449778:
    // 0x449778: 0x3e00008  jr          $ra
label_44977c:
    if (ctx->pc == 0x44977Cu) {
        ctx->pc = 0x44977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449778u;
        // 0x44977c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449780u;
        goto label_fallthrough_0x449778;
    }
    ctx->pc = 0x449778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449778u;
        // 0x44977c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x449778:
    ctx->pc = 0x449780u;
}
