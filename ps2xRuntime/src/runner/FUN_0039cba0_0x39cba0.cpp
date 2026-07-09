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

// Function: FUN_0039cba0
// Address: 0x39cba0 - 0x39cca4
void FUN_0039cba0_0x39cba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039cba0_0x39cba0");
#endif

    switch (ctx->pc) {
        case 0x39cba0u: goto label_39cba0;
        case 0x39cba4u: goto label_39cba4;
        case 0x39cba8u: goto label_39cba8;
        case 0x39cbacu: goto label_39cbac;
        case 0x39cbb0u: goto label_39cbb0;
        case 0x39cbb4u: goto label_39cbb4;
        case 0x39cbb8u: goto label_39cbb8;
        case 0x39cbbcu: goto label_39cbbc;
        case 0x39cbc0u: goto label_39cbc0;
        case 0x39cbc4u: goto label_39cbc4;
        case 0x39cbc8u: goto label_39cbc8;
        case 0x39cbccu: goto label_39cbcc;
        case 0x39cbd0u: goto label_39cbd0;
        case 0x39cbd4u: goto label_39cbd4;
        case 0x39cbd8u: goto label_39cbd8;
        case 0x39cbdcu: goto label_39cbdc;
        case 0x39cbe0u: goto label_39cbe0;
        case 0x39cbe4u: goto label_39cbe4;
        case 0x39cbe8u: goto label_39cbe8;
        case 0x39cbecu: goto label_39cbec;
        case 0x39cbf0u: goto label_39cbf0;
        case 0x39cbf4u: goto label_39cbf4;
        case 0x39cbf8u: goto label_39cbf8;
        case 0x39cbfcu: goto label_39cbfc;
        case 0x39cc00u: goto label_39cc00;
        case 0x39cc04u: goto label_39cc04;
        case 0x39cc08u: goto label_39cc08;
        case 0x39cc0cu: goto label_39cc0c;
        case 0x39cc10u: goto label_39cc10;
        case 0x39cc14u: goto label_39cc14;
        case 0x39cc18u: goto label_39cc18;
        case 0x39cc1cu: goto label_39cc1c;
        case 0x39cc20u: goto label_39cc20;
        case 0x39cc24u: goto label_39cc24;
        case 0x39cc28u: goto label_39cc28;
        case 0x39cc2cu: goto label_39cc2c;
        case 0x39cc30u: goto label_39cc30;
        case 0x39cc34u: goto label_39cc34;
        case 0x39cc38u: goto label_39cc38;
        case 0x39cc3cu: goto label_39cc3c;
        case 0x39cc40u: goto label_39cc40;
        case 0x39cc44u: goto label_39cc44;
        case 0x39cc48u: goto label_39cc48;
        case 0x39cc4cu: goto label_39cc4c;
        case 0x39cc50u: goto label_39cc50;
        case 0x39cc54u: goto label_39cc54;
        case 0x39cc58u: goto label_39cc58;
        case 0x39cc5cu: goto label_39cc5c;
        case 0x39cc60u: goto label_39cc60;
        case 0x39cc64u: goto label_39cc64;
        case 0x39cc68u: goto label_39cc68;
        case 0x39cc6cu: goto label_39cc6c;
        case 0x39cc70u: goto label_39cc70;
        case 0x39cc74u: goto label_39cc74;
        case 0x39cc78u: goto label_39cc78;
        case 0x39cc7cu: goto label_39cc7c;
        case 0x39cc80u: goto label_39cc80;
        case 0x39cc84u: goto label_39cc84;
        case 0x39cc88u: goto label_39cc88;
        case 0x39cc8cu: goto label_39cc8c;
        case 0x39cc90u: goto label_39cc90;
        case 0x39cc94u: goto label_39cc94;
        case 0x39cc98u: goto label_39cc98;
        case 0x39cc9cu: goto label_39cc9c;
        case 0x39cca0u: goto label_39cca0;
        default: break;
    }

    ctx->pc = 0x39cba0u;

label_39cba0:
    // 0x39cba0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x39cba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_39cba4:
    // 0x39cba4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39cba8:
    // 0x39cba8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x39cba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_39cbac:
    // 0x39cbac: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x39cbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_39cbb0:
    // 0x39cbb0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x39cbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_39cbb4:
    // 0x39cbb4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x39cbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_39cbb8:
    // 0x39cbb8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x39cbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_39cbbc:
    // 0x39cbbc: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x39cbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_39cbc0:
    // 0x39cbc0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_39cbc4:
    if (ctx->pc == 0x39CBC4u) {
        ctx->pc = 0x39CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CBC0u;
        // 0x39cbc4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CBC8u;
        goto label_39cbc8;
    }
    ctx->pc = 0x39CBC0u;
    {
        const bool branch_taken_0x39cbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39CBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CBC0u;
        // 0x39cbc4: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cbc0) {
            ctx->pc = 0x39CBD8u;
            goto label_39cbd8;
        }
    }
    ctx->pc = 0x39CBC8u;
