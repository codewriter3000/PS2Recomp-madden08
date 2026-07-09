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

// Function: sub_001D0F70
// Address: 0x1d0f70 - 0x1d11c8
void sub_001D0F70_0x1d0f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D0F70_0x1d0f70");
#endif

    switch (ctx->pc) {
        case 0x1d0fd0u: goto label_1d0fd0;
        case 0x1d1004u: goto label_1d1004;
        case 0x1d1030u: goto label_1d1030;
        case 0x1d1058u: goto label_1d1058;
        case 0x1d1078u: goto label_1d1078;
        case 0x1d1094u: goto label_1d1094;
        case 0x1d10d8u: goto label_1d10d8;
        case 0x1d10fcu: goto label_1d10fc;
        case 0x1d1124u: goto label_1d1124;
        case 0x1d114cu: goto label_1d114c;
        case 0x1d1174u: goto label_1d1174;
        case 0x1d119cu: goto label_1d119c;
        default: break;
    }

    ctx->pc = 0x1d0f70u;

    // 0x1d0f70: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1d0f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1d0f74: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x1d0f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1d0f78: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1d0f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1d0f7c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1d0f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1d0f80: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1d0f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1d0f84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d0f84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0f88: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1d0f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1d0f8c: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x1d0f8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1d0f90: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1d0f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1d0f94: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1d0f94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0f98: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1d0f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1d0f9c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1d0f9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0fa0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d0fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d0fa4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1d0fa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0fa8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1d0fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1d0fac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0fb0: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x1d0fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x1d0fb4: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1D0FB4u;
    {
        const bool branch_taken_0x1d0fb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0FB4u;
        // 0x1d0fb8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0fb4) {
            ctx->pc = 0x1D107Cu;
            goto label_1d107c;
        }
    }
    ctx->pc = 0x1D0FBCu;
    // 0x1d0fbc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d0fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d0fc0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1d0fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0fc4: 0x24a55848  addiu       $a1, $a1, 0x5848
    ctx->pc = 0x1d0fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22600));
    // 0x1d0fc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D0FC8u;
    SET_GPR_U32(ctx, 31, 0x1D0FD0u);
    ctx->pc = 0x1D0FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0FC8u;
    // 0x1d0fcc: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0FC8u, 0x1D0FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0FD0u;
label_1d0fd0:
    // 0x1d0fd0: 0x240307ff  addiu       $v1, $zero, 0x7FF
    ctx->pc = 0x1d0fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1d0fd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d0fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0fd8: 0x14800071  bnez        $a0, . + 4 + (0x71 << 2)
    ctx->pc = 0x1D0FD8u;
    {
        const bool branch_taken_0x1d0fd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0FD8u;
        // 0x1d0fdc: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0fd8) {
            ctx->pc = 0x1D11A0u;
            goto label_1d11a0;
        }
    }
    ctx->pc = 0x1D0FE0u;
    // 0x1d0fe0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d0fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d0fe4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0fe8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1d0fe8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0fec: 0x24a55880  addiu       $a1, $a1, 0x5880
    ctx->pc = 0x1d0fecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22656));
    // 0x1d0ff0: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1d0ff0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1d0ff4: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x1d0ff4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1d0ff8: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x1d0ff8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d0ffc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D0FFCu;
    SET_GPR_U32(ctx, 31, 0x1D1004u);
    ctx->pc = 0x1D1000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0FFCu;
    // 0x1d1000: 0x260502d  daddu       $t2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D0FFCu, 0x1D1004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1004u;
