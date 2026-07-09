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

// Function: FUN_00362ca8
// Address: 0x362ca8 - 0x362d60
void FUN_00362ca8_0x362ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362ca8_0x362ca8");
#endif

    switch (ctx->pc) {
        case 0x362ca8u: goto label_362ca8;
        case 0x362cacu: goto label_362cac;
        case 0x362cb0u: goto label_362cb0;
        case 0x362cb4u: goto label_362cb4;
        case 0x362cb8u: goto label_362cb8;
        case 0x362cbcu: goto label_362cbc;
        case 0x362cc0u: goto label_362cc0;
        case 0x362cc4u: goto label_362cc4;
        case 0x362cc8u: goto label_362cc8;
        case 0x362cccu: goto label_362ccc;
        case 0x362cd0u: goto label_362cd0;
        case 0x362cd4u: goto label_362cd4;
        case 0x362cd8u: goto label_362cd8;
        case 0x362cdcu: goto label_362cdc;
        case 0x362ce0u: goto label_362ce0;
        case 0x362ce4u: goto label_362ce4;
        case 0x362ce8u: goto label_362ce8;
        case 0x362cecu: goto label_362cec;
        case 0x362cf0u: goto label_362cf0;
        case 0x362cf4u: goto label_362cf4;
        case 0x362cf8u: goto label_362cf8;
        case 0x362cfcu: goto label_362cfc;
        case 0x362d00u: goto label_362d00;
        case 0x362d04u: goto label_362d04;
        case 0x362d08u: goto label_362d08;
        case 0x362d0cu: goto label_362d0c;
        case 0x362d10u: goto label_362d10;
        case 0x362d14u: goto label_362d14;
        case 0x362d18u: goto label_362d18;
        case 0x362d1cu: goto label_362d1c;
        case 0x362d20u: goto label_362d20;
        case 0x362d24u: goto label_362d24;
        case 0x362d28u: goto label_362d28;
        case 0x362d2cu: goto label_362d2c;
        case 0x362d30u: goto label_362d30;
        case 0x362d34u: goto label_362d34;
        case 0x362d38u: goto label_362d38;
        case 0x362d3cu: goto label_362d3c;
        case 0x362d40u: goto label_362d40;
        case 0x362d44u: goto label_362d44;
        case 0x362d48u: goto label_362d48;
        case 0x362d4cu: goto label_362d4c;
        case 0x362d50u: goto label_362d50;
        case 0x362d54u: goto label_362d54;
        case 0x362d58u: goto label_362d58;
        case 0x362d5cu: goto label_362d5c;
        default: break;
    }

    ctx->pc = 0x362ca8u;

label_362ca8:
    // 0x362ca8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x362ca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_362cac:
    // 0x362cac: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x362cacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_362cb0:
    // 0x362cb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x362cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_362cb4:
    // 0x362cb4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_362cb8:
    // 0x362cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x362cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_362cbc:
    // 0x362cbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362cc0:
    // 0x362cc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362cc4:
    // 0x362cc4: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x362cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_362cc8:
    // 0x362cc8: 0x2442a708  addiu       $v0, $v0, -0x58F8
    ctx->pc = 0x362cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944520));
label_362ccc:
    // 0x362ccc: 0x2463a6e0  addiu       $v1, $v1, -0x5920
    ctx->pc = 0x362cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944480));
label_362cd0:
    // 0x362cd0: 0x2484a728  addiu       $a0, $a0, -0x58D8
    ctx->pc = 0x362cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944552));
label_362cd4:
    // 0x362cd4: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x362cd4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_362cd8:
    // 0x362cd8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x362cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362cdc:
    // 0x362cdc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x362cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_362ce0:
    // 0x362ce0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x362ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_362ce4:
    // 0x362ce4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_362ce8:
    if (ctx->pc == 0x362CE8u) {
        ctx->pc = 0x362CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362CE4u;
        // 0x362ce8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362CECu;
        goto label_362cec;
    }
    ctx->pc = 0x362CE4u;
    {
        const bool branch_taken_0x362ce4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x362CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362CE4u;
        // 0x362ce8: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362ce4) {
            ctx->pc = 0x362D00u;
            goto label_362d00;
        }
    }
    ctx->pc = 0x362CECu;
