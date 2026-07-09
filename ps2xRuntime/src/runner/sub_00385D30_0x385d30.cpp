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

// Function: sub_00385D30
// Address: 0x385d30 - 0x385de0
void sub_00385D30_0x385d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00385D30_0x385d30");
#endif

    switch (ctx->pc) {
        case 0x385d30u: goto label_385d30;
        case 0x385d34u: goto label_385d34;
        case 0x385d38u: goto label_385d38;
        case 0x385d3cu: goto label_385d3c;
        case 0x385d40u: goto label_385d40;
        case 0x385d44u: goto label_385d44;
        case 0x385d48u: goto label_385d48;
        case 0x385d4cu: goto label_385d4c;
        case 0x385d50u: goto label_385d50;
        case 0x385d54u: goto label_385d54;
        case 0x385d58u: goto label_385d58;
        case 0x385d5cu: goto label_385d5c;
        case 0x385d60u: goto label_385d60;
        case 0x385d64u: goto label_385d64;
        case 0x385d68u: goto label_385d68;
        case 0x385d6cu: goto label_385d6c;
        case 0x385d70u: goto label_385d70;
        case 0x385d74u: goto label_385d74;
        case 0x385d78u: goto label_385d78;
        case 0x385d7cu: goto label_385d7c;
        case 0x385d80u: goto label_385d80;
        case 0x385d84u: goto label_385d84;
        case 0x385d88u: goto label_385d88;
        case 0x385d8cu: goto label_385d8c;
        case 0x385d90u: goto label_385d90;
        case 0x385d94u: goto label_385d94;
        case 0x385d98u: goto label_385d98;
        case 0x385d9cu: goto label_385d9c;
        case 0x385da0u: goto label_385da0;
        case 0x385da4u: goto label_385da4;
        case 0x385da8u: goto label_385da8;
        case 0x385dacu: goto label_385dac;
        case 0x385db0u: goto label_385db0;
        case 0x385db4u: goto label_385db4;
        case 0x385db8u: goto label_385db8;
        case 0x385dbcu: goto label_385dbc;
        case 0x385dc0u: goto label_385dc0;
        case 0x385dc4u: goto label_385dc4;
        case 0x385dc8u: goto label_385dc8;
        case 0x385dccu: goto label_385dcc;
        case 0x385dd0u: goto label_385dd0;
        case 0x385dd4u: goto label_385dd4;
        case 0x385dd8u: goto label_385dd8;
        case 0x385ddcu: goto label_385ddc;
        default: break;
    }

    ctx->pc = 0x385d30u;

label_385d30:
    // 0x385d30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x385d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_385d34:
    // 0x385d34: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x385d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_385d38:
    // 0x385d38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x385d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_385d3c:
    // 0x385d3c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x385d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_385d40:
    // 0x385d40: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x385d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_385d44:
    // 0x385d44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x385d44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_385d48:
    // 0x385d48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385d48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385d4c:
    // 0x385d4c: 0x8e450064  lw          $a1, 0x64($s2)
    ctx->pc = 0x385d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
label_385d50:
    // 0x385d50: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x385d50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_385d54:
    // 0x385d54: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x385d54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_385d58:
    // 0x385d58: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x385d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_385d5c:
    // 0x385d5c: 0x40f809  jalr        $v0
label_385d60:
    if (ctx->pc == 0x385D60u) {
        ctx->pc = 0x385D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385D5Cu;
        // 0x385d60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385D64u;
        goto label_385d64;
    }
    ctx->pc = 0x385D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x385D64u);
        ctx->pc = 0x385D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385D5Cu;
        // 0x385d60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385D5Cu, 0x385D64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385D64u;
label_385d64:
    // 0x385d64: 0x8e510064  lw          $s1, 0x64($s2)
    ctx->pc = 0x385d64u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
label_385d68:
    // 0x385d68: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x385d68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385d6c:
    // 0x385d6c: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x385d6cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_385d70:
    // 0x385d70: 0x86020080  lh          $v0, 0x80($s0)
    ctx->pc = 0x385d70u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 128)));
label_385d74:
    // 0x385d74: 0x26100080  addiu       $s0, $s0, 0x80
    ctx->pc = 0x385d74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_385d78:
    // 0x385d78: 0xc1171ac  jal         func_45C6B0
label_385d7c:
    if (ctx->pc == 0x385D7Cu) {
        ctx->pc = 0x385D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385D78u;
        // 0x385d7c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385D80u;
        goto label_385d80;
    }
    ctx->pc = 0x385D78u;
    SET_GPR_U32(ctx, 31, 0x385D80u);
    ctx->pc = 0x385D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385D78u;
    // 0x385d7c: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x385D78u, 0x385D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385D80u;
label_385d80:
    // 0x385d80: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x385d80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_385d84:
    // 0x385d84: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x385d84u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_385d88:
    // 0x385d88: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x385d88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_385d8c:
    // 0x385d8c: 0xa0f809  jalr        $a1
label_385d90:
    if (ctx->pc == 0x385D90u) {
        ctx->pc = 0x385D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385D8Cu;
        // 0x385d90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385D94u;
        goto label_385d94;
    }
    ctx->pc = 0x385D8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x385D94u);
        ctx->pc = 0x385D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385D8Cu;
        // 0x385d90: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385D8Cu, 0x385D94u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385D94u;
label_385d94:
    // 0x385d94: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x385d94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385d98:
    // 0x385d98: 0x26470028  addiu       $a3, $s2, 0x28
    ctx->pc = 0x385d98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
label_385d9c:
    // 0x385d9c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x385d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_385da0:
    // 0x385da0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385da0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385da4:
    // 0x385da4: 0x40f809  jalr        $v0
label_385da8:
    if (ctx->pc == 0x385DA8u) {
        ctx->pc = 0x385DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385DA4u;
        // 0x385da8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385DACu;
        goto label_385dac;
    }
    ctx->pc = 0x385DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x385DACu);
        ctx->pc = 0x385DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385DA4u;
        // 0x385da8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385DA4u, 0x385DACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385DACu;
label_385dac:
    // 0x385dac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x385dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385db0:
    // 0x385db0: 0x8e440054  lw          $a0, 0x54($s2)
    ctx->pc = 0x385db0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_385db4:
    // 0x385db4: 0xc115d5a  jal         func_457568
label_385db8:
    if (ctx->pc == 0x385DB8u) {
        ctx->pc = 0x385DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385DB4u;
        // 0x385db8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385DBCu;
        goto label_385dbc;
    }
    ctx->pc = 0x385DB4u;
    SET_GPR_U32(ctx, 31, 0x385DBCu);
    ctx->pc = 0x385DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385DB4u;
    // 0x385db8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385DB4u, 0x385DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385DBCu;
label_385dbc:
    // 0x385dbc: 0xae500054  sw          $s0, 0x54($s2)
    ctx->pc = 0x385dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 16));
label_385dc0:
    // 0x385dc0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x385dc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_385dc4:
    // 0x385dc4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x385dc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_385dc8:
    // 0x385dc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x385dc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385dcc:
    // 0x385dcc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x385dccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_385dd0:
    // 0x385dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385dd4:
    // 0x385dd4: 0x3e00008  jr          $ra
label_385dd8:
    if (ctx->pc == 0x385DD8u) {
        ctx->pc = 0x385DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385DD4u;
        // 0x385dd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385DDCu;
        goto label_385ddc;
    }
    ctx->pc = 0x385DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385DD4u;
        // 0x385dd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385DDCu;
label_385ddc:
    // 0x385ddc: 0x0  nop
    ctx->pc = 0x385ddcu;
    // NOP
}