label_1d1004:
    // 0x1d1004: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d1004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1008: 0x54800066  bnel        $a0, $zero, . + 4 + (0x66 << 2)
    ctx->pc = 0x1D1008u;
    {
        const bool branch_taken_0x1d1008 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1008) {
            ctx->pc = 0x1D100Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1008u;
            // 0x1d100c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D11A4u;
            goto label_1d11a4;
        }
    }
    ctx->pc = 0x1D1010u;
    // 0x1d1010: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1d1010u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d1014: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d1014u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d1018: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x1d1018u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1d101c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d101cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1020: 0x8fa90010  lw          $t1, 0x10($sp)
    ctx->pc = 0x1d1020u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d1024: 0x24a558f0  addiu       $a1, $a1, 0x58F0
    ctx->pc = 0x1d1024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22768));
    // 0x1d1028: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1028u;
    SET_GPR_U32(ctx, 31, 0x1D1030u);
    ctx->pc = 0x1D102Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1028u;
    // 0x1d102c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1028u, 0x1D1030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1030u;
label_1d1030:
    // 0x1d1030: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d1030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1034: 0x5480005b  bnel        $a0, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x1D1034u;
    {
        const bool branch_taken_0x1d1034 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1034) {
            ctx->pc = 0x1D1038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1034u;
            // 0x1d1038: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D11A4u;
            goto label_1d11a4;
        }
    }
    ctx->pc = 0x1D103Cu;
    // 0x1d103c: 0x1620000f  bnez        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x1D103Cu;
    {
        const bool branch_taken_0x1d103c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D1040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D103Cu;
        // 0x1d1040: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d103c) {
            ctx->pc = 0x1D107Cu;
            goto label_1d107c;
        }
    }
    ctx->pc = 0x1D1044u;
    // 0x1d1044: 0x3842007d  xori        $v0, $v0, 0x7D
    ctx->pc = 0x1d1044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)125);
    // 0x1d1048: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1D1048u;
    {
        const bool branch_taken_0x1d1048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1048) {
            ctx->pc = 0x1D107Cu;
            goto label_1d107c;
        }
    }
    ctx->pc = 0x1D1050u;
    // 0x1d1050: 0xc0697a4  jal         func_1A5E90
    ctx->pc = 0x1D1050u;
    SET_GPR_U32(ctx, 31, 0x1D1058u);
    ctx->pc = 0x1D1054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1050u;
    // 0x1d1054: 0x27a40014  addiu       $a0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5E90u, 0x1D1050u, 0x1D1058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1058u;
label_1d1058:
    // 0x1d1058: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d1058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d105c: 0x54800051  bnel        $a0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x1D105Cu;
    {
        const bool branch_taken_0x1d105c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d105c) {
            ctx->pc = 0x1D1060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D105Cu;
            // 0x1d1060: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D11A4u;
            goto label_1d11a4;
        }
    }
    ctx->pc = 0x1D1064u;
    // 0x1d1064: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d1064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d1068: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1d1068u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1d106c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d106cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1070: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D1070u;
    SET_GPR_U32(ctx, 31, 0x1D1078u);
    ctx->pc = 0x1D1074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1070u;
    // 0x1d1074: 0x24a55940  addiu       $a1, $a1, 0x5940 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D1070u, 0x1D1078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1078u;
label_1d1078:
    // 0x1d1078: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d1078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d107c:
    // 0x1d107c: 0x54800049  bnel        $a0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x1D107Cu;
    {
        const bool branch_taken_0x1d107c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d107c) {
            ctx->pc = 0x1D1080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D107Cu;
            // 0x1d1080: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D11A4u;
            goto label_1d11a4;
        }
    }
    ctx->pc = 0x1D1084u;
    // 0x1d1084: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d1084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1088: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1d1088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d108c: 0xc1938ec  jal         func_64E3B0
    ctx->pc = 0x1D108Cu;
    SET_GPR_U32(ctx, 31, 0x1D1094u);
    ctx->pc = 0x1D1090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D108Cu;
    // 0x1d1090: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E3B0u, 0x1D108Cu, 0x1D1094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1094u;
