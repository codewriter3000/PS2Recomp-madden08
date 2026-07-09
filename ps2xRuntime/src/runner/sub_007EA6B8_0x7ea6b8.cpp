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

// Function: sub_007EA6B8
// Address: 0x7ea6b8 - 0x7ea990
void sub_007EA6B8_0x7ea6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EA6B8_0x7ea6b8");
#endif

    switch (ctx->pc) {
        case 0x7ea6f4u: goto label_7ea6f4;
        case 0x7ea724u: goto label_7ea724;
        case 0x7ea73cu: goto label_7ea73c;
        case 0x7ea754u: goto label_7ea754;
        case 0x7ea76cu: goto label_7ea76c;
        case 0x7ea784u: goto label_7ea784;
        case 0x7ea79cu: goto label_7ea79c;
        case 0x7ea7b8u: goto label_7ea7b8;
        case 0x7ea7e4u: goto label_7ea7e4;
        case 0x7ea7f4u: goto label_7ea7f4;
        case 0x7ea808u: goto label_7ea808;
        case 0x7ea820u: goto label_7ea820;
        case 0x7ea860u: goto label_7ea860;
        case 0x7ea870u: goto label_7ea870;
        case 0x7ea890u: goto label_7ea890;
        case 0x7ea8bcu: goto label_7ea8bc;
        case 0x7ea8d4u: goto label_7ea8d4;
        case 0x7ea8dcu: goto label_7ea8dc;
        case 0x7ea8ecu: goto label_7ea8ec;
        case 0x7ea8f8u: goto label_7ea8f8;
        case 0x7ea90cu: goto label_7ea90c;
        case 0x7ea924u: goto label_7ea924;
        case 0x7ea944u: goto label_7ea944;
        default: break;
    }

    ctx->pc = 0x7ea6b8u;

    // 0x7ea6b8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x7ea6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x7ea6bc: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x7ea6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x7ea6c0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x7ea6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x7ea6c4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7ea6c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea6c8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x7ea6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x7ea6cc: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7ea6ccu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea6d0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x7ea6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x7ea6d4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x7ea6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x7ea6d8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x7ea6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x7ea6dc: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x7ea6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x7ea6e0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x7ea6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x7ea6e4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x7ea6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x7ea6e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7ea6e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7ea6ec: 0xc1fa7fa  jal         func_7E9FE8
    ctx->pc = 0x7EA6ECu;
    SET_GPR_U32(ctx, 31, 0x7EA6F4u);
    ctx->pc = 0x7EA6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA6ECu;
    // 0x7ea6f0: 0x2416ffff  addiu       $s6, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9FE8u, 0x7EA6ECu, 0x7EA6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA6F4u;
label_7ea6f4:
    // 0x7ea6f4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x7ea6f4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea6f8: 0x8ea20044  lw          $v0, 0x44($s5)
    ctx->pc = 0x7ea6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    // 0x7ea6fc: 0x14560004  bne         $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EA6FCu;
    {
        const bool branch_taken_0x7ea6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x7EA700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA6FCu;
        // 0x7ea700: 0x26b40050  addiu       $s4, $s5, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea6fc) {
            ctx->pc = 0x7EA710u;
            goto label_7ea710;
        }
    }
    ctx->pc = 0x7EA704u;
    // 0x7ea704: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ea704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ea708: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x7EA708u;
    {
        const bool branch_taken_0x7ea708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA708u;
        // 0x7ea70c: 0xa3821f71  sb          $v0, 0x1F71($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 8049), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea708) {
            ctx->pc = 0x7EA95Cu;
            goto label_7ea95c;
        }
    }
    ctx->pc = 0x7EA710u;
label_7ea710:
    // 0x7ea710: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x7ea710u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x7ea714: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA714u;
    {
        const bool branch_taken_0x7ea714 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea714) {
            ctx->pc = 0x7EA718u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA714u;
            // 0x7ea718: 0x8e840084  lw          $a0, 0x84($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 132)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA72Cu;
            goto label_7ea72c;
        }
    }
    ctx->pc = 0x7EA71Cu;
    // 0x7ea71c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA71Cu;
    SET_GPR_U32(ctx, 31, 0x7EA724u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA71Cu, 0x7EA724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA724u;
label_7ea724:
    // 0x7ea724: 0xae80001c  sw          $zero, 0x1C($s4)
    ctx->pc = 0x7ea724u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 0));
    // 0x7ea728: 0x8e840084  lw          $a0, 0x84($s4)
    ctx->pc = 0x7ea728u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 132)));
