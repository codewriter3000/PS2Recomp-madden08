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

// Function: FUN_001f48d0
// Address: 0x1f48d0 - 0x1f4bb0
void FUN_001f48d0_0x1f48d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f48d0_0x1f48d0");
#endif

    switch (ctx->pc) {
        case 0x1f4914u: goto label_1f4914;
        case 0x1f492cu: goto label_1f492c;
        case 0x1f4948u: goto label_1f4948;
        case 0x1f495cu: goto label_1f495c;
        case 0x1f4974u: goto label_1f4974;
        case 0x1f4990u: goto label_1f4990;
        case 0x1f49b4u: goto label_1f49b4;
        case 0x1f49c8u: goto label_1f49c8;
        case 0x1f49dcu: goto label_1f49dc;
        case 0x1f49f0u: goto label_1f49f0;
        case 0x1f49fcu: goto label_1f49fc;
        case 0x1f4a28u: goto label_1f4a28;
        case 0x1f4a64u: goto label_1f4a64;
        case 0x1f4a84u: goto label_1f4a84;
        case 0x1f4a90u: goto label_1f4a90;
        case 0x1f4ab0u: goto label_1f4ab0;
        case 0x1f4b04u: goto label_1f4b04;
        case 0x1f4b1cu: goto label_1f4b1c;
        case 0x1f4b60u: goto label_1f4b60;
        case 0x1f4b78u: goto label_1f4b78;
        case 0x1f4b80u: goto label_1f4b80;
        default: break;
    }

    ctx->pc = 0x1f48d0u;

    // 0x1f48d0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1f48d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1f48d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f48d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f48d8: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1f48d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1f48dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f48dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f48e0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1f48e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1f48e4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f48e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f48e8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1f48e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1f48ec: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1f48ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1f48f0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1f48f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1f48f4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1f48f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1f48f8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1f48f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1f48fc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1f48fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1f4900: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f4900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f4904: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1f4904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1f4908: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f4908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f490c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F490Cu;
    SET_GPR_U32(ctx, 31, 0x1F4914u);
    ctx->pc = 0x1F4910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F490Cu;
    // 0x1f4910: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F490Cu, 0x1F4914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4914u;
label_1f4914:
    // 0x1f4914: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x1f4914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f4918: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1f4918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1f491c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f491cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4920: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1f4920u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4924: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F4924u;
    SET_GPR_U32(ctx, 31, 0x1F492Cu);
    ctx->pc = 0x1F4928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4924u;
    // 0x1f4928: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F4924u, 0x1F492Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F492Cu;
label_1f492c:
    // 0x1f492c: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x1f492cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1f4930: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1f4930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f4934: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1f4934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1f4938: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1f4938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x1f493c: 0xafa30034  sw          $v1, 0x34($sp)
    ctx->pc = 0x1f493cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 3));
    // 0x1f4940: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1F4940u;
    SET_GPR_U32(ctx, 31, 0x1F4948u);
    ctx->pc = 0x1F4944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4940u;
    // 0x1f4944: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1F4940u, 0x1F4948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4948u;
label_1f4948:
    // 0x1f4948: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1f4948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1f494c: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1f494cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f4950: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1f4950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1f4954: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1F4954u;
    SET_GPR_U32(ctx, 31, 0x1F495Cu);
    ctx->pc = 0x1F4958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4954u;
    // 0x1f4958: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1F4954u, 0x1F495Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F495Cu;
label_1f495c:
    // 0x1f495c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f495cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4960: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1f4960u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4964: 0x24a50968  addiu       $a1, $a1, 0x968
    ctx->pc = 0x1f4964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2408));
    // 0x1f4968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f496c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F496Cu;
    SET_GPR_U32(ctx, 31, 0x1F4974u);
    ctx->pc = 0x1F4970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F496Cu;
    // 0x1f4970: 0x240603ff  addiu       $a2, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F496Cu, 0x1F4974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4974u;
label_1f4974:
    // 0x1f4974: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f4974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4978: 0x16000051  bnez        $s0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1F4978u;
    {
        const bool branch_taken_0x1f4978 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4978u;
        // 0x1f497c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4978) {
            ctx->pc = 0x1F4AC0u;
            goto label_1f4ac0;
        }
    }
    ctx->pc = 0x1F4980u;
    // 0x1f4980: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4984: 0x24a50988  addiu       $a1, $a1, 0x988
    ctx->pc = 0x1f4984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2440));
    // 0x1f4988: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4988u;
    SET_GPR_U32(ctx, 31, 0x1F4990u);
    ctx->pc = 0x1F498Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4988u;
    // 0x1f498c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4988u, 0x1F4990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4990u;