label_362cec:
    // 0x362cec: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x362cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_362cf0:
    // 0x362cf0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x362cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_362cf4:
    // 0x362cf4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x362cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_362cf8:
    // 0x362cf8: 0x60f809  jalr        $v1
label_362cfc:
    if (ctx->pc == 0x362CFCu) {
        ctx->pc = 0x362CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362CF8u;
        // 0x362cfc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D00u;
        goto label_362d00;
    }
    ctx->pc = 0x362CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362D00u);
        ctx->pc = 0x362CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362CF8u;
        // 0x362cfc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362CF8u, 0x362D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362D00u;
label_362d00:
    // 0x362d00: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x362d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_362d04:
    // 0x362d04: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_362d08:
    if (ctx->pc == 0x362D08u) {
        ctx->pc = 0x362D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D04u;
        // 0x362d08: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D0Cu;
        goto label_362d0c;
    }
    ctx->pc = 0x362D04u;
    {
        const bool branch_taken_0x362d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x362D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D04u;
        // 0x362d08: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362d04) {
            ctx->pc = 0x362D18u;
            goto label_362d18;
        }
    }
    ctx->pc = 0x362D0Cu;
label_362d0c:
    // 0x362d0c: 0xc115d3c  jal         func_4574F0
label_362d10:
    if (ctx->pc == 0x362D10u) {
        ctx->pc = 0x362D14u;
        goto label_362d14;
    }
    ctx->pc = 0x362D0Cu;
    SET_GPR_U32(ctx, 31, 0x362D14u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x362D0Cu, 0x362D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362D14u;
label_362d14:
    // 0x362d14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x362d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_362d18:
    // 0x362d18: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362d18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_362d1c:
    // 0x362d1c: 0x2442a768  addiu       $v0, $v0, -0x5898
    ctx->pc = 0x362d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944616));
label_362d20:
    // 0x362d20: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x362d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_362d24:
    // 0x362d24: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x362d24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_362d28:
    // 0x362d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x362d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362d2c:
    // 0x362d2c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x362d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_362d30:
    // 0x362d30: 0xc115cda  jal         func_457368
label_362d34:
    if (ctx->pc == 0x362D34u) {
        ctx->pc = 0x362D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D30u;
        // 0x362d34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D38u;
        goto label_362d38;
    }
    ctx->pc = 0x362D30u;
    SET_GPR_U32(ctx, 31, 0x362D38u);
    ctx->pc = 0x362D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362D30u;
    // 0x362d34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x362D30u, 0x362D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362D38u;
label_362d38:
    // 0x362d38: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x362d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_362d3c:
    // 0x362d3c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_362d40:
    if (ctx->pc == 0x362D40u) {
        ctx->pc = 0x362D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D3Cu;
        // 0x362d40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D44u;
        goto label_362d44;
    }
    ctx->pc = 0x362D3Cu;
    {
        const bool branch_taken_0x362d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x362d3c) {
            ctx->pc = 0x362D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362D3Cu;
            // 0x362d40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x362D50u;
            goto label_362d50;
        }
    }
    ctx->pc = 0x362D44u;
label_362d44:
    // 0x362d44: 0xc115cfa  jal         func_4573E8
label_362d48:
    if (ctx->pc == 0x362D48u) {
        ctx->pc = 0x362D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D44u;
        // 0x362d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D4Cu;
        goto label_362d4c;
    }
    ctx->pc = 0x362D44u;
    SET_GPR_U32(ctx, 31, 0x362D4Cu);
    ctx->pc = 0x362D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362D44u;
    // 0x362d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x362D44u, 0x362D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362D4Cu;
label_362d4c:
    // 0x362d4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x362d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362d50:
    // 0x362d50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x362d50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362d54:
    // 0x362d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362d58:
    // 0x362d58: 0x3e00008  jr          $ra
label_362d5c:
    if (ctx->pc == 0x362D5Cu) {
        ctx->pc = 0x362D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D58u;
        // 0x362d5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362D60u;
        goto label_fallthrough_0x362d58;
    }
    ctx->pc = 0x362D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362D58u;
        // 0x362d5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x362d58:
    ctx->pc = 0x362D60u;
}
