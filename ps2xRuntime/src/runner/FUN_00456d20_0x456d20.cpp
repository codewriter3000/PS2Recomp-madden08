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

// Function: FUN_00456d20
// Address: 0x456d20 - 0x456e28
void FUN_00456d20_0x456d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00456d20_0x456d20");
#endif

    switch (ctx->pc) {
        case 0x456d20u: goto label_456d20;
        case 0x456d24u: goto label_456d24;
        case 0x456d28u: goto label_456d28;
        case 0x456d2cu: goto label_456d2c;
        case 0x456d30u: goto label_456d30;
        case 0x456d34u: goto label_456d34;
        case 0x456d38u: goto label_456d38;
        case 0x456d3cu: goto label_456d3c;
        case 0x456d40u: goto label_456d40;
        case 0x456d44u: goto label_456d44;
        case 0x456d48u: goto label_456d48;
        case 0x456d4cu: goto label_456d4c;
        case 0x456d50u: goto label_456d50;
        case 0x456d54u: goto label_456d54;
        case 0x456d58u: goto label_456d58;
        case 0x456d5cu: goto label_456d5c;
        case 0x456d60u: goto label_456d60;
        case 0x456d64u: goto label_456d64;
        case 0x456d68u: goto label_456d68;
        case 0x456d6cu: goto label_456d6c;
        case 0x456d70u: goto label_456d70;
        case 0x456d74u: goto label_456d74;
        case 0x456d78u: goto label_456d78;
        case 0x456d7cu: goto label_456d7c;
        case 0x456d80u: goto label_456d80;
        case 0x456d84u: goto label_456d84;
        case 0x456d88u: goto label_456d88;
        case 0x456d8cu: goto label_456d8c;
        case 0x456d90u: goto label_456d90;
        case 0x456d94u: goto label_456d94;
        case 0x456d98u: goto label_456d98;
        case 0x456d9cu: goto label_456d9c;
        case 0x456da0u: goto label_456da0;
        case 0x456da4u: goto label_456da4;
        case 0x456da8u: goto label_456da8;
        case 0x456dacu: goto label_456dac;
        case 0x456db0u: goto label_456db0;
        case 0x456db4u: goto label_456db4;
        case 0x456db8u: goto label_456db8;
        case 0x456dbcu: goto label_456dbc;
        case 0x456dc0u: goto label_456dc0;
        case 0x456dc4u: goto label_456dc4;
        case 0x456dc8u: goto label_456dc8;
        case 0x456dccu: goto label_456dcc;
        case 0x456dd0u: goto label_456dd0;
        case 0x456dd4u: goto label_456dd4;
        case 0x456dd8u: goto label_456dd8;
        case 0x456ddcu: goto label_456ddc;
        case 0x456de0u: goto label_456de0;
        case 0x456de4u: goto label_456de4;
        case 0x456de8u: goto label_456de8;
        case 0x456decu: goto label_456dec;
        case 0x456df0u: goto label_456df0;
        case 0x456df4u: goto label_456df4;
        case 0x456df8u: goto label_456df8;
        case 0x456dfcu: goto label_456dfc;
        case 0x456e00u: goto label_456e00;
        case 0x456e04u: goto label_456e04;
        case 0x456e08u: goto label_456e08;
        case 0x456e0cu: goto label_456e0c;
        case 0x456e10u: goto label_456e10;
        case 0x456e14u: goto label_456e14;
        case 0x456e18u: goto label_456e18;
        case 0x456e1cu: goto label_456e1c;
        case 0x456e20u: goto label_456e20;
        case 0x456e24u: goto label_456e24;
        default: break;
    }

    ctx->pc = 0x456d20u;

label_456d20:
    // 0x456d20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x456d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_456d24:
    // 0x456d24: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x456d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_456d28:
    // 0x456d28: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x456d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_456d2c:
    // 0x456d2c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x456d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_456d30:
    // 0x456d30: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x456d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_456d34:
    // 0x456d34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x456d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_456d38:
    // 0x456d38: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x456d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_456d3c:
    // 0x456d3c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x456d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_456d40:
    // 0x456d40: 0xc115ad8  jal         func_456B60
