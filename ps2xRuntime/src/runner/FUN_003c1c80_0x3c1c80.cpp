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

// Function: FUN_003c1c80
// Address: 0x3c1c80 - 0x3c1d24
void FUN_003c1c80_0x3c1c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c1c80_0x3c1c80");
#endif

    switch (ctx->pc) {
        case 0x3c1c80u: goto label_3c1c80;
        case 0x3c1c84u: goto label_3c1c84;
        case 0x3c1c88u: goto label_3c1c88;
        case 0x3c1c8cu: goto label_3c1c8c;
        case 0x3c1c90u: goto label_3c1c90;
        case 0x3c1c94u: goto label_3c1c94;
        case 0x3c1c98u: goto label_3c1c98;
        case 0x3c1c9cu: goto label_3c1c9c;
        case 0x3c1ca0u: goto label_3c1ca0;
        case 0x3c1ca4u: goto label_3c1ca4;
        case 0x3c1ca8u: goto label_3c1ca8;
        case 0x3c1cacu: goto label_3c1cac;
        case 0x3c1cb0u: goto label_3c1cb0;
        case 0x3c1cb4u: goto label_3c1cb4;
        case 0x3c1cb8u: goto label_3c1cb8;
        case 0x3c1cbcu: goto label_3c1cbc;
        case 0x3c1cc0u: goto label_3c1cc0;
        case 0x3c1cc4u: goto label_3c1cc4;
        case 0x3c1cc8u: goto label_3c1cc8;
        case 0x3c1cccu: goto label_3c1ccc;
        case 0x3c1cd0u: goto label_3c1cd0;
        case 0x3c1cd4u: goto label_3c1cd4;
        case 0x3c1cd8u: goto label_3c1cd8;
        case 0x3c1cdcu: goto label_3c1cdc;
        case 0x3c1ce0u: goto label_3c1ce0;
        case 0x3c1ce4u: goto label_3c1ce4;
        case 0x3c1ce8u: goto label_3c1ce8;
        case 0x3c1cecu: goto label_3c1cec;
        case 0x3c1cf0u: goto label_3c1cf0;
        case 0x3c1cf4u: goto label_3c1cf4;
        case 0x3c1cf8u: goto label_3c1cf8;
        case 0x3c1cfcu: goto label_3c1cfc;
        case 0x3c1d00u: goto label_3c1d00;
        case 0x3c1d04u: goto label_3c1d04;
        case 0x3c1d08u: goto label_3c1d08;
        case 0x3c1d0cu: goto label_3c1d0c;
        case 0x3c1d10u: goto label_3c1d10;
        case 0x3c1d14u: goto label_3c1d14;
        case 0x3c1d18u: goto label_3c1d18;
        case 0x3c1d1cu: goto label_3c1d1c;
        case 0x3c1d20u: goto label_3c1d20;
        default: break;
    }

    ctx->pc = 0x3c1c80u;

label_3c1c80:
    // 0x3c1c80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c1c84:
    // 0x3c1c84: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c1c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3c1c88:
    // 0x3c1c88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c1c8c:
    // 0x3c1c8c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3c1c90:
    // 0x3c1c90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c1c94:
    // 0x3c1c94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c1c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c1c98:
    // 0x3c1c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c1c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c1c9c:
    // 0x3c1c9c: 0x24422868  addiu       $v0, $v0, 0x2868
    ctx->pc = 0x3c1c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10344));
label_3c1ca0:
    // 0x3c1ca0: 0x24632898  addiu       $v1, $v1, 0x2898
    ctx->pc = 0x3c1ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10392));
label_3c1ca4:
    // 0x3c1ca4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3c1ca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c1ca8:
    // 0x3c1ca8: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x3c1ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1cac:
    // 0x3c1cac: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3c1cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3c1cb0:
    // 0x3c1cb0: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_3c1cb4:
    if (ctx->pc == 0x3C1CB4u) {
        ctx->pc = 0x3C1CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CB0u;
        // 0x3c1cb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1CB8u;
        goto label_3c1cb8;
    }
    ctx->pc = 0x3C1CB0u;
    {
        const bool branch_taken_0x3c1cb0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C1CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CB0u;
        // 0x3c1cb4: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c1cb0) {
            ctx->pc = 0x3C1CDCu;
            goto label_3c1cdc;
        }
    }
    ctx->pc = 0x3C1CB8u;
label_3c1cb8:
    // 0x3c1cb8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c1cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c1cbc:
    // 0x3c1cbc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c1cbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c1cc0:
    // 0x3c1cc0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c1cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c1cc4:
    // 0x3c1cc4: 0x60f809  jalr        $v1
