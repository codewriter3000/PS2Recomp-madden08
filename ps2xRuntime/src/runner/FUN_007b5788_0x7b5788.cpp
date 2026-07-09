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

// Function: FUN_007b5788
// Address: 0x7b5788 - 0x7b58e8
void FUN_007b5788_0x7b5788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b5788_0x7b5788");
#endif

    switch (ctx->pc) {
        case 0x7b57b8u: goto label_7b57b8;
        default: break;
    }

    ctx->pc = 0x7b5788u;

    // 0x7b5788: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7b5788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7b578c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7b578cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7b5790: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7b5790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7b5794: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7b5794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b5798: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7b5798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7b579c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7b579cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b57a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7b57a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7b57a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b57a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b57a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b57a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b57ac: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7b57acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b57b0: 0xc1ed50c  jal         func_7B5430
    ctx->pc = 0x7B57B0u;
    SET_GPR_U32(ctx, 31, 0x7B57B8u);
    ctx->pc = 0x7B57B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B57B0u;
    // 0x7b57b4: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5430u, 0x7B57B0u, 0x7B57B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B57B8u;
label_7b57b8:
    // 0x7b57b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b57b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b57bc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7b57bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b57c0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7b57c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7b57c4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x7B57C4u;
    {
        const bool branch_taken_0x7b57c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b57c4) {
            ctx->pc = 0x7B57C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B57C4u;
            // 0x7b57c8: 0xae500010  sw          $s0, 0x10($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B57D0u;
            goto label_7b57d0;
        }
    }
    ctx->pc = 0x7B57CCu;
    // 0x7b57cc: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x7b57ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_7b57d0:
    // 0x7b57d0: 0x50b1001b  beql        $a1, $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x7B57D0u;
    {
        const bool branch_taken_0x7b57d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        if (branch_taken_0x7b57d0) {
            ctx->pc = 0x7B57D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B57D0u;
            // 0x7b57d4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5840u;
            goto label_7b5840;
        }
    }
    ctx->pc = 0x7B57D8u;
    // 0x7b57d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b57d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b57dc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b57dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b57e0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7B57E0u;
    {
        const bool branch_taken_0x7b57e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b57e0) {
            ctx->pc = 0x7B57E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B57E0u;
            // 0x7b57e4: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5818u;
            goto label_7b5818;
        }
    }
    ctx->pc = 0x7B57E8u;
    // 0x7b57e8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x7b57e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7b57ec: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7b57ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7b57f0: 0x3463ffef  ori         $v1, $v1, 0xFFEF
    ctx->pc = 0x7b57f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65519);
    // 0x7b57f4: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x7b57f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x7b57f8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7b57f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b57fc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7b57fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7b5800: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7b5800u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7b5804: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x7b5804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x7b5808: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b5808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b580c: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x7b580cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x7b5810: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7B5810u;
    {
        const bool branch_taken_0x7b5810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5810u;
        // 0x7b5814: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5810) {
            ctx->pc = 0x7B5824u;
            goto label_7b5824;
        }
    }
    ctx->pc = 0x7B5818u;
label_7b5818:
    // 0x7b5818: 0xacb00010  sw          $s0, 0x10($a1)
    ctx->pc = 0x7b5818u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 16));
    // 0x7b581c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7b581cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7b5820: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x7b5820u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_7b5824:
    // 0x7b5824: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7b5824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b5828: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7b5828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7b582c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x7b582cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7b5830: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x7b5830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x7b5834: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7b5834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7b5838: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7B5838u;
    {
        const bool branch_taken_0x7b5838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B583Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5838u;
        // 0x7b583c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5838) {
            ctx->pc = 0x7B58B0u;
            goto label_7b58b0;
        }
    }
    ctx->pc = 0x7B5840u;
label_7b5840:
    // 0x7b5840: 0x30820010  andi        $v0, $a0, 0x10
    ctx->pc = 0x7b5840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16);
    // 0x7b5844: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7B5844u;
    {
        const bool branch_taken_0x7b5844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b5844) {
            ctx->pc = 0x7B5848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5844u;
            // 0x7b5848: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5874u;
            goto label_7b5874;
        }
    }
    ctx->pc = 0x7B584Cu;
    // 0x7b584c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7b584cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7b5850: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x7b5850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7b5854: 0x3442ffcd  ori         $v0, $v0, 0xFFCD
    ctx->pc = 0x7b5854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65485);
    // 0x7b5858: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x7b5858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7b585c: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x7b585cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x7b5860: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7b5860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7b5864: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7b5864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b5868: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7b5868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x7b586c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7B586Cu;
    {
        const bool branch_taken_0x7b586c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B5870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B586Cu;
        // 0x7b5870: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b586c) {
            ctx->pc = 0x7B5898u;
            goto label_7b5898;
        }
    }
    ctx->pc = 0x7B5874u;
label_7b5874:
    // 0x7b5874: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7b5874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7b5878: 0x3442ffce  ori         $v0, $v0, 0xFFCE
    ctx->pc = 0x7b5878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65486);
    // 0x7b587c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x7b587cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7b5880: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x7b5880u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x7b5884: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7b5884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7b5888: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x7b5888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b588c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7b588cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7b5890: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7b5890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7b5894: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x7b5894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_7b5898:
    // 0x7b5898: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7b5898u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7b589c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7b589cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b58a0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7b58a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7b58a4: 0x3042003c  andi        $v0, $v0, 0x3C
    ctx->pc = 0x7b58a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)60);
    // 0x7b58a8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7b58a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x7b58ac: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7b58acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_7b58b0:
    // 0x7b58b0: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x7B58B0u;
    {
        const bool branch_taken_0x7b58b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B58B0u;
        // 0x7b58b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b58b0) {
            ctx->pc = 0x7B58CCu;
            goto label_7b58cc;
        }
    }
    ctx->pc = 0x7B58B8u;
    // 0x7b58b8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x7b58b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7b58bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7b58bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7b58c0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7B58C0u;
    {
        const bool branch_taken_0x7b58c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b58c0) {
            ctx->pc = 0x7B58C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B58C0u;
            // 0x7b58c4: 0xae70000c  sw          $s0, 0xC($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B58C8u;
            goto label_7b58c8;
        }
    }
    ctx->pc = 0x7B58C8u;
label_7b58c8:
    // 0x7b58c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b58c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b58cc:
    // 0x7b58cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7b58ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b58d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7b58d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b58d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7b58d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b58d8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7b58d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b58dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b58dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b58e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B58E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B58E0u;
        // 0x7b58e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B58E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B58E8u;
}
