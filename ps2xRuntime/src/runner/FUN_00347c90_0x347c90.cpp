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

// Function: FUN_00347c90
// Address: 0x347c90 - 0x347de0
void FUN_00347c90_0x347c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347c90_0x347c90");
#endif

    switch (ctx->pc) {
        case 0x347c90u: goto label_347c90;
        case 0x347c94u: goto label_347c94;
        case 0x347c98u: goto label_347c98;
        case 0x347c9cu: goto label_347c9c;
        case 0x347ca0u: goto label_347ca0;
        case 0x347ca4u: goto label_347ca4;
        case 0x347ca8u: goto label_347ca8;
        case 0x347cacu: goto label_347cac;
        case 0x347cb0u: goto label_347cb0;
        case 0x347cb4u: goto label_347cb4;
        case 0x347cb8u: goto label_347cb8;
        case 0x347cbcu: goto label_347cbc;
        case 0x347cc0u: goto label_347cc0;
        case 0x347cc4u: goto label_347cc4;
        case 0x347cc8u: goto label_347cc8;
        case 0x347cccu: goto label_347ccc;
        case 0x347cd0u: goto label_347cd0;
        case 0x347cd4u: goto label_347cd4;
        case 0x347cd8u: goto label_347cd8;
        case 0x347cdcu: goto label_347cdc;
        case 0x347ce0u: goto label_347ce0;
        case 0x347ce4u: goto label_347ce4;
        case 0x347ce8u: goto label_347ce8;
        case 0x347cecu: goto label_347cec;
        case 0x347cf0u: goto label_347cf0;
        case 0x347cf4u: goto label_347cf4;
        case 0x347cf8u: goto label_347cf8;
        case 0x347cfcu: goto label_347cfc;
        case 0x347d00u: goto label_347d00;
        case 0x347d04u: goto label_347d04;
        case 0x347d08u: goto label_347d08;
        case 0x347d0cu: goto label_347d0c;
        case 0x347d10u: goto label_347d10;
        case 0x347d14u: goto label_347d14;
        case 0x347d18u: goto label_347d18;
        case 0x347d1cu: goto label_347d1c;
        case 0x347d20u: goto label_347d20;
        case 0x347d24u: goto label_347d24;
        case 0x347d28u: goto label_347d28;
        case 0x347d2cu: goto label_347d2c;
        case 0x347d30u: goto label_347d30;
        case 0x347d34u: goto label_347d34;
        case 0x347d38u: goto label_347d38;
        case 0x347d3cu: goto label_347d3c;
        case 0x347d40u: goto label_347d40;
        case 0x347d44u: goto label_347d44;
        case 0x347d48u: goto label_347d48;
        case 0x347d4cu: goto label_347d4c;
        case 0x347d50u: goto label_347d50;
        case 0x347d54u: goto label_347d54;
        case 0x347d58u: goto label_347d58;
        case 0x347d5cu: goto label_347d5c;
        case 0x347d60u: goto label_347d60;
        case 0x347d64u: goto label_347d64;
        case 0x347d68u: goto label_347d68;
        case 0x347d6cu: goto label_347d6c;
        case 0x347d70u: goto label_347d70;
        case 0x347d74u: goto label_347d74;
        case 0x347d78u: goto label_347d78;
        case 0x347d7cu: goto label_347d7c;
        case 0x347d80u: goto label_347d80;
        case 0x347d84u: goto label_347d84;
        case 0x347d88u: goto label_347d88;
        case 0x347d8cu: goto label_347d8c;
        case 0x347d90u: goto label_347d90;
        case 0x347d94u: goto label_347d94;
        case 0x347d98u: goto label_347d98;
        case 0x347d9cu: goto label_347d9c;
        case 0x347da0u: goto label_347da0;
        case 0x347da4u: goto label_347da4;
        case 0x347da8u: goto label_347da8;
        case 0x347dacu: goto label_347dac;
        case 0x347db0u: goto label_347db0;
        case 0x347db4u: goto label_347db4;
        case 0x347db8u: goto label_347db8;
        case 0x347dbcu: goto label_347dbc;
        case 0x347dc0u: goto label_347dc0;
        case 0x347dc4u: goto label_347dc4;
        case 0x347dc8u: goto label_347dc8;
        case 0x347dccu: goto label_347dcc;
        case 0x347dd0u: goto label_347dd0;
        case 0x347dd4u: goto label_347dd4;
        case 0x347dd8u: goto label_347dd8;
        case 0x347ddcu: goto label_347ddc;
        default: break;
    }

    ctx->pc = 0x347c90u;

label_347c90:
    // 0x347c90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x347c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_347c94:
    // 0x347c94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x347c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_347c98:
    // 0x347c98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x347c98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_347c9c:
    // 0x347c9c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x347c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_347ca0:
    // 0x347ca0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x347ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_347ca4:
    // 0x347ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347ca8:
    // 0x347ca8: 0xc115ad6  jal         func_456B58
