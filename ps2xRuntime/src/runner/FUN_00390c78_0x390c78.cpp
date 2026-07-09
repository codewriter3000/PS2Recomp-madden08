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

// Function: FUN_00390c78
// Address: 0x390c78 - 0x390d90
void FUN_00390c78_0x390c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390c78_0x390c78");
#endif

    switch (ctx->pc) {
        case 0x390c78u: goto label_390c78;
        case 0x390c7cu: goto label_390c7c;
        case 0x390c80u: goto label_390c80;
        case 0x390c84u: goto label_390c84;
        case 0x390c88u: goto label_390c88;
        case 0x390c8cu: goto label_390c8c;
        case 0x390c90u: goto label_390c90;
        case 0x390c94u: goto label_390c94;
        case 0x390c98u: goto label_390c98;
        case 0x390c9cu: goto label_390c9c;
        case 0x390ca0u: goto label_390ca0;
        case 0x390ca4u: goto label_390ca4;
        case 0x390ca8u: goto label_390ca8;
        case 0x390cacu: goto label_390cac;
        case 0x390cb0u: goto label_390cb0;
        case 0x390cb4u: goto label_390cb4;
        case 0x390cb8u: goto label_390cb8;
        case 0x390cbcu: goto label_390cbc;
        case 0x390cc0u: goto label_390cc0;
        case 0x390cc4u: goto label_390cc4;
        case 0x390cc8u: goto label_390cc8;
        case 0x390cccu: goto label_390ccc;
        case 0x390cd0u: goto label_390cd0;
        case 0x390cd4u: goto label_390cd4;
        case 0x390cd8u: goto label_390cd8;
        case 0x390cdcu: goto label_390cdc;
        case 0x390ce0u: goto label_390ce0;
        case 0x390ce4u: goto label_390ce4;
        case 0x390ce8u: goto label_390ce8;
        case 0x390cecu: goto label_390cec;
        case 0x390cf0u: goto label_390cf0;
        case 0x390cf4u: goto label_390cf4;
        case 0x390cf8u: goto label_390cf8;
        case 0x390cfcu: goto label_390cfc;
        case 0x390d00u: goto label_390d00;
        case 0x390d04u: goto label_390d04;
        case 0x390d08u: goto label_390d08;
        case 0x390d0cu: goto label_390d0c;
        case 0x390d10u: goto label_390d10;
        case 0x390d14u: goto label_390d14;
        case 0x390d18u: goto label_390d18;
        case 0x390d1cu: goto label_390d1c;
        case 0x390d20u: goto label_390d20;
        case 0x390d24u: goto label_390d24;
        case 0x390d28u: goto label_390d28;
        case 0x390d2cu: goto label_390d2c;
        case 0x390d30u: goto label_390d30;
        case 0x390d34u: goto label_390d34;
        case 0x390d38u: goto label_390d38;
        case 0x390d3cu: goto label_390d3c;
        case 0x390d40u: goto label_390d40;
        case 0x390d44u: goto label_390d44;
        case 0x390d48u: goto label_390d48;
        case 0x390d4cu: goto label_390d4c;
        case 0x390d50u: goto label_390d50;
        case 0x390d54u: goto label_390d54;
        case 0x390d58u: goto label_390d58;
        case 0x390d5cu: goto label_390d5c;
        case 0x390d60u: goto label_390d60;
        case 0x390d64u: goto label_390d64;
        case 0x390d68u: goto label_390d68;
        case 0x390d6cu: goto label_390d6c;
        case 0x390d70u: goto label_390d70;
        case 0x390d74u: goto label_390d74;
        case 0x390d78u: goto label_390d78;
        case 0x390d7cu: goto label_390d7c;
        case 0x390d80u: goto label_390d80;
        case 0x390d84u: goto label_390d84;
        case 0x390d88u: goto label_390d88;
        case 0x390d8cu: goto label_390d8c;
        default: break;
    }

    ctx->pc = 0x390c78u;

label_390c78:
    // 0x390c78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x390c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_390c7c:
    // 0x390c7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x390c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_390c80:
    // 0x390c80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x390c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_390c84:
    // 0x390c84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x390c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_390c88:
    // 0x390c88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x390c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_390c8c:
    // 0x390c8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x390c8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390c90:
    // 0x390c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390c94:
    // 0x390c94: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x390c94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_390c98:
    // 0x390c98: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