label_7ea72c:
    // 0x7ea72c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA72Cu;
    {
        const bool branch_taken_0x7ea72c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea72c) {
            ctx->pc = 0x7EA730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA72Cu;
            // 0x7ea730: 0x8e840080  lw          $a0, 0x80($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA744u;
            goto label_7ea744;
        }
    }
    ctx->pc = 0x7EA734u;
    // 0x7ea734: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA734u;
    SET_GPR_U32(ctx, 31, 0x7EA73Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA734u, 0x7EA73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA73Cu;
label_7ea73c:
    // 0x7ea73c: 0xae800084  sw          $zero, 0x84($s4)
    ctx->pc = 0x7ea73cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 132), GPR_U32(ctx, 0));
    // 0x7ea740: 0x8e840080  lw          $a0, 0x80($s4)
    ctx->pc = 0x7ea740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 128)));
label_7ea744:
    // 0x7ea744: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA744u;
    {
        const bool branch_taken_0x7ea744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea744) {
            ctx->pc = 0x7EA748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA744u;
            // 0x7ea748: 0x8e84008c  lw          $a0, 0x8C($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA75Cu;
            goto label_7ea75c;
        }
    }
    ctx->pc = 0x7EA74Cu;
    // 0x7ea74c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA74Cu;
    SET_GPR_U32(ctx, 31, 0x7EA754u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA74Cu, 0x7EA754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA754u;
label_7ea754:
    // 0x7ea754: 0xae800080  sw          $zero, 0x80($s4)
    ctx->pc = 0x7ea754u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 128), GPR_U32(ctx, 0));
    // 0x7ea758: 0x8e84008c  lw          $a0, 0x8C($s4)
    ctx->pc = 0x7ea758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 140)));
label_7ea75c:
    // 0x7ea75c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA75Cu;
    {
        const bool branch_taken_0x7ea75c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea75c) {
            ctx->pc = 0x7EA760u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA75Cu;
            // 0x7ea760: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA774u;
            goto label_7ea774;
        }
    }
    ctx->pc = 0x7EA764u;
    // 0x7ea764: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA764u;
    SET_GPR_U32(ctx, 31, 0x7EA76Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA764u, 0x7EA76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA76Cu;
label_7ea76c:
    // 0x7ea76c: 0xae80008c  sw          $zero, 0x8C($s4)
    ctx->pc = 0x7ea76cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 140), GPR_U32(ctx, 0));
    // 0x7ea770: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x7ea770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_7ea774:
    // 0x7ea774: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA774u;
    {
        const bool branch_taken_0x7ea774 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea774) {
            ctx->pc = 0x7EA778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA774u;
            // 0x7ea778: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA78Cu;
            goto label_7ea78c;
        }
    }
    ctx->pc = 0x7EA77Cu;
    // 0x7ea77c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA77Cu;
    SET_GPR_U32(ctx, 31, 0x7EA784u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA77Cu, 0x7EA784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA784u;
label_7ea784:
    // 0x7ea784: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x7ea784u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
    // 0x7ea788: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x7ea788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_7ea78c:
    // 0x7ea78c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7EA78Cu;
    {
        const bool branch_taken_0x7ea78c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea78c) {
            ctx->pc = 0x7EA790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA78Cu;
            // 0x7ea790: 0x8ea50050  lw          $a1, 0x50($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA7A4u;
            goto label_7ea7a4;
        }
    }
    ctx->pc = 0x7EA794u;
    // 0x7ea794: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA794u;
    SET_GPR_U32(ctx, 31, 0x7EA79Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA794u, 0x7EA79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA79Cu;
label_7ea79c:
    // 0x7ea79c: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x7ea79cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
    // 0x7ea7a0: 0x8ea50050  lw          $a1, 0x50($s5)
    ctx->pc = 0x7ea7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
label_7ea7a4:
    // 0x7ea7a4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7ea7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea7a8: 0x8e860004  lw          $a2, 0x4($s4)
    ctx->pc = 0x7ea7a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x7ea7ac: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x7ea7acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ea7b0: 0xc1faac0  jal         func_7EAB00
    ctx->pc = 0x7EA7B0u;
    SET_GPR_U32(ctx, 31, 0x7EA7B8u);
    ctx->pc = 0x7EA7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA7B0u;
    // 0x7ea7b4: 0x26b20080  addiu       $s2, $s5, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EAB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EAB00u, 0x7EA7B0u, 0x7EA7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA7B8u;
label_7ea7b8:
    // 0x7ea7b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ea7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ea7bc: 0x8eb00050  lw          $s0, 0x50($s5)
    ctx->pc = 0x7ea7bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x7ea7c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ea7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ea7c4: 0x3c080008  lui         $t0, 0x8
    ctx->pc = 0x7ea7c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)8 << 16));
    // 0x7ea7c8: 0xaea20024  sw          $v0, 0x24($s5)
    ctx->pc = 0x7ea7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 36), GPR_U32(ctx, 2));
    // 0x7ea7cc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7ea7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ea7d0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7ea7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ea7d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7ea7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ea7d8: 0x8e870080  lw          $a3, 0x80($s4)
    ctx->pc = 0x7ea7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 128)));
    // 0x7ea7dc: 0xc1f7af8  jal         func_7DEBE0
    ctx->pc = 0x7EA7DCu;
    SET_GPR_U32(ctx, 31, 0x7EA7E4u);
    ctx->pc = 0x7EA7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA7DCu;
    // 0x7ea7e0: 0x8e910004  lw          $s1, 0x4($s4) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DEBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DEBE0u, 0x7EA7DCu, 0x7EA7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA7E4u;
