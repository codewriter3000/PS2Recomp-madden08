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

// Function: sub_001BBEF8
// Address: 0x1bbef8 - 0x1bc098
void sub_001BBEF8_0x1bbef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BBEF8_0x1bbef8");
#endif

    switch (ctx->pc) {
        case 0x1bbf3cu: goto label_1bbf3c;
        case 0x1bbf60u: goto label_1bbf60;
        case 0x1bbfb8u: goto label_1bbfb8;
        case 0x1bbfe8u: goto label_1bbfe8;
        case 0x1bc008u: goto label_1bc008;
        case 0x1bc054u: goto label_1bc054;
        case 0x1bc064u: goto label_1bc064;
        case 0x1bc074u: goto label_1bc074;
        default: break;
    }

    ctx->pc = 0x1bbef8u;

    // 0x1bbef8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1bbef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1bbefc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bbefcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bbf00: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1bbf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1bbf04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bbf04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bbf08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1bbf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1bbf0c: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x1bbf0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1bbf10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bbf10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf14: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1bbf14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf18: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1bbf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1bbf1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbf1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf20: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1bbf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1bbf24: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x1bbf24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1bbf28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bbf28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bbf2c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1bbf2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf30: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1bbf30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1bbf34: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1BBF34u;
    SET_GPR_U32(ctx, 31, 0x1BBF3Cu);
    ctx->pc = 0x1BBF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF34u;
    // 0x1bbf38: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1BBF34u, 0x1BBF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF3Cu;
label_1bbf3c:
    // 0x1bbf3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bbf3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf40: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1BBF40u;
    {
        const bool branch_taken_0x1bbf40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBF40u;
        // 0x1bbf44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbf40) {
            ctx->pc = 0x1BC010u;
            goto label_1bc010;
        }
    }
    ctx->pc = 0x1BBF48u;
    // 0x1bbf48: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1bbf48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bbf4c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bbf4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bbf50: 0x24a5f110  addiu       $a1, $a1, -0xEF0
    ctx->pc = 0x1bbf50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963472));
    // 0x1bbf54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBF58u;
    SET_GPR_U32(ctx, 31, 0x1BBF60u);
    ctx->pc = 0x1BBF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBF58u;
    // 0x1bbf5c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBF58u, 0x1BBF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBF60u;
label_1bbf60:
    // 0x1bbf60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bbf60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf64: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BBF64u;
    {
        const bool branch_taken_0x1bbf64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BBF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBF64u;
        // 0x1bbf68: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbf64) {
            ctx->pc = 0x1BBF88u;
            goto label_1bbf88;
        }
    }
    ctx->pc = 0x1BBF6Cu;
    // 0x1bbf6c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bbf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bbf70: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BBF70u;
    {
        const bool branch_taken_0x1bbf70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BBF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBF70u;
        // 0x1bbf74: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbf70) {
            ctx->pc = 0x1BBF88u;
            goto label_1bbf88;
        }
    }
    ctx->pc = 0x1BBF78u;
    // 0x1bbf78: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BBF78u;
    {
        const bool branch_taken_0x1bbf78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BBF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBF78u;
        // 0x1bbf7c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbf78) {
            ctx->pc = 0x1BBF88u;
            goto label_1bbf88;
        }
    }
    ctx->pc = 0x1BBF80u;
    // 0x1bbf80: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BBF80u;
    {
        const bool branch_taken_0x1bbf80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BBF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBF80u;
        // 0x1bbf84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbf80) {
            ctx->pc = 0x1BBF90u;
            goto label_1bbf90;
        }
    }
    ctx->pc = 0x1BBF88u;
label_1bbf88:
    // 0x1bbf88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bbf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bbf8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bbf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bbf90:
    // 0x1bbf90: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1bbf90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbf94: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1BBF94u;
    {
        const bool branch_taken_0x1bbf94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBF94u;
        // 0x1bbf98: 0x43980b  movn        $s3, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbf94) {
            ctx->pc = 0x1BC00Cu;
            goto label_1bc00c;
        }
    }
    ctx->pc = 0x1BBF9Cu;
    // 0x1bbf9c: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x1bbf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x1bbfa0: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x1bbfa0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bbfa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbfa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbfa8: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x1bbfa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x1bbfac: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1bbfacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1bbfb0: 0xc18de26  jal         func_637898
    ctx->pc = 0x1BBFB0u;
    SET_GPR_U32(ctx, 31, 0x1BBFB8u);
    ctx->pc = 0x1BBFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFB0u;
    // 0x1bbfb4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637898u, 0x1BBFB0u, 0x1BBFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBFB8u;
label_1bbfb8:
    // 0x1bbfb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bbfb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbfbc: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BBFBCu;
    {
        const bool branch_taken_0x1bbfbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBFBCu;
        // 0x1bbfc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbfbc) {
            ctx->pc = 0x1BC010u;
            goto label_1bc010;
        }
    }
    ctx->pc = 0x1BBFC4u;
    // 0x1bbfc4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1bbfc4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bbfc8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bbfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bbfcc: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1bbfccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1bbfd0: 0x24a5f140  addiu       $a1, $a1, -0xEC0
    ctx->pc = 0x1bbfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963520));
    // 0x1bbfd4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1bbfd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbfd8: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1bbfd8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbfdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bbfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbfe0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BBFE0u;
    SET_GPR_U32(ctx, 31, 0x1BBFE8u);
    ctx->pc = 0x1BBFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BBFE0u;
    // 0x1bbfe4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BBFE0u, 0x1BBFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BBFE8u;
