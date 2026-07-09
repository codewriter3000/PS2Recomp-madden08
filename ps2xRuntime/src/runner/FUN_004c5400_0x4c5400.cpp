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

// Function: FUN_004c5400
// Address: 0x4c5400 - 0x4c5550
void FUN_004c5400_0x4c5400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c5400_0x4c5400");
#endif

    switch (ctx->pc) {
        case 0x4c5438u: goto label_4c5438;
        case 0x4c5448u: goto label_4c5448;
        case 0x4c5458u: goto label_4c5458;
        case 0x4c5468u: goto label_4c5468;
        case 0x4c5478u: goto label_4c5478;
        case 0x4c54a8u: goto label_4c54a8;
        case 0x4c54ccu: goto label_4c54cc;
        default: break;
    }

    ctx->pc = 0x4c5400u;

    // 0x4c5400: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4c5400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4c5404: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4c5404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4c5408: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4c5408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4c540c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4c540cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c5410: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4c5410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4c5414: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4c5414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4c5418: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c5418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c541c: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x4c541cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4c5420: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x4c5420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x4c5424: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4c5424u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4c5428: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x4C5428u;
    {
        const bool branch_taken_0x4c5428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5428u;
        // 0x4c542c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5428) {
            ctx->pc = 0x4C5534u;
            goto label_4c5534;
        }
    }
    ctx->pc = 0x4C5430u;
    // 0x4c5430: 0xc16da1c  jal         func_5B6870
    ctx->pc = 0x4C5430u;
    SET_GPR_U32(ctx, 31, 0x4C5438u);
    ctx->pc = 0x5B6870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6870u, 0x4C5430u, 0x4C5438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5438u;
label_4c5438:
    // 0x4c5438: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4C5438u;
    {
        const bool branch_taken_0x4c5438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5438u;
        // 0x4c543c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5438) {
            ctx->pc = 0x4C5538u;
            goto label_4c5538;
        }
    }
    ctx->pc = 0x4C5440u;
    // 0x4c5440: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C5440u;
    SET_GPR_U32(ctx, 31, 0x4C5448u);
    ctx->pc = 0x4C5444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5440u;
    // 0x4c5444: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C5440u, 0x4C5448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5448u;
label_4c5448:
    // 0x4c5448: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4C5448u;
    {
        const bool branch_taken_0x4c5448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5448u;
        // 0x4c544c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5448) {
            ctx->pc = 0x4C5538u;
            goto label_4c5538;
        }
    }
    ctx->pc = 0x4C5450u;
    // 0x4c5450: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C5450u;
    SET_GPR_U32(ctx, 31, 0x4C5458u);
    ctx->pc = 0x4C5454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5450u;
    // 0x4c5454: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C5450u, 0x4C5458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5458u;
label_4c5458:
    // 0x4c5458: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4C5458u;
    {
        const bool branch_taken_0x4c5458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C545Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5458u;
        // 0x4c545c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5458) {
            ctx->pc = 0x4C5538u;
            goto label_4c5538;
        }
    }
    ctx->pc = 0x4C5460u;
    // 0x4c5460: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C5460u;
    SET_GPR_U32(ctx, 31, 0x4C5468u);
    ctx->pc = 0x4C5464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C5460u;
    // 0x4c5464: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C5460u, 0x4C5468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5468u;
label_4c5468:
    // 0x4c5468: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4C5468u;
    {
        const bool branch_taken_0x4c5468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5468u;
        // 0x4c546c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5468) {
            ctx->pc = 0x4C5538u;
            goto label_4c5538;
        }
    }
    ctx->pc = 0x4C5470u;
    // 0x4c5470: 0xc1688b0  jal         func_5A22C0
    ctx->pc = 0x4C5470u;
    SET_GPR_U32(ctx, 31, 0x4C5478u);
    ctx->pc = 0x5A22C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A22C0u, 0x4C5470u, 0x4C5478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C5478u;