label_7ea7e4:
    // 0x7ea7e4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7ea7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ea7e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ea7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea7ec: 0xc1f7c3a  jal         func_7DF0E8
    ctx->pc = 0x7EA7ECu;
    SET_GPR_U32(ctx, 31, 0x7EA7F4u);
    ctx->pc = 0x7EA7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA7ECu;
    // 0x7ea7f0: 0xae820020  sw          $v0, 0x20($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF0E8u, 0x7EA7ECu, 0x7EA7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA7F4u;
label_7ea7f4:
    // 0x7ea7f4: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x7ea7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x7ea7f8: 0x24050096  addiu       $a1, $zero, 0x96
    ctx->pc = 0x7ea7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x7ea7fc: 0xae820024  sw          $v0, 0x24($s4)
    ctx->pc = 0x7ea7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 36), GPR_U32(ctx, 2));
    // 0x7ea800: 0xc1f7bf0  jal         func_7DEFC0
    ctx->pc = 0x7EA800u;
    SET_GPR_U32(ctx, 31, 0x7EA808u);
    ctx->pc = 0x7EA804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA800u;
    // 0x7ea804: 0x24060031  addiu       $a2, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DEFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DEFC0u, 0x7EA800u, 0x7EA808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA808u;
label_7ea808:
    // 0x7ea808: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x7ea808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x7ea80c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x7ea80cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ea810: 0x24074353  addiu       $a3, $zero, 0x4353
    ctx->pc = 0x7ea810u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17235));
    // 0x7ea814: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x7ea814u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7ea818: 0xc1f7b94  jal         func_7DEE50
    ctx->pc = 0x7EA818u;
    SET_GPR_U32(ctx, 31, 0x7EA820u);
    ctx->pc = 0x7EA81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA818u;
    // 0x7ea81c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DEE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DEE50u, 0x7EA818u, 0x7EA820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA820u;
label_7ea820:
    // 0x7ea820: 0x2d1182a  slt         $v1, $s6, $s1
    ctx->pc = 0x7ea820u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7ea824: 0x2d0202a  slt         $a0, $s6, $s0
    ctx->pc = 0x7ea824u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7ea828: 0x2606000f  addiu       $a2, $s0, 0xF
    ctx->pc = 0x7ea828u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
    // 0x7ea82c: 0x2622000f  addiu       $v0, $s1, 0xF
    ctx->pc = 0x7ea82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
    // 0x7ea830: 0x204300b  movn        $a2, $s0, $a0
    ctx->pc = 0x7ea830u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
    // 0x7ea834: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x7ea834u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x7ea838: 0x63103  sra         $a2, $a2, 4
    ctx->pc = 0x7ea838u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 4));
    // 0x7ea83c: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7ea83cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x7ea840: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x7ea840u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7ea844: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x7ea844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7ea848: 0xae960098  sw          $s6, 0x98($s4)
    ctx->pc = 0x7ea848u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 152), GPR_U32(ctx, 22));
    // 0x7ea84c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ea84cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea850: 0xa2930094  sb          $s3, 0x94($s4)
    ctx->pc = 0x7ea850u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 148), (uint8_t)GPR_U32(ctx, 19));
    // 0x7ea854: 0x63280  sll         $a2, $a2, 10
    ctx->pc = 0x7ea854u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 10));
    // 0x7ea858: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7EA858u;
    SET_GPR_U32(ctx, 31, 0x7EA860u);
    ctx->pc = 0x7EA85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA858u;
    // 0x7ea85c: 0x34c60040  ori         $a2, $a2, 0x40 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)64);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7EA858u, 0x7EA860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA860u;
