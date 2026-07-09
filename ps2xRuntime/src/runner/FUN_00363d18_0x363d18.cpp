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

// Function: FUN_00363d18
// Address: 0x363d18 - 0x363e68
void FUN_00363d18_0x363d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00363d18_0x363d18");
#endif

    switch (ctx->pc) {
        case 0x363d18u: goto label_363d18;
        case 0x363d1cu: goto label_363d1c;
        case 0x363d20u: goto label_363d20;
        case 0x363d24u: goto label_363d24;
        case 0x363d28u: goto label_363d28;
        case 0x363d2cu: goto label_363d2c;
        case 0x363d30u: goto label_363d30;
        case 0x363d34u: goto label_363d34;
        case 0x363d38u: goto label_363d38;
        case 0x363d3cu: goto label_363d3c;
        case 0x363d40u: goto label_363d40;
        case 0x363d44u: goto label_363d44;
        case 0x363d48u: goto label_363d48;
        case 0x363d4cu: goto label_363d4c;
        case 0x363d50u: goto label_363d50;
        case 0x363d54u: goto label_363d54;
        case 0x363d58u: goto label_363d58;
        case 0x363d5cu: goto label_363d5c;
        case 0x363d60u: goto label_363d60;
        case 0x363d64u: goto label_363d64;
        case 0x363d68u: goto label_363d68;
        case 0x363d6cu: goto label_363d6c;
        case 0x363d70u: goto label_363d70;
        case 0x363d74u: goto label_363d74;
        case 0x363d78u: goto label_363d78;
        case 0x363d7cu: goto label_363d7c;
        case 0x363d80u: goto label_363d80;
        case 0x363d84u: goto label_363d84;
        case 0x363d88u: goto label_363d88;
        case 0x363d8cu: goto label_363d8c;
        case 0x363d90u: goto label_363d90;
        case 0x363d94u: goto label_363d94;
        case 0x363d98u: goto label_363d98;
        case 0x363d9cu: goto label_363d9c;
        case 0x363da0u: goto label_363da0;
        case 0x363da4u: goto label_363da4;
        case 0x363da8u: goto label_363da8;
        case 0x363dacu: goto label_363dac;
        case 0x363db0u: goto label_363db0;
        case 0x363db4u: goto label_363db4;
        case 0x363db8u: goto label_363db8;
        case 0x363dbcu: goto label_363dbc;
        case 0x363dc0u: goto label_363dc0;
        case 0x363dc4u: goto label_363dc4;
        case 0x363dc8u: goto label_363dc8;
        case 0x363dccu: goto label_363dcc;
        case 0x363dd0u: goto label_363dd0;
        case 0x363dd4u: goto label_363dd4;
        case 0x363dd8u: goto label_363dd8;
        case 0x363ddcu: goto label_363ddc;
        case 0x363de0u: goto label_363de0;
        case 0x363de4u: goto label_363de4;
        case 0x363de8u: goto label_363de8;
        case 0x363decu: goto label_363dec;
        case 0x363df0u: goto label_363df0;
        case 0x363df4u: goto label_363df4;
        case 0x363df8u: goto label_363df8;
        case 0x363dfcu: goto label_363dfc;
        case 0x363e00u: goto label_363e00;
        case 0x363e04u: goto label_363e04;
        case 0x363e08u: goto label_363e08;
        case 0x363e0cu: goto label_363e0c;
        case 0x363e10u: goto label_363e10;
        case 0x363e14u: goto label_363e14;
        case 0x363e18u: goto label_363e18;
        case 0x363e1cu: goto label_363e1c;
        case 0x363e20u: goto label_363e20;
        case 0x363e24u: goto label_363e24;
        case 0x363e28u: goto label_363e28;
        case 0x363e2cu: goto label_363e2c;
        case 0x363e30u: goto label_363e30;
        case 0x363e34u: goto label_363e34;
        case 0x363e38u: goto label_363e38;
        case 0x363e3cu: goto label_363e3c;
        case 0x363e40u: goto label_363e40;
        case 0x363e44u: goto label_363e44;
        case 0x363e48u: goto label_363e48;
        case 0x363e4cu: goto label_363e4c;
        case 0x363e50u: goto label_363e50;
        case 0x363e54u: goto label_363e54;
        case 0x363e58u: goto label_363e58;
        case 0x363e5cu: goto label_363e5c;
        case 0x363e60u: goto label_363e60;
        case 0x363e64u: goto label_363e64;
        default: break;
    }

    ctx->pc = 0x363d18u;

