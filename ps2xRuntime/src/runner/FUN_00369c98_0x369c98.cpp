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

// Function: FUN_00369c98
// Address: 0x369c98 - 0x369d3c
void FUN_00369c98_0x369c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369c98_0x369c98");
#endif

    switch (ctx->pc) {
        case 0x369c98u: goto label_369c98;
        case 0x369c9cu: goto label_369c9c;
        case 0x369ca0u: goto label_369ca0;
        case 0x369ca4u: goto label_369ca4;
        case 0x369ca8u: goto label_369ca8;
        case 0x369cacu: goto label_369cac;
        case 0x369cb0u: goto label_369cb0;
        case 0x369cb4u: goto label_369cb4;
        case 0x369cb8u: goto label_369cb8;
        case 0x369cbcu: goto label_369cbc;
        case 0x369cc0u: goto label_369cc0;
        case 0x369cc4u: goto label_369cc4;
        case 0x369cc8u: goto label_369cc8;
        case 0x369cccu: goto label_369ccc;
        case 0x369cd0u: goto label_369cd0;
        case 0x369cd4u: goto label_369cd4;
        case 0x369cd8u: goto label_369cd8;
        case 0x369cdcu: goto label_369cdc;
        case 0x369ce0u: goto label_369ce0;
        case 0x369ce4u: goto label_369ce4;
        case 0x369ce8u: goto label_369ce8;
        case 0x369cecu: goto label_369cec;
        case 0x369cf0u: goto label_369cf0;
        case 0x369cf4u: goto label_369cf4;
        case 0x369cf8u: goto label_369cf8;
        case 0x369cfcu: goto label_369cfc;
        case 0x369d00u: goto label_369d00;
        case 0x369d04u: goto label_369d04;
        case 0x369d08u: goto label_369d08;
        case 0x369d0cu: goto label_369d0c;
        case 0x369d10u: goto label_369d10;
        case 0x369d14u: goto label_369d14;
        case 0x369d18u: goto label_369d18;
        case 0x369d1cu: goto label_369d1c;
        case 0x369d20u: goto label_369d20;
        case 0x369d24u: goto label_369d24;
        case 0x369d28u: goto label_369d28;
        case 0x369d2cu: goto label_369d2c;
        case 0x369d30u: goto label_369d30;
        case 0x369d34u: goto label_369d34;
        case 0x369d38u: goto label_369d38;
        default: break;
    }

    ctx->pc = 0x369c98u;

label_369c98:
    // 0x369c98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x369c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_369c9c:
    // 0x369c9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x369c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_369ca0:
    // 0x369ca0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x369ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_369ca4:
    // 0x369ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369ca8:
    // 0x369ca8: 0xc0f484c  jal         func_3D2130
label_369cac:
    if (ctx->pc == 0x369CACu) {
        ctx->pc = 0x369CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369CA8u;
        // 0x369cac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369CB0u;
        goto label_369cb0;
    }
    ctx->pc = 0x369CA8u;
    SET_GPR_U32(ctx, 31, 0x369CB0u);
    ctx->pc = 0x369CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369CA8u;
    // 0x369cac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x369CA8u, 0x369CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369CB0u;
label_369cb0:
    // 0x369cb0: 0x8e230210  lw          $v1, 0x210($s1)
    ctx->pc = 0x369cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 528)));
label_369cb4:
    // 0x369cb4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x369cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_369cb8:
    // 0x369cb8: 0x2c424e21  sltiu       $v0, $v0, 0x4E21
    ctx->pc = 0x369cb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)20001) ? 1 : 0);
label_369cbc:
    // 0x369cbc: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
label_369cc0:
    if (ctx->pc == 0x369CC0u) {
        ctx->pc = 0x369CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369CBCu;
        // 0x369cc0: 0x8e22020c  lw          $v0, 0x20C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369CC4u;
        goto label_369cc4;
    }
    ctx->pc = 0x369CBCu;
    {
        const bool branch_taken_0x369cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x369CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369CBCu;
        // 0x369cc0: 0x8e22020c  lw          $v0, 0x20C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369cbc) {
            ctx->pc = 0x369D28u;
            goto label_369d28;
        }
    }
    ctx->pc = 0x369CC4u;
label_369cc4:
    // 0x369cc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x369cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_369cc8:
    // 0x369cc8: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
