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

// Function: sub_00789D30
// Address: 0x789d30 - 0x789e18
void sub_00789D30_0x789d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789D30_0x789d30");
#endif

    switch (ctx->pc) {
        case 0x789d30u: goto label_789d30;
        case 0x789d34u: goto label_789d34;
        case 0x789d38u: goto label_789d38;
        case 0x789d3cu: goto label_789d3c;
        case 0x789d40u: goto label_789d40;
        case 0x789d44u: goto label_789d44;
        case 0x789d48u: goto label_789d48;
        case 0x789d4cu: goto label_789d4c;
        case 0x789d50u: goto label_789d50;
        case 0x789d54u: goto label_789d54;
        case 0x789d58u: goto label_789d58;
        case 0x789d5cu: goto label_789d5c;
        case 0x789d60u: goto label_789d60;
        case 0x789d64u: goto label_789d64;
        case 0x789d68u: goto label_789d68;
        case 0x789d6cu: goto label_789d6c;
        case 0x789d70u: goto label_789d70;
        case 0x789d74u: goto label_789d74;
        case 0x789d78u: goto label_789d78;
        case 0x789d7cu: goto label_789d7c;
        case 0x789d80u: goto label_789d80;
        case 0x789d84u: goto label_789d84;
        case 0x789d88u: goto label_789d88;
        case 0x789d8cu: goto label_789d8c;
        case 0x789d90u: goto label_789d90;
        case 0x789d94u: goto label_789d94;
        case 0x789d98u: goto label_789d98;
        case 0x789d9cu: goto label_789d9c;
        case 0x789da0u: goto label_789da0;
        case 0x789da4u: goto label_789da4;
        case 0x789da8u: goto label_789da8;
        case 0x789dacu: goto label_789dac;
        case 0x789db0u: goto label_789db0;
        case 0x789db4u: goto label_789db4;
        case 0x789db8u: goto label_789db8;
        case 0x789dbcu: goto label_789dbc;
        case 0x789dc0u: goto label_789dc0;
        case 0x789dc4u: goto label_789dc4;
        case 0x789dc8u: goto label_789dc8;
        case 0x789dccu: goto label_789dcc;
        case 0x789dd0u: goto label_789dd0;
        case 0x789dd4u: goto label_789dd4;
        case 0x789dd8u: goto label_789dd8;
        case 0x789ddcu: goto label_789ddc;
        case 0x789de0u: goto label_789de0;
        case 0x789de4u: goto label_789de4;
        case 0x789de8u: goto label_789de8;
        case 0x789decu: goto label_789dec;
        case 0x789df0u: goto label_789df0;
        case 0x789df4u: goto label_789df4;
        case 0x789df8u: goto label_789df8;
        case 0x789dfcu: goto label_789dfc;
        case 0x789e00u: goto label_789e00;
        case 0x789e04u: goto label_789e04;
        case 0x789e08u: goto label_789e08;
        case 0x789e0cu: goto label_789e0c;
        case 0x789e10u: goto label_789e10;
        case 0x789e14u: goto label_789e14;
        default: break;
    }

    ctx->pc = 0x789d30u;

label_789d30:
    // 0x789d30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x789d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_789d34:
    // 0x789d34: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x789d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_789d38:
    // 0x789d38: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x789d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_789d3c:
    // 0x789d3c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x789d3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_789d40:
    // 0x789d40: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x789d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_789d44:
    // 0x789d44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x789d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_789d48:
    // 0x789d48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x789d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_789d4c:
    // 0x789d4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x789d4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_789d50:
    // 0x789d50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x789d50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_789d54:
    // 0x789d54: 0xc1e2536  jal         func_7894D8
label_789d58:
    if (ctx->pc == 0x789D58u) {
        ctx->pc = 0x789D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789D54u;
        // 0x789d58: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789D5Cu;
        goto label_789d5c;
    }
    ctx->pc = 0x789D54u;
    SET_GPR_U32(ctx, 31, 0x789D5Cu);
    ctx->pc = 0x789D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789D54u;
    // 0x789d58: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7894D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7894D8u, 0x789D54u, 0x789D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789D5Cu;
label_789d5c:
    // 0x789d5c: 0x4400026  bltz        $v0, . + 4 + (0x26 << 2)
label_789d60:
    if (ctx->pc == 0x789D60u) {
        ctx->pc = 0x789D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789D5Cu;
        // 0x789d60: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789D64u;
        goto label_789d64;
    }
    ctx->pc = 0x789D5Cu;
    {
        const bool branch_taken_0x789d5c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x789D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789D5Cu;
        // 0x789d60: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789d5c) {
            ctx->pc = 0x789DF8u;
            goto label_789df8;
        }
    }
    ctx->pc = 0x789D64u;
label_789d64:
    // 0x789d64: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x789d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_789d68:
    // 0x789d68: 0x8c434c8c  lw          $v1, 0x4C8C($v0)
    ctx->pc = 0x789d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19596)));
label_789d6c:
    // 0x789d6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x789d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_789d70:
    // 0x789d70: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x789d70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_789d74:
    // 0x789d74: 0x84e40008  lh          $a0, 0x8($a3)
    ctx->pc = 0x789d74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 8)));
