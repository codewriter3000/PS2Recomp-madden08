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

// Function: sub_00391C48
// Address: 0x391c48 - 0x391d90
void sub_00391C48_0x391c48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00391C48_0x391c48");
#endif

    switch (ctx->pc) {
        case 0x391c48u: goto label_391c48;
        case 0x391c4cu: goto label_391c4c;
        case 0x391c50u: goto label_391c50;
        case 0x391c54u: goto label_391c54;
        case 0x391c58u: goto label_391c58;
        case 0x391c5cu: goto label_391c5c;
        case 0x391c60u: goto label_391c60;
        case 0x391c64u: goto label_391c64;
        case 0x391c68u: goto label_391c68;
        case 0x391c6cu: goto label_391c6c;
        case 0x391c70u: goto label_391c70;
        case 0x391c74u: goto label_391c74;
        case 0x391c78u: goto label_391c78;
        case 0x391c7cu: goto label_391c7c;
        case 0x391c80u: goto label_391c80;
        case 0x391c84u: goto label_391c84;
        case 0x391c88u: goto label_391c88;
        case 0x391c8cu: goto label_391c8c;
        case 0x391c90u: goto label_391c90;
        case 0x391c94u: goto label_391c94;
        case 0x391c98u: goto label_391c98;
        case 0x391c9cu: goto label_391c9c;
        case 0x391ca0u: goto label_391ca0;
        case 0x391ca4u: goto label_391ca4;
        case 0x391ca8u: goto label_391ca8;
        case 0x391cacu: goto label_391cac;
        case 0x391cb0u: goto label_391cb0;
        case 0x391cb4u: goto label_391cb4;
        case 0x391cb8u: goto label_391cb8;
        case 0x391cbcu: goto label_391cbc;
        case 0x391cc0u: goto label_391cc0;
        case 0x391cc4u: goto label_391cc4;
        case 0x391cc8u: goto label_391cc8;
        case 0x391cccu: goto label_391ccc;
        case 0x391cd0u: goto label_391cd0;
        case 0x391cd4u: goto label_391cd4;
        case 0x391cd8u: goto label_391cd8;
        case 0x391cdcu: goto label_391cdc;
        case 0x391ce0u: goto label_391ce0;
        case 0x391ce4u: goto label_391ce4;
        case 0x391ce8u: goto label_391ce8;
        case 0x391cecu: goto label_391cec;
        case 0x391cf0u: goto label_391cf0;
        case 0x391cf4u: goto label_391cf4;
        case 0x391cf8u: goto label_391cf8;
        case 0x391cfcu: goto label_391cfc;
        case 0x391d00u: goto label_391d00;
        case 0x391d04u: goto label_391d04;
        case 0x391d08u: goto label_391d08;
        case 0x391d0cu: goto label_391d0c;
        case 0x391d10u: goto label_391d10;
        case 0x391d14u: goto label_391d14;
        case 0x391d18u: goto label_391d18;
        case 0x391d1cu: goto label_391d1c;
        case 0x391d20u: goto label_391d20;
        case 0x391d24u: goto label_391d24;
        case 0x391d28u: goto label_391d28;
        case 0x391d2cu: goto label_391d2c;
        case 0x391d30u: goto label_391d30;
        case 0x391d34u: goto label_391d34;
        case 0x391d38u: goto label_391d38;
        case 0x391d3cu: goto label_391d3c;
        case 0x391d40u: goto label_391d40;
        case 0x391d44u: goto label_391d44;
        case 0x391d48u: goto label_391d48;
        case 0x391d4cu: goto label_391d4c;
        case 0x391d50u: goto label_391d50;
        case 0x391d54u: goto label_391d54;
        case 0x391d58u: goto label_391d58;
        case 0x391d5cu: goto label_391d5c;
        case 0x391d60u: goto label_391d60;
        case 0x391d64u: goto label_391d64;
        case 0x391d68u: goto label_391d68;
        case 0x391d6cu: goto label_391d6c;
        case 0x391d70u: goto label_391d70;
        case 0x391d74u: goto label_391d74;
        case 0x391d78u: goto label_391d78;
        case 0x391d7cu: goto label_391d7c;
        case 0x391d80u: goto label_391d80;
        case 0x391d84u: goto label_391d84;
        case 0x391d88u: goto label_391d88;
        case 0x391d8cu: goto label_391d8c;
        default: break;
    }

    ctx->pc = 0x391c48u;