label_363d18:
    // 0x363d18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x363d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_363d1c:
    // 0x363d1c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x363d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_363d20:
    // 0x363d20: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x363d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_363d24:
    // 0x363d24: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x363d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_363d28:
    // 0x363d28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x363d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_363d2c:
    // 0x363d2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x363d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_363d30:
    // 0x363d30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x363d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_363d34:
    // 0x363d34: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x363d34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_363d38:
    // 0x363d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363d3c:
    // 0x363d3c: 0x2463a598  addiu       $v1, $v1, -0x5A68
    ctx->pc = 0x363d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944152));
label_363d40:
    // 0x363d40: 0x24c6a5e8  addiu       $a2, $a2, -0x5A18
    ctx->pc = 0x363d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944232));
label_363d44:
    // 0x363d44: 0x2442a5c0  addiu       $v0, $v0, -0x5A40
    ctx->pc = 0x363d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944192));
label_363d48:
    // 0x363d48: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x363d48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_363d4c:
    // 0x363d4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x363d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_363d50:
    // 0x363d50: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x363d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_363d54:
    // 0x363d54: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x363d54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
label_363d58:
    // 0x363d58: 0xc0fc492  jal         func_3F1248
label_363d5c:
    if (ctx->pc == 0x363D5Cu) {
        ctx->pc = 0x363D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D58u;
        // 0x363d5c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363D60u;
        goto label_363d60;
    }
    ctx->pc = 0x363D58u;
    SET_GPR_U32(ctx, 31, 0x363D60u);
    ctx->pc = 0x363D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363D58u;
    // 0x363d5c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1248u, 0x363D58u, 0x363D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363D60u;
label_363d60:
    // 0x363d60: 0xc117170  jal         func_45C5C0
label_363d64:
    if (ctx->pc == 0x363D64u) {
        ctx->pc = 0x363D68u;
        goto label_363d68;
    }
    ctx->pc = 0x363D60u;
    SET_GPR_U32(ctx, 31, 0x363D68u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363D60u, 0x363D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363D68u;
label_363d68:
    // 0x363d68: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x363d68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363d6c:
    // 0x363d6c: 0x8e050078  lw          $a1, 0x78($s0)
    ctx->pc = 0x363d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_363d70:
    // 0x363d70: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x363d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_363d74:
    // 0x363d74: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x363d74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_363d78:
    // 0x363d78: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x363d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_363d7c:
    // 0x363d7c: 0x60f809  jalr        $v1
label_363d80:
    if (ctx->pc == 0x363D80u) {
        ctx->pc = 0x363D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D7Cu;
        // 0x363d80: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363D84u;
        goto label_363d84;
    }
    ctx->pc = 0x363D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363D84u);
        ctx->pc = 0x363D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D7Cu;
        // 0x363d80: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363D7Cu, 0x363D84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363D84u;
label_363d84:
    // 0x363d84: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x363d84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
label_363d88:
    // 0x363d88: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_363d8c:
    if (ctx->pc == 0x363D8Cu) {
        ctx->pc = 0x363D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D88u;
        // 0x363d8c: 0x2604007c  addiu       $a0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363D90u;
        goto label_363d90;
    }
    ctx->pc = 0x363D88u;
    {
        const bool branch_taken_0x363d88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x363d88) {
            ctx->pc = 0x363D8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363D88u;
            // 0x363d8c: 0x2604007c  addiu       $a0, $s0, 0x7C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363DA8u;
            goto label_363da8;
        }
    }
    ctx->pc = 0x363D90u;
label_363d90:
    // 0x363d90: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x363d90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_363d94:
    // 0x363d94: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x363d94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_363d98:
    // 0x363d98: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x363d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_363d9c:
    // 0x363d9c: 0x60f809  jalr        $v1
label_363da0:
    if (ctx->pc == 0x363DA0u) {
        ctx->pc = 0x363DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D9Cu;
        // 0x363da0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363DA4u;
        goto label_363da4;
    }
    ctx->pc = 0x363D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x363DA4u);
        ctx->pc = 0x363DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363D9Cu;
        // 0x363da0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363D9Cu, 0x363DA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363DA4u;
label_363da4:
    // 0x363da4: 0x2604007c  addiu       $a0, $s0, 0x7C
    ctx->pc = 0x363da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
label_363da8:
    // 0x363da8: 0xc119e2e  jal         func_4678B8
