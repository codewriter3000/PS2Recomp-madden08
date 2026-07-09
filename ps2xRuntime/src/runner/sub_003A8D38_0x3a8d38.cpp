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

// Function: sub_003A8D38
// Address: 0x3a8d38 - 0x3a8e58
void sub_003A8D38_0x3a8d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A8D38_0x3a8d38");
#endif

    switch (ctx->pc) {
        case 0x3a8d38u: goto label_3a8d38;
        case 0x3a8d3cu: goto label_3a8d3c;
        case 0x3a8d40u: goto label_3a8d40;
        case 0x3a8d44u: goto label_3a8d44;
        case 0x3a8d48u: goto label_3a8d48;
        case 0x3a8d4cu: goto label_3a8d4c;
        case 0x3a8d50u: goto label_3a8d50;
        case 0x3a8d54u: goto label_3a8d54;
        case 0x3a8d58u: goto label_3a8d58;
        case 0x3a8d5cu: goto label_3a8d5c;
        case 0x3a8d60u: goto label_3a8d60;
        case 0x3a8d64u: goto label_3a8d64;
        case 0x3a8d68u: goto label_3a8d68;
        case 0x3a8d6cu: goto label_3a8d6c;
        case 0x3a8d70u: goto label_3a8d70;
        case 0x3a8d74u: goto label_3a8d74;
        case 0x3a8d78u: goto label_3a8d78;
        case 0x3a8d7cu: goto label_3a8d7c;
        case 0x3a8d80u: goto label_3a8d80;
        case 0x3a8d84u: goto label_3a8d84;
        case 0x3a8d88u: goto label_3a8d88;
        case 0x3a8d8cu: goto label_3a8d8c;
        case 0x3a8d90u: goto label_3a8d90;
        case 0x3a8d94u: goto label_3a8d94;
        case 0x3a8d98u: goto label_3a8d98;
        case 0x3a8d9cu: goto label_3a8d9c;
        case 0x3a8da0u: goto label_3a8da0;
        case 0x3a8da4u: goto label_3a8da4;
        case 0x3a8da8u: goto label_3a8da8;
        case 0x3a8dacu: goto label_3a8dac;
        case 0x3a8db0u: goto label_3a8db0;
        case 0x3a8db4u: goto label_3a8db4;
        case 0x3a8db8u: goto label_3a8db8;
        case 0x3a8dbcu: goto label_3a8dbc;
        case 0x3a8dc0u: goto label_3a8dc0;
        case 0x3a8dc4u: goto label_3a8dc4;
        case 0x3a8dc8u: goto label_3a8dc8;
        case 0x3a8dccu: goto label_3a8dcc;
        case 0x3a8dd0u: goto label_3a8dd0;
        case 0x3a8dd4u: goto label_3a8dd4;
        case 0x3a8dd8u: goto label_3a8dd8;
        case 0x3a8ddcu: goto label_3a8ddc;
        case 0x3a8de0u: goto label_3a8de0;
        case 0x3a8de4u: goto label_3a8de4;
        case 0x3a8de8u: goto label_3a8de8;
        case 0x3a8decu: goto label_3a8dec;
        case 0x3a8df0u: goto label_3a8df0;
        case 0x3a8df4u: goto label_3a8df4;
        case 0x3a8df8u: goto label_3a8df8;
        case 0x3a8dfcu: goto label_3a8dfc;
        case 0x3a8e00u: goto label_3a8e00;
        case 0x3a8e04u: goto label_3a8e04;
        case 0x3a8e08u: goto label_3a8e08;
        case 0x3a8e0cu: goto label_3a8e0c;
        case 0x3a8e10u: goto label_3a8e10;
        case 0x3a8e14u: goto label_3a8e14;
        case 0x3a8e18u: goto label_3a8e18;
        case 0x3a8e1cu: goto label_3a8e1c;
        case 0x3a8e20u: goto label_3a8e20;
        case 0x3a8e24u: goto label_3a8e24;
        case 0x3a8e28u: goto label_3a8e28;
        case 0x3a8e2cu: goto label_3a8e2c;
        case 0x3a8e30u: goto label_3a8e30;
        case 0x3a8e34u: goto label_3a8e34;
        case 0x3a8e38u: goto label_3a8e38;
        case 0x3a8e3cu: goto label_3a8e3c;
        case 0x3a8e40u: goto label_3a8e40;
        case 0x3a8e44u: goto label_3a8e44;
        case 0x3a8e48u: goto label_3a8e48;
        case 0x3a8e4cu: goto label_3a8e4c;
        case 0x3a8e50u: goto label_3a8e50;
        case 0x3a8e54u: goto label_3a8e54;
        default: break;
    }

    ctx->pc = 0x3a8d38u;

