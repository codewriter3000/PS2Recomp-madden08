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

// Function: FUN_0032c468
// Address: 0x32c468 - 0x32c638
void FUN_0032c468_0x32c468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032c468_0x32c468");
#endif

    switch (ctx->pc) {
        case 0x32c468u: goto label_32c468;
        case 0x32c46cu: goto label_32c46c;
        case 0x32c470u: goto label_32c470;
        case 0x32c474u: goto label_32c474;
        case 0x32c478u: goto label_32c478;
        case 0x32c47cu: goto label_32c47c;
        case 0x32c480u: goto label_32c480;
        case 0x32c484u: goto label_32c484;
        case 0x32c488u: goto label_32c488;
        case 0x32c48cu: goto label_32c48c;
        case 0x32c490u: goto label_32c490;
        case 0x32c494u: goto label_32c494;
        case 0x32c498u: goto label_32c498;
        case 0x32c49cu: goto label_32c49c;
        case 0x32c4a0u: goto label_32c4a0;
        case 0x32c4a4u: goto label_32c4a4;
        case 0x32c4a8u: goto label_32c4a8;
        case 0x32c4acu: goto label_32c4ac;
        case 0x32c4b0u: goto label_32c4b0;
        case 0x32c4b4u: goto label_32c4b4;
        case 0x32c4b8u: goto label_32c4b8;
        case 0x32c4bcu: goto label_32c4bc;
        case 0x32c4c0u: goto label_32c4c0;
        case 0x32c4c4u: goto label_32c4c4;
        case 0x32c4c8u: goto label_32c4c8;
        case 0x32c4ccu: goto label_32c4cc;
        case 0x32c4d0u: goto label_32c4d0;
        case 0x32c4d4u: goto label_32c4d4;
        case 0x32c4d8u: goto label_32c4d8;
        case 0x32c4dcu: goto label_32c4dc;
        case 0x32c4e0u: goto label_32c4e0;
        case 0x32c4e4u: goto label_32c4e4;
        case 0x32c4e8u: goto label_32c4e8;
        case 0x32c4ecu: goto label_32c4ec;
        case 0x32c4f0u: goto label_32c4f0;
        case 0x32c4f4u: goto label_32c4f4;
        case 0x32c4f8u: goto label_32c4f8;
        case 0x32c4fcu: goto label_32c4fc;
        case 0x32c500u: goto label_32c500;
        case 0x32c504u: goto label_32c504;
        case 0x32c508u: goto label_32c508;
        case 0x32c50cu: goto label_32c50c;
        case 0x32c510u: goto label_32c510;
        case 0x32c514u: goto label_32c514;
        case 0x32c518u: goto label_32c518;
        case 0x32c51cu: goto label_32c51c;
        case 0x32c520u: goto label_32c520;
        case 0x32c524u: goto label_32c524;
        case 0x32c528u: goto label_32c528;
        case 0x32c52cu: goto label_32c52c;
        case 0x32c530u: goto label_32c530;
        case 0x32c534u: goto label_32c534;
        case 0x32c538u: goto label_32c538;
        case 0x32c53cu: goto label_32c53c;
        case 0x32c540u: goto label_32c540;
        case 0x32c544u: goto label_32c544;
        case 0x32c548u: goto label_32c548;
        case 0x32c54cu: goto label_32c54c;
        case 0x32c550u: goto label_32c550;
        case 0x32c554u: goto label_32c554;
        case 0x32c558u: goto label_32c558;
        case 0x32c55cu: goto label_32c55c;
        case 0x32c560u: goto label_32c560;
        case 0x32c564u: goto label_32c564;
        case 0x32c568u: goto label_32c568;
        case 0x32c56cu: goto label_32c56c;
        case 0x32c570u: goto label_32c570;
        case 0x32c574u: goto label_32c574;
        case 0x32c578u: goto label_32c578;
        case 0x32c57cu: goto label_32c57c;
        case 0x32c580u: goto label_32c580;
        case 0x32c584u: goto label_32c584;
        case 0x32c588u: goto label_32c588;
        case 0x32c58cu: goto label_32c58c;
        case 0x32c590u: goto label_32c590;
        case 0x32c594u: goto label_32c594;
        case 0x32c598u: goto label_32c598;
        case 0x32c59cu: goto label_32c59c;
        case 0x32c5a0u: goto label_32c5a0;
        case 0x32c5a4u: goto label_32c5a4;
        case 0x32c5a8u: goto label_32c5a8;
        case 0x32c5acu: goto label_32c5ac;
        case 0x32c5b0u: goto label_32c5b0;
        case 0x32c5b4u: goto label_32c5b4;
        case 0x32c5b8u: goto label_32c5b8;
        case 0x32c5bcu: goto label_32c5bc;
        case 0x32c5c0u: goto label_32c5c0;
        case 0x32c5c4u: goto label_32c5c4;
        case 0x32c5c8u: goto label_32c5c8;
        case 0x32c5ccu: goto label_32c5cc;
        case 0x32c5d0u: goto label_32c5d0;
        case 0x32c5d4u: goto label_32c5d4;
        case 0x32c5d8u: goto label_32c5d8;
        case 0x32c5dcu: goto label_32c5dc;
        case 0x32c5e0u: goto label_32c5e0;
        case 0x32c5e4u: goto label_32c5e4;
        case 0x32c5e8u: goto label_32c5e8;
        case 0x32c5ecu: goto label_32c5ec;
        case 0x32c5f0u: goto label_32c5f0;
        case 0x32c5f4u: goto label_32c5f4;
        case 0x32c5f8u: goto label_32c5f8;
        case 0x32c5fcu: goto label_32c5fc;
        case 0x32c600u: goto label_32c600;
        case 0x32c604u: goto label_32c604;
        case 0x32c608u: goto label_32c608;
        case 0x32c60cu: goto label_32c60c;
        case 0x32c610u: goto label_32c610;
        case 0x32c614u: goto label_32c614;
        case 0x32c618u: goto label_32c618;
        case 0x32c61cu: goto label_32c61c;
        case 0x32c620u: goto label_32c620;
        case 0x32c624u: goto label_32c624;
        case 0x32c628u: goto label_32c628;
        case 0x32c62cu: goto label_32c62c;
        case 0x32c630u: goto label_32c630;
        case 0x32c634u: goto label_32c634;
        default: break;
    }

    ctx->pc = 0x32c468u;

