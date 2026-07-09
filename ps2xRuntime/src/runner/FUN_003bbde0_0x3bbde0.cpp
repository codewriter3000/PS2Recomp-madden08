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

// Function: FUN_003bbde0
// Address: 0x3bbde0 - 0x3bbee4
void FUN_003bbde0_0x3bbde0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bbde0_0x3bbde0");
#endif

    switch (ctx->pc) {
        case 0x3bbde0u: goto label_3bbde0;
        case 0x3bbde4u: goto label_3bbde4;
        case 0x3bbde8u: goto label_3bbde8;
        case 0x3bbdecu: goto label_3bbdec;
        case 0x3bbdf0u: goto label_3bbdf0;
        case 0x3bbdf4u: goto label_3bbdf4;
        case 0x3bbdf8u: goto label_3bbdf8;
        case 0x3bbdfcu: goto label_3bbdfc;
        case 0x3bbe00u: goto label_3bbe00;
        case 0x3bbe04u: goto label_3bbe04;
        case 0x3bbe08u: goto label_3bbe08;
        case 0x3bbe0cu: goto label_3bbe0c;
        case 0x3bbe10u: goto label_3bbe10;
        case 0x3bbe14u: goto label_3bbe14;
        case 0x3bbe18u: goto label_3bbe18;
        case 0x3bbe1cu: goto label_3bbe1c;
        case 0x3bbe20u: goto label_3bbe20;
        case 0x3bbe24u: goto label_3bbe24;
        case 0x3bbe28u: goto label_3bbe28;
        case 0x3bbe2cu: goto label_3bbe2c;
        case 0x3bbe30u: goto label_3bbe30;
        case 0x3bbe34u: goto label_3bbe34;
        case 0x3bbe38u: goto label_3bbe38;
        case 0x3bbe3cu: goto label_3bbe3c;
        case 0x3bbe40u: goto label_3bbe40;
        case 0x3bbe44u: goto label_3bbe44;
        case 0x3bbe48u: goto label_3bbe48;
        case 0x3bbe4cu: goto label_3bbe4c;
        case 0x3bbe50u: goto label_3bbe50;
        case 0x3bbe54u: goto label_3bbe54;
        case 0x3bbe58u: goto label_3bbe58;
        case 0x3bbe5cu: goto label_3bbe5c;
        case 0x3bbe60u: goto label_3bbe60;
        case 0x3bbe64u: goto label_3bbe64;
        case 0x3bbe68u: goto label_3bbe68;
        case 0x3bbe6cu: goto label_3bbe6c;
        case 0x3bbe70u: goto label_3bbe70;
        case 0x3bbe74u: goto label_3bbe74;
        case 0x3bbe78u: goto label_3bbe78;
        case 0x3bbe7cu: goto label_3bbe7c;
        case 0x3bbe80u: goto label_3bbe80;
        case 0x3bbe84u: goto label_3bbe84;
        case 0x3bbe88u: goto label_3bbe88;
        case 0x3bbe8cu: goto label_3bbe8c;
        case 0x3bbe90u: goto label_3bbe90;
        case 0x3bbe94u: goto label_3bbe94;
        case 0x3bbe98u: goto label_3bbe98;
        case 0x3bbe9cu: goto label_3bbe9c;
        case 0x3bbea0u: goto label_3bbea0;
        case 0x3bbea4u: goto label_3bbea4;
        case 0x3bbea8u: goto label_3bbea8;
        case 0x3bbeacu: goto label_3bbeac;
        case 0x3bbeb0u: goto label_3bbeb0;
        case 0x3bbeb4u: goto label_3bbeb4;
        case 0x3bbeb8u: goto label_3bbeb8;
        case 0x3bbebcu: goto label_3bbebc;
        case 0x3bbec0u: goto label_3bbec0;
        case 0x3bbec4u: goto label_3bbec4;
        case 0x3bbec8u: goto label_3bbec8;
        case 0x3bbeccu: goto label_3bbecc;
        case 0x3bbed0u: goto label_3bbed0;
        case 0x3bbed4u: goto label_3bbed4;
        case 0x3bbed8u: goto label_3bbed8;
        case 0x3bbedcu: goto label_3bbedc;
        case 0x3bbee0u: goto label_3bbee0;
        default: break;
    }

    ctx->pc = 0x3bbde0u;

label_3bbde0:
    // 0x3bbde0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bbde0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bbde4:
    // 0x3bbde4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bbde4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bbde8:
    // 0x3bbde8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bbde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bbdec:
    // 0x3bbdec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bbdecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bbdf0:
    // 0x3bbdf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bbdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bbdf4:
    // 0x3bbdf4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bbdf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bbdf8:
    // 0x3bbdf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bbdfc:
    // 0x3bbdfc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3bbdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3bbe00:
    // 0x3bbe00: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3bbe00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3bbe04:
    // 0x3bbe04: 0x24422540  addiu       $v0, $v0, 0x2540
    ctx->pc = 0x3bbe04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9536));