label_3a8d38:
    // 0x3a8d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a8d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a8d3c:
    // 0x3a8d3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3a8d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3a8d40:
    // 0x3a8d40: 0x14a20010  bne         $a1, $v0, . + 4 + (0x10 << 2)
label_3a8d44:
    if (ctx->pc == 0x3A8D44u) {
        ctx->pc = 0x3A8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D40u;
        // 0x3a8d44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8D48u;
        goto label_3a8d48;
    }
    ctx->pc = 0x3A8D40u;
    {
        const bool branch_taken_0x3a8d40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3A8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D40u;
        // 0x3a8d44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8d40) {
            ctx->pc = 0x3A8D84u;
            goto label_3a8d84;
        }
    }
    ctx->pc = 0x3A8D48u;
label_3a8d48:
    // 0x3a8d48: 0xc115ad6  jal         func_456B58
label_3a8d4c:
    if (ctx->pc == 0x3A8D4Cu) {
        ctx->pc = 0x3A8D50u;
        goto label_3a8d50;
    }
    ctx->pc = 0x3A8D48u;
    SET_GPR_U32(ctx, 31, 0x3A8D50u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A8D48u, 0x3A8D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8D50u;
label_3a8d50:
    // 0x3a8d50: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a8d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a8d54:
    // 0x3a8d54: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a8d54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a8d58:
    // 0x3a8d58: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a8d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a8d5c:
    // 0x3a8d5c: 0xa0f809  jalr        $a1
label_3a8d60:
    if (ctx->pc == 0x3A8D60u) {
        ctx->pc = 0x3A8D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D5Cu;
        // 0x3a8d60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8D64u;
        goto label_3a8d64;
    }
    ctx->pc = 0x3A8D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A8D64u);
        ctx->pc = 0x3A8D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D5Cu;
        // 0x3a8d60: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8D5Cu, 0x3A8D64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8D64u;
label_3a8d64:
    // 0x3a8d64: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a8d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a8d68:
    // 0x3a8d68: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3a8d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3a8d6c:
    // 0x3a8d6c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3a8d6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3a8d70:
    // 0x3a8d70: 0x8c660054  lw          $a2, 0x54($v1)
    ctx->pc = 0x3a8d70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3a8d74:
    // 0x3a8d74: 0xc0f809  jalr        $a2
label_3a8d78:
    if (ctx->pc == 0x3A8D78u) {
        ctx->pc = 0x3A8D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D74u;
        // 0x3a8d78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8D7Cu;
        goto label_3a8d7c;
    }
    ctx->pc = 0x3A8D74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A8D7Cu);
        ctx->pc = 0x3A8D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D74u;
        // 0x3a8d78: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8D74u, 0x3A8D7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8D7Cu;
label_3a8d7c:
    // 0x3a8d7c: 0x10000016  b           . + 4 + (0x16 << 2)
label_3a8d80:
    if (ctx->pc == 0x3A8D80u) {
        ctx->pc = 0x3A8D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D7Cu;
        // 0x3a8d80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8D84u;
        goto label_3a8d84;
    }
    ctx->pc = 0x3A8D7Cu;
    {
        const bool branch_taken_0x3a8d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D7Cu;
        // 0x3a8d80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8d7c) {
            ctx->pc = 0x3A8DD8u;
            goto label_3a8dd8;
        }
    }
    ctx->pc = 0x3A8D84u;
label_3a8d84:
    // 0x3a8d84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3a8d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3a8d88:
    // 0x3a8d88: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
label_3a8d8c:
    if (ctx->pc == 0x3A8D8Cu) {
        ctx->pc = 0x3A8D90u;
        goto label_3a8d90;
    }
    ctx->pc = 0x3A8D88u;
    {
        const bool branch_taken_0x3a8d88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3a8d88) {
            ctx->pc = 0x3A8DA0u;
            goto label_3a8da0;
        }
    }
    ctx->pc = 0x3A8D90u;