label_391c48:
    // 0x391c48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x391c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_391c4c:
    // 0x391c4c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x391c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_391c50:
    // 0x391c50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x391c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_391c54:
    // 0x391c54: 0x24c611f8  addiu       $a2, $a2, 0x11F8
    ctx->pc = 0x391c54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4600));
label_391c58:
    // 0x391c58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x391c58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_391c5c:
    // 0x391c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_391c60:
    // 0x391c60: 0xc0e3caa  jal         func_38F2A8
label_391c64:
    if (ctx->pc == 0x391C64u) {
        ctx->pc = 0x391C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C60u;
        // 0x391c64: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391C68u;
        goto label_391c68;
    }
    ctx->pc = 0x391C60u;
    SET_GPR_U32(ctx, 31, 0x391C68u);
    ctx->pc = 0x391C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391C60u;
    // 0x391c64: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x391C60u, 0x391C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391C68u;
label_391c68:
    // 0x391c68: 0xc0de63c  jal         func_3798F0
label_391c6c:
    if (ctx->pc == 0x391C6Cu) {
        ctx->pc = 0x391C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C68u;
        // 0x391c6c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391C70u;
        goto label_391c70;
    }
    ctx->pc = 0x391C68u;
    SET_GPR_U32(ctx, 31, 0x391C70u);
    ctx->pc = 0x391C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391C68u;
    // 0x391c6c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3798F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3798F0u, 0x391C68u, 0x391C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391C70u;
label_391c70:
    // 0x391c70: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x391c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_391c74:
    // 0x391c74: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x391c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_391c78:
    // 0x391c78: 0x2463e810  addiu       $v1, $v1, -0x17F0
    ctx->pc = 0x391c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961168));
label_391c7c:
    // 0x391c7c: 0x2442e830  addiu       $v0, $v0, -0x17D0
    ctx->pc = 0x391c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961200));
label_391c80:
    // 0x391c80: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x391c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_391c84:
    // 0x391c84: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x391c84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_391c88:
    // 0x391c88: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x391c88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_391c8c:
    // 0x391c8c: 0x8f845aa8  lw          $a0, 0x5AA8($gp)
    ctx->pc = 0x391c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23208)));
label_391c90:
    // 0x391c90: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_391c94:
    if (ctx->pc == 0x391C94u) {
        ctx->pc = 0x391C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C90u;
        // 0x391c94: 0xae040020  sw          $a0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391C98u;
        goto label_391c98;
    }
    ctx->pc = 0x391C90u;
    {
        const bool branch_taken_0x391c90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x391C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C90u;
        // 0x391c94: 0xae040020  sw          $a0, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391c90) {
            ctx->pc = 0x391CA0u;
            goto label_391ca0;
        }
    }
    ctx->pc = 0x391C98u;
label_391c98:
    // 0x391c98: 0xc115d28  jal         func_4574A0
label_391c9c:
    if (ctx->pc == 0x391C9Cu) {
        ctx->pc = 0x391CA0u;
        goto label_391ca0;
    }
    ctx->pc = 0x391C98u;
    SET_GPR_U32(ctx, 31, 0x391CA0u);
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x391C98u, 0x391CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391CA0u;
label_391ca0:
    // 0x391ca0: 0x8f845aa8  lw          $a0, 0x5AA8($gp)
    ctx->pc = 0x391ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23208)));
label_391ca4:
    // 0x391ca4: 0xc115d5a  jal         func_457568
label_391ca8:
    if (ctx->pc == 0x391CA8u) {
        ctx->pc = 0x391CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391CA4u;
        // 0x391ca8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391CACu;
        goto label_391cac;
    }
    ctx->pc = 0x391CA4u;
    SET_GPR_U32(ctx, 31, 0x391CACu);
    ctx->pc = 0x391CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391CA4u;
    // 0x391ca8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x391CA4u, 0x391CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391CACu;
