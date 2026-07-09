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

// Function: FUN_005b5460
// Address: 0x5b5460 - 0x5b5690
void FUN_005b5460_0x5b5460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b5460_0x5b5460");
#endif

    switch (ctx->pc) {
        case 0x5b54a0u: goto label_5b54a0;
        case 0x5b54bcu: goto label_5b54bc;
        case 0x5b54c4u: goto label_5b54c4;
        case 0x5b54dcu: goto label_5b54dc;
        case 0x5b54f4u: goto label_5b54f4;
        case 0x5b5518u: goto label_5b5518;
        case 0x5b5530u: goto label_5b5530;
        case 0x5b5538u: goto label_5b5538;
        case 0x5b5568u: goto label_5b5568;
        case 0x5b558cu: goto label_5b558c;
        case 0x5b55c4u: goto label_5b55c4;
        case 0x5b5604u: goto label_5b5604;
        case 0x5b561cu: goto label_5b561c;
        case 0x5b5648u: goto label_5b5648;
        case 0x5b5660u: goto label_5b5660;
        default: break;
    }

    ctx->pc = 0x5b5460u;

    // 0x5b5460: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5b5460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5b5464: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b5464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5468: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5b5468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5b546c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x5b546cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5b5470: 0x309600ff  andi        $s6, $a0, 0xFF
    ctx->pc = 0x5b5470u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5b5474: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x5b5474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x5b5478: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5b5478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5b547c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5b547cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5b5480: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5b5480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5b5484: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5b5484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5b5488: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5b5488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5b548c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5b548cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5b5490: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5b5490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5b5494: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5b5494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5b5498: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B5498u;
    SET_GPR_U32(ctx, 31, 0x5B54A0u);
    ctx->pc = 0x5B549Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5498u;
    // 0x5b549c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B5498u, 0x5B54A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B54A0u;
label_5b54a0:
    // 0x5b54a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5b54a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5b54a4: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x5b54a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b54a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5b54a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5b54ac: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x5b54acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b54b0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5b54b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5b54b4: 0xc179a88  jal         func_5E6A20
    ctx->pc = 0x5B54B4u;
    SET_GPR_U32(ctx, 31, 0x5B54BCu);
    ctx->pc = 0x5B54B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B54B4u;
    // 0x5b54b8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6A20u, 0x5B54B4u, 0x5B54BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B54BCu;
label_5b54bc:
    // 0x5b54bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B54BCu;
    SET_GPR_U32(ctx, 31, 0x5B54C4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B54BCu, 0x5B54C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B54C4u;
label_5b54c4:
    // 0x5b54c4: 0x2c21026  xor         $v0, $s6, $v0
    ctx->pc = 0x5b54c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 2));
    // 0x5b54c8: 0x2c5e0001  sltiu       $fp, $v0, 0x1
    ctx->pc = 0x5b54c8u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5b54cc: 0x13c00007  beqz        $fp, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B54CCu;
    {
        const bool branch_taken_0x5b54cc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b54cc) {
            ctx->pc = 0x5B54ECu;
            goto label_5b54ec;
        }
    }
    ctx->pc = 0x5B54D4u;
    // 0x5b54d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B54D4u;
    SET_GPR_U32(ctx, 31, 0x5B54DCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B54D4u, 0x5B54DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B54DCu;
label_5b54dc:
    // 0x5b54dc: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5b54dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5b54e0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x5b54e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b54e4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5B54E4u;
    {
        const bool branch_taken_0x5b54e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B54E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B54E4u;
        // 0x5b54e8: 0x246354b0  addiu       $v1, $v1, 0x54B0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b54e4) {
            ctx->pc = 0x5B5500u;
            goto label_5b5500;
        }
    }
    ctx->pc = 0x5B54ECu;
label_5b54ec:
    // 0x5b54ec: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B54ECu;
    SET_GPR_U32(ctx, 31, 0x5B54F4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B54ECu, 0x5B54F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B54F4u;
label_5b54f4:
    // 0x5b54f4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5b54f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5b54f8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x5b54f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b54fc: 0x246355d0  addiu       $v1, $v1, 0x55D0
    ctx->pc = 0x5b54fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21968));