label_1f4990:
    // 0x1f4990: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f4990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4994: 0x1600004a  bnez        $s0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1F4994u;
    {
        const bool branch_taken_0x1f4994 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4994u;
        // 0x1f4998: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4994) {
            ctx->pc = 0x1F4AC0u;
            goto label_1f4ac0;
        }
    }
    ctx->pc = 0x1F499Cu;
    // 0x1f499c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1f499cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1f49a0: 0x24a5f0c0  addiu       $a1, $a1, -0xF40
    ctx->pc = 0x1f49a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963392));
    // 0x1f49a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f49a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f49a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f49a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f49ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F49ACu;
    SET_GPR_U32(ctx, 31, 0x1F49B4u);
    ctx->pc = 0x1F49B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F49ACu;
    // 0x1f49b0: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F49ACu, 0x1F49B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F49B4u;
label_1f49b4:
    // 0x1f49b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f49b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f49b8: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1F49B8u;
    {
        const bool branch_taken_0x1f49b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f49b8) {
            ctx->pc = 0x1F4AC0u;
            goto label_1f4ac0;
        }
    }
    ctx->pc = 0x1F49C0u;
    // 0x1f49c0: 0x3c170011  lui         $s7, 0x11
    ctx->pc = 0x1f49c0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)17 << 16));
    // 0x1f49c4: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1f49c4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
label_1f49c8:
    // 0x1f49c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f49c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f49cc: 0x26e57330  addiu       $a1, $s7, 0x7330
    ctx->pc = 0x1f49ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 29488));
    // 0x1f49d0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f49d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f49d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F49D4u;
    SET_GPR_U32(ctx, 31, 0x1F49DCu);
    ctx->pc = 0x1F49D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F49D4u;
    // 0x1f49d8: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F49D4u, 0x1F49DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F49DCu;
label_1f49dc:
    // 0x1f49dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f49dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f49e0: 0x16000037  bnez        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1F49E0u;
    {
        const bool branch_taken_0x1f49e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f49e0) {
            ctx->pc = 0x1F4AC0u;
            goto label_1f4ac0;
        }
    }
    ctx->pc = 0x1F49E8u;
    // 0x1f49e8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1f49e8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f49ec: 0x97a50020  lhu         $a1, 0x20($sp)
    ctx->pc = 0x1f49ecu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_1f49f0:
    // 0x1f49f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f49f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f49f4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1F49F4u;
    SET_GPR_U32(ctx, 31, 0x1F49FCu);
    ctx->pc = 0x1F49F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F49F4u;
    // 0x1f49f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1F49F4u, 0x1F49FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F49FCu;
label_1f49fc:
    // 0x1f49fc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1f49fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4a00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4a04: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f4a04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f4a08: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1f4a08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1f4a0c: 0x1240000e  beqz        $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x1F4A0Cu;
    {
        const bool branch_taken_0x1f4a0c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4A0Cu;
        // 0x1f4a10: 0x27a80038  addiu       $t0, $sp, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4a0c) {
            ctx->pc = 0x1F4A48u;
            goto label_1f4a48;
        }
    }
    ctx->pc = 0x1F4A14u;
    // 0x1f4a14: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1f4a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1f4a18: 0x5222000b  beql        $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F4A18u;
    {
        const bool branch_taken_0x1f4a18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f4a18) {
            ctx->pc = 0x1F4A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4A18u;
            // 0x1f4a1c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F4A48u;
            goto label_1f4a48;
        }
    }
    ctx->pc = 0x1F4A20u;
    // 0x1f4a20: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1f4a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1f4a24: 0x0  nop
    ctx->pc = 0x1f4a24u;
    // NOP
label_1f4a28:
    // 0x1f4a28: 0x92102b  sltu        $v0, $a0, $s2
    ctx->pc = 0x1f4a28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1f4a2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F4A2Cu;
    {
        const bool branch_taken_0x1f4a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4A2Cu;
        // 0x1f4a30: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4a2c) {
            ctx->pc = 0x1F4A48u;
            goto label_1f4a48;
        }
    }
    ctx->pc = 0x1F4A34u;
    // 0x1f4a34: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1f4a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1f4a38: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1f4a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f4a3c: 0x1623fffa  bne         $s1, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1F4A3Cu;
    {
        const bool branch_taken_0x1f4a3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x1F4A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4A3Cu;
        // 0x1f4a40: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4a3c) {
            ctx->pc = 0x1F4A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f4a28;
        }
    }
    ctx->pc = 0x1F4A44u;
    // 0x1f4a44: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1f4a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f4a48:
    // 0x1f4a48: 0x5214ffe9  beql        $s0, $s4, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1F4A48u;
    {
        const bool branch_taken_0x1f4a48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 20));
        if (branch_taken_0x1f4a48) {
            ctx->pc = 0x1F4A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F4A48u;
            // 0x1f4a4c: 0x97a50020  lhu         $a1, 0x20($sp) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F49F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f49f0;
        }
    }
    ctx->pc = 0x1F4A50u;
    // 0x1f4a50: 0x24a509b8  addiu       $a1, $a1, 0x9B8
    ctx->pc = 0x1f4a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2488));
    // 0x1f4a54: 0xa7b10014  sh          $s1, 0x14($sp)
    ctx->pc = 0x1f4a54u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 17));
    // 0x1f4a58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4A5Cu;
    SET_GPR_U32(ctx, 31, 0x1F4A64u);
    ctx->pc = 0x1F4A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4A5Cu;
    // 0x1f4a60: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4A5Cu, 0x1F4A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A64u;