label_32c468:
    // 0x32c468: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x32c468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_32c46c:
    // 0x32c46c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x32c46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_32c470:
    // 0x32c470: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x32c470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_32c474:
    // 0x32c474: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x32c474u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32c478:
    // 0x32c478: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x32c478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_32c47c:
    // 0x32c47c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x32c47cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32c480:
    // 0x32c480: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x32c480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_32c484:
    // 0x32c484: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x32c484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_32c488:
    // 0x32c488: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x32c488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_32c48c:
    // 0x32c48c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x32c48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_32c490:
    // 0x32c490: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x32c490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_32c494:
    // 0x32c494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32c494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_32c498:
    // 0x32c498: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x32c498u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_32c49c:
    // 0x32c49c: 0x3c160091  lui         $s6, 0x91
    ctx->pc = 0x32c49cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)145 << 16));
label_32c4a0:
    // 0x32c4a0: 0x3c150097  lui         $s5, 0x97
    ctx->pc = 0x32c4a0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)151 << 16));
label_32c4a4:
    // 0x32c4a4: 0x1000003e  b           . + 4 + (0x3E << 2)
label_32c4a8:
    if (ctx->pc == 0x32C4A8u) {
        ctx->pc = 0x32C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4A4u;
        // 0x32c4a8: 0x3c170089  lui         $s7, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4ACu;
        goto label_32c4ac;
    }
    ctx->pc = 0x32C4A4u;
    {
        const bool branch_taken_0x32c4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4A4u;
        // 0x32c4a8: 0x3c170089  lui         $s7, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c4a4) {
            ctx->pc = 0x32C5A0u;
            goto label_32c5a0;
        }
    }
    ctx->pc = 0x32C4ACu;
label_32c4ac:
    // 0x32c4ac: 0x0  nop
    ctx->pc = 0x32c4acu;
    // NOP
label_32c4b0:
    // 0x32c4b0: 0xc0ca412  jal         func_329048