label_391cac:
    // 0x391cac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x391cacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_391cb0:
    // 0x391cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_391cb4:
    // 0x391cb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x391cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_391cb8:
    // 0x391cb8: 0xaf805aa8  sw          $zero, 0x5AA8($gp)
    ctx->pc = 0x391cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23208), GPR_U32(ctx, 0));
label_391cbc:
    // 0x391cbc: 0x3e00008  jr          $ra
label_391cc0:
    if (ctx->pc == 0x391CC0u) {
        ctx->pc = 0x391CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391CBCu;
        // 0x391cc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391CC4u;
        goto label_391cc4;
    }
    ctx->pc = 0x391CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391CBCu;
        // 0x391cc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391CC4u;
label_391cc4:
    // 0x391cc4: 0x0  nop
    ctx->pc = 0x391cc4u;
    // NOP
label_391cc8:
    // 0x391cc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x391cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_391ccc:
    // 0x391ccc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x391cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_391cd0:
    // 0x391cd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x391cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_391cd4:
    // 0x391cd4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x391cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_391cd8:
    // 0x391cd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x391cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_391cdc:
    // 0x391cdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x391cdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_391ce0:
    // 0x391ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_391ce4:
    // 0x391ce4: 0x2442e810  addiu       $v0, $v0, -0x17F0
    ctx->pc = 0x391ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961168));
label_391ce8:
    // 0x391ce8: 0x2463e830  addiu       $v1, $v1, -0x17D0
    ctx->pc = 0x391ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961200));
label_391cec:
    // 0x391cec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x391cecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_391cf0:
    // 0x391cf0: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x391cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_391cf4:
    // 0x391cf4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x391cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_391cf8:
    // 0x391cf8: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_391cfc:
    if (ctx->pc == 0x391CFCu) {
        ctx->pc = 0x391CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391CF8u;
        // 0x391cfc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391D00u;
        goto label_391d00;
    }
    ctx->pc = 0x391CF8u;
    {
        const bool branch_taken_0x391cf8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x391CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391CF8u;
        // 0x391cfc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x391cf8) {
            ctx->pc = 0x391D24u;
            goto label_391d24;
        }
    }
    ctx->pc = 0x391D00u;
label_391d00:
    // 0x391d00: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x391d00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_391d04:
    // 0x391d04: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x391d04u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_391d08:
    // 0x391d08: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x391d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_391d0c:
    // 0x391d0c: 0x60f809  jalr        $v1
label_391d10:
    if (ctx->pc == 0x391D10u) {
        ctx->pc = 0x391D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D0Cu;
        // 0x391d10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391D14u;
        goto label_391d14;
    }
    ctx->pc = 0x391D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x391D14u);
        ctx->pc = 0x391D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D0Cu;
        // 0x391d10: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391D0Cu, 0x391D14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391D14u;
label_391d14:
    // 0x391d14: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x391d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_391d18:
    // 0x391d18: 0xc115d5a  jal         func_457568
label_391d1c:
    if (ctx->pc == 0x391D1Cu) {
        ctx->pc = 0x391D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D18u;
        // 0x391d1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391D20u;
        goto label_391d20;
    }
    ctx->pc = 0x391D18u;
    SET_GPR_U32(ctx, 31, 0x391D20u);
    ctx->pc = 0x391D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391D18u;
    // 0x391d1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x391D18u, 0x391D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391D20u;
label_391d20:
    // 0x391d20: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x391d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_391d24:
    // 0x391d24: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x391d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_391d28:
    // 0x391d28: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_391d2c:
    if (ctx->pc == 0x391D2Cu) {
        ctx->pc = 0x391D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D28u;
        // 0x391d2c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391D30u;
        goto label_391d30;
    }
    ctx->pc = 0x391D28u;
    {
        const bool branch_taken_0x391d28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x391d28) {
            ctx->pc = 0x391D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391D28u;
            // 0x391d2c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391D3Cu;
            goto label_391d3c;
        }
    }
    ctx->pc = 0x391D30u;
label_391d30:
    // 0x391d30: 0xc115d3c  jal         func_4574F0