label_5b5500:
    // 0x5b5500: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x5b5500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x5b5504: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5b5504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5508: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x5b5508u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5b550c: 0x27b40011  addiu       $s4, $sp, 0x11
    ctx->pc = 0x5b550cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x5b5510: 0x325000ff  andi        $s0, $s2, 0xFF
    ctx->pc = 0x5b5510u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5b5514: 0x0  nop
    ctx->pc = 0x5b5514u;
    // NOP
label_5b5518:
    // 0x5b5518: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b5518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b551c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b551cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5520: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b5520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5524: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5b5524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5528: 0xc190bc8  jal         func_642F20
    ctx->pc = 0x5B5528u;
    SET_GPR_U32(ctx, 31, 0x5B5530u);
    ctx->pc = 0x5B552Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5528u;
    // 0x5b552c: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642F20u, 0x5B5528u, 0x5B5530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5530u;
label_5b5530:
    // 0x5b5530: 0xc179ad8  jal         func_5E6B60
    ctx->pc = 0x5B5530u;
    SET_GPR_U32(ctx, 31, 0x5B5538u);
    ctx->pc = 0x5B5534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5530u;
    // 0x5b5534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B60u, 0x5B5530u, 0x5B5538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5538u;
label_5b5538:
    // 0x5b5538: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5b5538u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b553c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x5b553cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b5540: 0x2442ffeb  addiu       $v0, $v0, -0x15
    ctx->pc = 0x5b5540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967275));
    // 0x5b5544: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5b5544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5b5548: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x5B5548u;
    {
        const bool branch_taken_0x5b5548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5548u;
        // 0x5b554c: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5548) {
            ctx->pc = 0x5B55DCu;
            goto label_5b55dc;
        }
    }
    ctx->pc = 0x5B5550u;
    // 0x5b5550: 0x93b00010  lbu         $s0, 0x10($sp)
    ctx->pc = 0x5b5550u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b5554: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b5554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5558: 0x2445a9b8  addiu       $a1, $v0, -0x5648
    ctx->pc = 0x5b5558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945208));
    // 0x5b555c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5b555cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5560: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5B5560u;
    SET_GPR_U32(ctx, 31, 0x5B5568u);
    ctx->pc = 0x5B5564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5560u;
    // 0x5b5564: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5B5560u, 0x5B5568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5568u;
label_5b5568:
    // 0x5b5568: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5B5568u;
    {
        const bool branch_taken_0x5b5568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5568u;
        // 0x5b556c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5568) {
            ctx->pc = 0x5B5590u;
            goto label_5b5590;
        }
    }
    ctx->pc = 0x5B5570u;
    // 0x5b5570: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5b5570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5b5574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b5574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5578: 0x2465aa08  addiu       $a1, $v1, -0x55F8
    ctx->pc = 0x5b5578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945288));
    // 0x5b557c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5b557cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5580: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5b5580u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5584: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5B5584u;
    SET_GPR_U32(ctx, 31, 0x5B558Cu);
    ctx->pc = 0x5B5588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5584u;
    // 0x5b5588: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5B5584u, 0x5B558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B558Cu;
label_5b558c:
    // 0x5b558c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x5b558cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_5b5590:
    // 0x5b5590: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B5590u;
    {
        const bool branch_taken_0x5b5590 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5B5594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5590u;
        // 0x5b5594: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5590) {
            ctx->pc = 0x5B55B4u;
            goto label_5b55b4;
        }
    }
    ctx->pc = 0x5B5598u;
    // 0x5b5598: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x5b5598u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b559c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5b559cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b55a0: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5B55A0u;
    {
        const bool branch_taken_0x5b55a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B55A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B55A0u;
        // 0x5b55a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b55a0) {
            ctx->pc = 0x5B55B4u;
            goto label_5b55b4;
        }
    }
    ctx->pc = 0x5B55A8u;
    // 0x5b55a8: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x5b55a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x5b55ac: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x5b55acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b55b0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5b55b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_5b55b4:
    // 0x5b55b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B55B4u;
    {
        const bool branch_taken_0x5b55b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b55b4) {
            ctx->pc = 0x5B55C4u;
            goto label_5b55c4;
        }
    }
    ctx->pc = 0x5B55BCu;
    // 0x5b55bc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x5B55BCu;
    SET_GPR_U32(ctx, 31, 0x5B55C4u);
    ctx->pc = 0x5B55C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B55BCu;
    // 0x5b55c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x5B55BCu, 0x5B55C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B55C4u;