label_32c4b4:
    if (ctx->pc == 0x32C4B4u) {
        ctx->pc = 0x32C4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4B0u;
        // 0x32c4b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4B8u;
        goto label_32c4b8;
    }
    ctx->pc = 0x32C4B0u;
    SET_GPR_U32(ctx, 31, 0x32C4B8u);
    ctx->pc = 0x32C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4B0u;
    // 0x32c4b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329048u, 0x32C4B0u, 0x32C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C4B8u;
label_32c4b8:
    // 0x32c4b8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_32c4bc:
    if (ctx->pc == 0x32C4BCu) {
        ctx->pc = 0x32C4C0u;
        goto label_32c4c0;
    }
    ctx->pc = 0x32C4B8u;
    {
        const bool branch_taken_0x32c4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c4b8) {
            ctx->pc = 0x32C4DCu;
            goto label_32c4dc;
        }
    }
    ctx->pc = 0x32C4C0u;
label_32c4c0:
    // 0x32c4c0: 0xc0ca880  jal         func_32A200
label_32c4c4:
    if (ctx->pc == 0x32C4C4u) {
        ctx->pc = 0x32C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4C0u;
        // 0x32c4c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4C8u;
        goto label_32c4c8;
    }
    ctx->pc = 0x32C4C0u;
    SET_GPR_U32(ctx, 31, 0x32C4C8u);
    ctx->pc = 0x32C4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4C0u;
    // 0x32c4c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A200u, 0x32C4C0u, 0x32C4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C4C8u;
label_32c4c8:
    // 0x32c4c8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x32c4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c4cc:
    // 0x32c4cc: 0xc0cb698  jal         func_32DA60
label_32c4d0:
    if (ctx->pc == 0x32C4D0u) {
        ctx->pc = 0x32C4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4CCu;
        // 0x32c4d0: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4D4u;
        goto label_32c4d4;
    }
    ctx->pc = 0x32C4CCu;
    SET_GPR_U32(ctx, 31, 0x32C4D4u);
    ctx->pc = 0x32C4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4CCu;
    // 0x32c4d0: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DA60u, 0x32C4CCu, 0x32C4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C4D4u;
label_32c4d4:
    // 0x32c4d4: 0x10000032  b           . + 4 + (0x32 << 2)
label_32c4d8:
    if (ctx->pc == 0x32C4D8u) {
        ctx->pc = 0x32C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4D4u;
        // 0x32c4d8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4DCu;
        goto label_32c4dc;
    }
    ctx->pc = 0x32C4D4u;
    {
        const bool branch_taken_0x32c4d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4D4u;
        // 0x32c4d8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c4d4) {
            ctx->pc = 0x32C5A0u;
            goto label_32c5a0;
        }
    }
    ctx->pc = 0x32C4DCu;
label_32c4dc:
    // 0x32c4dc: 0xc0ca408  jal         func_329020
label_32c4e0:
    if (ctx->pc == 0x32C4E0u) {
        ctx->pc = 0x32C4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4DCu;
        // 0x32c4e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4E4u;
        goto label_32c4e4;
    }
    ctx->pc = 0x32C4DCu;
    SET_GPR_U32(ctx, 31, 0x32C4E4u);
    ctx->pc = 0x32C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4DCu;
    // 0x32c4e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329020u, 0x32C4DCu, 0x32C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C4E4u;
label_32c4e4:
    // 0x32c4e4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_32c4e8:
    if (ctx->pc == 0x32C4E8u) {
        ctx->pc = 0x32C4ECu;
        goto label_32c4ec;
    }
    ctx->pc = 0x32C4E4u;
    {
        const bool branch_taken_0x32c4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c4e4) {
            ctx->pc = 0x32C508u;
            goto label_32c508;
        }
    }
    ctx->pc = 0x32C4ECu;
label_32c4ec:
    // 0x32c4ec: 0xc0ca7c4  jal         func_329F10
label_32c4f0:
    if (ctx->pc == 0x32C4F0u) {
        ctx->pc = 0x32C4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4ECu;
        // 0x32c4f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C4F4u;
        goto label_32c4f4;
    }
    ctx->pc = 0x32C4ECu;
    SET_GPR_U32(ctx, 31, 0x32C4F4u);
    ctx->pc = 0x32C4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4ECu;
    // 0x32c4f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329F10u, 0x32C4ECu, 0x32C4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C4F4u;
