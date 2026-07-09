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

// Function: FUN_00359c70
// Address: 0x359c70 - 0x359d54
void FUN_00359c70_0x359c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359c70_0x359c70");
#endif

    switch (ctx->pc) {
        case 0x359c70u: goto label_359c70;
        case 0x359c74u: goto label_359c74;
        case 0x359c78u: goto label_359c78;
        case 0x359c7cu: goto label_359c7c;
        case 0x359c80u: goto label_359c80;
        case 0x359c84u: goto label_359c84;
        case 0x359c88u: goto label_359c88;
        case 0x359c8cu: goto label_359c8c;
        case 0x359c90u: goto label_359c90;
        case 0x359c94u: goto label_359c94;
        case 0x359c98u: goto label_359c98;
        case 0x359c9cu: goto label_359c9c;
        case 0x359ca0u: goto label_359ca0;
        case 0x359ca4u: goto label_359ca4;
        case 0x359ca8u: goto label_359ca8;
        case 0x359cacu: goto label_359cac;
        case 0x359cb0u: goto label_359cb0;
        case 0x359cb4u: goto label_359cb4;
        case 0x359cb8u: goto label_359cb8;
        case 0x359cbcu: goto label_359cbc;
        case 0x359cc0u: goto label_359cc0;
        case 0x359cc4u: goto label_359cc4;
        case 0x359cc8u: goto label_359cc8;
        case 0x359cccu: goto label_359ccc;
        case 0x359cd0u: goto label_359cd0;
        case 0x359cd4u: goto label_359cd4;
        case 0x359cd8u: goto label_359cd8;
        case 0x359cdcu: goto label_359cdc;
        case 0x359ce0u: goto label_359ce0;
        case 0x359ce4u: goto label_359ce4;
        case 0x359ce8u: goto label_359ce8;
        case 0x359cecu: goto label_359cec;
        case 0x359cf0u: goto label_359cf0;
        case 0x359cf4u: goto label_359cf4;
        case 0x359cf8u: goto label_359cf8;
        case 0x359cfcu: goto label_359cfc;
        case 0x359d00u: goto label_359d00;
        case 0x359d04u: goto label_359d04;
        case 0x359d08u: goto label_359d08;
        case 0x359d0cu: goto label_359d0c;
        case 0x359d10u: goto label_359d10;
        case 0x359d14u: goto label_359d14;
        case 0x359d18u: goto label_359d18;
        case 0x359d1cu: goto label_359d1c;
        case 0x359d20u: goto label_359d20;
        case 0x359d24u: goto label_359d24;
        case 0x359d28u: goto label_359d28;
        case 0x359d2cu: goto label_359d2c;
        case 0x359d30u: goto label_359d30;
        case 0x359d34u: goto label_359d34;
        case 0x359d38u: goto label_359d38;
        case 0x359d3cu: goto label_359d3c;
        case 0x359d40u: goto label_359d40;
        case 0x359d44u: goto label_359d44;
        case 0x359d48u: goto label_359d48;
        case 0x359d4cu: goto label_359d4c;
        case 0x359d50u: goto label_359d50;
        default: break;
    }

    ctx->pc = 0x359c70u;

label_359c70:
    // 0x359c70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x359c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_359c74:
    // 0x359c74: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x359c74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_359c78:
    // 0x359c78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x359c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_359c7c:
    // 0x359c7c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x359c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_359c80:
    // 0x359c80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x359c80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_359c84:
    // 0x359c84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x359c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_359c88:
    // 0x359c88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x359c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_359c8c:
    // 0x359c8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x359c8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_359c90:
    // 0x359c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_359c94:
    // 0x359c94: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x359c94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_359c98:
    // 0x359c98: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x359c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_359c9c:
    // 0x359c9c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x359c9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_359ca0:
    // 0x359ca0: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x359ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_359ca4:
    // 0x359ca4: 0x40f809  jalr        $v0
label_359ca8:
    if (ctx->pc == 0x359CA8u) {
        ctx->pc = 0x359CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CA4u;
        // 0x359ca8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359CACu;
        goto label_359cac;
    }
    ctx->pc = 0x359CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x359CACu);
        ctx->pc = 0x359CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CA4u;
        // 0x359ca8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359CA4u, 0x359CACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359CACu;
label_359cac:
    // 0x359cac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x359cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_359cb0:
    // 0x359cb0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x359cb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_359cb4:
    // 0x359cb4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x359cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_359cb8:
    // 0x359cb8: 0xa0f809  jalr        $a1
label_359cbc:
    if (ctx->pc == 0x359CBCu) {
        ctx->pc = 0x359CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CB8u;
        // 0x359cbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359CC0u;
        goto label_359cc0;
    }
    ctx->pc = 0x359CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x359CC0u);
        ctx->pc = 0x359CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CB8u;
        // 0x359cbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359CB8u, 0x359CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359CC0u;
label_359cc0:
    // 0x359cc0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x359cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_359cc4:
    // 0x359cc4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x359cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_359cc8:
    // 0x359cc8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x359cc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_359ccc:
    // 0x359ccc: 0x24a5e888  addiu       $a1, $a1, -0x1778
    ctx->pc = 0x359cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961288));