label_347cac:
    if (ctx->pc == 0x347CACu) {
        ctx->pc = 0x347CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CA8u;
        // 0x347cac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347CB0u;
        goto label_347cb0;
    }
    ctx->pc = 0x347CA8u;
    SET_GPR_U32(ctx, 31, 0x347CB0u);
    ctx->pc = 0x347CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347CA8u;
    // 0x347cac: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x347CA8u, 0x347CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347CB0u;
label_347cb0:
    // 0x347cb0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x347cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_347cb4:
    // 0x347cb4: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x347cb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_347cb8:
    // 0x347cb8: 0x8c65007c  lw          $a1, 0x7C($v1)
    ctx->pc = 0x347cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_347cbc:
    // 0x347cbc: 0xa0f809  jalr        $a1
label_347cc0:
    if (ctx->pc == 0x347CC0u) {
        ctx->pc = 0x347CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CBCu;
        // 0x347cc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347CC4u;
        goto label_347cc4;
    }
    ctx->pc = 0x347CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x347CC4u);
        ctx->pc = 0x347CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CBCu;
        // 0x347cc0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347CBCu, 0x347CC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347CC4u;
label_347cc4:
    // 0x347cc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x347cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_347cc8:
    // 0x347cc8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x347cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_347ccc:
    // 0x347ccc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347cccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347cd0:
    // 0x347cd0: 0x24a5fb98  addiu       $a1, $a1, -0x468
    ctx->pc = 0x347cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966168));
label_347cd4:
    // 0x347cd4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x347cd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347cd8:
    // 0x347cd8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347cdc:
    // 0x347cdc: 0x40f809  jalr        $v0
label_347ce0:
    if (ctx->pc == 0x347CE0u) {
        ctx->pc = 0x347CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CDCu;
        // 0x347ce0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347CE4u;
        goto label_347ce4;
    }
    ctx->pc = 0x347CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347CE4u);
        ctx->pc = 0x347CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CDCu;
        // 0x347ce0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347CDCu, 0x347CE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347CE4u;
label_347ce4:
    // 0x347ce4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347ce8:
    // 0x347ce8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347cec:
    // 0x347cec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347cf0:
    // 0x347cf0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347cf4:
    // 0x347cf4: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347cf8:
    // 0x347cf8: 0xe0f809  jalr        $a3
label_347cfc:
    if (ctx->pc == 0x347CFCu) {
        ctx->pc = 0x347CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CF8u;
        // 0x347cfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D00u;
        goto label_347d00;
    }
    ctx->pc = 0x347CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347D00u);
        ctx->pc = 0x347CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CF8u;
        // 0x347cfc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347CF8u, 0x347D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347D00u;
label_347d00:
    // 0x347d00: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
label_347d04:
    if (ctx->pc == 0x347D04u) {
        ctx->pc = 0x347D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D00u;
        // 0x347d04: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D08u;
        goto label_347d08;
    }
    ctx->pc = 0x347D00u;
    {
        const bool branch_taken_0x347d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D00u;
        // 0x347d04: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347d00) {
            ctx->pc = 0x347DC8u;
            goto label_347dc8;
        }
    }
    ctx->pc = 0x347D08u;
label_347d08:
    // 0x347d08: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347d0c:
    // 0x347d0c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x347d0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_347d10:
    // 0x347d10: 0x24a5e700  addiu       $a1, $a1, -0x1900
    ctx->pc = 0x347d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960896));
label_347d14:
    // 0x347d14: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x347d14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347d18:
    // 0x347d18: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347d1c:
    // 0x347d1c: 0x40f809  jalr        $v0
label_347d20:
    if (ctx->pc == 0x347D20u) {
        ctx->pc = 0x347D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D1Cu;
        // 0x347d20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D24u;
        goto label_347d24;
    }
    ctx->pc = 0x347D1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347D24u);
        ctx->pc = 0x347D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D1Cu;
        // 0x347d20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347D1Cu, 0x347D24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347D24u;
label_347d24:
    // 0x347d24: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347d24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347d28:
    // 0x347d28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347d2c:
    // 0x347d2c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347d30:
    // 0x347d30: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347d30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347d34:
    // 0x347d34: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347d34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347d38:
    // 0x347d38: 0xe0f809  jalr        $a3
label_347d3c:
    if (ctx->pc == 0x347D3Cu) {
        ctx->pc = 0x347D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D38u;
        // 0x347d3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D40u;
        goto label_347d40;
    }
    ctx->pc = 0x347D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347D40u);
        ctx->pc = 0x347D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D38u;
        // 0x347d3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347D38u, 0x347D40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347D40u;