label_32c4f4:
    // 0x32c4f4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x32c4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c4f8:
    // 0x32c4f8: 0xc0cb6bc  jal         func_32DAF0
label_32c4fc:
    if (ctx->pc == 0x32C4FCu) {
        ctx->pc = 0x32C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C4F8u;
        // 0x32c4fc: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C500u;
        goto label_32c500;
    }
    ctx->pc = 0x32C4F8u;
    SET_GPR_U32(ctx, 31, 0x32C500u);
    ctx->pc = 0x32C4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C4F8u;
    // 0x32c4fc: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DAF0u, 0x32C4F8u, 0x32C500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C500u;
label_32c500:
    // 0x32c500: 0x10000027  b           . + 4 + (0x27 << 2)
label_32c504:
    if (ctx->pc == 0x32C504u) {
        ctx->pc = 0x32C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C500u;
        // 0x32c504: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C508u;
        goto label_32c508;
    }
    ctx->pc = 0x32C500u;
    {
        const bool branch_taken_0x32c500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C500u;
        // 0x32c504: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c500) {
            ctx->pc = 0x32C5A0u;
            goto label_32c5a0;
        }
    }
    ctx->pc = 0x32C508u;
label_32c508:
    // 0x32c508: 0xc0ca41e  jal         func_329078
label_32c50c:
    if (ctx->pc == 0x32C50Cu) {
        ctx->pc = 0x32C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C508u;
        // 0x32c50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C510u;
        goto label_32c510;
    }
    ctx->pc = 0x32C508u;
    SET_GPR_U32(ctx, 31, 0x32C510u);
    ctx->pc = 0x32C50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C508u;
    // 0x32c50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329078u, 0x32C508u, 0x32C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C510u;
label_32c510:
    // 0x32c510: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_32c514:
    if (ctx->pc == 0x32C514u) {
        ctx->pc = 0x32C518u;
        goto label_32c518;
    }
    ctx->pc = 0x32C510u;
    {
        const bool branch_taken_0x32c510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c510) {
            ctx->pc = 0x32C558u;
            goto label_32c558;
        }
    }
    ctx->pc = 0x32C518u;
label_32c518:
    // 0x32c518: 0xc0ca822  jal         func_32A088
label_32c51c:
    if (ctx->pc == 0x32C51Cu) {
        ctx->pc = 0x32C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C518u;
        // 0x32c51c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C520u;
        goto label_32c520;
    }
    ctx->pc = 0x32C518u;
    SET_GPR_U32(ctx, 31, 0x32C520u);
    ctx->pc = 0x32C51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C518u;
    // 0x32c51c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A088u, 0x32C518u, 0x32C520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C520u;
label_32c520:
    // 0x32c520: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x32c520u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_32c524:
    // 0x32c524: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x32c524u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_32c528:
    // 0x32c528: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x32c528u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_32c52c:
    // 0x32c52c: 0x0  nop
    ctx->pc = 0x32c52cu;
    // NOP
label_32c530:
    // 0x32c530: 0x45010005  bc1t        . + 4 + (0x5 << 2)
label_32c534:
    if (ctx->pc == 0x32C534u) {
        ctx->pc = 0x32C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C530u;
        // 0x32c534: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C538u;
        goto label_32c538;
    }
    ctx->pc = 0x32C530u;
    {
        const bool branch_taken_0x32c530 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x32C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C530u;
        // 0x32c534: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c530) {
            ctx->pc = 0x32C548u;
            goto label_32c548;
        }
    }
    ctx->pc = 0x32C538u;
label_32c538:
    // 0x32c538: 0xc0cb6aa  jal         func_32DAA8
label_32c53c:
    if (ctx->pc == 0x32C53Cu) {
        ctx->pc = 0x32C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C538u;
        // 0x32c53c: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C540u;
        goto label_32c540;
    }
    ctx->pc = 0x32C538u;
    SET_GPR_U32(ctx, 31, 0x32C540u);
    ctx->pc = 0x32C53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C538u;
    // 0x32c53c: 0x264446d0  addiu       $a0, $s2, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DAA8u, 0x32C538u, 0x32C540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C540u;