label_5b55c4:
    // 0x5b55c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5b55c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5b55c8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5b55c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5b55cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5b55ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5b55d0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x5b55d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x5b55d4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x5b55d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x5b55d8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x5b55d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_5b55dc:
    // 0x5b55dc: 0x24110024  addiu       $s1, $zero, 0x24
    ctx->pc = 0x5b55dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5b55e0: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x5b55e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x5b55e4: 0x2513818  mult        $a3, $s2, $s1
    ctx->pc = 0x5b55e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x5b55e8: 0x246254b0  addiu       $v0, $v1, 0x54B0
    ctx->pc = 0x5b55e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 21680));
    // 0x5b55ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b55ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b55f0: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5b55f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b55f4: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x5b55f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b55f8: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x5b55f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b55fc: 0xc16d4f2  jal         func_5B53C8
    ctx->pc = 0x5B55FCu;
    SET_GPR_U32(ctx, 31, 0x5B5604u);
    ctx->pc = 0x5B5600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B55FCu;
    // 0x5b5600: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B53C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B53C8u, 0x5B55FCu, 0x5B5604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5604u;
label_5b5604:
    // 0x5b5604: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B5604u;
    {
        const bool branch_taken_0x5b5604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5B5608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5604u;
        // 0x5b5608: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5604) {
            ctx->pc = 0x5B5624u;
            goto label_5b5624;
        }
    }
    ctx->pc = 0x5B560Cu;
    // 0x5b560c: 0x93a50010  lbu         $a1, 0x10($sp)
    ctx->pc = 0x5b560cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b5610: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x5b5610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5614: 0xc16d4c0  jal         func_5B5300
    ctx->pc = 0x5B5614u;
    SET_GPR_U32(ctx, 31, 0x5B561Cu);
    ctx->pc = 0x5B5618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5614u;
    // 0x5b5618: 0x93a60011  lbu         $a2, 0x11($sp) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5300u, 0x5B5614u, 0x5B561Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B561Cu;
label_5b561c:
    // 0x5b561c: 0x1050000a  beq         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x5B561Cu;
    {
        const bool branch_taken_0x5b561c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5B5620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B561Cu;
        // 0x5b5620: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b561c) {
            ctx->pc = 0x5B5648u;
            goto label_5b5648;
        }
    }
    ctx->pc = 0x5B5624u;
label_5b5624:
    // 0x5b5624: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x5b5624u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b5628: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5b5628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b562c: 0x600013  mtlo        $v1
    ctx->pc = 0x5b562cu;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x5b5630: 0x70513000  madd        $a2, $v0, $s1
    ctx->pc = 0x5b5630u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x5b5634: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b5634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5b5638: 0x2445aa38  addiu       $a1, $v0, -0x55C8
    ctx->pc = 0x5b5638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945336));
    // 0x5b563c: 0x24c70014  addiu       $a3, $a2, 0x14
    ctx->pc = 0x5b563cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x5b5640: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5B5640u;
    SET_GPR_U32(ctx, 31, 0x5B5648u);
    ctx->pc = 0x5B5644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B5640u;
    // 0x5b5644: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5B5640u, 0x5B5648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5648u;
label_5b5648:
    // 0x5b5648: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5b5648u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5b564c: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x5b564cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5b5650: 0x1440ffb1  bnez        $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x5B5650u;
    {
        const bool branch_taken_0x5b5650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B5654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5650u;
        // 0x5b5654: 0x325000ff  andi        $s0, $s2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5650) {
            ctx->pc = 0x5B5518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b5518;
        }
    }
    ctx->pc = 0x5B5658u;
    // 0x5b5658: 0xc179ace  jal         func_5E6B38
    ctx->pc = 0x5B5658u;
    SET_GPR_U32(ctx, 31, 0x5B5660u);
    ctx->pc = 0x5E6B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B38u, 0x5B5658u, 0x5B5660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B5660u;
label_5b5660:
    // 0x5b5660: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5b5660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5b5664: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5b5664u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5b5668: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5b5668u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5b566c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5b566cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b5670: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5b5670u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b5674: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5b5674u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b5678: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5b5678u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b567c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x5b567cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b5680: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x5b5680u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b5684: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5b5684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b5688: 0x3e00008  jr          $ra
    ctx->pc = 0x5B5688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B568Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5688u;
        // 0x5b568c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B5688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B5690u;
}