label_347d40:
    // 0x347d40: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_347d44:
    if (ctx->pc == 0x347D44u) {
        ctx->pc = 0x347D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D40u;
        // 0x347d44: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D48u;
        goto label_347d48;
    }
    ctx->pc = 0x347D40u;
    {
        const bool branch_taken_0x347d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D40u;
        // 0x347d44: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347d40) {
            ctx->pc = 0x347DC8u;
            goto label_347dc8;
        }
    }
    ctx->pc = 0x347D48u;
label_347d48:
    // 0x347d48: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347d4c:
    // 0x347d4c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x347d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_347d50:
    // 0x347d50: 0x24a5fba0  addiu       $a1, $a1, -0x460
    ctx->pc = 0x347d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966176));
label_347d54:
    // 0x347d54: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x347d54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347d58:
    // 0x347d58: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347d5c:
    // 0x347d5c: 0x40f809  jalr        $v0
label_347d60:
    if (ctx->pc == 0x347D60u) {
        ctx->pc = 0x347D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D5Cu;
        // 0x347d60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D64u;
        goto label_347d64;
    }
    ctx->pc = 0x347D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347D64u);
        ctx->pc = 0x347D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D5Cu;
        // 0x347d60: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347D5Cu, 0x347D64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347D64u;
label_347d64:
    // 0x347d64: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347d64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347d68:
    // 0x347d68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347d6c:
    // 0x347d6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347d6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347d70:
    // 0x347d70: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347d70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347d74:
    // 0x347d74: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347d74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347d78:
    // 0x347d78: 0xe0f809  jalr        $a3
label_347d7c:
    if (ctx->pc == 0x347D7Cu) {
        ctx->pc = 0x347D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D78u;
        // 0x347d7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D80u;
        goto label_347d80;
    }
    ctx->pc = 0x347D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347D80u);
        ctx->pc = 0x347D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D78u;
        // 0x347d7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347D78u, 0x347D80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347D80u;
label_347d80:
    // 0x347d80: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_347d84:
    if (ctx->pc == 0x347D84u) {
        ctx->pc = 0x347D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D80u;
        // 0x347d84: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347D88u;
        goto label_347d88;
    }
    ctx->pc = 0x347D80u;
    {
        const bool branch_taken_0x347d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D80u;
        // 0x347d84: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347d80) {
            ctx->pc = 0x347DC8u;
            goto label_347dc8;
        }
    }
    ctx->pc = 0x347D88u;
label_347d88:
    // 0x347d88: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x347d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_347d8c:
    // 0x347d8c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x347d8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_347d90:
    // 0x347d90: 0x24a5fba8  addiu       $a1, $a1, -0x458
    ctx->pc = 0x347d90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966184));
label_347d94:
    // 0x347d94: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x347d94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_347d98:
    // 0x347d98: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x347d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_347d9c:
    // 0x347d9c: 0x40f809  jalr        $v0
label_347da0:
    if (ctx->pc == 0x347DA0u) {
        ctx->pc = 0x347DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D9Cu;
        // 0x347da0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347DA4u;
        goto label_347da4;
    }
    ctx->pc = 0x347D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347DA4u);
        ctx->pc = 0x347DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347D9Cu;
        // 0x347da0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347D9Cu, 0x347DA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347DA4u;
label_347da4:
    // 0x347da4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x347da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_347da8:
    // 0x347da8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x347da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_347dac:
    // 0x347dac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x347dacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_347db0:
    // 0x347db0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x347db0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_347db4:
    // 0x347db4: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x347db4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_347db8:
    // 0x347db8: 0xe0f809  jalr        $a3
label_347dbc:
    if (ctx->pc == 0x347DBCu) {
        ctx->pc = 0x347DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347DB8u;
        // 0x347dbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347DC0u;
        goto label_347dc0;
    }
    ctx->pc = 0x347DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x347DC0u);
        ctx->pc = 0x347DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347DB8u;
        // 0x347dbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347DB8u, 0x347DC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347DC0u;
label_347dc0:
    // 0x347dc0: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x347dc0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347dc4:
    // 0x347dc4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x347dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_347dc8:
    // 0x347dc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x347dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_347dcc:
    // 0x347dcc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x347dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_347dd0:
    // 0x347dd0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x347dd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_347dd4:
    // 0x347dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347dd8:
    // 0x347dd8: 0x3e00008  jr          $ra
label_347ddc:
    if (ctx->pc == 0x347DDCu) {
        ctx->pc = 0x347DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347DD8u;
        // 0x347ddc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347DE0u;
        goto label_fallthrough_0x347dd8;
    }
    ctx->pc = 0x347DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347DD8u;
        // 0x347ddc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347dd8:
    ctx->pc = 0x347DE0u;
}