label_39cbc8:
    // 0x39cbc8: 0xc0e94f0  jal         func_3A53C0
label_39cbcc:
    if (ctx->pc == 0x39CBCCu) {
        ctx->pc = 0x39CBD0u;
        goto label_39cbd0;
    }
    ctx->pc = 0x39CBC8u;
    SET_GPR_U32(ctx, 31, 0x39CBD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CBC8u, 0x39CBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CBD0u;
label_39cbd0:
    // 0x39cbd0: 0x1000002c  b           . + 4 + (0x2C << 2)
label_39cbd4:
    if (ctx->pc == 0x39CBD4u) {
        ctx->pc = 0x39CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CBD0u;
        // 0x39cbd4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CBD8u;
        goto label_39cbd8;
    }
    ctx->pc = 0x39CBD0u;
    {
        const bool branch_taken_0x39cbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CBD0u;
        // 0x39cbd4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cbd0) {
            ctx->pc = 0x39CC84u;
            goto label_39cc84;
        }
    }
    ctx->pc = 0x39CBD8u;
label_39cbd8:
    // 0x39cbd8: 0x8f943a68  lw          $s4, 0x3A68($gp)
    ctx->pc = 0x39cbd8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39cbdc:
    // 0x39cbdc: 0xc0e94b8  jal         func_3A52E0
label_39cbe0:
    if (ctx->pc == 0x39CBE0u) {
        ctx->pc = 0x39CBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CBDCu;
        // 0x39cbe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CBE4u;
        goto label_39cbe4;
    }
    ctx->pc = 0x39CBDCu;
    SET_GPR_U32(ctx, 31, 0x39CBE4u);
    ctx->pc = 0x39CBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CBDCu;
    // 0x39cbe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CBDCu, 0x39CBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CBE4u;
label_39cbe4:
    // 0x39cbe4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x39cbe4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39cbe8:
    // 0x39cbe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39cbe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cbec:
    // 0x39cbec: 0xc0e94b8  jal         func_3A52E0
label_39cbf0:
    if (ctx->pc == 0x39CBF0u) {
        ctx->pc = 0x39CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CBECu;
        // 0x39cbf0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CBF4u;
        goto label_39cbf4;
    }
    ctx->pc = 0x39CBECu;
    SET_GPR_U32(ctx, 31, 0x39CBF4u);
    ctx->pc = 0x39CBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CBECu;
    // 0x39cbf0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39CBECu, 0x39CBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CBF4u;
label_39cbf4:
    // 0x39cbf4: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x39cbf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39cbf8:
    // 0x39cbf8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39cbf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cbfc:
    // 0x39cbfc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x39cbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_39cc00:
    // 0x39cc00: 0x2508023  subu        $s0, $s2, $s0
    ctx->pc = 0x39cc00u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_39cc04:
    // 0x39cc04: 0xc0e9dca  jal         func_3A7728
label_39cc08:
    if (ctx->pc == 0x39CC08u) {
        ctx->pc = 0x39CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC04u;
        // 0x39cc08: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC0Cu;
        goto label_39cc0c;
    }
    ctx->pc = 0x39CC04u;
    SET_GPR_U32(ctx, 31, 0x39CC0Cu);
    ctx->pc = 0x39CC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CC04u;
    // 0x39cc08: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A7728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A7728u, 0x39CC04u, 0x39CC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CC0Cu;
label_39cc0c:
    // 0x39cc0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x39cc0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39cc10:
    // 0x39cc10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39cc10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39cc14:
    // 0x39cc14: 0xc0eafda  jal         func_3ABF68
label_39cc18:
    if (ctx->pc == 0x39CC18u) {
        ctx->pc = 0x39CC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC14u;
        // 0x39cc18: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC1Cu;
        goto label_39cc1c;
    }
    ctx->pc = 0x39CC14u;
    SET_GPR_U32(ctx, 31, 0x39CC1Cu);
    ctx->pc = 0x39CC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CC14u;
    // 0x39cc18: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39CC14u, 0x39CC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CC1Cu;
label_39cc1c:
    // 0x39cc1c: 0x251182a  slt         $v1, $s2, $s1
    ctx->pc = 0x39cc1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_39cc20:
    // 0x39cc20: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
