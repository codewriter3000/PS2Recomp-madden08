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

// Function: FUN_007c8818
// Address: 0x7c8818 - 0x7c8860
void FUN_007c8818_0x7c8818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8818_0x7c8818");
#endif

    switch (ctx->pc) {
        case 0x7c8818u: goto label_7c8818;
        case 0x7c881cu: goto label_7c881c;
        case 0x7c8820u: goto label_7c8820;
        case 0x7c8824u: goto label_7c8824;
        case 0x7c8828u: goto label_7c8828;
        case 0x7c882cu: goto label_7c882c;
        case 0x7c8830u: goto label_7c8830;
        case 0x7c8834u: goto label_7c8834;
        case 0x7c8838u: goto label_7c8838;
        case 0x7c883cu: goto label_7c883c;
        case 0x7c8840u: goto label_7c8840;
        case 0x7c8844u: goto label_7c8844;
        case 0x7c8848u: goto label_7c8848;
        case 0x7c884cu: goto label_7c884c;
        case 0x7c8850u: goto label_7c8850;
        case 0x7c8854u: goto label_7c8854;
        case 0x7c8858u: goto label_7c8858;
        case 0x7c885cu: goto label_7c885c;
        default: break;
    }

    ctx->pc = 0x7c8818u;

label_7c8818:
    // 0x7c8818: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c8818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7c881c:
    // 0x7c881c: 0x8f831d10  lw          $v1, 0x1D10($gp)
    ctx->pc = 0x7c881cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7440)));
label_7c8820:
    // 0x7c8820: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c8820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7c8824:
    // 0x7c8824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c8828:
    // 0x7c8828: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_7c882c:
    if (ctx->pc == 0x7C882Cu) {
        ctx->pc = 0x7C882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8828u;
        // 0x7c882c: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8830u;
        goto label_7c8830;
    }
    ctx->pc = 0x7C8828u;
    {
        const bool branch_taken_0x7c8828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8828u;
        // 0x7c882c: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8828) {
            ctx->pc = 0x7C8840u;
            goto label_7c8840;
        }
    }
    ctx->pc = 0x7C8830u;
label_7c8830:
    // 0x7c8830: 0x26028708  addiu       $v0, $s0, -0x78F8
    ctx->pc = 0x7c8830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936328));
label_7c8834:
    // 0x7c8834: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x7c8834u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_7c8838:
    // 0x7c8838: 0x60f809  jalr        $v1
label_7c883c:
    if (ctx->pc == 0x7C883Cu) {
        ctx->pc = 0x7C883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8838u;
        // 0x7c883c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8840u;
        goto label_7c8840;
    }
    ctx->pc = 0x7C8838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C8840u);
        ctx->pc = 0x7C883Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8838u;
        // 0x7c883c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8838u, 0x7C8840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C8840u;
label_7c8840:
    // 0x7c8840: 0x26028708  addiu       $v0, $s0, -0x78F8
    ctx->pc = 0x7c8840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936328));
label_7c8844:
    // 0x7c8844: 0xae008708  sw          $zero, -0x78F8($s0)
    ctx->pc = 0x7c8844u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294936328), GPR_U32(ctx, 0));
label_7c8848:
    // 0x7c8848: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c8848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c884c:
    // 0x7c884c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c884cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c8850:
    // 0x7c8850: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7c8850u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_7c8854:
    // 0x7c8854: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7c8854u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_7c8858:
    // 0x7c8858: 0x3e00008  jr          $ra
label_7c885c:
    if (ctx->pc == 0x7C885Cu) {
        ctx->pc = 0x7C885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8858u;
        // 0x7c885c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8860u;
        goto label_fallthrough_0x7c8858;
    }
    ctx->pc = 0x7C8858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8858u;
        // 0x7c885c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c8858:
    ctx->pc = 0x7C8860u;
}