label_363dac:
    if (ctx->pc == 0x363DACu) {
        ctx->pc = 0x363DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363DA8u;
        // 0x363dac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363DB0u;
        goto label_363db0;
    }
    ctx->pc = 0x363DA8u;
    SET_GPR_U32(ctx, 31, 0x363DB0u);
    ctx->pc = 0x363DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363DA8u;
    // 0x363dac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4678B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4678B8u, 0x363DA8u, 0x363DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363DB0u;
label_363db0:
    // 0x363db0: 0x8e040074  lw          $a0, 0x74($s0)
    ctx->pc = 0x363db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_363db4:
    // 0x363db4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_363db8:
    if (ctx->pc == 0x363DB8u) {
        ctx->pc = 0x363DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363DB4u;
        // 0x363db8: 0x8e040070  lw          $a0, 0x70($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363DBCu;
        goto label_363dbc;
    }
    ctx->pc = 0x363DB4u;
    {
        const bool branch_taken_0x363db4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x363db4) {
            ctx->pc = 0x363DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363DB4u;
            // 0x363db8: 0x8e040070  lw          $a0, 0x70($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363DC8u;
            goto label_363dc8;
        }
    }
    ctx->pc = 0x363DBCu;
label_363dbc:
    // 0x363dbc: 0xc115d3c  jal         func_4574F0
label_363dc0:
    if (ctx->pc == 0x363DC0u) {
        ctx->pc = 0x363DC4u;
        goto label_363dc4;
    }
    ctx->pc = 0x363DBCu;
    SET_GPR_U32(ctx, 31, 0x363DC4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363DBCu, 0x363DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363DC4u;
label_363dc4:
    // 0x363dc4: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x363dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
label_363dc8:
    // 0x363dc8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_363dcc:
    if (ctx->pc == 0x363DCCu) {
        ctx->pc = 0x363DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363DC8u;
        // 0x363dcc: 0x8e04006c  lw          $a0, 0x6C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363DD0u;
        goto label_363dd0;
    }
    ctx->pc = 0x363DC8u;
    {
        const bool branch_taken_0x363dc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x363dc8) {
            ctx->pc = 0x363DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363DC8u;
            // 0x363dcc: 0x8e04006c  lw          $a0, 0x6C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363DDCu;
            goto label_363ddc;
        }
    }
    ctx->pc = 0x363DD0u;
label_363dd0:
    // 0x363dd0: 0xc115d3c  jal         func_4574F0
label_363dd4:
    if (ctx->pc == 0x363DD4u) {
        ctx->pc = 0x363DD8u;
        goto label_363dd8;
    }
    ctx->pc = 0x363DD0u;
    SET_GPR_U32(ctx, 31, 0x363DD8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363DD0u, 0x363DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363DD8u;
label_363dd8:
    // 0x363dd8: 0x8e04006c  lw          $a0, 0x6C($s0)
    ctx->pc = 0x363dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_363ddc:
    // 0x363ddc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_363de0:
    if (ctx->pc == 0x363DE0u) {
        ctx->pc = 0x363DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363DDCu;
        // 0x363de0: 0x26040044  addiu       $a0, $s0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363DE4u;
        goto label_363de4;
    }
    ctx->pc = 0x363DDCu;
    {
        const bool branch_taken_0x363ddc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x363ddc) {
            ctx->pc = 0x363DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363DDCu;
            // 0x363de0: 0x26040044  addiu       $a0, $s0, 0x44 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363DF0u;
            goto label_363df0;
        }
    }
    ctx->pc = 0x363DE4u;
label_363de4:
    // 0x363de4: 0xc115d3c  jal         func_4574F0
