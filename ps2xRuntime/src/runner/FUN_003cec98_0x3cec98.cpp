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

// Function: FUN_003cec98
// Address: 0x3cec98 - 0x3ced50
void FUN_003cec98_0x3cec98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cec98_0x3cec98");
#endif

    switch (ctx->pc) {
        case 0x3cec98u: goto label_3cec98;
        case 0x3cec9cu: goto label_3cec9c;
        case 0x3ceca0u: goto label_3ceca0;
        case 0x3ceca4u: goto label_3ceca4;
        case 0x3ceca8u: goto label_3ceca8;
        case 0x3cecacu: goto label_3cecac;
        case 0x3cecb0u: goto label_3cecb0;
        case 0x3cecb4u: goto label_3cecb4;
        case 0x3cecb8u: goto label_3cecb8;
        case 0x3cecbcu: goto label_3cecbc;
        case 0x3cecc0u: goto label_3cecc0;
        case 0x3cecc4u: goto label_3cecc4;
        case 0x3cecc8u: goto label_3cecc8;
        case 0x3cecccu: goto label_3ceccc;
        case 0x3cecd0u: goto label_3cecd0;
        case 0x3cecd4u: goto label_3cecd4;
        case 0x3cecd8u: goto label_3cecd8;
        case 0x3cecdcu: goto label_3cecdc;
        case 0x3cece0u: goto label_3cece0;
        case 0x3cece4u: goto label_3cece4;
        case 0x3cece8u: goto label_3cece8;
        case 0x3cececu: goto label_3cecec;
        case 0x3cecf0u: goto label_3cecf0;
        case 0x3cecf4u: goto label_3cecf4;
        case 0x3cecf8u: goto label_3cecf8;
        case 0x3cecfcu: goto label_3cecfc;
        case 0x3ced00u: goto label_3ced00;
        case 0x3ced04u: goto label_3ced04;
        case 0x3ced08u: goto label_3ced08;
        case 0x3ced0cu: goto label_3ced0c;
        case 0x3ced10u: goto label_3ced10;
        case 0x3ced14u: goto label_3ced14;
        case 0x3ced18u: goto label_3ced18;
        case 0x3ced1cu: goto label_3ced1c;
        case 0x3ced20u: goto label_3ced20;
        case 0x3ced24u: goto label_3ced24;
        case 0x3ced28u: goto label_3ced28;
        case 0x3ced2cu: goto label_3ced2c;
        case 0x3ced30u: goto label_3ced30;
        case 0x3ced34u: goto label_3ced34;
        case 0x3ced38u: goto label_3ced38;
        case 0x3ced3cu: goto label_3ced3c;
        case 0x3ced40u: goto label_3ced40;
        case 0x3ced44u: goto label_3ced44;
        case 0x3ced48u: goto label_3ced48;
        case 0x3ced4cu: goto label_3ced4c;
        default: break;
    }

    ctx->pc = 0x3cec98u;

label_3cec98:
    // 0x3cec98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cec98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cec9c:
    // 0x3cec9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cec9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ceca0:
    // 0x3ceca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ceca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ceca4:
    // 0x3ceca4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3ceca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3ceca8:
    // 0x3ceca8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3ceca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cecac:
    // 0x3cecac: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_3cecb0:
    if (ctx->pc == 0x3CECB0u) {
        ctx->pc = 0x3CECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECACu;
        // 0x3cecb0: 0x24a3001d  addiu       $v1, $a1, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CECB4u;
        goto label_3cecb4;
    }
    ctx->pc = 0x3CECACu;
    {
        const bool branch_taken_0x3cecac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECACu;
        // 0x3cecb0: 0x24a3001d  addiu       $v1, $a1, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cecac) {
            ctx->pc = 0x3CED3Cu;
            goto label_3ced3c;
        }
    }
    ctx->pc = 0x3CECB4u;
label_3cecb4:
    // 0x3cecb4: 0x2c62001e  sltiu       $v0, $v1, 0x1E
    ctx->pc = 0x3cecb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
label_3cecb8:
    // 0x3cecb8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_3cecbc:
    if (ctx->pc == 0x3CECBCu) {
        ctx->pc = 0x3CECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECB8u;
        // 0x3cecbc: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CECC0u;
        goto label_3cecc0;
    }
    ctx->pc = 0x3CECB8u;
    {
        const bool branch_taken_0x3cecb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECB8u;
        // 0x3cecbc: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cecb8) {
            ctx->pc = 0x3CED20u;
            goto label_3ced20;
        }
    }
    ctx->pc = 0x3CECC0u;
label_3cecc0:
    // 0x3cecc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3cecc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3cecc4:
    // 0x3cecc4: 0x2442b330  addiu       $v0, $v0, -0x4CD0
    ctx->pc = 0x3cecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947632));
label_3cecc8:
    // 0x3cecc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cecc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ceccc:
    // 0x3ceccc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cecccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cecd0:
    // 0x3cecd0: 0x800008  jr          $a0
