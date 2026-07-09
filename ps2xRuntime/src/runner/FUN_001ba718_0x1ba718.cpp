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

// Function: FUN_001ba718
// Address: 0x1ba718 - 0x1ba9f0
void FUN_001ba718_0x1ba718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ba718_0x1ba718");
#endif

    switch (ctx->pc) {
        case 0x1ba740u: goto label_1ba740;
        case 0x1ba758u: goto label_1ba758;
        case 0x1ba770u: goto label_1ba770;
        case 0x1ba784u: goto label_1ba784;
        case 0x1ba78cu: goto label_1ba78c;
        case 0x1ba79cu: goto label_1ba79c;
        case 0x1ba7a4u: goto label_1ba7a4;
        case 0x1ba7b4u: goto label_1ba7b4;
        case 0x1ba7bcu: goto label_1ba7bc;
        case 0x1ba7ccu: goto label_1ba7cc;
        case 0x1ba7e4u: goto label_1ba7e4;
        case 0x1ba7f8u: goto label_1ba7f8;
        case 0x1ba800u: goto label_1ba800;
        case 0x1ba814u: goto label_1ba814;
        case 0x1ba81cu: goto label_1ba81c;
        case 0x1ba830u: goto label_1ba830;
        case 0x1ba838u: goto label_1ba838;
        case 0x1ba850u: goto label_1ba850;
        case 0x1ba858u: goto label_1ba858;
        case 0x1ba864u: goto label_1ba864;
        case 0x1ba874u: goto label_1ba874;
        case 0x1ba8b0u: goto label_1ba8b0;
        case 0x1ba8c8u: goto label_1ba8c8;
        case 0x1ba8e4u: goto label_1ba8e4;
        case 0x1ba900u: goto label_1ba900;
        case 0x1ba924u: goto label_1ba924;
        case 0x1ba99cu: goto label_1ba99c;
        case 0x1ba9b4u: goto label_1ba9b4;
        case 0x1ba9c4u: goto label_1ba9c4;
        default: break;
    }

    ctx->pc = 0x1ba718u;

    // 0x1ba718: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1ba718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1ba71c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1ba71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1ba720: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1ba720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1ba724: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1ba724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1ba728: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1ba728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1ba72c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ba72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ba730: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1ba730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1ba734: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ba734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ba738: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1BA738u;
    SET_GPR_U32(ctx, 31, 0x1BA740u);
    ctx->pc = 0x1BA73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA738u;
    // 0x1ba73c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1BA738u, 0x1BA740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA740u;
label_1ba740:
    // 0x1ba740: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1ba740u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ba744: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ba744u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba748: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ba748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba74c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1ba74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ba750: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1BA750u;
    SET_GPR_U32(ctx, 31, 0x1BA758u);
    ctx->pc = 0x1BA754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA750u;
    // 0x1ba754: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BA750u, 0x1BA758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA758u;
label_1ba758:
    // 0x1ba758: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1ba758u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1ba75c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ba75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba760: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1ba760u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1ba764: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ba764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba768: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1BA768u;
    SET_GPR_U32(ctx, 31, 0x1BA770u);
    ctx->pc = 0x1BA76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA768u;
    // 0x1ba76c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BA768u, 0x1BA770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA770u;
label_1ba770:
    // 0x1ba770: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ba770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba774: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ba774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba778: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ba778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba77c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1BA77Cu;
    SET_GPR_U32(ctx, 31, 0x1BA784u);
    ctx->pc = 0x1BA780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA77Cu;
    // 0x1ba780: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BA77Cu, 0x1BA784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA784u;
label_1ba784:
    // 0x1ba784: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1BA784u;
    SET_GPR_U32(ctx, 31, 0x1BA78Cu);
    ctx->pc = 0x1BA788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA784u;
    // 0x1ba788: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1BA784u, 0x1BA78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA78Cu;
label_1ba78c:
    // 0x1ba78c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ba78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba790: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x1ba790u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1ba794: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1BA794u;
    SET_GPR_U32(ctx, 31, 0x1BA79Cu);
    ctx->pc = 0x1BA798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA794u;
    // 0x1ba798: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BA794u, 0x1BA79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA79Cu;
label_1ba79c:
    // 0x1ba79c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1BA79Cu;
    SET_GPR_U32(ctx, 31, 0x1BA7A4u);
    ctx->pc = 0x1BA7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA79Cu;
    // 0x1ba7a0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1BA79Cu, 0x1BA7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA7A4u;
label_1ba7a4:
    // 0x1ba7a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ba7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba7a8: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x1ba7a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1ba7ac: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1BA7ACu;
    SET_GPR_U32(ctx, 31, 0x1BA7B4u);
    ctx->pc = 0x1BA7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA7ACu;
    // 0x1ba7b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BA7ACu, 0x1BA7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA7B4u;