label_359cd0:
    // 0x359cd0: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x359cd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_359cd4:
    // 0x359cd4: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x359cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_359cd8:
    // 0x359cd8: 0x60f809  jalr        $v1
label_359cdc:
    if (ctx->pc == 0x359CDCu) {
        ctx->pc = 0x359CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CD8u;
        // 0x359cdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359CE0u;
        goto label_359ce0;
    }
    ctx->pc = 0x359CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x359CE0u);
        ctx->pc = 0x359CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CD8u;
        // 0x359cdc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359CD8u, 0x359CE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x359CE0u;
label_359ce0:
    // 0x359ce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x359ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_359ce4:
    // 0x359ce4: 0xc0d676e  jal         func_359DB8
label_359ce8:
    if (ctx->pc == 0x359CE8u) {
        ctx->pc = 0x359CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CE4u;
        // 0x359ce8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359CECu;
        goto label_359cec;
    }
    ctx->pc = 0x359CE4u;
    SET_GPR_U32(ctx, 31, 0x359CECu);
    ctx->pc = 0x359CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359CE4u;
    // 0x359ce8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359DB8u, 0x359CE4u, 0x359CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359CECu;
label_359cec:
    // 0x359cec: 0x6200012  bltz        $s1, . + 4 + (0x12 << 2)
label_359cf0:
    if (ctx->pc == 0x359CF0u) {
        ctx->pc = 0x359CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CECu;
        // 0x359cf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359CF4u;
        goto label_359cf4;
    }
    ctx->pc = 0x359CECu;
    {
        const bool branch_taken_0x359cec = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x359CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359CECu;
        // 0x359cf0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359cec) {
            ctx->pc = 0x359D38u;
            goto label_359d38;
        }
    }
    ctx->pc = 0x359CF4u;
label_359cf4:
    // 0x359cf4: 0x8c82010c  lw          $v0, 0x10C($a0)
    ctx->pc = 0x359cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
label_359cf8:
    // 0x359cf8: 0x26250001  addiu       $a1, $s1, 0x1
    ctx->pc = 0x359cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_359cfc:
    // 0x359cfc: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x359cfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_359d00:
    // 0x359d00: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_359d04:
    if (ctx->pc == 0x359D04u) {
        ctx->pc = 0x359D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D00u;
        // 0x359d04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359D08u;
        goto label_359d08;
    }
    ctx->pc = 0x359D00u;
    {
        const bool branch_taken_0x359d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x359d00) {
            ctx->pc = 0x359D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x359D00u;
            // 0x359d04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x359D3Cu;
            goto label_359d3c;
        }
    }
    ctx->pc = 0x359D08u;
label_359d08:
    // 0x359d08: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_359d0c:
    if (ctx->pc == 0x359D0Cu) {
        ctx->pc = 0x359D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D08u;
        // 0x359d0c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359D10u;
        goto label_359d10;
    }
    ctx->pc = 0x359D08u;
    {
        const bool branch_taken_0x359d08 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x359D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D08u;
        // 0x359d0c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359d08) {
            ctx->pc = 0x359D20u;
            goto label_359d20;
        }
    }
    ctx->pc = 0x359D10u;
label_359d10:
    // 0x359d10: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x359d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_359d14:
    // 0x359d14: 0x8c430110  lw          $v1, 0x110($v0)
    ctx->pc = 0x359d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
label_359d18:
    // 0x359d18: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x359d18u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_359d1c:
    // 0x359d1c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x359d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_359d20:
    // 0x359d20: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
label_359d24:
    if (ctx->pc == 0x359D24u) {
        ctx->pc = 0x359D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D20u;
        // 0x359d24: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359D28u;
        goto label_359d28;
    }
    ctx->pc = 0x359D20u;
    {
        const bool branch_taken_0x359d20 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x359D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D20u;
        // 0x359d24: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x359d20) {
            ctx->pc = 0x359D38u;
            goto label_359d38;
        }
    }
    ctx->pc = 0x359D28u;
label_359d28:
    // 0x359d28: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x359d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_359d2c:
    // 0x359d2c: 0x8c430110  lw          $v1, 0x110($v0)
    ctx->pc = 0x359d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 272)));
label_359d30:
    // 0x359d30: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x359d30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
label_359d34:
    // 0x359d34: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x359d34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
label_359d38:
    // 0x359d38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x359d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_359d3c:
    // 0x359d3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x359d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_359d40:
    // 0x359d40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x359d40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_359d44:
    // 0x359d44: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x359d44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_359d48:
    // 0x359d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_359d4c:
    // 0x359d4c: 0x3e00008  jr          $ra
label_359d50:
    if (ctx->pc == 0x359D50u) {
        ctx->pc = 0x359D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D4Cu;
        // 0x359d50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x359D54u;
        goto label_fallthrough_0x359d4c;
    }
    ctx->pc = 0x359D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D4Cu;
        // 0x359d50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x359d4c:
    ctx->pc = 0x359D54u;
}