label_390c9c:
    if (ctx->pc == 0x390C9Cu) {
        ctx->pc = 0x390C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C98u;
        // 0x390c9c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390CA0u;
        goto label_390ca0;
    }
    ctx->pc = 0x390C98u;
    {
        const bool branch_taken_0x390c98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x390C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390C98u;
        // 0x390c9c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390c98) {
            ctx->pc = 0x390CC8u;
            goto label_390cc8;
        }
    }
    ctx->pc = 0x390CA0u;
label_390ca0:
    // 0x390ca0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x390ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_390ca4:
    // 0x390ca4: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x390ca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_390ca8:
    // 0x390ca8: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x390ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_390cac:
    // 0x390cac: 0x40f809  jalr        $v0
label_390cb0:
    if (ctx->pc == 0x390CB0u) {
        ctx->pc = 0x390CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390CACu;
        // 0x390cb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390CB4u;
        goto label_390cb4;
    }
    ctx->pc = 0x390CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390CB4u);
        ctx->pc = 0x390CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390CACu;
        // 0x390cb0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390CACu, 0x390CB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390CB4u;
label_390cb4:
    // 0x390cb4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_390cb8:
    if (ctx->pc == 0x390CB8u) {
        ctx->pc = 0x390CBCu;
        goto label_390cbc;
    }
    ctx->pc = 0x390CB4u;
    {
        const bool branch_taken_0x390cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x390cb4) {
            ctx->pc = 0x390CC8u;
            goto label_390cc8;
        }
    }
    ctx->pc = 0x390CBCu;
label_390cbc:
    // 0x390cbc: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x390cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_390cc0:
    // 0x390cc0: 0x10000013  b           . + 4 + (0x13 << 2)
label_390cc4:
    if (ctx->pc == 0x390CC4u) {
        ctx->pc = 0x390CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390CC0u;
        // 0x390cc4: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390CC8u;
        goto label_390cc8;
    }
    ctx->pc = 0x390CC0u;
    {
        const bool branch_taken_0x390cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x390CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390CC0u;
        // 0x390cc4: 0x2900b  movn        $s2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390cc0) {
            ctx->pc = 0x390D10u;
            goto label_390d10;
        }
    }
    ctx->pc = 0x390CC8u;
label_390cc8:
    // 0x390cc8: 0xc115ad6  jal         func_456B58
label_390ccc:
    if (ctx->pc == 0x390CCCu) {
        ctx->pc = 0x390CD0u;
        goto label_390cd0;
    }
    ctx->pc = 0x390CC8u;
    SET_GPR_U32(ctx, 31, 0x390CD0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x390CC8u, 0x390CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390CD0u;
label_390cd0:
    // 0x390cd0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x390cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_390cd4:
    // 0x390cd4: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x390cd4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_390cd8:
    // 0x390cd8: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x390cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_390cdc:
    // 0x390cdc: 0xa0f809  jalr        $a1
label_390ce0:
    if (ctx->pc == 0x390CE0u) {
        ctx->pc = 0x390CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390CDCu;
        // 0x390ce0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390CE4u;
        goto label_390ce4;
    }
    ctx->pc = 0x390CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x390CE4u);
        ctx->pc = 0x390CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390CDCu;
        // 0x390ce0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390CDCu, 0x390CE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390CE4u;
label_390ce4:
    // 0x390ce4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x390ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_390ce8:
    // 0x390ce8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x390ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_390cec:
    // 0x390cec: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x390cecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_390cf0:
    // 0x390cf0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x390cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_390cf4:
    // 0x390cf4: 0xc0f809  jalr        $a2
label_390cf8:
    if (ctx->pc == 0x390CF8u) {
        ctx->pc = 0x390CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390CF4u;
        // 0x390cf8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390CFCu;
        goto label_390cfc;
    }
    ctx->pc = 0x390CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x390CFCu);
        ctx->pc = 0x390CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390CF4u;
        // 0x390cf8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390CF4u, 0x390CFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390CFCu;
label_390cfc:
    // 0x390cfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x390cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_390d00:
    // 0x390d00: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x390d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_390d04:
    // 0x390d04: 0xc115d5a  jal         func_457568
label_390d08:
    if (ctx->pc == 0x390D08u) {
        ctx->pc = 0x390D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390D04u;
        // 0x390d08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390D0Cu;
        goto label_390d0c;
    }
    ctx->pc = 0x390D04u;
    SET_GPR_U32(ctx, 31, 0x390D0Cu);
    ctx->pc = 0x390D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390D04u;
    // 0x390d08: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390D04u, 0x390D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390D0Cu;
label_390d0c:
    // 0x390d0c: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x390d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_390d10:
    // 0x390d10: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
