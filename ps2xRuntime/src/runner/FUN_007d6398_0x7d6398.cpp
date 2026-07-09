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

// Function: FUN_007d6398
// Address: 0x7d6398 - 0x7d64c0
void FUN_007d6398_0x7d6398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d6398_0x7d6398");
#endif

    switch (ctx->pc) {
        case 0x7d63bcu: goto label_7d63bc;
        case 0x7d63ccu: goto label_7d63cc;
        case 0x7d63ecu: goto label_7d63ec;
        case 0x7d63f8u: goto label_7d63f8;
        case 0x7d6400u: goto label_7d6400;
        case 0x7d6420u: goto label_7d6420;
        case 0x7d6440u: goto label_7d6440;
        case 0x7d6460u: goto label_7d6460;
        case 0x7d6478u: goto label_7d6478;
        case 0x7d6480u: goto label_7d6480;
        case 0x7d64a0u: goto label_7d64a0;
        default: break;
    }

    ctx->pc = 0x7d6398u;

    // 0x7d6398: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7d6398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7d639c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7d639cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7d63a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7d63a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7d63a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d63a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d63a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7d63a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7d63ac: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7d63acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7d63b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d63b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d63b4: 0xc20f3ca  jal         func_83CF28
    ctx->pc = 0x7D63B4u;
    SET_GPR_U32(ctx, 31, 0x7D63BCu);
    ctx->pc = 0x7D63B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D63B4u;
    // 0x7d63b8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CF28u, 0x7D63B4u, 0x7D63BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D63BCu;
label_7d63bc:
    // 0x7d63bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D63BCu;
    {
        const bool branch_taken_0x7d63bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D63C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D63BCu;
        // 0x7d63c0: 0x93821e10  lbu         $v0, 0x1E10($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d63bc) {
            ctx->pc = 0x7D63D0u;
            goto label_7d63d0;
        }
    }
    ctx->pc = 0x7D63C4u;
    // 0x7d63c4: 0xc20f346  jal         func_83CD18
    ctx->pc = 0x7D63C4u;
    SET_GPR_U32(ctx, 31, 0x7D63CCu);
    ctx->pc = 0x7D63C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D63C4u;
    // 0x7d63c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CD18u, 0x7D63C4u, 0x7D63CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D63CCu;
label_7d63cc:
    // 0x7d63cc: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d63ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
label_7d63d0:
    // 0x7d63d0: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x7D63D0u;
    {
        const bool branch_taken_0x7d63d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d63d0) {
            ctx->pc = 0x7D63D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D63D0u;
            // 0x7d63d4: 0x3c12000f  lui         $s2, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D6488u;
            goto label_7d6488;
        }
    }
    ctx->pc = 0x7D63D8u;
    // 0x7d63d8: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7d63d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7d63dc: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x7d63dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d63e0: 0x26109710  addiu       $s0, $s0, -0x68F0
    ctx->pc = 0x7d63e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940432));
    // 0x7d63e4: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7D63E4u;
    SET_GPR_U32(ctx, 31, 0x7D63ECu);
    ctx->pc = 0x7D63E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D63E4u;
    // 0x7d63e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7D63E4u, 0x7D63ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D63ECu;
label_7d63ec:
    // 0x7d63ec: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d63ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7d63f0: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7D63F0u;
    SET_GPR_U32(ctx, 31, 0x7D63F8u);
    ctx->pc = 0x7D63F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D63F0u;
    // 0x7d63f4: 0x24849720  addiu       $a0, $a0, -0x68E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7D63F0u, 0x7D63F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D63F8u;
label_7d63f8:
    // 0x7d63f8: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D63F8u;
    SET_GPR_U32(ctx, 31, 0x7D6400u);
    ctx->pc = 0x7D63FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D63F8u;
    // 0x7d63fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D63F8u, 0x7D6400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6400u;
label_7d6400:
    // 0x7d6400: 0x3c08007d  lui         $t0, 0x7D
    ctx->pc = 0x7d6400u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)125 << 16));
    // 0x7d6404: 0x96260000  lhu         $a2, 0x0($s1)
    ctx->pc = 0x7d6404u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7d6408: 0x250841d8  addiu       $t0, $t0, 0x41D8
    ctx->pc = 0x7d6408u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16856));
    // 0x7d640c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d640cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d6410: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7d6410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d6414: 0x240700b4  addiu       $a3, $zero, 0xB4
    ctx->pc = 0x7d6414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    // 0x7d6418: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7D6418u;
    SET_GPR_U32(ctx, 31, 0x7D6420u);
    ctx->pc = 0x7D641Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6418u;
    // 0x7d641c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7D6418u, 0x7D6420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6420u;
