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

// Function: FUN_0019b488
// Address: 0x19b488 - 0x19b5f8
void FUN_0019b488_0x19b488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019b488_0x19b488");
#endif

    switch (ctx->pc) {
        case 0x19b4c4u: goto label_19b4c4;
        case 0x19b4fcu: goto label_19b4fc;
        case 0x19b524u: goto label_19b524;
        case 0x19b538u: goto label_19b538;
        case 0x19b54cu: goto label_19b54c;
        case 0x19b560u: goto label_19b560;
        case 0x19b574u: goto label_19b574;
        case 0x19b588u: goto label_19b588;
        case 0x19b59cu: goto label_19b59c;
        case 0x19b5b0u: goto label_19b5b0;
        case 0x19b5c4u: goto label_19b5c4;
        case 0x19b5d8u: goto label_19b5d8;
        default: break;
    }

    ctx->pc = 0x19b488u;

    // 0x19b488: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19b488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x19b48c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19b48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19b490: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x19b490u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19b494: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x19b494u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x19b498: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x19b498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x19b49c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19b49cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4a0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b4a4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x19b4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x19b4a8: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x19b4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x19b4ac: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x19b4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x19b4b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19b4b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19b4b8: 0x2e710001  sltiu       $s1, $s3, 0x1
    ctx->pc = 0x19b4b8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19b4bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B4BCu;
    SET_GPR_U32(ctx, 31, 0x19B4C4u);
    ctx->pc = 0x19B4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B4BCu;
    // 0x19b4c0: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B4BCu, 0x19B4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B4C4u;
label_19b4c4:
    // 0x19b4c4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b4c8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x19b4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x19b4cc: 0x24a57988  addiu       $a1, $a1, 0x7988
    ctx->pc = 0x19b4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31112));
    // 0x19b4d0: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x19b4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x19b4d4: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x19b4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x19b4d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4dc: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x19b4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x19b4e0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x19b4e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4e4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x19b4e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4e8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x19b4e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4ec: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x19b4ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4f0: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x19b4f0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b4f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B4F4u;
    SET_GPR_U32(ctx, 31, 0x19B4FCu);
    ctx->pc = 0x19B4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B4F4u;
    // 0x19b4f8: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B4F4u, 0x19B4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B4FCu;
label_19b4fc:
    // 0x19b4fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b500: 0x16000036  bnez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x19B500u;
    {
        const bool branch_taken_0x19b500 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B500u;
        // 0x19b504: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b500) {
            ctx->pc = 0x19B5DCu;
            goto label_19b5dc;
        }
    }
    ctx->pc = 0x19B508u;
    // 0x19b508: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x19b508u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19b50c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x19B50Cu;
    {
        const bool branch_taken_0x19b50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B50Cu;
        // 0x19b510: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b50c) {
            ctx->pc = 0x19B5C8u;
            goto label_19b5c8;
        }
    }
    ctx->pc = 0x19B514u;
    // 0x19b514: 0x3c054355  lui         $a1, 0x4355
    ctx->pc = 0x19b514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17237 << 16));
    // 0x19b518: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b51c: 0xc19aac6  jal         func_66AB18
    ctx->pc = 0x19B51Cu;
    SET_GPR_U32(ctx, 31, 0x19B524u);
    ctx->pc = 0x19B520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B51Cu;
    // 0x19b520: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB18u, 0x19B51Cu, 0x19B524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B524u;
label_19b524:
    // 0x19b524: 0x3c055052  lui         $a1, 0x5052
    ctx->pc = 0x19b524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20562 << 16));
    // 0x19b528: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b52c: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x19b52cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x19b530: 0xc19aac6  jal         func_66AB18
    ctx->pc = 0x19B530u;
    SET_GPR_U32(ctx, 31, 0x19B538u);
    ctx->pc = 0x19B534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B530u;
    // 0x19b534: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB18u, 0x19B530u, 0x19B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B538u;
label_19b538:
    // 0x19b538: 0x3c054146  lui         $a1, 0x4146
    ctx->pc = 0x19b538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16710 << 16));
    // 0x19b53c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b540: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x19b540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x19b544: 0xc19aac6  jal         func_66AB18
    ctx->pc = 0x19B544u;
    SET_GPR_U32(ctx, 31, 0x19B54Cu);
    ctx->pc = 0x19B548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B544u;
    // 0x19b548: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB18u, 0x19B544u, 0x19B54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B54Cu;