label_7ea860:
    // 0x7ea860: 0xae800090  sw          $zero, 0x90($s4)
    ctx->pc = 0x7ea860u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 144), GPR_U32(ctx, 0));
    // 0x7ea864: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7ea864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea868: 0xc1fb00c  jal         func_7EC030
    ctx->pc = 0x7EA868u;
    SET_GPR_U32(ctx, 31, 0x7EA870u);
    ctx->pc = 0x7EA86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA868u;
    // 0x7ea86c: 0x8ea50040  lw          $a1, 0x40($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC030u, 0x7EA868u, 0x7EA870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA870u;
label_7ea870:
    // 0x7ea870: 0x8ea30044  lw          $v1, 0x44($s5)
    ctx->pc = 0x7ea870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 68)));
    // 0x7ea874: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x7ea874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7ea878: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x7ea878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x7ea87c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7ea87cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea880: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x7ea880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x7ea884: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ea884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea888: 0xc1f7c52  jal         func_7DF148
    ctx->pc = 0x7EA888u;
    SET_GPR_U32(ctx, 31, 0x7EA890u);
    ctx->pc = 0x7EA88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA888u;
    // 0x7ea88c: 0xafa30024  sw          $v1, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF148u, 0x7EA888u, 0x7EA890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA890u;
label_7ea890:
    // 0x7ea890: 0x2118018  mult        $s0, $s0, $s1
    ctx->pc = 0x7ea890u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x7ea894: 0xae820078  sw          $v0, 0x78($s4)
    ctx->pc = 0x7ea894u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 120), GPR_U32(ctx, 2));
    // 0x7ea898: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x7ea898u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x7ea89c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ea89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea8a0: 0x1030c0  sll         $a2, $s0, 3
    ctx->pc = 0x7ea8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7ea8a4: 0xd03021  addu        $a2, $a2, $s0
    ctx->pc = 0x7ea8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 16)));
    // 0x7ea8a8: 0x617c2  srl         $v0, $a2, 31
    ctx->pc = 0x7ea8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 31));
    // 0x7ea8ac: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7ea8acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7ea8b0: 0x63043  sra         $a2, $a2, 1
    ctx->pc = 0x7ea8b0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 1));
    // 0x7ea8b4: 0xc20a0f8  jal         func_8283E0
    ctx->pc = 0x7EA8B4u;
    SET_GPR_U32(ctx, 31, 0x7EA8BCu);
    ctx->pc = 0x7EA8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA8B4u;
    // 0x7ea8b8: 0x24c62800  addiu       $a2, $a2, 0x2800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8283E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8283E0u, 0x7EA8B4u, 0x7EA8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA8BCu;
label_7ea8bc:
    // 0x7ea8bc: 0x3c06007f  lui         $a2, 0x7F
    ctx->pc = 0x7ea8bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)127 << 16));
    // 0x7ea8c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ea8c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea8c4: 0x24c6ac58  addiu       $a2, $a2, -0x53A8
    ctx->pc = 0x7ea8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945880));
    // 0x7ea8c8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x7ea8c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea8cc: 0xc20a45a  jal         func_829168
    ctx->pc = 0x7EA8CCu;
    SET_GPR_U32(ctx, 31, 0x7EA8D4u);
    ctx->pc = 0x7EA8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA8CCu;
    // 0x7ea8d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829168u, 0x7EA8CCu, 0x7EA8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA8D4u;
label_7ea8d4:
    // 0x7ea8d4: 0xc1fa7ee  jal         func_7E9FB8
    ctx->pc = 0x7EA8D4u;
    SET_GPR_U32(ctx, 31, 0x7EA8DCu);
    ctx->pc = 0x7EA8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA8D4u;
    // 0x7ea8d8: 0xa293009c  sb          $s3, 0x9C($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 156), (uint8_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9FB8u, 0x7EA8D4u, 0x7EA8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA8DCu;