label_7d6420:
    // 0x7d6420: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x7d6420u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7d6424: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7D6424u;
    {
        const bool branch_taken_0x7d6424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6424u;
        // 0x7d6428: 0xaf8259d4  sw          $v0, 0x59D4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22996), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6424) {
            ctx->pc = 0x7D6448u;
            goto label_7d6448;
        }
    }
    ctx->pc = 0x7D642Cu;
    // 0x7d642c: 0x96250002  lhu         $a1, 0x2($s1)
    ctx->pc = 0x7d642cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7d6430: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d6430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d6434: 0x24060038  addiu       $a2, $zero, 0x38
    ctx->pc = 0x7d6434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x7d6438: 0xc1ed16a  jal         func_7B45A8
    ctx->pc = 0x7D6438u;
    SET_GPR_U32(ctx, 31, 0x7D6440u);
    ctx->pc = 0x7D643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6438u;
    // 0x7d643c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B45A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B45A8u, 0x7D6438u, 0x7D6440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6440u;
label_7d6440:
    // 0x7d6440: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7D6440u;
    {
        const bool branch_taken_0x7d6440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6440u;
        // 0x7d6444: 0xaf821e44  sw          $v0, 0x1E44($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7748), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6440) {
            ctx->pc = 0x7D644Cu;
            goto label_7d644c;
        }
    }
    ctx->pc = 0x7D6448u;
label_7d6448:
    // 0x7d6448: 0xaf801e44  sw          $zero, 0x1E44($gp)
    ctx->pc = 0x7d6448u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7748), GPR_U32(ctx, 0));
label_7d644c:
    // 0x7d644c: 0x8f861e40  lw          $a2, 0x1E40($gp)
    ctx->pc = 0x7d644cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7744)));
    // 0x7d6450: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7d6450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d6454: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x7d6454u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7d6458: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7D6458u;
    SET_GPR_U32(ctx, 31, 0x7D6460u);
    ctx->pc = 0x7D645Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6458u;
    // 0x7d645c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7D6458u, 0x7D6460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6460u;
label_7d6460:
    // 0x7d6460: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7d6460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d6464: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7d6464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d6468: 0xaf8259d8  sw          $v0, 0x59D8($gp)
    ctx->pc = 0x7d6468u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23000), GPR_U32(ctx, 2));
    // 0x7d646c: 0xa3831e10  sb          $v1, 0x1E10($gp)
    ctx->pc = 0x7d646cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7696), (uint8_t)GPR_U32(ctx, 3));
    // 0x7d6470: 0xc1f69ce  jal         func_7DA738
    ctx->pc = 0x7D6470u;
    SET_GPR_U32(ctx, 31, 0x7D6478u);
    ctx->pc = 0x7D6474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6470u;
    // 0x7d6474: 0xa3801e2c  sb          $zero, 0x1E2C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 7724), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA738u, 0x7D6470u, 0x7D6478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6478u;
label_7d6478:
    // 0x7d6478: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D6478u;
    SET_GPR_U32(ctx, 31, 0x7D6480u);
    ctx->pc = 0x7D647Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6478u;
    // 0x7d647c: 0x26649710  addiu       $a0, $s3, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D6478u, 0x7D6480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6480u;
label_7d6480:
    // 0x7d6480: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D6480u;
    {
        const bool branch_taken_0x7d6480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6480u;
        // 0x7d6484: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6480) {
            ctx->pc = 0x7D6490u;
            goto label_7d6490;
        }
    }
    ctx->pc = 0x7D6488u;
label_7d6488:
    // 0x7d6488: 0x36520001  ori         $s2, $s2, 0x1
    ctx->pc = 0x7d6488u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
    // 0x7d648c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d648cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d6490:
    // 0x7d6490: 0xaf801e34  sw          $zero, 0x1E34($gp)
    ctx->pc = 0x7d6490u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7732), GPR_U32(ctx, 0));
    // 0x7d6494: 0xaf801e38  sw          $zero, 0x1E38($gp)
    ctx->pc = 0x7d6494u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7736), GPR_U32(ctx, 0));
    // 0x7d6498: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D6498u;
    SET_GPR_U32(ctx, 31, 0x7D64A0u);
    ctx->pc = 0x7D649Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6498u;
    // 0x7d649c: 0xaf801e30  sw          $zero, 0x1E30($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7728), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D6498u, 0x7D64A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D64A0u;
label_7d64a0:
    // 0x7d64a0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7d64a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d64a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7d64a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d64a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7d64a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d64ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7d64acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d64b0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7d64b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d64b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d64b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d64b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7D64B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D64BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D64B8u;
        // 0x7d64bc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D64B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D64C0u;
}