label_39cc24:
    if (ctx->pc == 0x39CC24u) {
        ctx->pc = 0x39CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC20u;
        // 0x39cc24: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC28u;
        goto label_39cc28;
    }
    ctx->pc = 0x39CC20u;
    {
        const bool branch_taken_0x39cc20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x39CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC20u;
        // 0x39cc24: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cc20) {
            ctx->pc = 0x39CC7Cu;
            goto label_39cc7c;
        }
    }
    ctx->pc = 0x39CC28u;
label_39cc28:
    // 0x39cc28: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x39cc28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_39cc2c:
    // 0x39cc2c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_39cc30:
    if (ctx->pc == 0x39CC30u) {
        ctx->pc = 0x39CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC2Cu;
        // 0x39cc30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC34u;
        goto label_39cc34;
    }
    ctx->pc = 0x39CC2Cu;
    {
        const bool branch_taken_0x39cc2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC2Cu;
        // 0x39cc30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cc2c) {
            ctx->pc = 0x39CC78u;
            goto label_39cc78;
        }
    }
    ctx->pc = 0x39CC34u;
label_39cc34:
    // 0x39cc34: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x39cc34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_39cc38:
    // 0x39cc38: 0xc0e1ca4  jal         func_387290
label_39cc3c:
    if (ctx->pc == 0x39CC3Cu) {
        ctx->pc = 0x39CC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC38u;
        // 0x39cc3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC40u;
        goto label_39cc40;
    }
    ctx->pc = 0x39CC38u;
    SET_GPR_U32(ctx, 31, 0x39CC40u);
    ctx->pc = 0x39CC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CC38u;
    // 0x39cc3c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39CC38u, 0x39CC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CC40u;
label_39cc40:
    // 0x39cc40: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39cc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39cc44:
    // 0x39cc44: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39cc44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39cc48:
    // 0x39cc48: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x39cc48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39cc4c:
    // 0x39cc4c: 0xa0f809  jalr        $a1
label_39cc50:
    if (ctx->pc == 0x39CC50u) {
        ctx->pc = 0x39CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC4Cu;
        // 0x39cc50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC54u;
        goto label_39cc54;
    }
    ctx->pc = 0x39CC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39CC54u);
        ctx->pc = 0x39CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC4Cu;
        // 0x39cc50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CC4Cu, 0x39CC54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39CC54u;
label_39cc54:
    // 0x39cc54: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39cc54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39cc58:
    // 0x39cc58: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x39cc58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_39cc5c:
    // 0x39cc5c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39cc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_39cc60:
    // 0x39cc60: 0xc0eafe8  jal         func_3ABFA0
label_39cc64:
    if (ctx->pc == 0x39CC64u) {
        ctx->pc = 0x39CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC60u;
        // 0x39cc64: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC68u;
        goto label_39cc68;
    }
    ctx->pc = 0x39CC60u;
    SET_GPR_U32(ctx, 31, 0x39CC68u);
    ctx->pc = 0x39CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CC60u;
    // 0x39cc64: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39CC60u, 0x39CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CC68u;
label_39cc68:
    // 0x39cc68: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x39cc68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_39cc6c:
    // 0x39cc6c: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
label_39cc70:
    if (ctx->pc == 0x39CC70u) {
        ctx->pc = 0x39CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC6Cu;
        // 0x39cc70: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CC74u;
        goto label_39cc74;
    }
    ctx->pc = 0x39CC6Cu;
    {
        const bool branch_taken_0x39cc6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC6Cu;
        // 0x39cc70: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cc6c) {
            ctx->pc = 0x39CC28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39cc28;
        }
    }
    ctx->pc = 0x39CC74u;
label_39cc74:
    // 0x39cc74: 0x0  nop
    ctx->pc = 0x39cc74u;
    // NOP
label_39cc78:
    // 0x39cc78: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39cc7c:
    // 0x39cc7c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39cc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39cc80:
    // 0x39cc80: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x39cc80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_39cc84:
    // 0x39cc84: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x39cc84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_39cc88:
    // 0x39cc88: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x39cc88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_39cc8c:
    // 0x39cc8c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x39cc8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39cc90:
    // 0x39cc90: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x39cc90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39cc94:
    // 0x39cc94: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x39cc94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39cc98:
    // 0x39cc98: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39cc98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_39cc9c:
    // 0x39cc9c: 0x3e00008  jr          $ra
label_39cca0:
    if (ctx->pc == 0x39CCA0u) {
        ctx->pc = 0x39CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC9Cu;
        // 0x39cca0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39CCA4u;
        goto label_fallthrough_0x39cc9c;
    }
    ctx->pc = 0x39CC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CC9Cu;
        // 0x39cca0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39cc9c:
    ctx->pc = 0x39CCA4u;
}