label_3a8d90:
    // 0x3a8d90: 0xc0ea52e  jal         func_3A94B8
label_3a8d94:
    if (ctx->pc == 0x3A8D94u) {
        ctx->pc = 0x3A8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D90u;
        // 0x3a8d94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8D98u;
        goto label_3a8d98;
    }
    ctx->pc = 0x3A8D90u;
    SET_GPR_U32(ctx, 31, 0x3A8D98u);
    ctx->pc = 0x3A8D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8D90u;
    // 0x3a8d94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A94B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A94B8u, 0x3A8D90u, 0x3A8D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8D98u;
label_3a8d98:
    // 0x3a8d98: 0x1000000f  b           . + 4 + (0xF << 2)
label_3a8d9c:
    if (ctx->pc == 0x3A8D9Cu) {
        ctx->pc = 0x3A8D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D98u;
        // 0x3a8d9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8DA0u;
        goto label_3a8da0;
    }
    ctx->pc = 0x3A8D98u;
    {
        const bool branch_taken_0x3a8d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A8D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8D98u;
        // 0x3a8d9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a8d98) {
            ctx->pc = 0x3A8DD8u;
            goto label_3a8dd8;
        }
    }
    ctx->pc = 0x3A8DA0u;
label_3a8da0:
    // 0x3a8da0: 0xc115ad6  jal         func_456B58
label_3a8da4:
    if (ctx->pc == 0x3A8DA4u) {
        ctx->pc = 0x3A8DA8u;
        goto label_3a8da8;
    }
    ctx->pc = 0x3A8DA0u;
    SET_GPR_U32(ctx, 31, 0x3A8DA8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A8DA0u, 0x3A8DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8DA8u;
label_3a8da8:
    // 0x3a8da8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a8da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a8dac:
    // 0x3a8dac: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a8dacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a8db0:
    // 0x3a8db0: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a8db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a8db4:
    // 0x3a8db4: 0xa0f809  jalr        $a1
label_3a8db8:
    if (ctx->pc == 0x3A8DB8u) {
        ctx->pc = 0x3A8DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8DB4u;
        // 0x3a8db8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8DBCu;
        goto label_3a8dbc;
    }
    ctx->pc = 0x3A8DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A8DBCu);
        ctx->pc = 0x3A8DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8DB4u;
        // 0x3a8db8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8DB4u, 0x3A8DBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8DBCu;
label_3a8dbc:
    // 0x3a8dbc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a8dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a8dc0:
    // 0x3a8dc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a8dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a8dc4:
    // 0x3a8dc4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3a8dc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3a8dc8:
    // 0x3a8dc8: 0x8c660054  lw          $a2, 0x54($v1)
    ctx->pc = 0x3a8dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3a8dcc:
    // 0x3a8dcc: 0xc0f809  jalr        $a2
label_3a8dd0:
    if (ctx->pc == 0x3A8DD0u) {
        ctx->pc = 0x3A8DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8DCCu;
        // 0x3a8dd0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8DD4u;
        goto label_3a8dd4;
    }
    ctx->pc = 0x3A8DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A8DD4u);
        ctx->pc = 0x3A8DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8DCCu;
        // 0x3a8dd0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8DCCu, 0x3A8DD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A8DD4u;
label_3a8dd4:
    // 0x3a8dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a8dd8:
    // 0x3a8dd8: 0x3e00008  jr          $ra
label_3a8ddc:
    if (ctx->pc == 0x3A8DDCu) {
        ctx->pc = 0x3A8DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8DD8u;
        // 0x3a8ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8DE0u;
        goto label_3a8de0;
    }
    ctx->pc = 0x3A8DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8DD8u;
        // 0x3a8ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8DE0u;
label_3a8de0:
    // 0x3a8de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a8de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a8de4:
    // 0x3a8de4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a8de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a8de8:
    // 0x3a8de8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a8de8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3a8dec:
    // 0x3a8dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a8df0:
    // 0x3a8df0: 0x24a550f8  addiu       $a1, $a1, 0x50F8
    ctx->pc = 0x3a8df0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20728));
label_3a8df4:
    // 0x3a8df4: 0xc0e3cea  jal         func_38F3A8