label_391d34:
    if (ctx->pc == 0x391D34u) {
        ctx->pc = 0x391D38u;
        goto label_391d38;
    }
    ctx->pc = 0x391D30u;
    SET_GPR_U32(ctx, 31, 0x391D38u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x391D30u, 0x391D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391D38u;
label_391d38:
    // 0x391d38: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x391d38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_391d3c:
    // 0x391d3c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_391d40:
    if (ctx->pc == 0x391D40u) {
        ctx->pc = 0x391D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D3Cu;
        // 0x391d40: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391D44u;
        goto label_391d44;
    }
    ctx->pc = 0x391D3Cu;
    {
        const bool branch_taken_0x391d3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x391d3c) {
            ctx->pc = 0x391D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391D3Cu;
            // 0x391d40: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391D50u;
            goto label_391d50;
        }
    }
    ctx->pc = 0x391D44u;
label_391d44:
    // 0x391d44: 0xc115d3c  jal         func_4574F0
label_391d48:
    if (ctx->pc == 0x391D48u) {
        ctx->pc = 0x391D4Cu;
        goto label_391d4c;
    }
    ctx->pc = 0x391D44u;
    SET_GPR_U32(ctx, 31, 0x391D4Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x391D44u, 0x391D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391D4Cu;
label_391d4c:
    // 0x391d4c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x391d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_391d50:
    // 0x391d50: 0xc0de642  jal         func_379908
label_391d54:
    if (ctx->pc == 0x391D54u) {
        ctx->pc = 0x391D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D50u;
        // 0x391d54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391D58u;
        goto label_391d58;
    }
    ctx->pc = 0x391D50u;
    SET_GPR_U32(ctx, 31, 0x391D58u);
    ctx->pc = 0x391D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391D50u;
    // 0x391d54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379908u, 0x391D50u, 0x391D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391D58u;
label_391d58:
    // 0x391d58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x391d58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_391d5c:
    // 0x391d5c: 0xc0e3ccc  jal         func_38F330
label_391d60:
    if (ctx->pc == 0x391D60u) {
        ctx->pc = 0x391D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D5Cu;
        // 0x391d60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391D64u;
        goto label_391d64;
    }
    ctx->pc = 0x391D5Cu;
    SET_GPR_U32(ctx, 31, 0x391D64u);
    ctx->pc = 0x391D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391D5Cu;
    // 0x391d60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x391D5Cu, 0x391D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391D64u;
label_391d64:
    // 0x391d64: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x391d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_391d68:
    // 0x391d68: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_391d6c:
    if (ctx->pc == 0x391D6Cu) {
        ctx->pc = 0x391D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D68u;
        // 0x391d6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391D70u;
        goto label_391d70;
    }
    ctx->pc = 0x391D68u;
    {
        const bool branch_taken_0x391d68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x391d68) {
            ctx->pc = 0x391D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x391D68u;
            // 0x391d6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x391D7Cu;
            goto label_391d7c;
        }
    }
    ctx->pc = 0x391D70u;
label_391d70:
    // 0x391d70: 0xc115cfa  jal         func_4573E8
label_391d74:
    if (ctx->pc == 0x391D74u) {
        ctx->pc = 0x391D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D70u;
        // 0x391d74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391D78u;
        goto label_391d78;
    }
    ctx->pc = 0x391D70u;
    SET_GPR_U32(ctx, 31, 0x391D78u);
    ctx->pc = 0x391D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391D70u;
    // 0x391d74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x391D70u, 0x391D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391D78u;
label_391d78:
    // 0x391d78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x391d78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_391d7c:
    // 0x391d7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x391d7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_391d80:
    // 0x391d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_391d84:
    // 0x391d84: 0x3e00008  jr          $ra
label_391d88:
    if (ctx->pc == 0x391D88u) {
        ctx->pc = 0x391D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D84u;
        // 0x391d88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391D8Cu;
        goto label_391d8c;
    }
    ctx->pc = 0x391D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391D84u;
        // 0x391d88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391D8Cu;
label_391d8c:
    // 0x391d8c: 0x0  nop
    ctx->pc = 0x391d8cu;
    // NOP
}