label_390d14:
    if (ctx->pc == 0x390D14u) {
        ctx->pc = 0x390D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390D10u;
        // 0x390d14: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390D18u;
        goto label_390d18;
    }
    ctx->pc = 0x390D10u;
    {
        const bool branch_taken_0x390d10 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x390D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390D10u;
        // 0x390d14: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390d10) {
            ctx->pc = 0x390D7Cu;
            goto label_390d7c;
        }
    }
    ctx->pc = 0x390D18u;
label_390d18:
    // 0x390d18: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x390d18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_390d1c:
    // 0x390d1c: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_390d20:
    if (ctx->pc == 0x390D20u) {
        ctx->pc = 0x390D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390D1Cu;
        // 0x390d20: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390D24u;
        goto label_390d24;
    }
    ctx->pc = 0x390D1Cu;
    {
        const bool branch_taken_0x390d1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x390d1c) {
            ctx->pc = 0x390D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390D1Cu;
            // 0x390d20: 0x8e260020  lw          $a2, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390D4Cu;
            goto label_390d4c;
        }
    }
    ctx->pc = 0x390D24u;
label_390d24:
    // 0x390d24: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x390d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_390d28:
    // 0x390d28: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x390d28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_390d2c:
    // 0x390d2c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x390d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_390d30:
    // 0x390d30: 0x60f809  jalr        $v1
label_390d34:
    if (ctx->pc == 0x390D34u) {
        ctx->pc = 0x390D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390D30u;
        // 0x390d34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390D38u;
        goto label_390d38;
    }
    ctx->pc = 0x390D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x390D38u);
        ctx->pc = 0x390D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390D30u;
        // 0x390d34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390D30u, 0x390D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390D38u;
label_390d38:
    // 0x390d38: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x390d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_390d3c:
    // 0x390d3c: 0xc115d5a  jal         func_457568
label_390d40:
    if (ctx->pc == 0x390D40u) {
        ctx->pc = 0x390D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390D3Cu;
        // 0x390d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390D44u;
        goto label_390d44;
    }
    ctx->pc = 0x390D3Cu;
    SET_GPR_U32(ctx, 31, 0x390D44u);
    ctx->pc = 0x390D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390D3Cu;
    // 0x390d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390D3Cu, 0x390D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390D44u;
label_390d44:
    // 0x390d44: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x390d44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_390d48:
    // 0x390d48: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x390d48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_390d4c:
    // 0x390d4c: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x390d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_390d50:
    // 0x390d50: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x390d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_390d54:
    // 0x390d54: 0x84640158  lh          $a0, 0x158($v1)
    ctx->pc = 0x390d54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 344)));
label_390d58:
    // 0x390d58: 0x8c62015c  lw          $v0, 0x15C($v1)
    ctx->pc = 0x390d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 348)));
label_390d5c:
    // 0x390d5c: 0x40f809  jalr        $v0
label_390d60:
    if (ctx->pc == 0x390D60u) {
        ctx->pc = 0x390D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390D5Cu;
        // 0x390d60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390D64u;
        goto label_390d64;
    }
    ctx->pc = 0x390D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390D64u);
        ctx->pc = 0x390D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390D5Cu;
        // 0x390d60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390D5Cu, 0x390D64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390D64u;
label_390d64:
    // 0x390d64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x390d64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_390d68:
    // 0x390d68: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x390d68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_390d6c:
    // 0x390d6c: 0xc115d5a  jal         func_457568
label_390d70:
    if (ctx->pc == 0x390D70u) {
        ctx->pc = 0x390D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390D6Cu;
        // 0x390d70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390D74u;
        goto label_390d74;
    }
    ctx->pc = 0x390D6Cu;
    SET_GPR_U32(ctx, 31, 0x390D74u);
    ctx->pc = 0x390D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390D6Cu;
    // 0x390d70: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390D6Cu, 0x390D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390D74u;
label_390d74:
    // 0x390d74: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x390d74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_390d78:
    // 0x390d78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x390d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_390d7c:
    // 0x390d7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x390d7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390d80:
    // 0x390d80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x390d80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390d84:
    // 0x390d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390d88:
    // 0x390d88: 0x3e00008  jr          $ra
label_390d8c:
    if (ctx->pc == 0x390D8Cu) {
        ctx->pc = 0x390D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390D88u;
        // 0x390d8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390D90u;
        goto label_fallthrough_0x390d88;
    }
    ctx->pc = 0x390D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390D88u;
        // 0x390d8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x390d88:
    ctx->pc = 0x390D90u;
}