label_456d44:
    if (ctx->pc == 0x456D44u) {
        ctx->pc = 0x456D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456D40u;
        // 0x456d44: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456D48u;
        goto label_456d48;
    }
    ctx->pc = 0x456D40u;
    SET_GPR_U32(ctx, 31, 0x456D48u);
    ctx->pc = 0x456D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456D40u;
    // 0x456d44: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B60u, 0x456D40u, 0x456D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456D48u;
label_456d48:
    // 0x456d48: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_456d4c:
    if (ctx->pc == 0x456D4Cu) {
        ctx->pc = 0x456D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456D48u;
        // 0x456d4c: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456D50u;
        goto label_456d50;
    }
    ctx->pc = 0x456D48u;
    {
        const bool branch_taken_0x456d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x456D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456D48u;
        // 0x456d4c: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456d48) {
            ctx->pc = 0x456D7Cu;
            goto label_456d7c;
        }
    }
    ctx->pc = 0x456D50u;
label_456d50:
    // 0x456d50: 0x3442676d  ori         $v0, $v0, 0x676D
    ctx->pc = 0x456d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26477);
label_456d54:
    // 0x456d54: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
label_456d58:
    if (ctx->pc == 0x456D58u) {
        ctx->pc = 0x456D5Cu;
        goto label_456d5c;
    }
    ctx->pc = 0x456D54u;
    {
        const bool branch_taken_0x456d54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x456d54) {
            ctx->pc = 0x456D6Cu;
            goto label_456d6c;
        }
    }
    ctx->pc = 0x456D5Cu;
label_456d5c:
    // 0x456d5c: 0xc117188  jal         func_45C620
label_456d60:
    if (ctx->pc == 0x456D60u) {
        ctx->pc = 0x456D64u;
        goto label_456d64;
    }
    ctx->pc = 0x456D5Cu;
    SET_GPR_U32(ctx, 31, 0x456D64u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x456D5Cu, 0x456D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456D64u;
label_456d64:
    // 0x456d64: 0x10000006  b           . + 4 + (0x6 << 2)
label_456d68:
    if (ctx->pc == 0x456D68u) {
        ctx->pc = 0x456D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456D64u;
        // 0x456d68: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456D6Cu;
        goto label_456d6c;
    }
    ctx->pc = 0x456D64u;
    {
        const bool branch_taken_0x456d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x456D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456D64u;
        // 0x456d68: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456d64) {
            ctx->pc = 0x456D80u;
            goto label_456d80;
        }
    }
    ctx->pc = 0x456D6Cu;
label_456d6c:
    // 0x456d6c: 0xc117170  jal         func_45C5C0
label_456d70:
    if (ctx->pc == 0x456D70u) {
        ctx->pc = 0x456D74u;
        goto label_456d74;
    }
    ctx->pc = 0x456D6Cu;
    SET_GPR_U32(ctx, 31, 0x456D74u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x456D6Cu, 0x456D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456D74u;
label_456d74:
    // 0x456d74: 0x10000002  b           . + 4 + (0x2 << 2)
label_456d78:
    if (ctx->pc == 0x456D78u) {
        ctx->pc = 0x456D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456D74u;
        // 0x456d78: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456D7Cu;
        goto label_456d7c;
    }
    ctx->pc = 0x456D74u;
    {
        const bool branch_taken_0x456d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x456D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456D74u;
        // 0x456d78: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456d74) {
            ctx->pc = 0x456D80u;
            goto label_456d80;
        }
    }
    ctx->pc = 0x456D7Cu;
label_456d7c:
    // 0x456d7c: 0x8f9220f4  lw          $s2, 0x20F4($gp)
    ctx->pc = 0x456d7cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8436)));
label_456d80:
    // 0x456d80: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x456d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_456d84:
    // 0x456d84: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x456d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_456d88:
    // 0x456d88: 0xc1eb53a  jal         func_7AD4E8
label_456d8c:
    if (ctx->pc == 0x456D8Cu) {
        ctx->pc = 0x456D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456D88u;
        // 0x456d8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456D90u;
        goto label_456d90;
    }
    ctx->pc = 0x456D88u;
    SET_GPR_U32(ctx, 31, 0x456D90u);
    ctx->pc = 0x456D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456D88u;
    // 0x456d8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x456D88u, 0x456D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456D90u;
