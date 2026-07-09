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

// Function: FUN_00445cb8
// Address: 0x445cb8 - 0x445d2c
void FUN_00445cb8_0x445cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00445cb8_0x445cb8");
#endif

    switch (ctx->pc) {
        case 0x445cb8u: goto label_445cb8;
        case 0x445cbcu: goto label_445cbc;
        case 0x445cc0u: goto label_445cc0;
        case 0x445cc4u: goto label_445cc4;
        case 0x445cc8u: goto label_445cc8;
        case 0x445cccu: goto label_445ccc;
        case 0x445cd0u: goto label_445cd0;
        case 0x445cd4u: goto label_445cd4;
        case 0x445cd8u: goto label_445cd8;
        case 0x445cdcu: goto label_445cdc;
        case 0x445ce0u: goto label_445ce0;
        case 0x445ce4u: goto label_445ce4;
        case 0x445ce8u: goto label_445ce8;
        case 0x445cecu: goto label_445cec;
        case 0x445cf0u: goto label_445cf0;
        case 0x445cf4u: goto label_445cf4;
        case 0x445cf8u: goto label_445cf8;
        case 0x445cfcu: goto label_445cfc;
        case 0x445d00u: goto label_445d00;
        case 0x445d04u: goto label_445d04;
        case 0x445d08u: goto label_445d08;
        case 0x445d0cu: goto label_445d0c;
        case 0x445d10u: goto label_445d10;
        case 0x445d14u: goto label_445d14;
        case 0x445d18u: goto label_445d18;
        case 0x445d1cu: goto label_445d1c;
        case 0x445d20u: goto label_445d20;
        case 0x445d24u: goto label_445d24;
        case 0x445d28u: goto label_445d28;
        default: break;
    }

    ctx->pc = 0x445cb8u;

label_445cb8:
    // 0x445cb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x445cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_445cbc:
    // 0x445cbc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x445cbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_445cc0:
    // 0x445cc0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x445cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_445cc4:
    // 0x445cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x445cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_445cc8:
    // 0x445cc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x445cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_445ccc:
    // 0x445ccc: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x445cccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445cd0:
    // 0x445cd0: 0x50a00013  beql        $a1, $zero, . + 4 + (0x13 << 2)
label_445cd4:
    if (ctx->pc == 0x445CD4u) {
        ctx->pc = 0x445CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445CD0u;
        // 0x445cd4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445CD8u;
        goto label_445cd8;
    }
    ctx->pc = 0x445CD0u;
    {
        const bool branch_taken_0x445cd0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x445cd0) {
            ctx->pc = 0x445CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445CD0u;
            // 0x445cd4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x445D20u;
            goto label_445d20;
        }
    }
    ctx->pc = 0x445CD8u;
label_445cd8:
    // 0x445cd8: 0x50c00008  beql        $a2, $zero, . + 4 + (0x8 << 2)
label_445cdc:
    if (ctx->pc == 0x445CDCu) {
        ctx->pc = 0x445CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445CD8u;
        // 0x445cdc: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445CE0u;
        goto label_445ce0;
    }
    ctx->pc = 0x445CD8u;
    {
        const bool branch_taken_0x445cd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x445cd8) {
            ctx->pc = 0x445CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x445CD8u;
            // 0x445cdc: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x445CFCu;
            goto label_445cfc;
        }
    }
    ctx->pc = 0x445CE0u;
label_445ce0:
    // 0x445ce0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x445ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_445ce4:
    // 0x445ce4: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x445ce4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_445ce8:
    // 0x445ce8: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x445ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_445cec:
    // 0x445cec: 0x60f809  jalr        $v1
label_445cf0:
    if (ctx->pc == 0x445CF0u) {
        ctx->pc = 0x445CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445CECu;
        // 0x445cf0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445CF4u;
        goto label_445cf4;
    }
    ctx->pc = 0x445CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445CF4u);
        ctx->pc = 0x445CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445CECu;
        // 0x445cf0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445CECu, 0x445CF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445CF4u;
label_445cf4:
    // 0x445cf4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x445cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445cf8:
    // 0x445cf8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x445cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_445cfc:
    // 0x445cfc: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x445cfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_445d00:
    // 0x445d00: 0x8c43005c  lw          $v1, 0x5C($v0)
    ctx->pc = 0x445d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_445d04:
    // 0x445d04: 0x60f809  jalr        $v1
label_445d08:
    if (ctx->pc == 0x445D08u) {
        ctx->pc = 0x445D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D04u;
        // 0x445d08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D0Cu;
        goto label_445d0c;
    }
    ctx->pc = 0x445D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x445D0Cu);
        ctx->pc = 0x445D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D04u;
        // 0x445d08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445D04u, 0x445D0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x445D0Cu;
label_445d0c:
    // 0x445d0c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x445d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_445d10:
    // 0x445d10: 0xc115d5a  jal         func_457568
label_445d14:
    if (ctx->pc == 0x445D14u) {
        ctx->pc = 0x445D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D10u;
        // 0x445d14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D18u;
        goto label_445d18;
    }
    ctx->pc = 0x445D10u;
    SET_GPR_U32(ctx, 31, 0x445D18u);
    ctx->pc = 0x445D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x445D10u;
    // 0x445d14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x445D10u, 0x445D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x445D18u;
label_445d18:
    // 0x445d18: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x445d18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_445d1c:
    // 0x445d1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x445d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_445d20:
    // 0x445d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x445d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_445d24:
    // 0x445d24: 0x3e00008  jr          $ra
label_445d28:
    if (ctx->pc == 0x445D28u) {
        ctx->pc = 0x445D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D24u;
        // 0x445d28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x445D2Cu;
        goto label_fallthrough_0x445d24;
    }
    ctx->pc = 0x445D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x445D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x445D24u;
        // 0x445d28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x445D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x445d24:
    ctx->pc = 0x445D2Cu;
}