label_1bbfe8:
    // 0x1bbfe8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bbfe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bbfec: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BBFECu;
    {
        const bool branch_taken_0x1bbfec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BBFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BBFECu;
        // 0x1bbff0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bbfec) {
            ctx->pc = 0x1BC010u;
            goto label_1bc010;
        }
    }
    ctx->pc = 0x1BBFF4u;
    // 0x1bbff4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x1bbff4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bbff8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bbff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bbffc: 0x24a5f190  addiu       $a1, $a1, -0xE70
    ctx->pc = 0x1bbffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963600));
    // 0x1bc000: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BC000u;
    SET_GPR_U32(ctx, 31, 0x1BC008u);
    ctx->pc = 0x1BC004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC000u;
    // 0x1bc004: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BC000u, 0x1BC008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC008u;
label_1bc008:
    // 0x1bc008: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1bc008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bc00c:
    // 0x1bc00c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc010:
    // 0x1bc010: 0x16620015  bne         $s3, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BC010u;
    {
        const bool branch_taken_0x1bc010 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC010u;
        // 0x1bc014: 0x3c054553  lui         $a1, 0x4553 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17747 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc010) {
            ctx->pc = 0x1BC068u;
            goto label_1bc068;
        }
    }
    ctx->pc = 0x1BC018u;
    // 0x1bc018: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BC018u;
    {
        const bool branch_taken_0x1bc018 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC018u;
        // 0x1bc01c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc018) {
            ctx->pc = 0x1BC03Cu;
            goto label_1bc03c;
        }
    }
    ctx->pc = 0x1BC020u;
    // 0x1bc020: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bc020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bc024: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC024u;
    {
        const bool branch_taken_0x1bc024 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC024u;
        // 0x1bc028: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc024) {
            ctx->pc = 0x1BC03Cu;
            goto label_1bc03c;
        }
    }
    ctx->pc = 0x1BC02Cu;
    // 0x1bc02c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC02Cu;
    {
        const bool branch_taken_0x1bc02c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BC030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC02Cu;
        // 0x1bc030: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc02c) {
            ctx->pc = 0x1BC03Cu;
            goto label_1bc03c;
        }
    }
    ctx->pc = 0x1BC034u;
    // 0x1bc034: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC034u;
    {
        const bool branch_taken_0x1bc034 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC034u;
        // 0x1bc038: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc034) {
            ctx->pc = 0x1BC044u;
            goto label_1bc044;
        }
    }
    ctx->pc = 0x1BC03Cu;
label_1bc03c:
    // 0x1bc03c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1bc03cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bc040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bc044:
    // 0x1bc044: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BC044u;
    {
        const bool branch_taken_0x1bc044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BC048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC044u;
        // 0x1bc048: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc044) {
            ctx->pc = 0x1BC05Cu;
            goto label_1bc05c;
        }
    }
    ctx->pc = 0x1BC04Cu;
    // 0x1bc04c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1BC04Cu;
    SET_GPR_U32(ctx, 31, 0x1BC054u);
    ctx->pc = 0x1BC050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC04Cu;
    // 0x1bc050: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1BC04Cu, 0x1BC054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC054u;
label_1bc054:
    // 0x1bc054: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC054u;
    {
        const bool branch_taken_0x1bc054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC054u;
        // 0x1bc058: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc054) {
            ctx->pc = 0x1BC064u;
            goto label_1bc064;
        }
    }
    ctx->pc = 0x1BC05Cu;
label_1bc05c:
    // 0x1bc05c: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1BC05Cu;
    SET_GPR_U32(ctx, 31, 0x1BC064u);
    ctx->pc = 0x1BC060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC05Cu;
    // 0x1bc060: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1BC05Cu, 0x1BC064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC064u;
label_1bc064:
    // 0x1bc064: 0x3c054553  lui         $a1, 0x4553
    ctx->pc = 0x1bc064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17747 << 16));
label_1bc068:
    // 0x1bc068: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bc068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc06c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1BC06Cu;
    SET_GPR_U32(ctx, 31, 0x1BC074u);
    ctx->pc = 0x1BC070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BC06Cu;
    // 0x1bc070: 0x34a55043  ori         $a1, $a1, 0x5043 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20547);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1BC06Cu, 0x1BC074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BC074u;
label_1bc074:
    // 0x1bc074: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1bc074u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc078: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1bc078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bc07c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1bc07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bc080: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1bc080u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bc084: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1bc084u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bc088: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bc088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bc08c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BC08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC08Cu;
        // 0x1bc090: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BC08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BC094u;
    // 0x1bc094: 0x0  nop
    ctx->pc = 0x1bc094u;
    // NOP
}