label_32c540:
    // 0x32c540: 0x10000017  b           . + 4 + (0x17 << 2)
label_32c544:
    if (ctx->pc == 0x32C544u) {
        ctx->pc = 0x32C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C540u;
        // 0x32c544: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C548u;
        goto label_32c548;
    }
    ctx->pc = 0x32C540u;
    {
        const bool branch_taken_0x32c540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C540u;
        // 0x32c544: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c540) {
            ctx->pc = 0x32C5A0u;
            goto label_32c5a0;
        }
    }
    ctx->pc = 0x32C548u;
label_32c548:
    // 0x32c548: 0xc0cb698  jal         func_32DA60
label_32c54c:
    if (ctx->pc == 0x32C54Cu) {
        ctx->pc = 0x32C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C548u;
        // 0x32c54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C550u;
        goto label_32c550;
    }
    ctx->pc = 0x32C548u;
    SET_GPR_U32(ctx, 31, 0x32C550u);
    ctx->pc = 0x32C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C548u;
    // 0x32c54c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DA60u, 0x32C548u, 0x32C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C550u;
label_32c550:
    // 0x32c550: 0x10000013  b           . + 4 + (0x13 << 2)
label_32c554:
    if (ctx->pc == 0x32C554u) {
        ctx->pc = 0x32C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C550u;
        // 0x32c554: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C558u;
        goto label_32c558;
    }
    ctx->pc = 0x32C550u;
    {
        const bool branch_taken_0x32c550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C550u;
        // 0x32c554: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c550) {
            ctx->pc = 0x32C5A0u;
            goto label_32c5a0;
        }
    }
    ctx->pc = 0x32C558u;
label_32c558:
    // 0x32c558: 0xc0ca3fa  jal         func_328FE8
label_32c55c:
    if (ctx->pc == 0x32C55Cu) {
        ctx->pc = 0x32C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C558u;
        // 0x32c55c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C560u;
        goto label_32c560;
    }
    ctx->pc = 0x32C558u;
    SET_GPR_U32(ctx, 31, 0x32C560u);
    ctx->pc = 0x32C55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C558u;
    // 0x32c55c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FE8u, 0x32C558u, 0x32C560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C560u;
label_32c560:
    // 0x32c560: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_32c564:
    if (ctx->pc == 0x32C564u) {
        ctx->pc = 0x32C564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C560u;
        // 0x32c564: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C568u;
        goto label_32c568;
    }
    ctx->pc = 0x32C560u;
    {
        const bool branch_taken_0x32c560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32C564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C560u;
        // 0x32c564: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32c560) {
            ctx->pc = 0x32C59Cu;
            goto label_32c59c;
        }
    }
    ctx->pc = 0x32C568u;
label_32c568:
    // 0x32c568: 0xc0c9d28  jal         func_3274A0
label_32c56c:
    if (ctx->pc == 0x32C56Cu) {
        ctx->pc = 0x32C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C568u;
        // 0x32c56c: 0x265046d0  addiu       $s0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C570u;
        goto label_32c570;
    }
    ctx->pc = 0x32C568u;
    SET_GPR_U32(ctx, 31, 0x32C570u);
    ctx->pc = 0x32C56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C568u;
    // 0x32c56c: 0x265046d0  addiu       $s0, $s2, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x32C568u, 0x32C570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C570u;
label_32c570:
    // 0x32c570: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x32c570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32c574:
    // 0x32c574: 0xc0c5c68  jal         func_3171A0
label_32c578:
    if (ctx->pc == 0x32C578u) {
        ctx->pc = 0x32C578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C574u;
        // 0x32c578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C57Cu;
        goto label_32c57c;
    }
    ctx->pc = 0x32C574u;
    SET_GPR_U32(ctx, 31, 0x32C57Cu);
    ctx->pc = 0x32C578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C574u;
    // 0x32c578: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x32C574u, 0x32C57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C57Cu;
label_32c57c:
    // 0x32c57c: 0xc0ca45e  jal         func_329178
label_32c580:
    if (ctx->pc == 0x32C580u) {
        ctx->pc = 0x32C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C57Cu;
        // 0x32c580: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C584u;
        goto label_32c584;
    }
    ctx->pc = 0x32C57Cu;
    SET_GPR_U32(ctx, 31, 0x32C584u);
    ctx->pc = 0x32C580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C57Cu;
    // 0x32c580: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329178u, 0x32C57Cu, 0x32C584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C584u;