label_456d90:
    // 0x456d90: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x456d90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
label_456d94:
    // 0x456d94: 0x101200  sll         $v0, $s0, 8
    ctx->pc = 0x456d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 8));
label_456d98:
    // 0x456d98: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x456d98u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
label_456d9c:
    // 0x456d9c: 0x101c00  sll         $v1, $s0, 16
    ctx->pc = 0x456d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
label_456da0:
    // 0x456da0: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x456da0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
label_456da4:
    // 0x456da4: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x456da4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
label_456da8:
    // 0x456da8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x456da8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_456dac:
    // 0x456dac: 0x114200  sll         $t0, $s1, 8
    ctx->pc = 0x456dacu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 8));
label_456db0:
    // 0x456db0: 0x114c00  sll         $t1, $s1, 16
    ctx->pc = 0x456db0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
label_456db4:
    // 0x456db4: 0x115600  sll         $t2, $s1, 24
    ctx->pc = 0x456db4u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
label_456db8:
    // 0x456db8: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x456db8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
label_456dbc:
    // 0x456dbc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x456dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_456dc0:
    // 0x456dc0: 0x105e03  sra         $t3, $s0, 24
    ctx->pc = 0x456dc0u;
    SET_GPR_S32(ctx, 11, SRA32(GPR_S32(ctx, 16), 24));
label_456dc4:
    // 0x456dc4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x456dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
label_456dc8:
    // 0x456dc8: 0x94e03  sra         $t1, $t1, 24
    ctx->pc = 0x456dc8u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 24));
label_456dcc:
    // 0x456dcc: 0xa5603  sra         $t2, $t2, 24
    ctx->pc = 0x456dccu;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 10), 24));
label_456dd0:
    // 0x456dd0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x456dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_456dd4:
    // 0x456dd4: 0x113e03  sra         $a3, $s1, 24
    ctx->pc = 0x456dd4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 17), 24));
label_456dd8:
    // 0x456dd8: 0x24c62690  addiu       $a2, $a2, 0x2690
    ctx->pc = 0x456dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9872));
label_456ddc:
    // 0x456ddc: 0x84603  sra         $t0, $t0, 24
    ctx->pc = 0x456ddcu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 24));
label_456de0:
    // 0x456de0: 0xc1170f4  jal         func_45C3D0
label_456de4:
    if (ctx->pc == 0x456DE4u) {
        ctx->pc = 0x456DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456DE0u;
        // 0x456de4: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456DE8u;
        goto label_456de8;
    }
    ctx->pc = 0x456DE0u;
    SET_GPR_U32(ctx, 31, 0x456DE8u);
    ctx->pc = 0x456DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456DE0u;
    // 0x456de4: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x456DE0u, 0x456DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456DE8u;
label_456de8:
    // 0x456de8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x456de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_456dec:
    // 0x456dec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x456decu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_456df0:
    // 0x456df0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x456df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_456df4:
    // 0x456df4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x456df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_456df8:
    // 0x456df8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x456df8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_456dfc:
    // 0x456dfc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x456dfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_456e00:
    // 0x456e00: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x456e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_456e04:
    // 0x456e04: 0x40f809  jalr        $v0
label_456e08:
    if (ctx->pc == 0x456E08u) {
        ctx->pc = 0x456E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E04u;
        // 0x456e08: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456E0Cu;
        goto label_456e0c;
    }
    ctx->pc = 0x456E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x456E0Cu);
        ctx->pc = 0x456E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E04u;
        // 0x456e08: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456E04u, 0x456E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456E0Cu;
label_456e0c:
    // 0x456e0c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x456e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_456e10:
    // 0x456e10: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x456e10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_456e14:
    // 0x456e14: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x456e14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_456e18:
    // 0x456e18: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x456e18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_456e1c:
    // 0x456e1c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x456e1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_456e20:
    // 0x456e20: 0x3e00008  jr          $ra
label_456e24:
    if (ctx->pc == 0x456E24u) {
        ctx->pc = 0x456E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E20u;
        // 0x456e24: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456E28u;
        goto label_fallthrough_0x456e20;
    }
    ctx->pc = 0x456E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456E20u;
        // 0x456e24: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x456e20:
    ctx->pc = 0x456E28u;
}
