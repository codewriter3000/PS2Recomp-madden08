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

// Function: sub_001EDF58
// Address: 0x1edf58 - 0x1ee070
void sub_001EDF58_0x1edf58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EDF58_0x1edf58");
#endif

    switch (ctx->pc) {
        case 0x1edfa0u: goto label_1edfa0;
        case 0x1edfe8u: goto label_1edfe8;
        case 0x1ee010u: goto label_1ee010;
        case 0x1ee028u: goto label_1ee028;
        case 0x1ee048u: goto label_1ee048;
        default: break;
    }

    ctx->pc = 0x1edf58u;

    // 0x1edf58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1edf58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1edf5c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1edf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1edf60: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1edf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1edf64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1edf64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1edf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1edf6c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1edf6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf70: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1edf70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf74: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1edf74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1edf78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1edf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1edf7c: 0x24a5ac30  addiu       $a1, $a1, -0x53D0
    ctx->pc = 0x1edf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945840));
    // 0x1edf80: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1edf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1edf84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1edf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edf88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1edf88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1edf8c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1edf8cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1edf90: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1edf90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1edf94: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1edf94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1edf98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EDF98u;
    SET_GPR_U32(ctx, 31, 0x1EDFA0u);
    ctx->pc = 0x1EDF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDF98u;
    // 0x1edf9c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EDF98u, 0x1EDFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFA0u;
label_1edfa0:
    // 0x1edfa0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1edfa0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edfa4: 0x1460002a  bnez        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1EDFA4u;
    {
        const bool branch_taken_0x1edfa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EDFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDFA4u;
        // 0x1edfa8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edfa4) {
            ctx->pc = 0x1EE050u;
            goto label_1ee050;
        }
    }
    ctx->pc = 0x1EDFACu;
    // 0x1edfac: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1edfacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1edfb0: 0x2c8200d3  sltiu       $v0, $a0, 0xD3
    ctx->pc = 0x1edfb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)211) ? 1 : 0);
    // 0x1edfb4: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1EDFB4u;
    {
        const bool branch_taken_0x1edfb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDFB4u;
        // 0x1edfb8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edfb4) {
            ctx->pc = 0x1EE050u;
            goto label_1ee050;
        }
    }
    ctx->pc = 0x1EDFBCu;
    // 0x1edfbc: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1EDFBCu;
    {
        const bool branch_taken_0x1edfbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EDFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDFBCu;
        // 0x1edfc0: 0x2482ffce  addiu       $v0, $a0, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edfbc) {
            ctx->pc = 0x1EDFD0u;
            goto label_1edfd0;
        }
    }
    ctx->pc = 0x1EDFC4u;
    // 0x1edfc4: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x1edfc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x1edfc8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1EDFC8u;
    {
        const bool branch_taken_0x1edfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDFC8u;
        // 0x1edfcc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edfc8) {
            ctx->pc = 0x1EE054u;
            goto label_1ee054;
        }
    }
    ctx->pc = 0x1EDFD0u;
label_1edfd0:
    // 0x1edfd0: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x1edfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1edfd4: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1EDFD4u;
    {
        const bool branch_taken_0x1edfd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EDFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDFD4u;
        // 0x1edfd8: 0x27b00008  addiu       $s0, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edfd4) {
            ctx->pc = 0x1EE04Cu;
            goto label_1ee04c;
        }
    }
    ctx->pc = 0x1EDFDCu;
    // 0x1edfdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1edfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edfe0: 0xc07bcb2  jal         func_1EF2C8
    ctx->pc = 0x1EDFE0u;
    SET_GPR_U32(ctx, 31, 0x1EDFE8u);
    ctx->pc = 0x1EDFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDFE0u;
    // 0x1edfe4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF2C8u, 0x1EDFE0u, 0x1EDFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDFE8u;
label_1edfe8:
    // 0x1edfe8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1edfe8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1edfec: 0x54600018  bnel        $v1, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1EDFECu;
    {
        const bool branch_taken_0x1edfec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1edfec) {
            ctx->pc = 0x1EDFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EDFECu;
            // 0x1edff0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE050u;
            goto label_1ee050;
        }
    }
    ctx->pc = 0x1EDFF4u;
    // 0x1edff4: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1edff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1edff8: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1edff8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1edffc: 0x2451e9b8  addiu       $s1, $v0, -0x1648
    ctx->pc = 0x1edffcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961592));
    // 0x1ee000: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ee000u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee004: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ee004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee008: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE008u;
    SET_GPR_U32(ctx, 31, 0x1EE010u);
    ctx->pc = 0x1EE00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE008u;
    // 0x1ee00c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE008u, 0x1EE010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE010u;
label_1ee010:
    // 0x1ee010: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ee010u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee014: 0x5460000e  bnel        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1EE014u;
    {
        const bool branch_taken_0x1ee014 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee014) {
            ctx->pc = 0x1EE018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EE014u;
            // 0x1ee018: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EE050u;
            goto label_1ee050;
        }
    }
    ctx->pc = 0x1EE01Cu;
    // 0x1ee01c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ee01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee020: 0xc07bcb2  jal         func_1EF2C8
    ctx->pc = 0x1EE020u;
    SET_GPR_U32(ctx, 31, 0x1EE028u);
    ctx->pc = 0x1EE024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE020u;
    // 0x1ee024: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF2C8u, 0x1EE020u, 0x1EE028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE028u;
label_1ee028:
    // 0x1ee028: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ee028u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee02c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EE02Cu;
    {
        const bool branch_taken_0x1ee02c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE02Cu;
        // 0x1ee030: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee02c) {
            ctx->pc = 0x1EE050u;
            goto label_1ee050;
        }
    }
    ctx->pc = 0x1EE034u;
    // 0x1ee034: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x1ee034u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ee038: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1ee038u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee03c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ee03cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee040: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EE040u;
    SET_GPR_U32(ctx, 31, 0x1EE048u);
    ctx->pc = 0x1EE044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE040u;
    // 0x1ee044: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EE040u, 0x1EE048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE048u;
label_1ee048:
    // 0x1ee048: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ee048u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ee04c:
    // 0x1ee04c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ee04cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ee050:
    // 0x1ee050: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ee050u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1ee054:
    // 0x1ee054: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ee054u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee058: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ee058u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ee05c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1ee05cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee060: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ee060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee064: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE064u;
        // 0x1ee068: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE06Cu;
    // 0x1ee06c: 0x0  nop
    ctx->pc = 0x1ee06cu;
    // NOP
}