label_1f4a64:
    // 0x1f4a64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f4a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4a68: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1F4A68u;
    {
        const bool branch_taken_0x1f4a68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F4A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4A68u;
        // 0x1f4a6c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4a68) {
            ctx->pc = 0x1F4AC0u;
            goto label_1f4ac0;
        }
    }
    ctx->pc = 0x1F4A70u;
    // 0x1f4a70: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1f4a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f4a74: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1f4a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1f4a78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4a7c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1F4A7Cu;
    SET_GPR_U32(ctx, 31, 0x1F4A84u);
    ctx->pc = 0x1F4A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4A7Cu;
    // 0x1f4a80: 0xac510000  sw          $s1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1F4A7Cu, 0x1F4A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A84u;
label_1f4a84:
    // 0x1f4a84: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x1f4a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1f4a88: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x1F4A88u;
    SET_GPR_U32(ctx, 31, 0x1F4A90u);
    ctx->pc = 0x1F4A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4A88u;
    // 0x1f4a8c: 0x24510002  addiu       $s1, $v0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x1F4A88u, 0x1F4A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4A90u;
label_1f4a90:
    // 0x1f4a90: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x1f4a90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f4a94: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1f4a94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4a98: 0x8fa90034  lw          $t1, 0x34($sp)
    ctx->pc = 0x1f4a98u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1f4a9c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1f4a9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4aa0: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1f4aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1f4aa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4aa8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F4AA8u;
    SET_GPR_U32(ctx, 31, 0x1F4AB0u);
    ctx->pc = 0x1F4AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4AA8u;
    // 0x1f4aac: 0x26c509e8  addiu       $a1, $s6, 0x9E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 2536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F4AA8u, 0x1F4AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4AB0u;
label_1f4ab0:
    // 0x1f4ab0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f4ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4ab4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1f4ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1f4ab8: 0x1200ffc3  beqz        $s0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1F4AB8u;
    {
        const bool branch_taken_0x1f4ab8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4AB8u;
        // 0x1f4abc: 0x50900a  movz        $s2, $v0, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ab8) {
            ctx->pc = 0x1F49C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f49c8;
        }
    }
    ctx->pc = 0x1F4AC0u;
label_1f4ac0:
    // 0x1f4ac0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F4AC0u;
    {
        const bool branch_taken_0x1f4ac0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4AC0u;
        // 0x1f4ac4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ac0) {
            ctx->pc = 0x1F4AE4u;
            goto label_1f4ae4;
        }
    }
    ctx->pc = 0x1F4AC8u;
    // 0x1f4ac8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f4ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f4acc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4ACCu;
    {
        const bool branch_taken_0x1f4acc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F4AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4ACCu;
        // 0x1f4ad0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4acc) {
            ctx->pc = 0x1F4AE4u;
            goto label_1f4ae4;
        }
    }
    ctx->pc = 0x1F4AD4u;
    // 0x1f4ad4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4AD4u;
    {
        const bool branch_taken_0x1f4ad4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F4AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4AD4u;
        // 0x1f4ad8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4ad4) {
            ctx->pc = 0x1F4AE4u;
            goto label_1f4ae4;
        }
    }
    ctx->pc = 0x1F4ADCu;
    // 0x1f4adc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4ADCu;
    {
        const bool branch_taken_0x1f4adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4ADCu;
        // 0x1f4ae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4adc) {
            ctx->pc = 0x1F4AECu;
            goto label_1f4aec;
        }
    }
    ctx->pc = 0x1F4AE4u;