label_1d1094:
    // 0x1d1094: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d1094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1098: 0x54800042  bnel        $a0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x1D1098u;
    {
        const bool branch_taken_0x1d1098 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d1098) {
            ctx->pc = 0x1D109Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1098u;
            // 0x1d109c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D11A4u;
            goto label_1d11a4;
        }
    }
    ctx->pc = 0x1D10A0u;
    // 0x1d10a0: 0x92860000  lbu         $a2, 0x0($s4)
    ctx->pc = 0x1d10a0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1d10a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d10a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d10a8: 0x54c2003e  bnel        $a2, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1D10A8u;
    {
        const bool branch_taken_0x1d10a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d10a8) {
            ctx->pc = 0x1D10ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D10A8u;
            // 0x1d10ac: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D11A4u;
            goto label_1d11a4;
        }
    }
    ctx->pc = 0x1D10B0u;
    // 0x1d10b0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1d10b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1d10b4: 0x38620009  xori        $v0, $v1, 0x9
    ctx->pc = 0x1d10b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x1d10b8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1d10b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1d10bc: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D10BCu;
    {
        const bool branch_taken_0x1d10bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x1D10C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D10BCu;
        // 0x1d10c0: 0x2c620001  sltiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d10bc) {
            ctx->pc = 0x1D10E0u;
            goto label_1d10e0;
        }
    }
    ctx->pc = 0x1D10C4u;
    // 0x1d10c4: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1d10c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d10c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d10c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d10cc: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x1d10ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1d10d0: 0xc06edd0  jal         func_1BB740
    ctx->pc = 0x1D10D0u;
    SET_GPR_U32(ctx, 31, 0x1D10D8u);
    ctx->pc = 0x1D10D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D10D0u;
    // 0x1d10d4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BB740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BB740u, 0x1D10D0u, 0x1D10D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D10D8u;
label_1d10d8:
    // 0x1d10d8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1D10D8u;
    {
        const bool branch_taken_0x1d10d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D10DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D10D8u;
        // 0x1d10dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d10d8) {
            ctx->pc = 0x1D11A0u;
            goto label_1d11a0;
        }
    }
    ctx->pc = 0x1D10E0u;
label_1d10e0:
    // 0x1d10e0: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D10E0u;
    {
        const bool branch_taken_0x1d10e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x1D10E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D10E0u;
        // 0x1d10e4: 0x2462fffb  addiu       $v0, $v1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d10e0) {
            ctx->pc = 0x1D1104u;
            goto label_1d1104;
        }
    }
    ctx->pc = 0x1D10E8u;
    // 0x1d10e8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1d10e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d10ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d10ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d10f0: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x1d10f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1d10f4: 0xc06e414  jal         func_1B9050
    ctx->pc = 0x1D10F4u;
    SET_GPR_U32(ctx, 31, 0x1D10FCu);
    ctx->pc = 0x1D10F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D10F4u;
    // 0x1d10f8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9050u, 0x1D10F4u, 0x1D10FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D10FCu;
label_1d10fc:
    // 0x1d10fc: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1D10FCu;
    {
        const bool branch_taken_0x1d10fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D10FCu;
        // 0x1d1100: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d10fc) {
            ctx->pc = 0x1D11A0u;
            goto label_1d11a0;
        }
    }
    ctx->pc = 0x1D1104u;
label_1d1104:
    // 0x1d1104: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x1d1104u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d1108: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1108u;
    {
        const bool branch_taken_0x1d1108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x1D110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1108u;
        // 0x1d110c: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1108) {
            ctx->pc = 0x1D112Cu;
            goto label_1d112c;
        }
    }
    ctx->pc = 0x1D1110u;
    // 0x1d1110: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1d1110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d1114: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d1114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1118: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x1d1118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1d111c: 0xc06e6ae  jal         func_1B9AB8
    ctx->pc = 0x1D111Cu;
    SET_GPR_U32(ctx, 31, 0x1D1124u);
    ctx->pc = 0x1D1120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D111Cu;
    // 0x1d1120: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9AB8u, 0x1D111Cu, 0x1D1124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1124u;