label_3bbe08:
    // 0x3bbe08: 0x24632518  addiu       $v1, $v1, 0x2518
    ctx->pc = 0x3bbe08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9496));
label_3bbe0c:
    // 0x3bbe0c: 0x248424f8  addiu       $a0, $a0, 0x24F8
    ctx->pc = 0x3bbe0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9464));
label_3bbe10:
    // 0x3bbe10: 0x24c62568  addiu       $a2, $a2, 0x2568
    ctx->pc = 0x3bbe10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9576));
label_3bbe14:
    // 0x3bbe14: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x3bbe14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3bbe18:
    // 0x3bbe18: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bbe18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bbe1c:
    // 0x3bbe1c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3bbe1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3bbe20:
    // 0x3bbe20: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3bbe20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3bbe24:
    // 0x3bbe24: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x3bbe24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
label_3bbe28:
    // 0x3bbe28: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
label_3bbe2c:
    if (ctx->pc == 0x3BBE2Cu) {
        ctx->pc = 0x3BBE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBE28u;
        // 0x3bbe2c: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBE30u;
        goto label_3bbe30;
    }
    ctx->pc = 0x3BBE28u;
    {
        const bool branch_taken_0x3bbe28 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BBE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBE28u;
        // 0x3bbe2c: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bbe28) {
            ctx->pc = 0x3BBE44u;
            goto label_3bbe44;
        }
    }
    ctx->pc = 0x3BBE30u;
label_3bbe30:
    // 0x3bbe30: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x3bbe30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3bbe34:
    // 0x3bbe34: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3bbe34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3bbe38:
    // 0x3bbe38: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3bbe38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3bbe3c:
    // 0x3bbe3c: 0x60f809  jalr        $v1
label_3bbe40:
    if (ctx->pc == 0x3BBE40u) {
        ctx->pc = 0x3BBE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBE3Cu;
        // 0x3bbe40: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBE44u;
        goto label_3bbe44;
    }
    ctx->pc = 0x3BBE3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BBE44u);
        ctx->pc = 0x3BBE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBE3Cu;
        // 0x3bbe40: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBE3Cu, 0x3BBE44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BBE44u;
label_3bbe44:
    // 0x3bbe44: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x3bbe44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3bbe48:
    // 0x3bbe48: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3bbe4c:
    if (ctx->pc == 0x3BBE4Cu) {
        ctx->pc = 0x3BBE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBE48u;
        // 0x3bbe4c: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBE50u;
        goto label_3bbe50;
    }
    ctx->pc = 0x3BBE48u;
    {
        const bool branch_taken_0x3bbe48 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bbe48) {
            ctx->pc = 0x3BBE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BBE48u;
            // 0x3bbe4c: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BBE68u;
            goto label_3bbe68;
        }
    }
    ctx->pc = 0x3BBE50u;
label_3bbe50:
    // 0x3bbe50: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3bbe50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3bbe54:
    // 0x3bbe54: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3bbe54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3bbe58:
    // 0x3bbe58: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3bbe58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3bbe5c:
    // 0x3bbe5c: 0x60f809  jalr        $v1
label_3bbe60:
    if (ctx->pc == 0x3BBE60u) {
        ctx->pc = 0x3BBE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBE5Cu;
        // 0x3bbe60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBE64u;
        goto label_3bbe64;
    }
    ctx->pc = 0x3BBE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BBE64u);
        ctx->pc = 0x3BBE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBE5Cu;
        // 0x3bbe60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBE5Cu, 0x3BBE64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BBE64u;
label_3bbe64:
    // 0x3bbe64: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3bbe64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3bbe68:
    // 0x3bbe68: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3bbe6c:
    if (ctx->pc == 0x3BBE6Cu) {
        ctx->pc = 0x3BBE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBE68u;
        // 0x3bbe6c: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBE70u;
        goto label_3bbe70;
    }
    ctx->pc = 0x3BBE68u;
    {
        const bool branch_taken_0x3bbe68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bbe68) {
            ctx->pc = 0x3BBE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BBE68u;
            // 0x3bbe6c: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BBE7Cu;
            goto label_3bbe7c;
        }
    }
    ctx->pc = 0x3BBE70u;
label_3bbe70:
    // 0x3bbe70: 0xc115d3c  jal         func_4574F0