label_3cecd4:
    if (ctx->pc == 0x3CECD4u) {
        ctx->pc = 0x3CECD8u;
        goto label_3cecd8;
    }
    ctx->pc = 0x3CECD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CECD8u: goto label_3cecd8;
            case 0x3CECE4u: goto label_3cece4;
            case 0x3CECF0u: goto label_3cecf0;
            case 0x3CECFCu: goto label_3cecfc;
            case 0x3CED20u: goto label_3ced20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CECD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CECD8u;
label_3cecd8:
    // 0x3cecd8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cecd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cecdc:
    // 0x3cecdc: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cece0:
    if (ctx->pc == 0x3CECE0u) {
        ctx->pc = 0x3CECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECDCu;
        // 0x3cece0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CECE4u;
        goto label_3cece4;
    }
    ctx->pc = 0x3CECDCu;
    {
        const bool branch_taken_0x3cecdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECDCu;
        // 0x3cece0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cecdc) {
            ctx->pc = 0x3CED04u;
            goto label_3ced04;
        }
    }
    ctx->pc = 0x3CECE4u;
label_3cece4:
    // 0x3cece4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cece4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cece8:
    // 0x3cece8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3cecec:
    if (ctx->pc == 0x3CECECu) {
        ctx->pc = 0x3CECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECE8u;
        // 0x3cecec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CECF0u;
        goto label_3cecf0;
    }
    ctx->pc = 0x3CECE8u;
    {
        const bool branch_taken_0x3cece8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECE8u;
        // 0x3cecec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cece8) {
            ctx->pc = 0x3CED04u;
            goto label_3ced04;
        }
    }
    ctx->pc = 0x3CECF0u;
label_3cecf0:
    // 0x3cecf0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cecf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cecf4:
    // 0x3cecf4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cecf8:
    if (ctx->pc == 0x3CECF8u) {
        ctx->pc = 0x3CECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECF4u;
        // 0x3cecf8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CECFCu;
        goto label_3cecfc;
    }
    ctx->pc = 0x3CECF4u;
    {
        const bool branch_taken_0x3cecf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECF4u;
        // 0x3cecf8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cecf4) {
            ctx->pc = 0x3CED04u;
            goto label_3ced04;
        }
    }
    ctx->pc = 0x3CECFCu;
label_3cecfc:
    // 0x3cecfc: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cecfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ced00:
    // 0x3ced00: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3ced00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3ced04:
    // 0x3ced04: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ced04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ced08:
    // 0x3ced08: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ced08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ced0c:
    // 0x3ced0c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ced0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ced10:
    // 0x3ced10: 0x60f809  jalr        $v1
label_3ced14:
    if (ctx->pc == 0x3CED14u) {
        ctx->pc = 0x3CED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED10u;
        // 0x3ced14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CED18u;
        goto label_3ced18;
    }
    ctx->pc = 0x3CED10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CED18u);
        ctx->pc = 0x3CED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED10u;
        // 0x3ced14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CED10u, 0x3CED18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CED18u;
label_3ced18:
    // 0x3ced18: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ced1c:
    if (ctx->pc == 0x3CED1Cu) {
        ctx->pc = 0x3CED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED18u;
        // 0x3ced1c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CED20u;
        goto label_3ced20;
    }
    ctx->pc = 0x3CED18u;
    {
        const bool branch_taken_0x3ced18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED18u;
        // 0x3ced1c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ced18) {
            ctx->pc = 0x3CED40u;
            goto label_3ced40;
        }
    }
    ctx->pc = 0x3CED20u;
label_3ced20:
    // 0x3ced20: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ced20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ced24:
    // 0x3ced24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ced24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ced28:
    // 0x3ced28: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ced28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ced2c:
    // 0x3ced2c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ced2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ced30:
    // 0x3ced30: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ced30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ced34:
    // 0x3ced34: 0x60f809  jalr        $v1
label_3ced38:
    if (ctx->pc == 0x3CED38u) {
        ctx->pc = 0x3CED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED34u;
        // 0x3ced38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CED3Cu;
        goto label_3ced3c;
    }
    ctx->pc = 0x3CED34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CED3Cu);
        ctx->pc = 0x3CED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED34u;
        // 0x3ced38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CED34u, 0x3CED3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CED3Cu;
label_3ced3c:
    // 0x3ced3c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3ced3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3ced40:
    // 0x3ced40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ced40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ced44:
    // 0x3ced44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ced44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ced48:
    // 0x3ced48: 0x3e00008  jr          $ra
label_3ced4c:
    if (ctx->pc == 0x3CED4Cu) {
        ctx->pc = 0x3CED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED48u;
        // 0x3ced4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CED50u;
        goto label_fallthrough_0x3ced48;
    }
    ctx->pc = 0x3CED48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED48u;
        // 0x3ced4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CED48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ced48:
    ctx->pc = 0x3CED50u;
}
