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

// Function: sub_007BBB78
// Address: 0x7bbb78 - 0x7bbc60
void sub_007BBB78_0x7bbb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BBB78_0x7bbb78");
#endif

    switch (ctx->pc) {
        case 0x7bbb78u: goto label_7bbb78;
        case 0x7bbb7cu: goto label_7bbb7c;
        case 0x7bbb80u: goto label_7bbb80;
        case 0x7bbb84u: goto label_7bbb84;
        case 0x7bbb88u: goto label_7bbb88;
        case 0x7bbb8cu: goto label_7bbb8c;
        case 0x7bbb90u: goto label_7bbb90;
        case 0x7bbb94u: goto label_7bbb94;
        case 0x7bbb98u: goto label_7bbb98;
        case 0x7bbb9cu: goto label_7bbb9c;
        case 0x7bbba0u: goto label_7bbba0;
        case 0x7bbba4u: goto label_7bbba4;
        case 0x7bbba8u: goto label_7bbba8;
        case 0x7bbbacu: goto label_7bbbac;
        case 0x7bbbb0u: goto label_7bbbb0;
        case 0x7bbbb4u: goto label_7bbbb4;
        case 0x7bbbb8u: goto label_7bbbb8;
        case 0x7bbbbcu: goto label_7bbbbc;
        case 0x7bbbc0u: goto label_7bbbc0;
        case 0x7bbbc4u: goto label_7bbbc4;
        case 0x7bbbc8u: goto label_7bbbc8;
        case 0x7bbbccu: goto label_7bbbcc;
        case 0x7bbbd0u: goto label_7bbbd0;
        case 0x7bbbd4u: goto label_7bbbd4;
        case 0x7bbbd8u: goto label_7bbbd8;
        case 0x7bbbdcu: goto label_7bbbdc;
        case 0x7bbbe0u: goto label_7bbbe0;
        case 0x7bbbe4u: goto label_7bbbe4;
        case 0x7bbbe8u: goto label_7bbbe8;
        case 0x7bbbecu: goto label_7bbbec;
        case 0x7bbbf0u: goto label_7bbbf0;
        case 0x7bbbf4u: goto label_7bbbf4;
        case 0x7bbbf8u: goto label_7bbbf8;
        case 0x7bbbfcu: goto label_7bbbfc;
        case 0x7bbc00u: goto label_7bbc00;
        case 0x7bbc04u: goto label_7bbc04;
        case 0x7bbc08u: goto label_7bbc08;
        case 0x7bbc0cu: goto label_7bbc0c;
        case 0x7bbc10u: goto label_7bbc10;
        case 0x7bbc14u: goto label_7bbc14;
        case 0x7bbc18u: goto label_7bbc18;
        case 0x7bbc1cu: goto label_7bbc1c;
        case 0x7bbc20u: goto label_7bbc20;
        case 0x7bbc24u: goto label_7bbc24;
        case 0x7bbc28u: goto label_7bbc28;
        case 0x7bbc2cu: goto label_7bbc2c;
        case 0x7bbc30u: goto label_7bbc30;
        case 0x7bbc34u: goto label_7bbc34;
        case 0x7bbc38u: goto label_7bbc38;
        case 0x7bbc3cu: goto label_7bbc3c;
        case 0x7bbc40u: goto label_7bbc40;
        case 0x7bbc44u: goto label_7bbc44;
        case 0x7bbc48u: goto label_7bbc48;
        case 0x7bbc4cu: goto label_7bbc4c;
        case 0x7bbc50u: goto label_7bbc50;
        case 0x7bbc54u: goto label_7bbc54;
        case 0x7bbc58u: goto label_7bbc58;
        case 0x7bbc5cu: goto label_7bbc5c;
        default: break;
    }

    ctx->pc = 0x7bbb78u;

label_7bbb78:
    // 0x7bbb78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7bbb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7bbb7c:
    // 0x7bbb7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7bbb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7bbb80:
    // 0x7bbb80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bbb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7bbb84:
    // 0x7bbb84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bbb84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7bbb88:
    // 0x7bbb88: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x7bbb88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_7bbb8c:
    // 0x7bbb8c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x7bbb8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_7bbb90:
    // 0x7bbb90: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x7bbb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_7bbb94:
    // 0x7bbb94: 0x40f809  jalr        $v0
label_7bbb98:
    if (ctx->pc == 0x7BBB98u) {
        ctx->pc = 0x7BBB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBB94u;
        // 0x7bbb98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBB9Cu;
        goto label_7bbb9c;
    }
    ctx->pc = 0x7BBB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BBB9Cu);
        ctx->pc = 0x7BBB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBB94u;
        // 0x7bbb98: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBB94u, 0x7BBB9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BBB9Cu;
label_7bbb9c:
    // 0x7bbb9c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x7bbb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_7bbba0:
    // 0x7bbba0: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7bbba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_7bbba4:
    // 0x7bbba4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x7bbba4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_7bbba8:
    // 0x7bbba8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x7bbba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_7bbbac:
    // 0x7bbbac: 0x40f809  jalr        $v0
label_7bbbb0:
    if (ctx->pc == 0x7BBBB0u) {
        ctx->pc = 0x7BBBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBBACu;
        // 0x7bbbb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBBB4u;
        goto label_7bbbb4;
    }
    ctx->pc = 0x7BBBACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7BBBB4u);
        ctx->pc = 0x7BBBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBBACu;
        // 0x7bbbb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBBACu, 0x7BBBB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7BBBB4u;
