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

// Function: FUN_00461c80
// Address: 0x461c80 - 0x461ce4
void FUN_00461c80_0x461c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00461c80_0x461c80");
#endif

    switch (ctx->pc) {
        case 0x461c80u: goto label_461c80;
        case 0x461c84u: goto label_461c84;
        case 0x461c88u: goto label_461c88;
        case 0x461c8cu: goto label_461c8c;
        case 0x461c90u: goto label_461c90;
        case 0x461c94u: goto label_461c94;
        case 0x461c98u: goto label_461c98;
        case 0x461c9cu: goto label_461c9c;
        case 0x461ca0u: goto label_461ca0;
        case 0x461ca4u: goto label_461ca4;
        case 0x461ca8u: goto label_461ca8;
        case 0x461cacu: goto label_461cac;
        case 0x461cb0u: goto label_461cb0;
        case 0x461cb4u: goto label_461cb4;
        case 0x461cb8u: goto label_461cb8;
        case 0x461cbcu: goto label_461cbc;
        case 0x461cc0u: goto label_461cc0;
        case 0x461cc4u: goto label_461cc4;
        case 0x461cc8u: goto label_461cc8;
        case 0x461cccu: goto label_461ccc;
        case 0x461cd0u: goto label_461cd0;
        case 0x461cd4u: goto label_461cd4;
        case 0x461cd8u: goto label_461cd8;
        case 0x461cdcu: goto label_461cdc;
        case 0x461ce0u: goto label_461ce0;
        default: break;
    }

    ctx->pc = 0x461c80u;

label_461c80:
    // 0x461c80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x461c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_461c84:
    // 0x461c84: 0x8f825a50  lw          $v0, 0x5A50($gp)
    ctx->pc = 0x461c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23120)));
label_461c88:
    // 0x461c88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x461c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_461c8c:
    // 0x461c8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x461c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_461c90:
    // 0x461c90: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_461c94:
    if (ctx->pc == 0x461C94u) {
        ctx->pc = 0x461C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C90u;
        // 0x461c94: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461C98u;
        goto label_461c98;
    }
    ctx->pc = 0x461C90u;
    {
        const bool branch_taken_0x461c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x461C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C90u;
        // 0x461c94: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x461c90) {
            ctx->pc = 0x461CB4u;
            goto label_461cb4;
        }
    }
    ctx->pc = 0x461C98u;
label_461c98:
    // 0x461c98: 0xc0db1c2  jal         func_36C708
label_461c9c:
    if (ctx->pc == 0x461C9Cu) {
        ctx->pc = 0x461C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461C98u;
        // 0x461c9c: 0x26044c88  addiu       $a0, $s0, 0x4C88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 19592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461CA0u;
        goto label_461ca0;
    }
    ctx->pc = 0x461C98u;
    SET_GPR_U32(ctx, 31, 0x461CA0u);
    ctx->pc = 0x461C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461C98u;
    // 0x461c9c: 0x26044c88  addiu       $a0, $s0, 0x4C88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 19592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36C708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36C708u, 0x461C98u, 0x461CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461CA0u;
label_461ca0:
    // 0x461ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x461ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_461ca4:
    // 0x461ca4: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x461ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
label_461ca8:
    // 0x461ca8: 0xaf825a50  sw          $v0, 0x5A50($gp)
    ctx->pc = 0x461ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23120), GPR_U32(ctx, 2));
label_461cac:
    // 0x461cac: 0xc1eb524  jal         func_7AD490
label_461cb0:
    if (ctx->pc == 0x461CB0u) {
        ctx->pc = 0x461CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461CACu;
        // 0x461cb0: 0x24841c58  addiu       $a0, $a0, 0x1C58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461CB4u;
        goto label_461cb4;
    }
    ctx->pc = 0x461CACu;
    SET_GPR_U32(ctx, 31, 0x461CB4u);
    ctx->pc = 0x461CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461CACu;
    // 0x461cb0: 0x24841c58  addiu       $a0, $a0, 0x1C58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD490u, 0x461CACu, 0x461CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461CB4u;
label_461cb4:
    // 0x461cb4: 0xc1171a0  jal         func_45C680
label_461cb8:
    if (ctx->pc == 0x461CB8u) {
        ctx->pc = 0x461CBCu;
        goto label_461cbc;
    }
    ctx->pc = 0x461CB4u;
    SET_GPR_U32(ctx, 31, 0x461CBCu);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x461CB4u, 0x461CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x461CBCu;
label_461cbc:
    // 0x461cbc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x461cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_461cc0:
    // 0x461cc0: 0x26054c88  addiu       $a1, $s0, 0x4C88
    ctx->pc = 0x461cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 19592));
label_461cc4:
    // 0x461cc4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x461cc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_461cc8:
    // 0x461cc8: 0x8c66006c  lw          $a2, 0x6C($v1)
    ctx->pc = 0x461cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_461ccc:
    // 0x461ccc: 0xc0f809  jalr        $a2
label_461cd0:
    if (ctx->pc == 0x461CD0u) {
        ctx->pc = 0x461CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461CCCu;
        // 0x461cd0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461CD4u;
        goto label_461cd4;
    }
    ctx->pc = 0x461CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x461CD4u);
        ctx->pc = 0x461CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461CCCu;
        // 0x461cd0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461CCCu, 0x461CD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x461CD4u;
label_461cd4:
    // 0x461cd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x461cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_461cd8:
    // 0x461cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x461cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_461cdc:
    // 0x461cdc: 0x3e00008  jr          $ra
label_461ce0:
    if (ctx->pc == 0x461CE0u) {
        ctx->pc = 0x461CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461CDCu;
        // 0x461ce0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x461CE4u;
        goto label_fallthrough_0x461cdc;
    }
    ctx->pc = 0x461CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x461CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x461CDCu;
        // 0x461ce0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x461CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x461cdc:
    ctx->pc = 0x461CE4u;
}