label_1ba7b4:
    // 0x1ba7b4: 0xc06e70c  jal         func_1B9C30
    ctx->pc = 0x1BA7B4u;
    SET_GPR_U32(ctx, 31, 0x1BA7BCu);
    ctx->pc = 0x1BA7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA7B4u;
    // 0x1ba7b8: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9C30u, 0x1BA7B4u, 0x1BA7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA7BCu;
label_1ba7bc:
    // 0x1ba7bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ba7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba7c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ba7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba7c4: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1BA7C4u;
    SET_GPR_U32(ctx, 31, 0x1BA7CCu);
    ctx->pc = 0x1BA7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA7C4u;
    // 0x1ba7c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BA7C4u, 0x1BA7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA7CCu;
label_1ba7cc:
    // 0x1ba7cc: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1ba7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1ba7d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ba7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba7d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ba7d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba7d8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1ba7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba7dc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1BA7DCu;
    SET_GPR_U32(ctx, 31, 0x1BA7E4u);
    ctx->pc = 0x1BA7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA7DCu;
    // 0x1ba7e0: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BA7DCu, 0x1BA7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA7E4u;
label_1ba7e4:
    // 0x1ba7e4: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1ba7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ba7e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1ba7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba7ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ba7ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba7f0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1BA7F0u;
    SET_GPR_U32(ctx, 31, 0x1BA7F8u);
    ctx->pc = 0x1BA7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA7F0u;
    // 0x1ba7f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BA7F0u, 0x1BA7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA7F8u;
label_1ba7f8:
    // 0x1ba7f8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1BA7F8u;
    SET_GPR_U32(ctx, 31, 0x1BA800u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1BA7F8u, 0x1BA800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA800u;
label_1ba800:
    // 0x1ba800: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1ba800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ba804: 0x22940  sll         $a1, $v0, 5
    ctx->pc = 0x1ba804u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1ba808: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ba808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba80c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1BA80Cu;
    SET_GPR_U32(ctx, 31, 0x1BA814u);
    ctx->pc = 0x1BA810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA80Cu;
    // 0x1ba810: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BA80Cu, 0x1BA814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA814u;
label_1ba814:
    // 0x1ba814: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1BA814u;
    SET_GPR_U32(ctx, 31, 0x1BA81Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1BA814u, 0x1BA81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA81Cu;
label_1ba81c:
    // 0x1ba81c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1ba81cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1ba820: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ba820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba824: 0x22940  sll         $a1, $v0, 5
    ctx->pc = 0x1ba824u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1ba828: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1BA828u;
    SET_GPR_U32(ctx, 31, 0x1BA830u);
    ctx->pc = 0x1BA82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA828u;
    // 0x1ba82c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BA828u, 0x1BA830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA830u;
label_1ba830:
    // 0x1ba830: 0xc06e70c  jal         func_1B9C30
    ctx->pc = 0x1BA830u;
    SET_GPR_U32(ctx, 31, 0x1BA838u);
    ctx->pc = 0x1B9C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9C30u, 0x1BA830u, 0x1BA838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA838u;
label_1ba838:
    // 0x1ba838: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x1ba838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1ba83c: 0x123042  srl         $a2, $s2, 1
    ctx->pc = 0x1ba83cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x1ba840: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ba840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba844: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x1ba844u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1ba848: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1BA848u;
    SET_GPR_U32(ctx, 31, 0x1BA850u);
    ctx->pc = 0x1BA84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA848u;
    // 0x1ba84c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1BA848u, 0x1BA850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA850u;
label_1ba850:
    // 0x1ba850: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1BA850u;
    SET_GPR_U32(ctx, 31, 0x1BA858u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1BA850u, 0x1BA858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA858u;
label_1ba858:
    // 0x1ba858: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1ba858u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ba85c: 0xc06e70c  jal         func_1B9C30
    ctx->pc = 0x1BA85Cu;
    SET_GPR_U32(ctx, 31, 0x1BA864u);
    ctx->pc = 0x1BA860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA85Cu;
    // 0x1ba860: 0xa6220016  sh          $v0, 0x16($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9C30u, 0x1BA85Cu, 0x1BA864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA864u;
label_1ba864:
    // 0x1ba864: 0xa632001a  sh          $s2, 0x1A($s1)
    ctx->pc = 0x1ba864u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 18));
    // 0x1ba868: 0xa6220018  sh          $v0, 0x18($s1)
    ctx->pc = 0x1ba868u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ba86c: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1BA86Cu;
    SET_GPR_U32(ctx, 31, 0x1BA874u);
    ctx->pc = 0x1BA870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA86Cu;
    // 0x1ba870: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1BA86Cu, 0x1BA874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA874u;
label_1ba874:
    // 0x1ba874: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1ba874u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ba878: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ba878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ba87c: 0xa622001c  sh          $v0, 0x1C($s1)
    ctx->pc = 0x1ba87cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ba880: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ba880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ba884: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ba884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ba888: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1ba888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1ba88c: 0x24a5c2f8  addiu       $a1, $a1, -0x3D08
    ctx->pc = 0x1ba88cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951672));
    // 0x1ba890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ba890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba894: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1ba894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1ba898: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ba898u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba89c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1ba89cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ba8a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ba8a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8a4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1ba8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1ba8a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BA8A8u;
    SET_GPR_U32(ctx, 31, 0x1BA8B0u);
    ctx->pc = 0x1BA8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA8A8u;
    // 0x1ba8ac: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BA8A8u, 0x1BA8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA8B0u;