label_1d1124:
    // 0x1d1124: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1D1124u;
    {
        const bool branch_taken_0x1d1124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1124u;
        // 0x1d1128: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1124) {
            ctx->pc = 0x1D11A0u;
            goto label_1d11a0;
        }
    }
    ctx->pc = 0x1D112Cu;
label_1d112c:
    // 0x1d112c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1d112cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d1130: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1130u;
    {
        const bool branch_taken_0x1d1130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x1D1134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1130u;
        // 0x1d1134: 0x2462fffd  addiu       $v0, $v1, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1130) {
            ctx->pc = 0x1D1154u;
            goto label_1d1154;
        }
    }
    ctx->pc = 0x1D1138u;
    // 0x1d1138: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1d1138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d113c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d113cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1140: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x1d1140u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1d1144: 0xc06efa2  jal         func_1BBE88
    ctx->pc = 0x1D1144u;
    SET_GPR_U32(ctx, 31, 0x1D114Cu);
    ctx->pc = 0x1D1148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1144u;
    // 0x1d1148: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BBE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BBE88u, 0x1D1144u, 0x1D114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D114Cu;
label_1d114c:
    // 0x1d114c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1D114Cu;
    {
        const bool branch_taken_0x1d114c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D114Cu;
        // 0x1d1150: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d114c) {
            ctx->pc = 0x1D11A0u;
            goto label_1d11a0;
        }
    }
    ctx->pc = 0x1D1154u;
label_1d1154:
    // 0x1d1154: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1d1154u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d1158: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1158u;
    {
        const bool branch_taken_0x1d1158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x1D115Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1158u;
        // 0x1d115c: 0x2462fff4  addiu       $v0, $v1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1158) {
            ctx->pc = 0x1D117Cu;
            goto label_1d117c;
        }
    }
    ctx->pc = 0x1D1160u;
    // 0x1d1160: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1d1160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d1164: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d1164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1168: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x1d1168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1d116c: 0xc06f40a  jal         func_1BD028
    ctx->pc = 0x1D116Cu;
    SET_GPR_U32(ctx, 31, 0x1D1174u);
    ctx->pc = 0x1D1170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D116Cu;
    // 0x1d1170: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD028u, 0x1D116Cu, 0x1D1174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D1174u;
label_1d1174:
    // 0x1d1174: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1D1174u;
    {
        const bool branch_taken_0x1d1174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D1178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D1174u;
        // 0x1d1178: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d1174) {
            ctx->pc = 0x1D11A0u;
            goto label_1d11a0;
        }
    }
    ctx->pc = 0x1D117Cu;
label_1d117c:
    // 0x1d117c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1d117cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d1180: 0x54460008  bnel        $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D1180u;
    {
        const bool branch_taken_0x1d1180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x1d1180) {
            ctx->pc = 0x1D1184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D1180u;
            // 0x1d1184: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D11A4u;
            goto label_1d11a4;
        }
    }
    ctx->pc = 0x1D1188u;
    // 0x1d1188: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x1d1188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1d118c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1d118cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d1190: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x1d1190u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1d1194: 0xc087082  jal         func_21C208
    ctx->pc = 0x1D1194u;
    SET_GPR_U32(ctx, 31, 0x1D119Cu);
    ctx->pc = 0x1D1198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D1194u;
    // 0x1d1198: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21C208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21C208u, 0x1D1194u, 0x1D119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D119Cu;
label_1d119c:
    // 0x1d119c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d119cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d11a0:
    // 0x1d11a0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1d11a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1d11a4:
    // 0x1d11a4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1d11a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d11a8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1d11a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d11ac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1d11acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d11b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1d11b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d11b4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1d11b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d11b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d11b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d11bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D11BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D11C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D11BCu;
        // 0x1d11c0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D11BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D11C4u;
    // 0x1d11c4: 0x0  nop
    ctx->pc = 0x1d11c4u;
    // NOP
}