label_7ea8dc:
    // 0x7ea8dc: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x7EA8DCu;
    {
        const bool branch_taken_0x7ea8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ea8dc) {
            ctx->pc = 0x7EA8E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA8DCu;
            // 0x7ea8e0: 0xae96002c  sw          $s6, 0x2C($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 22));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA94Cu;
            goto label_7ea94c;
        }
    }
    ctx->pc = 0x7EA8E4u;
    // 0x7ea8e4: 0xc1e2c32  jal         func_78B0C8
    ctx->pc = 0x7EA8E4u;
    SET_GPR_U32(ctx, 31, 0x7EA8ECu);
    ctx->pc = 0x7EA8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA8E4u;
    // 0x7ea8e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B0C8u, 0x7EA8E4u, 0x7EA8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA8ECu;
label_7ea8ec:
    // 0x7ea8ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7ea8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ea8f0: 0xc1e33fc  jal         func_78CFF0
    ctx->pc = 0x7EA8F0u;
    SET_GPR_U32(ctx, 31, 0x7EA8F8u);
    ctx->pc = 0x7EA8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA8F0u;
    // 0x7ea8f4: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CFF0u, 0x7EA8F0u, 0x7EA8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA8F8u;
label_7ea8f8:
    // 0x7ea8f8: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x7ea8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x7ea8fc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7EA8FCu;
    {
        const bool branch_taken_0x7ea8fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA8FCu;
        // 0x7ea900: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea8fc) {
            ctx->pc = 0x7EA910u;
            goto label_7ea910;
        }
    }
    ctx->pc = 0x7EA904u;
    // 0x7ea904: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7EA904u;
    SET_GPR_U32(ctx, 31, 0x7EA90Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7EA904u, 0x7EA90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA90Cu;
label_7ea90c:
    // 0x7ea90c: 0xae80001c  sw          $zero, 0x1C($s4)
    ctx->pc = 0x7ea90cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 0));
label_7ea910:
    // 0x7ea910: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7ea910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea914: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ea914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea918: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ea918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea91c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7EA91Cu;
    SET_GPR_U32(ctx, 31, 0x7EA924u);
    ctx->pc = 0x7EA920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA91Cu;
    // 0x7ea920: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7EA91Cu, 0x7EA924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA924u;
label_7ea924:
    // 0x7ea924: 0x8e840024  lw          $a0, 0x24($s4)
    ctx->pc = 0x7ea924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x7ea928: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7ea928u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea92c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x7ea92cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea930: 0xae82001c  sw          $v0, 0x1C($s4)
    ctx->pc = 0x7ea930u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 2));
    // 0x7ea934: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7ea934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea938: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7ea938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ea93c: 0xc1e33c2  jal         func_78CF08
    ctx->pc = 0x7EA93Cu;
    SET_GPR_U32(ctx, 31, 0x7EA944u);
    ctx->pc = 0x7EA940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA93Cu;
    // 0x7ea940: 0x2407001e  addiu       $a3, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF08u, 0x7EA93Cu, 0x7EA944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA944u;
label_7ea944:
    // 0x7ea944: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7EA944u;
    {
        const bool branch_taken_0x7ea944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA944u;
        // 0x7ea948: 0xae820028  sw          $v0, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea944) {
            ctx->pc = 0x7EA954u;
            goto label_7ea954;
        }
    }
    ctx->pc = 0x7EA94Cu;
label_7ea94c:
    // 0x7ea94c: 0xae80001c  sw          $zero, 0x1C($s4)
    ctx->pc = 0x7ea94cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 0));
    // 0x7ea950: 0xae960028  sw          $s6, 0x28($s4)
    ctx->pc = 0x7ea950u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 22));
label_7ea954:
    // 0x7ea954: 0xa3801f71  sb          $zero, 0x1F71($gp)
    ctx->pc = 0x7ea954u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8049), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ea958: 0xa3801f70  sb          $zero, 0x1F70($gp)
    ctx->pc = 0x7ea958u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8048), (uint8_t)GPR_U32(ctx, 0));
label_7ea95c:
    // 0x7ea95c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x7ea95cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x7ea960: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x7ea960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7ea964: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x7ea964u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7ea968: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x7ea968u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7ea96c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x7ea96cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7ea970: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x7ea970u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ea974: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x7ea974u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ea978: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x7ea978u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ea97c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x7ea97cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ea980: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7ea980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ea984: 0x3e00008  jr          $ra
    ctx->pc = 0x7EA984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EA988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA984u;
        // 0x7ea988: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EA984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EA98Cu;
    // 0x7ea98c: 0x0  nop
    ctx->pc = 0x7ea98cu;
    // NOP
}