label_3bbe74:
    if (ctx->pc == 0x3BBE74u) {
        ctx->pc = 0x3BBE78u;
        goto label_3bbe78;
    }
    ctx->pc = 0x3BBE70u;
    SET_GPR_U32(ctx, 31, 0x3BBE78u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BBE70u, 0x3BBE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBE78u;
label_3bbe78:
    // 0x3bbe78: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3bbe78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3bbe7c:
    // 0x3bbe7c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3bbe80:
    if (ctx->pc == 0x3BBE80u) {
        ctx->pc = 0x3BBE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBE7Cu;
        // 0x3bbe80: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBE84u;
        goto label_3bbe84;
    }
    ctx->pc = 0x3BBE7Cu;
    {
        const bool branch_taken_0x3bbe7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BBE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBE7Cu;
        // 0x3bbe80: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bbe7c) {
            ctx->pc = 0x3BBE90u;
            goto label_3bbe90;
        }
    }
    ctx->pc = 0x3BBE84u;
label_3bbe84:
    // 0x3bbe84: 0xc115d3c  jal         func_4574F0
label_3bbe88:
    if (ctx->pc == 0x3BBE88u) {
        ctx->pc = 0x3BBE8Cu;
        goto label_3bbe8c;
    }
    ctx->pc = 0x3BBE84u;
    SET_GPR_U32(ctx, 31, 0x3BBE8Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BBE84u, 0x3BBE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBE8Cu;
label_3bbe8c:
    // 0x3bbe8c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3bbe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3bbe90:
    // 0x3bbe90: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3bbe90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3bbe94:
    // 0x3bbe94: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x3bbe94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_3bbe98:
    // 0x3bbe98: 0x24421bf0  addiu       $v0, $v0, 0x1BF0
    ctx->pc = 0x3bbe98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7152));
label_3bbe9c:
    // 0x3bbe9c: 0x24631780  addiu       $v1, $v1, 0x1780
    ctx->pc = 0x3bbe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6016));
label_3bbea0:
    // 0x3bbea0: 0x24c61ec8  addiu       $a2, $a2, 0x1EC8
    ctx->pc = 0x3bbea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7880));
label_3bbea4:
    // 0x3bbea4: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x3bbea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_3bbea8:
    // 0x3bbea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bbea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bbeac:
    // 0x3bbeac: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3bbeacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_3bbeb0:
    // 0x3bbeb0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bbeb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bbeb4:
    // 0x3bbeb4: 0xc0e3ccc  jal         func_38F330
label_3bbeb8:
    if (ctx->pc == 0x3BBEB8u) {
        ctx->pc = 0x3BBEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBEB4u;
        // 0x3bbeb8: 0xae060018  sw          $a2, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBEBCu;
        goto label_3bbebc;
    }
    ctx->pc = 0x3BBEB4u;
    SET_GPR_U32(ctx, 31, 0x3BBEBCu);
    ctx->pc = 0x3BBEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBEB4u;
    // 0x3bbeb8: 0xae060018  sw          $a2, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3BBEB4u, 0x3BBEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBEBCu;
label_3bbebc:
    // 0x3bbebc: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3bbebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3bbec0:
    // 0x3bbec0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3bbec4:
    if (ctx->pc == 0x3BBEC4u) {
        ctx->pc = 0x3BBEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBEC0u;
        // 0x3bbec4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBEC8u;
        goto label_3bbec8;
    }
    ctx->pc = 0x3BBEC0u;
    {
        const bool branch_taken_0x3bbec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bbec0) {
            ctx->pc = 0x3BBEC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BBEC0u;
            // 0x3bbec4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BBED4u;
            goto label_3bbed4;
        }
    }
    ctx->pc = 0x3BBEC8u;
label_3bbec8:
    // 0x3bbec8: 0xc115cfa  jal         func_4573E8
label_3bbecc:
    if (ctx->pc == 0x3BBECCu) {
        ctx->pc = 0x3BBECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBEC8u;
        // 0x3bbecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBED0u;
        goto label_3bbed0;
    }
    ctx->pc = 0x3BBEC8u;
    SET_GPR_U32(ctx, 31, 0x3BBED0u);
    ctx->pc = 0x3BBECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBEC8u;
    // 0x3bbecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BBEC8u, 0x3BBED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBED0u;
label_3bbed0:
    // 0x3bbed0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bbed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bbed4:
    // 0x3bbed4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bbed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bbed8:
    // 0x3bbed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bbedc:
    // 0x3bbedc: 0x3e00008  jr          $ra
label_3bbee0:
    if (ctx->pc == 0x3BBEE0u) {
        ctx->pc = 0x3BBEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBEDCu;
        // 0x3bbee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBEE4u;
        goto label_fallthrough_0x3bbedc;
    }
    ctx->pc = 0x3BBEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBEDCu;
        // 0x3bbee0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bbedc:
    ctx->pc = 0x3BBEE4u;
}