label_3a8df8:
    if (ctx->pc == 0x3A8DF8u) {
        ctx->pc = 0x3A8DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8DF4u;
        // 0x3a8df8: 0x24c614a8  addiu       $a2, $a2, 0x14A8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8DFCu;
        goto label_3a8dfc;
    }
    ctx->pc = 0x3A8DF4u;
    SET_GPR_U32(ctx, 31, 0x3A8DFCu);
    ctx->pc = 0x3A8DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8DF4u;
    // 0x3a8df8: 0x24c614a8  addiu       $a2, $a2, 0x14A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3A8DF4u, 0x3A8DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8DFCu;
label_3a8dfc:
    // 0x3a8dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a8e00:
    // 0x3a8e00: 0x3e00008  jr          $ra
label_3a8e04:
    if (ctx->pc == 0x3A8E04u) {
        ctx->pc = 0x3A8E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E00u;
        // 0x3a8e04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8E08u;
        goto label_3a8e08;
    }
    ctx->pc = 0x3A8E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E00u;
        // 0x3a8e04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8E08u;
label_3a8e08:
    // 0x3a8e08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a8e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a8e0c:
    // 0x3a8e0c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a8e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a8e10:
    // 0x3a8e10: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a8e10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3a8e14:
    // 0x3a8e14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8e14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a8e18:
    // 0x3a8e18: 0x24a55110  addiu       $a1, $a1, 0x5110
    ctx->pc = 0x3a8e18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20752));
label_3a8e1c:
    // 0x3a8e1c: 0xc0e3cea  jal         func_38F3A8
label_3a8e20:
    if (ctx->pc == 0x3A8E20u) {
        ctx->pc = 0x3A8E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E1Cu;
        // 0x3a8e20: 0x24c614a8  addiu       $a2, $a2, 0x14A8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8E24u;
        goto label_3a8e24;
    }
    ctx->pc = 0x3A8E1Cu;
    SET_GPR_U32(ctx, 31, 0x3A8E24u);
    ctx->pc = 0x3A8E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8E1Cu;
    // 0x3a8e20: 0x24c614a8  addiu       $a2, $a2, 0x14A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3A8E1Cu, 0x3A8E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8E24u;
label_3a8e24:
    // 0x3a8e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a8e28:
    // 0x3a8e28: 0x3e00008  jr          $ra
label_3a8e2c:
    if (ctx->pc == 0x3A8E2Cu) {
        ctx->pc = 0x3A8E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E28u;
        // 0x3a8e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8E30u;
        goto label_3a8e30;
    }
    ctx->pc = 0x3A8E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E28u;
        // 0x3a8e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A8E30u;
label_3a8e30:
    // 0x3a8e30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a8e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a8e34:
    // 0x3a8e34: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a8e34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3a8e38:
    // 0x3a8e38: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a8e38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3a8e3c:
    // 0x3a8e3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a8e3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a8e40:
    // 0x3a8e40: 0x24a55128  addiu       $a1, $a1, 0x5128
    ctx->pc = 0x3a8e40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20776));
label_3a8e44:
    // 0x3a8e44: 0xc0e3cea  jal         func_38F3A8
label_3a8e48:
    if (ctx->pc == 0x3A8E48u) {
        ctx->pc = 0x3A8E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E44u;
        // 0x3a8e48: 0x24c614a8  addiu       $a2, $a2, 0x14A8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8E4Cu;
        goto label_3a8e4c;
    }
    ctx->pc = 0x3A8E44u;
    SET_GPR_U32(ctx, 31, 0x3A8E4Cu);
    ctx->pc = 0x3A8E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A8E44u;
    // 0x3a8e48: 0x24c614a8  addiu       $a2, $a2, 0x14A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3A8E44u, 0x3A8E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A8E4Cu;
label_3a8e4c:
    // 0x3a8e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a8e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a8e50:
    // 0x3a8e50: 0x3e00008  jr          $ra
label_3a8e54:
    if (ctx->pc == 0x3A8E54u) {
        ctx->pc = 0x3A8E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E50u;
        // 0x3a8e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A8E58u;
        goto label_fallthrough_0x3a8e50;
    }
    ctx->pc = 0x3A8E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A8E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A8E50u;
        // 0x3a8e54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A8E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a8e50:
    ctx->pc = 0x3A8E58u;
}