label_1ba8b0:
    // 0x1ba8b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ba8b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8b4: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1BA8B4u;
    {
        const bool branch_taken_0x1ba8b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba8b4) {
            ctx->pc = 0x1BA958u;
            goto label_1ba958;
        }
    }
    ctx->pc = 0x1BA8BCu;
    // 0x1ba8bc: 0x3c150012  lui         $s5, 0x12
    ctx->pc = 0x1ba8bcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)18 << 16));
    // 0x1ba8c0: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x1ba8c0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
    // 0x1ba8c4: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x1ba8c4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
label_1ba8c8:
    // 0x1ba8c8: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x1ba8c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ba8cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ba8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8d0: 0x26a5ea18  addiu       $a1, $s5, -0x15E8
    ctx->pc = 0x1ba8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294961688));
    // 0x1ba8d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ba8d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8d8: 0xf23821  addu        $a3, $a3, $s2
    ctx->pc = 0x1ba8d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x1ba8dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BA8DCu;
    SET_GPR_U32(ctx, 31, 0x1BA8E4u);
    ctx->pc = 0x1BA8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA8DCu;
    // 0x1ba8e0: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BA8DCu, 0x1BA8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA8E4u;
label_1ba8e4:
    // 0x1ba8e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ba8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8e8: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1BA8E8u;
    {
        const bool branch_taken_0x1ba8e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA8E8u;
        // 0x1ba8ec: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba8e8) {
            ctx->pc = 0x1BA958u;
            goto label_1ba958;
        }
    }
    ctx->pc = 0x1BA8F0u;
    // 0x1ba8f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ba8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba8f4: 0x2685ea48  addiu       $a1, $s4, -0x15B8
    ctx->pc = 0x1ba8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294961736));
    // 0x1ba8f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BA8F8u;
    SET_GPR_U32(ctx, 31, 0x1BA900u);
    ctx->pc = 0x1BA8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA8F8u;
    // 0x1ba8fc: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BA8F8u, 0x1BA900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA900u;
label_1ba900:
    // 0x1ba900: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ba900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba904: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BA904u;
    {
        const bool branch_taken_0x1ba904 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA904u;
        // 0x1ba908: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba904) {
            ctx->pc = 0x1BA950u;
            goto label_1ba950;
        }
    }
    ctx->pc = 0x1BA90Cu;
    // 0x1ba90c: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x1ba90cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1ba910: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ba910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba914: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1ba914u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1ba918: 0x2665ea80  addiu       $a1, $s3, -0x1580
    ctx->pc = 0x1ba918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961792));
    // 0x1ba91c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BA91Cu;
    SET_GPR_U32(ctx, 31, 0x1BA924u);
    ctx->pc = 0x1BA920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA91Cu;
    // 0x1ba920: 0xd23021  addu        $a2, $a2, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BA91Cu, 0x1BA924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA924u;
label_1ba924:
    // 0x1ba924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ba924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba928: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BA928u;
    {
        const bool branch_taken_0x1ba928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA928u;
        // 0x1ba92c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba928) {
            ctx->pc = 0x1BA950u;
            goto label_1ba950;
        }
    }
    ctx->pc = 0x1BA930u;
    // 0x1ba930: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x1ba930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ba934: 0x92230014  lbu         $v1, 0x14($s1)
    ctx->pc = 0x1ba934u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1ba938: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1ba938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ba93c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1ba93cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ba940: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1ba940u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1ba944: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BA944u;
    {
        const bool branch_taken_0x1ba944 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ba944) {
            ctx->pc = 0x1BA948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BA944u;
            // 0x1ba948: 0xa2220014  sb          $v0, 0x14($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BA94Cu;
            goto label_1ba94c;
        }
    }
    ctx->pc = 0x1BA94Cu;