label_363de8:
    if (ctx->pc == 0x363DE8u) {
        ctx->pc = 0x363DECu;
        goto label_363dec;
    }
    ctx->pc = 0x363DE4u;
    SET_GPR_U32(ctx, 31, 0x363DECu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363DE4u, 0x363DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363DECu;
label_363dec:
    // 0x363dec: 0x26040044  addiu       $a0, $s0, 0x44
    ctx->pc = 0x363decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
label_363df0:
    // 0x363df0: 0xc119ae6  jal         func_466B98
label_363df4:
    if (ctx->pc == 0x363DF4u) {
        ctx->pc = 0x363DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363DF0u;
        // 0x363df4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363DF8u;
        goto label_363df8;
    }
    ctx->pc = 0x363DF0u;
    SET_GPR_U32(ctx, 31, 0x363DF8u);
    ctx->pc = 0x363DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363DF0u;
    // 0x363df4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466B98u, 0x363DF0u, 0x363DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363DF8u;
label_363df8:
    // 0x363df8: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x363df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_363dfc:
    // 0x363dfc: 0xc119bf4  jal         func_466FD0
label_363e00:
    if (ctx->pc == 0x363E00u) {
        ctx->pc = 0x363E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363DFCu;
        // 0x363e00: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363E04u;
        goto label_363e04;
    }
    ctx->pc = 0x363DFCu;
    SET_GPR_U32(ctx, 31, 0x363E04u);
    ctx->pc = 0x363E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363DFCu;
    // 0x363e00: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466FD0u, 0x363DFCu, 0x363E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363E04u;
label_363e04:
    // 0x363e04: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x363e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_363e08:
    // 0x363e08: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_363e0c:
    if (ctx->pc == 0x363E0Cu) {
        ctx->pc = 0x363E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E08u;
        // 0x363e0c: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363E10u;
        goto label_363e10;
    }
    ctx->pc = 0x363E08u;
    {
        const bool branch_taken_0x363e08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x363E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E08u;
        // 0x363e0c: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363e08) {
            ctx->pc = 0x363E1Cu;
            goto label_363e1c;
        }
    }
    ctx->pc = 0x363E10u;
label_363e10:
    // 0x363e10: 0xc115d3c  jal         func_4574F0
label_363e14:
    if (ctx->pc == 0x363E14u) {
        ctx->pc = 0x363E18u;
        goto label_363e18;
    }
    ctx->pc = 0x363E10u;
    SET_GPR_U32(ctx, 31, 0x363E18u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x363E10u, 0x363E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363E18u;
label_363e18:
    // 0x363e18: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x363e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_363e1c:
    // 0x363e1c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x363e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_363e20:
    // 0x363e20: 0x2442a740  addiu       $v0, $v0, -0x58C0
    ctx->pc = 0x363e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944576));
label_363e24:
    // 0x363e24: 0x2463a768  addiu       $v1, $v1, -0x5898
    ctx->pc = 0x363e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944616));
label_363e28:
    // 0x363e28: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x363e28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_363e2c:
    // 0x363e2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_363e30:
    // 0x363e30: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x363e30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_363e34:
    // 0x363e34: 0xc0dd8a0  jal         func_376280
label_363e38:
    if (ctx->pc == 0x363E38u) {
        ctx->pc = 0x363E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E34u;
        // 0x363e38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363E3Cu;
        goto label_363e3c;
    }
    ctx->pc = 0x363E34u;
    SET_GPR_U32(ctx, 31, 0x363E3Cu);
    ctx->pc = 0x363E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363E34u;
    // 0x363e38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376280u, 0x363E34u, 0x363E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363E3Cu;
label_363e3c:
    // 0x363e3c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x363e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_363e40:
    // 0x363e40: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_363e44:
    if (ctx->pc == 0x363E44u) {
        ctx->pc = 0x363E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E40u;
        // 0x363e44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363E48u;
        goto label_363e48;
    }
    ctx->pc = 0x363E40u;
    {
        const bool branch_taken_0x363e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x363e40) {
            ctx->pc = 0x363E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363E40u;
            // 0x363e44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363E54u;
            goto label_363e54;
        }
    }
    ctx->pc = 0x363E48u;
label_363e48:
    // 0x363e48: 0xc115cfa  jal         func_4573E8
label_363e4c:
    if (ctx->pc == 0x363E4Cu) {
        ctx->pc = 0x363E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E48u;
        // 0x363e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363E50u;
        goto label_363e50;
    }
    ctx->pc = 0x363E48u;
    SET_GPR_U32(ctx, 31, 0x363E50u);
    ctx->pc = 0x363E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363E48u;
    // 0x363e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x363E48u, 0x363E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363E50u;
label_363e50:
    // 0x363e50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x363e50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_363e54:
    // 0x363e54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x363e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_363e58:
    // 0x363e58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x363e58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_363e5c:
    // 0x363e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x363e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_363e60:
    // 0x363e60: 0x3e00008  jr          $ra
label_363e64:
    if (ctx->pc == 0x363E64u) {
        ctx->pc = 0x363E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E60u;
        // 0x363e64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363E68u;
        goto label_fallthrough_0x363e60;
    }
    ctx->pc = 0x363E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x363E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363E60u;
        // 0x363e64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x363e60:
    ctx->pc = 0x363E68u;
}
