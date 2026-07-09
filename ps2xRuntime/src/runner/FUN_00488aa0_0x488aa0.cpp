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

// Function: FUN_00488aa0
// Address: 0x488aa0 - 0x488adc
void FUN_00488aa0_0x488aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00488aa0_0x488aa0");
#endif

    switch (ctx->pc) {
        case 0x488aa0u: goto label_488aa0;
        case 0x488aa4u: goto label_488aa4;
        case 0x488aa8u: goto label_488aa8;
        case 0x488aacu: goto label_488aac;
        case 0x488ab0u: goto label_488ab0;
        case 0x488ab4u: goto label_488ab4;
        case 0x488ab8u: goto label_488ab8;
        case 0x488abcu: goto label_488abc;
        case 0x488ac0u: goto label_488ac0;
        case 0x488ac4u: goto label_488ac4;
        case 0x488ac8u: goto label_488ac8;
        case 0x488accu: goto label_488acc;
        case 0x488ad0u: goto label_488ad0;
        case 0x488ad4u: goto label_488ad4;
        case 0x488ad8u: goto label_488ad8;
        default: break;
    }

    ctx->pc = 0x488aa0u;

label_488aa0:
    // 0x488aa0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_488aa4:
    // 0x488aa4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x488aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_488aa8:
    // 0x488aa8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x488aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_488aac:
    // 0x488aac: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_488ab0:
    if (ctx->pc == 0x488AB0u) {
        ctx->pc = 0x488AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AACu;
        // 0x488ab0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488AB4u;
        goto label_488ab4;
    }
    ctx->pc = 0x488AACu;
    {
        const bool branch_taken_0x488aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x488AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AACu;
        // 0x488ab0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x488aac) {
            ctx->pc = 0x488AD0u;
            goto label_488ad0;
        }
    }
    ctx->pc = 0x488AB4u;
label_488ab4:
    // 0x488ab4: 0xc115ad6  jal         func_456B58
label_488ab8:
    if (ctx->pc == 0x488AB8u) {
        ctx->pc = 0x488ABCu;
        goto label_488abc;
    }
    ctx->pc = 0x488AB4u;
    SET_GPR_U32(ctx, 31, 0x488ABCu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x488AB4u, 0x488ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488ABCu;
label_488abc:
    // 0x488abc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x488abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_488ac0:
    // 0x488ac0: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x488ac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_488ac4:
    // 0x488ac4: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x488ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_488ac8:
    // 0x488ac8: 0xa0f809  jalr        $a1
label_488acc:
    if (ctx->pc == 0x488ACCu) {
        ctx->pc = 0x488ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AC8u;
        // 0x488acc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488AD0u;
        goto label_488ad0;
    }
    ctx->pc = 0x488AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x488AD0u);
        ctx->pc = 0x488ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AC8u;
        // 0x488acc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488AC8u, 0x488AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x488AD0u;
label_488ad0:
    // 0x488ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_488ad4:
    // 0x488ad4: 0x3e00008  jr          $ra
label_488ad8:
    if (ctx->pc == 0x488AD8u) {
        ctx->pc = 0x488AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AD4u;
        // 0x488ad8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x488ADCu;
        goto label_fallthrough_0x488ad4;
    }
    ctx->pc = 0x488AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488AD4u;
        // 0x488ad8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x488ad4:
    ctx->pc = 0x488ADCu;
}