label_369ccc:
    if (ctx->pc == 0x369CCCu) {
        ctx->pc = 0x369CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369CC8u;
        // 0x369ccc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369CD0u;
        goto label_369cd0;
    }
    ctx->pc = 0x369CC8u;
    {
        const bool branch_taken_0x369cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x369CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369CC8u;
        // 0x369ccc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369cc8) {
            ctx->pc = 0x369D2Cu;
            goto label_369d2c;
        }
    }
    ctx->pc = 0x369CD0u;
label_369cd0:
    // 0x369cd0: 0x8e220214  lw          $v0, 0x214($s1)
    ctx->pc = 0x369cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 532)));
label_369cd4:
    // 0x369cd4: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_369cd8:
    if (ctx->pc == 0x369CD8u) {
        ctx->pc = 0x369CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369CD4u;
        // 0x369cd8: 0x8e22020c  lw          $v0, 0x20C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369CDCu;
        goto label_369cdc;
    }
    ctx->pc = 0x369CD4u;
    {
        const bool branch_taken_0x369cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x369cd4) {
            ctx->pc = 0x369CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369CD4u;
            // 0x369cd8: 0x8e22020c  lw          $v0, 0x20C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369D2Cu;
            goto label_369d2c;
        }
    }
    ctx->pc = 0x369CDCu;
label_369cdc:
    // 0x369cdc: 0xc0f484c  jal         func_3D2130
label_369ce0:
    if (ctx->pc == 0x369CE0u) {
        ctx->pc = 0x369CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369CDCu;
        // 0x369ce0: 0xae23020c  sw          $v1, 0x20C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369CE4u;
        goto label_369ce4;
    }
    ctx->pc = 0x369CDCu;
    SET_GPR_U32(ctx, 31, 0x369CE4u);
    ctx->pc = 0x369CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369CDCu;
    // 0x369ce0: 0xae23020c  sw          $v1, 0x20C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x369CDCu, 0x369CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369CE4u;
label_369ce4:
    // 0x369ce4: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x369ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
label_369ce8:
    // 0x369ce8: 0x26260010  addiu       $a2, $s1, 0x10
    ctx->pc = 0x369ce8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_369cec:
    // 0x369cec: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x369cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_369cf0:
    // 0x369cf0: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x369cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_369cf4:
    // 0x369cf4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x369cf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_369cf8:
    // 0x369cf8: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x369cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_369cfc:
    // 0x369cfc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x369cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_369d00:
    // 0x369d00: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x369d00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_369d04:
    // 0x369d04: 0x8ca30034  lw          $v1, 0x34($a1)
    ctx->pc = 0x369d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_369d08:
    // 0x369d08: 0x40f809  jalr        $v0
label_369d0c:
    if (ctx->pc == 0x369D0Cu) {
        ctx->pc = 0x369D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D08u;
        // 0x369d0c: 0x8c700014  lw          $s0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369D10u;
        goto label_369d10;
    }
    ctx->pc = 0x369D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369D10u);
        ctx->pc = 0x369D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D08u;
        // 0x369d0c: 0x8c700014  lw          $s0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369D08u, 0x369D10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369D10u;
label_369d10:
    // 0x369d10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x369d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_369d14:
    // 0x369d14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x369d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369d18:
    // 0x369d18: 0xc0d5ec8  jal         func_357B20
label_369d1c:
    if (ctx->pc == 0x369D1Cu) {
        ctx->pc = 0x369D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D18u;
        // 0x369d1c: 0x2626000c  addiu       $a2, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369D20u;
        goto label_369d20;
    }
    ctx->pc = 0x369D18u;
    SET_GPR_U32(ctx, 31, 0x369D20u);
    ctx->pc = 0x369D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369D18u;
    // 0x369d1c: 0x2626000c  addiu       $a2, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357B20u, 0x369D18u, 0x369D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369D20u;
label_369d20:
    // 0x369d20: 0xae220214  sw          $v0, 0x214($s1)
    ctx->pc = 0x369d20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 532), GPR_U32(ctx, 2));
label_369d24:
    // 0x369d24: 0x8e22020c  lw          $v0, 0x20C($s1)
    ctx->pc = 0x369d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 524)));
label_369d28:
    // 0x369d28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x369d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_369d2c:
    // 0x369d2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x369d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_369d30:
    // 0x369d30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369d34:
    // 0x369d34: 0x3e00008  jr          $ra
label_369d38:
    if (ctx->pc == 0x369D38u) {
        ctx->pc = 0x369D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D34u;
        // 0x369d38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369D3Cu;
        goto label_fallthrough_0x369d34;
    }
    ctx->pc = 0x369D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369D34u;
        // 0x369d38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x369d34:
    ctx->pc = 0x369D3Cu;
}