label_7bbbb4:
    // 0x7bbbb4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7bbbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7bbbb8:
    // 0x7bbbb8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7bbbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7bbbbc:
    // 0x7bbbbc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7bbbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_7bbbc0:
    // 0x7bbbc0: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x7bbbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_7bbbc4:
    // 0x7bbbc4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x7bbbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_7bbbc8:
    // 0x7bbbc8: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x7bbbc8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
label_7bbbcc:
    // 0x7bbbcc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7bbbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7bbbd0:
    // 0x7bbbd0: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
label_7bbbd4:
    if (ctx->pc == 0x7BBBD4u) {
        ctx->pc = 0x7BBBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBBD0u;
        // 0x7bbbd4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBBD8u;
        goto label_7bbbd8;
    }
    ctx->pc = 0x7BBBD0u;
    {
        const bool branch_taken_0x7bbbd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7BBBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBBD0u;
        // 0x7bbbd4: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbbd0) {
            ctx->pc = 0x7BBBFCu;
            goto label_7bbbfc;
        }
    }
    ctx->pc = 0x7BBBD8u;
label_7bbbd8:
    // 0x7bbbd8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7bbbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7bbbdc:
    // 0x7bbbdc: 0x0  nop
    ctx->pc = 0x7bbbdcu;
    // NOP
label_7bbbe0:
    // 0x7bbbe0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7bbbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7bbbe4:
    // 0x7bbbe4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x7bbbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_7bbbe8:
    // 0x7bbbe8: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x7bbbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
label_7bbbec:
    // 0x7bbbec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7bbbecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_7bbbf0:
    // 0x7bbbf0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7bbbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7bbbf4:
    // 0x7bbbf4: 0x5445fffa  bnel        $v0, $a1, . + 4 + (-0x6 << 2)
label_7bbbf8:
    if (ctx->pc == 0x7BBBF8u) {
        ctx->pc = 0x7BBBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBBF4u;
        // 0x7bbbf8: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBBFCu;
        goto label_7bbbfc;
    }
    ctx->pc = 0x7BBBF4u;
    {
        const bool branch_taken_0x7bbbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7bbbf4) {
            ctx->pc = 0x7BBBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BBBF4u;
            // 0x7bbbf8: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BBBE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bbbe0;
        }
    }
    ctx->pc = 0x7BBBFCu;
label_7bbbfc:
    // 0x7bbbfc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7bbbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7bbc00:
    // 0x7bbc00: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7bbc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7bbc04:
    // 0x7bbc04: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7bbc04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7bbc08:
    // 0x7bbc08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7bbc08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_7bbc0c:
    // 0x7bbc0c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7bbc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7bbc10:
    // 0x7bbc10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7bbc10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7bbc14:
    // 0x7bbc14: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
label_7bbc18:
    if (ctx->pc == 0x7BBC18u) {
        ctx->pc = 0x7BBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBC14u;
        // 0x7bbc18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBC1Cu;
        goto label_7bbc1c;
    }
    ctx->pc = 0x7BBC14u;
    {
        const bool branch_taken_0x7bbc14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x7BBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBC14u;
        // 0x7bbc18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bbc14) {
            ctx->pc = 0x7BBC48u;
            goto label_7bbc48;
        }
    }
    ctx->pc = 0x7BBC1Cu;
label_7bbc1c:
    // 0x7bbc1c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7bbc1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7bbc20:
    // 0x7bbc20: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x7bbc20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7bbc24:
    // 0x7bbc24: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7bbc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7bbc28:
    // 0x7bbc28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7bbc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7bbc2c:
    // 0x7bbc2c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x7bbc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_7bbc30:
    // 0x7bbc30: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x7bbc30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_7bbc34:
    // 0x7bbc34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7bbc34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_7bbc38:
    // 0x7bbc38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7bbc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7bbc3c:
    // 0x7bbc3c: 0x5445fffa  bnel        $v0, $a1, . + 4 + (-0x6 << 2)
label_7bbc40:
    if (ctx->pc == 0x7BBC40u) {
        ctx->pc = 0x7BBC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBC3Cu;
        // 0x7bbc40: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBC44u;
        goto label_7bbc44;
    }
    ctx->pc = 0x7BBC3Cu;
    {
        const bool branch_taken_0x7bbc3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7bbc3c) {
            ctx->pc = 0x7BBC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BBC3Cu;
            // 0x7bbc40: 0x8e020014  lw          $v0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BBC28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bbc28;
        }
    }
    ctx->pc = 0x7BBC44u;
label_7bbc44:
    // 0x7bbc44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7bbc44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7bbc48:
    // 0x7bbc48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bbc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7bbc4c:
    // 0x7bbc4c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x7bbc4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_7bbc50:
    // 0x7bbc50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7bbc50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7bbc54:
    // 0x7bbc54: 0x3e00008  jr          $ra
label_7bbc58:
    if (ctx->pc == 0x7BBC58u) {
        ctx->pc = 0x7BBC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBC54u;
        // 0x7bbc58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7BBC5Cu;
        goto label_7bbc5c;
    }
    ctx->pc = 0x7BBC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBC54u;
        // 0x7bbc58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBC5Cu;
label_7bbc5c:
    // 0x7bbc5c: 0x0  nop
    ctx->pc = 0x7bbc5cu;
    // NOP
}