label_4c5478:
    // 0x4c5478: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c5478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c547c: 0x5200002e  beql        $s0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x4C547Cu;
    {
        const bool branch_taken_0x4c547c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c547c) {
            ctx->pc = 0x4C5480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C547Cu;
            // 0x4c5480: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C5538u;
            goto label_4c5538;
        }
    }
    ctx->pc = 0x4C5484u;
    // 0x4c5484: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4c5484u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4c5488: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4c5488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4c548c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4c548cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4c5490: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4C5490u;
    {
        const bool branch_taken_0x4c5490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5490u;
        // 0x4c5494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5490) {
            ctx->pc = 0x4C5534u;
            goto label_4c5534;
        }
    }
    ctx->pc = 0x4C5498u;
    // 0x4c5498: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4c5498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c549c: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x4c549cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4c54a0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4C54A0u;
    SET_GPR_U32(ctx, 31, 0x4C54A8u);
    ctx->pc = 0x4C54A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C54A0u;
    // 0x4c54a4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4C54A0u, 0x4C54A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C54A8u;
label_4c54a8:
    // 0x4c54a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4c54a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c54ac: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4c54acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4c54b0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C54B0u;
    {
        const bool branch_taken_0x4c54b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C54B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C54B0u;
        // 0x4c54b4: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c54b0) {
            ctx->pc = 0x4C54D8u;
            goto label_4c54d8;
        }
    }
    ctx->pc = 0x4C54B8u;
    // 0x4c54b8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4c54b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c54bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c54bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c54c0: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x4c54c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4c54c4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4C54C4u;
    SET_GPR_U32(ctx, 31, 0x4C54CCu);
    ctx->pc = 0x4C54C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C54C4u;
    // 0x4c54c8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4C54C4u, 0x4C54CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C54CCu;
label_4c54cc:
    // 0x4c54cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4c54ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c54d0: 0x50710019  beql        $v1, $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x4C54D0u;
    {
        const bool branch_taken_0x4c54d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x4c54d0) {
            ctx->pc = 0x4C54D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C54D0u;
            // 0x4c54d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C5538u;
            goto label_4c5538;
        }
    }
    ctx->pc = 0x4C54D8u;
label_4c54d8:
    // 0x4c54d8: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4c54d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c54dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4c54dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4c54e0: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x4c54e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x4c54e4: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x4c54e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x4c54e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4c54e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c54ec: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x4c54ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x4c54f0: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4c54f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4c54f4: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4c54f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4c54f8: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x4c54f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x4c54fc: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x4c54fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x4c5500: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x4c5500u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4c5504: 0x862024  and         $a0, $a0, $a2
    ctx->pc = 0x4c5504u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x4c5508: 0xa4282a  slt         $a1, $a1, $a0
    ctx->pc = 0x4c5508u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4c550c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C550Cu;
    {
        const bool branch_taken_0x4c550c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C550Cu;
        // 0x4c5510: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c550c) {
            ctx->pc = 0x4C551Cu;
            goto label_4c551c;
        }
    }
    ctx->pc = 0x4C5514u;
    // 0x4c5514: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4C5514u;
    {
        const bool branch_taken_0x4c5514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C5518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5514u;
        // 0x4c5518: 0x92430b30  lbu         $v1, 0xB30($s2) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5514) {
            ctx->pc = 0x4C5524u;
            goto label_4c5524;
        }
    }
    ctx->pc = 0x4C551Cu;
label_4c551c:
    // 0x4c551c: 0x92430b30  lbu         $v1, 0xB30($s2)
    ctx->pc = 0x4c551cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4c5520: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4c5520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_4c5524:
    // 0x4c5524: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C5524u;
    {
        const bool branch_taken_0x4c5524 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C5528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5524u;
        // 0x4c5528: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c5524) {
            ctx->pc = 0x4C5538u;
            goto label_4c5538;
        }
    }
    ctx->pc = 0x4C552Cu;
    // 0x4c552c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c552cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c5530: 0xa2620016  sb          $v0, 0x16($s3)
    ctx->pc = 0x4c5530u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 2));
label_4c5534:
    // 0x4c5534: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4c5534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_4c5538:
    // 0x4c5538: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4c5538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c553c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4c553cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c5540: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4c5540u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c5544: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c5544u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c5548: 0x3e00008  jr          $ra
    ctx->pc = 0x4C5548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C5548u;
        // 0x4c554c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C5548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C5550u;
}