label_789d78:
    // 0x789d78: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x789d78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_789d7c:
    // 0x789d7c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x789d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_789d80:
    // 0x789d80: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x789d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_789d84:
    // 0x789d84: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x789d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
label_789d88:
    // 0x789d88: 0x40f809  jalr        $v0
label_789d8c:
    if (ctx->pc == 0x789D8Cu) {
        ctx->pc = 0x789D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789D88u;
        // 0x789d8c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789D90u;
        goto label_789d90;
    }
    ctx->pc = 0x789D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x789D90u);
        ctx->pc = 0x789D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789D88u;
        // 0x789d8c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789D88u, 0x789D90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x789D90u;
label_789d90:
    // 0x789d90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x789d90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_789d94:
    // 0x789d94: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
label_789d98:
    if (ctx->pc == 0x789D98u) {
        ctx->pc = 0x789D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789D94u;
        // 0x789d98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789D9Cu;
        goto label_789d9c;
    }
    ctx->pc = 0x789D94u;
    {
        const bool branch_taken_0x789d94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x789D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789D94u;
        // 0x789d98: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789d94) {
            ctx->pc = 0x789DF8u;
            goto label_789df8;
        }
    }
    ctx->pc = 0x789D9Cu;
label_789d9c:
    // 0x789d9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x789d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_789da0:
    // 0x789da0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x789da0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_789da4:
    // 0x789da4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x789da4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_789da8:
    // 0x789da8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x789da8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_789dac:
    // 0x789dac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x789dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_789db0:
    // 0x789db0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x789db0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_789db4:
    // 0x789db4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x789db4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_789db8:
    // 0x789db8: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_789dbc:
    if (ctx->pc == 0x789DBCu) {
        ctx->pc = 0x789DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789DB8u;
        // 0x789dbc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789DC0u;
        goto label_789dc0;
    }
    ctx->pc = 0x789DB8u;
    {
        const bool branch_taken_0x789db8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x789DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789DB8u;
        // 0x789dbc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789db8) {
            ctx->pc = 0x789DE8u;
            goto label_789de8;
        }
    }
    ctx->pc = 0x789DC0u;
label_789dc0:
    // 0x789dc0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x789dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_789dc4:
    // 0x789dc4: 0x0  nop
    ctx->pc = 0x789dc4u;
    // NOP
label_789dc8:
    // 0x789dc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x789dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_789dcc:
    // 0x789dcc: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x789dccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_789dd0:
    // 0x789dd0: 0x40f809  jalr        $v0
label_789dd4:
    if (ctx->pc == 0x789DD4u) {
        ctx->pc = 0x789DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789DD0u;
        // 0x789dd4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789DD8u;
        goto label_789dd8;
    }
    ctx->pc = 0x789DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x789DD8u);
        ctx->pc = 0x789DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789DD0u;
        // 0x789dd4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789DD0u, 0x789DD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x789DD8u;
label_789dd8:
    // 0x789dd8: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x789dd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_789ddc:
    // 0x789ddc: 0x5600fffa  bnel        $s0, $zero, . + 4 + (-0x6 << 2)
label_789de0:
    if (ctx->pc == 0x789DE0u) {
        ctx->pc = 0x789DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789DDCu;
        // 0x789de0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789DE4u;
        goto label_789de4;
    }
    ctx->pc = 0x789DDCu;
    {
        const bool branch_taken_0x789ddc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x789ddc) {
            ctx->pc = 0x789DE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789DDCu;
            // 0x789de0: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_789dc8;
        }
    }
    ctx->pc = 0x789DE4u;
label_789de4:
    // 0x789de4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x789de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_789de8:
    // 0x789de8: 0xc1e25b2  jal         func_7896C8
label_789dec:
    if (ctx->pc == 0x789DECu) {
        ctx->pc = 0x789DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789DE8u;
        // 0x789dec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789DF0u;
        goto label_789df0;
    }
    ctx->pc = 0x789DE8u;
    SET_GPR_U32(ctx, 31, 0x789DF0u);
    ctx->pc = 0x789DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789DE8u;
    // 0x789dec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7896C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7896C8u, 0x789DE8u, 0x789DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789DF0u;
label_789df0:
    // 0x789df0: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x789df0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
label_789df4:
    // 0x789df4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x789df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_789df8:
    // 0x789df8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x789df8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_789dfc:
    // 0x789dfc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x789dfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_789e00:
    // 0x789e00: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x789e00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_789e04:
    // 0x789e04: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x789e04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_789e08:
    // 0x789e08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x789e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_789e0c:
    // 0x789e0c: 0x3e00008  jr          $ra
label_789e10:
    if (ctx->pc == 0x789E10u) {
        ctx->pc = 0x789E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789E0Cu;
        // 0x789e10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x789E14u;
        goto label_789e14;
    }
    ctx->pc = 0x789E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789E0Cu;
        // 0x789e10: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789E14u;
label_789e14:
    // 0x789e14: 0x0  nop
    ctx->pc = 0x789e14u;
    // NOP
}