label_32c584:
    // 0x32c584: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32c584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32c588:
    // 0x32c588: 0xc0cb680  jal         func_32DA00
label_32c58c:
    if (ctx->pc == 0x32C58Cu) {
        ctx->pc = 0x32C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C588u;
        // 0x32c58c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C590u;
        goto label_32c590;
    }
    ctx->pc = 0x32C588u;
    SET_GPR_U32(ctx, 31, 0x32C590u);
    ctx->pc = 0x32C58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C588u;
    // 0x32c58c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32DA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32DA00u, 0x32C588u, 0x32C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C590u;
label_32c590:
    // 0x32c590: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x32c590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_32c594:
    // 0x32c594: 0xc0c9d42  jal         func_327508
label_32c598:
    if (ctx->pc == 0x32C598u) {
        ctx->pc = 0x32C598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C594u;
        // 0x32c598: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C59Cu;
        goto label_32c59c;
    }
    ctx->pc = 0x32C594u;
    SET_GPR_U32(ctx, 31, 0x32C59Cu);
    ctx->pc = 0x32C598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C594u;
    // 0x32c598: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x32C594u, 0x32C59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C59Cu;
label_32c59c:
    // 0x32c59c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x32c59cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_32c5a0:
    // 0x32c5a0: 0x274102a  slt         $v0, $s3, $s4
    ctx->pc = 0x32c5a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_32c5a4:
    // 0x32c5a4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_32c5a8:
    if (ctx->pc == 0x32C5A8u) {
        ctx->pc = 0x32C5ACu;
        goto label_32c5ac;
    }
    ctx->pc = 0x32C5A4u;
    {
        const bool branch_taken_0x32c5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c5a4) {
            ctx->pc = 0x32C5D0u;
            goto label_32c5d0;
        }
    }
    ctx->pc = 0x32C5ACu;
label_32c5ac:
    // 0x32c5ac: 0xc0ca8c4  jal         func_32A310
label_32c5b0:
    if (ctx->pc == 0x32C5B0u) {
        ctx->pc = 0x32C5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5ACu;
        // 0x32c5b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C5B4u;
        goto label_32c5b4;
    }
    ctx->pc = 0x32C5ACu;
    SET_GPR_U32(ctx, 31, 0x32C5B4u);
    ctx->pc = 0x32C5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5ACu;
    // 0x32c5b0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A310u, 0x32C5ACu, 0x32C5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5B4u;
label_32c5b4:
    // 0x32c5b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x32c5b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32c5b8:
    // 0x32c5b8: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_32c5bc:
    if (ctx->pc == 0x32C5BCu) {
        ctx->pc = 0x32C5C0u;
        goto label_32c5c0;
    }
    ctx->pc = 0x32C5B8u;
    {
        const bool branch_taken_0x32c5b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c5b8) {
            ctx->pc = 0x32C5D0u;
            goto label_32c5d0;
        }
    }
    ctx->pc = 0x32C5C0u;
label_32c5c0:
    // 0x32c5c0: 0xc0ca3f4  jal         func_328FD0
label_32c5c4:
    if (ctx->pc == 0x32C5C4u) {
        ctx->pc = 0x32C5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5C0u;
        // 0x32c5c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C5C8u;
        goto label_32c5c8;
    }
    ctx->pc = 0x32C5C0u;
    SET_GPR_U32(ctx, 31, 0x32C5C8u);
    ctx->pc = 0x32C5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5C0u;
    // 0x32c5c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x32C5C0u, 0x32C5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5C8u;
label_32c5c8:
    // 0x32c5c8: 0x1040ffb9  beqz        $v0, . + 4 + (-0x47 << 2)
label_32c5cc:
    if (ctx->pc == 0x32C5CCu) {
        ctx->pc = 0x32C5D0u;
        goto label_32c5d0;
    }
    ctx->pc = 0x32C5C8u;
    {
        const bool branch_taken_0x32c5c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32c5c8) {
            ctx->pc = 0x32C4B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32c4b0;
        }
    }
    ctx->pc = 0x32C5D0u;