label_19b54c:
    // 0x19b54c: 0x3c054144  lui         $a1, 0x4144
    ctx->pc = 0x19b54cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16708 << 16));
    // 0x19b550: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b554: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x19b554u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x19b558: 0xc19aac6  jal         func_66AB18
    ctx->pc = 0x19B558u;
    SET_GPR_U32(ctx, 31, 0x19B560u);
    ctx->pc = 0x19B55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B558u;
    // 0x19b55c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB18u, 0x19B558u, 0x19B560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B560u;
label_19b560:
    // 0x19b560: 0x3c055044  lui         $a1, 0x5044
    ctx->pc = 0x19b560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20548 << 16));
    // 0x19b564: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b568: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x19b568u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x19b56c: 0xc19aac6  jal         func_66AB18
    ctx->pc = 0x19B56Cu;
    SET_GPR_U32(ctx, 31, 0x19B574u);
    ctx->pc = 0x19B570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B56Cu;
    // 0x19b570: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB18u, 0x19B56Cu, 0x19B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B574u;
label_19b574:
    // 0x19b574: 0x3c055246  lui         $a1, 0x5246
    ctx->pc = 0x19b574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21062 << 16));
    // 0x19b578: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b57c: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x19b57cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x19b580: 0xc19aac6  jal         func_66AB18
    ctx->pc = 0x19B580u;
    SET_GPR_U32(ctx, 31, 0x19B588u);
    ctx->pc = 0x19B584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B580u;
    // 0x19b584: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB18u, 0x19B580u, 0x19B588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B588u;
label_19b588:
    // 0x19b588: 0x3c055252  lui         $a1, 0x5252
    ctx->pc = 0x19b588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21074 << 16));
    // 0x19b58c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b590: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x19b590u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x19b594: 0xc19aac6  jal         func_66AB18
    ctx->pc = 0x19B594u;
    SET_GPR_U32(ctx, 31, 0x19B59Cu);
    ctx->pc = 0x19B598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B594u;
    // 0x19b598: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB18u, 0x19B594u, 0x19B59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B59Cu;
label_19b59c:
    // 0x19b59c: 0x3c055845  lui         $a1, 0x5845
    ctx->pc = 0x19b59cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22597 << 16));
    // 0x19b5a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b5a4: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x19b5a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x19b5a8: 0xc19aac6  jal         func_66AB18
    ctx->pc = 0x19B5A8u;
    SET_GPR_U32(ctx, 31, 0x19B5B0u);
    ctx->pc = 0x19B5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B5A8u;
    // 0x19b5ac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB18u, 0x19B5A8u, 0x19B5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B5B0u;
label_19b5b0:
    // 0x19b5b0: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x19b5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x19b5b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19b5b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b5b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19b5b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b5bc: 0xc19aac6  jal         func_66AB18
    ctx->pc = 0x19B5BCu;
    SET_GPR_U32(ctx, 31, 0x19B5C4u);
    ctx->pc = 0x19B5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B5BCu;
    // 0x19b5c0: 0x34a54643  ori         $a1, $a1, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB18u, 0x19B5BCu, 0x19B5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B5C4u;
label_19b5c4:
    // 0x19b5c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19b5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19b5c8:
    // 0x19b5c8: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19B5C8u;
    {
        const bool branch_taken_0x19b5c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B5C8u;
        // 0x19b5cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b5c8) {
            ctx->pc = 0x19B5DCu;
            goto label_19b5dc;
        }
    }
    ctx->pc = 0x19B5D0u;
    // 0x19b5d0: 0xc08413a  jal         func_2104E8
    ctx->pc = 0x19B5D0u;
    SET_GPR_U32(ctx, 31, 0x19B5D8u);
    ctx->pc = 0x2104E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2104E8u, 0x19B5D0u, 0x19B5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B5D8u;
label_19b5d8:
    // 0x19b5d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19b5d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19b5dc:
    // 0x19b5dc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x19b5dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19b5e0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x19b5e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19b5e4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x19b5e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19b5e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19b5e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19b5ec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19b5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19b5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x19B5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B5F0u;
        // 0x19b5f4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B5F8u;
}