label_1f4ae4:
    // 0x1f4ae4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f4ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4ae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f4aec:
    // 0x1f4aec: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4AECu;
    {
        const bool branch_taken_0x1f4aec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4AECu;
        // 0x1f4af0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4aec) {
            ctx->pc = 0x1F4B0Cu;
            goto label_1f4b0c;
        }
    }
    ctx->pc = 0x1F4AF4u;
    // 0x1f4af4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F4AF4u;
    {
        const bool branch_taken_0x1f4af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4AF4u;
        // 0x1f4af8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4af4) {
            ctx->pc = 0x1F4B1Cu;
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4AFCu;
    // 0x1f4afc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F4AFCu;
    SET_GPR_U32(ctx, 31, 0x1F4B04u);
    ctx->pc = 0x1F4B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4AFCu;
    // 0x1f4b00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F4AFCu, 0x1F4B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4B04u;
label_1f4b04:
    // 0x1f4b04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4B04u;
    {
        const bool branch_taken_0x1f4b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B04u;
        // 0x1f4b08: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4b04) {
            ctx->pc = 0x1F4B1Cu;
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4B0Cu;
label_1f4b0c:
    // 0x1f4b0c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4B0Cu;
    {
        const bool branch_taken_0x1f4b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4b0c) {
            ctx->pc = 0x1F4B1Cu;
            goto label_1f4b1c;
        }
    }
    ctx->pc = 0x1F4B14u;
    // 0x1f4b14: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F4B14u;
    SET_GPR_U32(ctx, 31, 0x1F4B1Cu);
    ctx->pc = 0x1F4B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4B14u;
    // 0x1f4b18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F4B14u, 0x1F4B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4B1Cu;
label_1f4b1c:
    // 0x1f4b1c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F4B1Cu;
    {
        const bool branch_taken_0x1f4b1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B1Cu;
        // 0x1f4b20: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4b1c) {
            ctx->pc = 0x1F4B40u;
            goto label_1f4b40;
        }
    }
    ctx->pc = 0x1F4B24u;
    // 0x1f4b24: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f4b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f4b28: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4B28u;
    {
        const bool branch_taken_0x1f4b28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F4B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B28u;
        // 0x1f4b2c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4b28) {
            ctx->pc = 0x1F4B40u;
            goto label_1f4b40;
        }
    }
    ctx->pc = 0x1F4B30u;
    // 0x1f4b30: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4B30u;
    {
        const bool branch_taken_0x1f4b30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F4B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B30u;
        // 0x1f4b34: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4b30) {
            ctx->pc = 0x1F4B40u;
            goto label_1f4b40;
        }
    }
    ctx->pc = 0x1F4B38u;
    // 0x1f4b38: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4B38u;
    {
        const bool branch_taken_0x1f4b38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B38u;
        // 0x1f4b3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4b38) {
            ctx->pc = 0x1F4B48u;
            goto label_1f4b48;
        }
    }
    ctx->pc = 0x1F4B40u;
label_1f4b40:
    // 0x1f4b40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f4b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4b44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f4b48:
    // 0x1f4b48: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F4B48u;
    {
        const bool branch_taken_0x1f4b48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F4B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B48u;
        // 0x1f4b4c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4b48) {
            ctx->pc = 0x1F4B68u;
            goto label_1f4b68;
        }
    }
    ctx->pc = 0x1F4B50u;
    // 0x1f4b50: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F4B50u;
    {
        const bool branch_taken_0x1f4b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B50u;
        // 0x1f4b54: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4b50) {
            ctx->pc = 0x1F4B78u;
            goto label_1f4b78;
        }
    }
    ctx->pc = 0x1F4B58u;
    // 0x1f4b58: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F4B58u;
    SET_GPR_U32(ctx, 31, 0x1F4B60u);
    ctx->pc = 0x1F4B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4B58u;
    // 0x1f4b5c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F4B58u, 0x1F4B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4B60u;
label_1f4b60:
    // 0x1f4b60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4B60u;
    {
        const bool branch_taken_0x1f4b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4B60u;
        // 0x1f4b64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4b60) {
            ctx->pc = 0x1F4B78u;
            goto label_1f4b78;
        }
    }
    ctx->pc = 0x1F4B68u;
label_1f4b68:
    // 0x1f4b68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4B68u;
    {
        const bool branch_taken_0x1f4b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4b68) {
            ctx->pc = 0x1F4B78u;
            goto label_1f4b78;
        }
    }
    ctx->pc = 0x1F4B70u;
    // 0x1f4b70: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F4B70u;
    SET_GPR_U32(ctx, 31, 0x1F4B78u);
    ctx->pc = 0x1F4B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4B70u;
    // 0x1f4b74: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F4B70u, 0x1F4B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4B78u;
label_1f4b78:
    // 0x1f4b78: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1F4B78u;
    SET_GPR_U32(ctx, 31, 0x1F4B80u);
    ctx->pc = 0x1F4B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4B78u;
    // 0x1f4b7c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1F4B78u, 0x1F4B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4B80u;
label_1f4b80:
    // 0x1f4b80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f4b80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4b84: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1f4b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f4b88: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1f4b88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f4b8c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1f4b8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f4b90: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1f4b90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f4b94: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1f4b94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f4b98: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1f4b98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f4b9c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f4b9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f4ba0: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1f4ba0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f4ba4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f4ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f4ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x1F4BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4BA8u;
        // 0x1f4bac: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F4BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4BB0u;
}