label_1ba94c:
    // 0x1ba94c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1ba94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1ba950:
    // 0x1ba950: 0x1200ffdd  beqz        $s0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x1BA950u;
    {
        const bool branch_taken_0x1ba950 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA950u;
        // 0x1ba954: 0x3052ffff  andi        $s2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba950) {
            ctx->pc = 0x1BA8C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ba8c8;
        }
    }
    ctx->pc = 0x1BA958u;
label_1ba958:
    // 0x1ba958: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BA958u;
    {
        const bool branch_taken_0x1ba958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA958u;
        // 0x1ba95c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba958) {
            ctx->pc = 0x1BA97Cu;
            goto label_1ba97c;
        }
    }
    ctx->pc = 0x1BA960u;
    // 0x1ba960: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ba960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ba964: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BA964u;
    {
        const bool branch_taken_0x1ba964 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BA968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA964u;
        // 0x1ba968: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba964) {
            ctx->pc = 0x1BA97Cu;
            goto label_1ba97c;
        }
    }
    ctx->pc = 0x1BA96Cu;
    // 0x1ba96c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA96Cu;
    {
        const bool branch_taken_0x1ba96c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BA970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA96Cu;
        // 0x1ba970: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba96c) {
            ctx->pc = 0x1BA97Cu;
            goto label_1ba97c;
        }
    }
    ctx->pc = 0x1BA974u;
    // 0x1ba974: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA974u;
    {
        const bool branch_taken_0x1ba974 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BA978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA974u;
        // 0x1ba978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba974) {
            ctx->pc = 0x1BA984u;
            goto label_1ba984;
        }
    }
    ctx->pc = 0x1BA97Cu;
label_1ba97c:
    // 0x1ba97c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ba97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ba980: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ba980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ba984:
    // 0x1ba984: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BA984u;
    {
        const bool branch_taken_0x1ba984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BA988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA984u;
        // 0x1ba988: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba984) {
            ctx->pc = 0x1BA9A4u;
            goto label_1ba9a4;
        }
    }
    ctx->pc = 0x1BA98Cu;
    // 0x1ba98c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1BA98Cu;
    {
        const bool branch_taken_0x1ba98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA98Cu;
        // 0x1ba990: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba98c) {
            ctx->pc = 0x1BA9B4u;
            goto label_1ba9b4;
        }
    }
    ctx->pc = 0x1BA994u;
    // 0x1ba994: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BA994u;
    SET_GPR_U32(ctx, 31, 0x1BA99Cu);
    ctx->pc = 0x1BA998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA994u;
    // 0x1ba998: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BA994u, 0x1BA99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA99Cu;
label_1ba99c:
    // 0x1ba99c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BA99Cu;
    {
        const bool branch_taken_0x1ba99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BA9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA99Cu;
        // 0x1ba9a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba99c) {
            ctx->pc = 0x1BA9B4u;
            goto label_1ba9b4;
        }
    }
    ctx->pc = 0x1BA9A4u;
label_1ba9a4:
    // 0x1ba9a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BA9A4u;
    {
        const bool branch_taken_0x1ba9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ba9a4) {
            ctx->pc = 0x1BA9B4u;
            goto label_1ba9b4;
        }
    }
    ctx->pc = 0x1BA9ACu;
    // 0x1ba9ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1BA9ACu;
    SET_GPR_U32(ctx, 31, 0x1BA9B4u);
    ctx->pc = 0x1BA9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA9ACu;
    // 0x1ba9b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BA9ACu, 0x1BA9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA9B4u;
label_1ba9b4:
    // 0x1ba9b4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BA9B4u;
    {
        const bool branch_taken_0x1ba9b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BA9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA9B4u;
        // 0x1ba9b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ba9b4) {
            ctx->pc = 0x1BA9CCu;
            goto label_1ba9cc;
        }
    }
    ctx->pc = 0x1BA9BCu;
    // 0x1ba9bc: 0xc06e7f0  jal         func_1B9FC0
    ctx->pc = 0x1BA9BCu;
    SET_GPR_U32(ctx, 31, 0x1BA9C4u);
    ctx->pc = 0x1BA9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BA9BCu;
    // 0x1ba9c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B9FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B9FC0u, 0x1BA9BCu, 0x1BA9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BA9C4u;
label_1ba9c4:
    // 0x1ba9c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ba9c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ba9c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ba9c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ba9cc:
    // 0x1ba9cc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1ba9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ba9d0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1ba9d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ba9d4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1ba9d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ba9d8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1ba9d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ba9dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ba9dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ba9e0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1ba9e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ba9e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ba9e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ba9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BA9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BA9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BA9E8u;
        // 0x1ba9ec: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BA9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BA9F0u;
}