label_3c1cc8:
    if (ctx->pc == 0x3C1CC8u) {
        ctx->pc = 0x3C1CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CC4u;
        // 0x3c1cc8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1CCCu;
        goto label_3c1ccc;
    }
    ctx->pc = 0x3C1CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C1CCCu);
        ctx->pc = 0x3C1CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CC4u;
        // 0x3c1cc8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1CC4u, 0x3C1CCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C1CCCu;
label_3c1ccc:
    // 0x3c1ccc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1cd0:
    // 0x3c1cd0: 0xc115d5a  jal         func_457568
label_3c1cd4:
    if (ctx->pc == 0x3C1CD4u) {
        ctx->pc = 0x3C1CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CD0u;
        // 0x3c1cd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1CD8u;
        goto label_3c1cd8;
    }
    ctx->pc = 0x3C1CD0u;
    SET_GPR_U32(ctx, 31, 0x3C1CD8u);
    ctx->pc = 0x3C1CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1CD0u;
    // 0x3c1cd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C1CD0u, 0x3C1CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1CD8u;
label_3c1cd8:
    // 0x3c1cd8: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3c1cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3c1cdc:
    // 0x3c1cdc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3c1cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3c1ce0:
    // 0x3c1ce0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3c1ce4:
    if (ctx->pc == 0x3C1CE4u) {
        ctx->pc = 0x3C1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CE0u;
        // 0x3c1ce4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1CE8u;
        goto label_3c1ce8;
    }
    ctx->pc = 0x3C1CE0u;
    {
        const bool branch_taken_0x3c1ce0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1ce0) {
            ctx->pc = 0x3C1CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1CE0u;
            // 0x3c1ce4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1CF4u;
            goto label_3c1cf4;
        }
    }
    ctx->pc = 0x3C1CE8u;
label_3c1ce8:
    // 0x3c1ce8: 0xc115d3c  jal         func_4574F0
label_3c1cec:
    if (ctx->pc == 0x3C1CECu) {
        ctx->pc = 0x3C1CF0u;
        goto label_3c1cf0;
    }
    ctx->pc = 0x3C1CE8u;
    SET_GPR_U32(ctx, 31, 0x3C1CF0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3C1CE8u, 0x3C1CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1CF0u;
label_3c1cf0:
    // 0x3c1cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c1cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c1cf4:
    // 0x3c1cf4: 0xc0efbb6  jal         func_3BEED8
label_3c1cf8:
    if (ctx->pc == 0x3C1CF8u) {
        ctx->pc = 0x3C1CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1CF4u;
        // 0x3c1cf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1CFCu;
        goto label_3c1cfc;
    }
    ctx->pc = 0x3C1CF4u;
    SET_GPR_U32(ctx, 31, 0x3C1CFCu);
    ctx->pc = 0x3C1CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1CF4u;
    // 0x3c1cf8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEED8u, 0x3C1CF4u, 0x3C1CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1CFCu;
label_3c1cfc:
    // 0x3c1cfc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3c1cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3c1d00:
    // 0x3c1d00: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3c1d04:
    if (ctx->pc == 0x3C1D04u) {
        ctx->pc = 0x3C1D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D00u;
        // 0x3c1d04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D08u;
        goto label_3c1d08;
    }
    ctx->pc = 0x3C1D00u;
    {
        const bool branch_taken_0x3c1d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c1d00) {
            ctx->pc = 0x3C1D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C1D00u;
            // 0x3c1d04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C1D14u;
            goto label_3c1d14;
        }
    }
    ctx->pc = 0x3C1D08u;
label_3c1d08:
    // 0x3c1d08: 0xc115cfa  jal         func_4573E8
label_3c1d0c:
    if (ctx->pc == 0x3C1D0Cu) {
        ctx->pc = 0x3C1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D08u;
        // 0x3c1d0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D10u;
        goto label_3c1d10;
    }
    ctx->pc = 0x3C1D08u;
    SET_GPR_U32(ctx, 31, 0x3C1D10u);
    ctx->pc = 0x3C1D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C1D08u;
    // 0x3c1d0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C1D08u, 0x3C1D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C1D10u;
label_3c1d10:
    // 0x3c1d10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c1d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c1d14:
    // 0x3c1d14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c1d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c1d18:
    // 0x3c1d18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c1d18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c1d1c:
    // 0x3c1d1c: 0x3e00008  jr          $ra
label_3c1d20:
    if (ctx->pc == 0x3C1D20u) {
        ctx->pc = 0x3C1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D1Cu;
        // 0x3c1d20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C1D24u;
        goto label_fallthrough_0x3c1d1c;
    }
    ctx->pc = 0x3C1D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C1D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C1D1Cu;
        // 0x3c1d20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C1D1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c1d1c:
    ctx->pc = 0x3C1D24u;
}