label_32c5d0:
    // 0x32c5d0: 0xc0cae78  jal         func_32B9E0
label_32c5d4:
    if (ctx->pc == 0x32C5D4u) {
        ctx->pc = 0x32C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5D0u;
        // 0x32c5d4: 0x265046d0  addiu       $s0, $s2, 0x46D0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C5D8u;
        goto label_32c5d8;
    }
    ctx->pc = 0x32C5D0u;
    SET_GPR_U32(ctx, 31, 0x32C5D8u);
    ctx->pc = 0x32C5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5D0u;
    // 0x32c5d4: 0x265046d0  addiu       $s0, $s2, 0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 18128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x32C5D0u, 0x32C5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C5D8u;
label_32c5d8:
    // 0x32c5d8: 0x8c480060  lw          $t0, 0x60($v0)
    ctx->pc = 0x32c5d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_32c5dc:
    // 0x32c5dc: 0x26a74778  addiu       $a3, $s5, 0x4778
    ctx->pc = 0x32c5dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 18296));
label_32c5e0:
    // 0x32c5e0: 0x8ec53380  lw          $a1, 0x3380($s6)
    ctx->pc = 0x32c5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 13184)));
label_32c5e4:
    // 0x32c5e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x32c5e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32c5e8:
    // 0x32c5e8: 0x85040008  lh          $a0, 0x8($t0)
    ctx->pc = 0x32c5e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
label_32c5ec:
    // 0x32c5ec: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x32c5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
label_32c5f0:
    // 0x32c5f0: 0x60f809  jalr        $v1
label_32c5f4:
    if (ctx->pc == 0x32C5F4u) {
        ctx->pc = 0x32C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5F0u;
        // 0x32c5f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C5F8u;
        goto label_32c5f8;
    }
    ctx->pc = 0x32C5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32C5F8u);
        ctx->pc = 0x32C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5F0u;
        // 0x32c5f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C5F0u, 0x32C5F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32C5F8u;
label_32c5f8:
    // 0x32c5f8: 0xc0cb63c  jal         func_32D8F0
label_32c5fc:
    if (ctx->pc == 0x32C5FCu) {
        ctx->pc = 0x32C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C5F8u;
        // 0x32c5fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C600u;
        goto label_32c600;
    }
    ctx->pc = 0x32C5F8u;
    SET_GPR_U32(ctx, 31, 0x32C600u);
    ctx->pc = 0x32C5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C5F8u;
    // 0x32c5fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D8F0u, 0x32C5F8u, 0x32C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C600u;
label_32c600:
    // 0x32c600: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x32c600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_32c604:
    // 0x32c604: 0xc0ca8d4  jal         func_32A350
label_32c608:
    if (ctx->pc == 0x32C608u) {
        ctx->pc = 0x32C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C604u;
        // 0x32c608: 0xaee22f54  sw          $v0, 0x2F54($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 12116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C60Cu;
        goto label_32c60c;
    }
    ctx->pc = 0x32C604u;
    SET_GPR_U32(ctx, 31, 0x32C60Cu);
    ctx->pc = 0x32C608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32C604u;
    // 0x32c608: 0xaee22f54  sw          $v0, 0x2F54($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 12116), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A350u, 0x32C604u, 0x32C60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C60Cu;
label_32c60c:
    // 0x32c60c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x32c60cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_32c610:
    // 0x32c610: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x32c610u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_32c614:
    // 0x32c614: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x32c614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_32c618:
    // 0x32c618: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x32c618u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_32c61c:
    // 0x32c61c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x32c61cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_32c620:
    // 0x32c620: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x32c620u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_32c624:
    // 0x32c624: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x32c624u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_32c628:
    // 0x32c628: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x32c628u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32c62c:
    // 0x32c62c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32c62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_32c630:
    // 0x32c630: 0x3e00008  jr          $ra
label_32c634:
    if (ctx->pc == 0x32C634u) {
        ctx->pc = 0x32C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C630u;
        // 0x32c634: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32C638u;
        goto label_fallthrough_0x32c630;
    }
    ctx->pc = 0x32C630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C630u;
        // 0x32c634: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32c630:
    ctx->pc = 0x32C638u;
}
