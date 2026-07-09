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

// Function: FUN_003d57c0
// Address: 0x3d57c0 - 0x3d59b0
void FUN_003d57c0_0x3d57c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d57c0_0x3d57c0");
#endif

    switch (ctx->pc) {
        case 0x3d57f4u: goto label_3d57f4;
        case 0x3d5810u: goto label_3d5810;
        case 0x3d5828u: goto label_3d5828;
        case 0x3d5840u: goto label_3d5840;
        case 0x3d5858u: goto label_3d5858;
        case 0x3d5878u: goto label_3d5878;
        case 0x3d589cu: goto label_3d589c;
        case 0x3d58b4u: goto label_3d58b4;
        case 0x3d58d0u: goto label_3d58d0;
        case 0x3d58d8u: goto label_3d58d8;
        case 0x3d58e0u: goto label_3d58e0;
        case 0x3d58fcu: goto label_3d58fc;
        case 0x3d590cu: goto label_3d590c;
        case 0x3d5914u: goto label_3d5914;
        case 0x3d5948u: goto label_3d5948;
        case 0x3d596cu: goto label_3d596c;
        case 0x3d5978u: goto label_3d5978;
        case 0x3d5984u: goto label_3d5984;
        default: break;
    }

    ctx->pc = 0x3d57c0u;

    // 0x3d57c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3d57c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3d57c4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3d57c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3d57c8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3d57c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3d57cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3d57ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d57d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3d57d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3d57d4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3d57d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d57d8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3d57d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3d57dc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3d57dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d57e0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3d57e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3d57e4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3d57e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3d57e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3d57e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3d57ec: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3D57ECu;
    SET_GPR_U32(ctx, 31, 0x3D57F4u);
    ctx->pc = 0x3D57F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D57ECu;
    // 0x3d57f0: 0xc0a82d  daddu       $s5, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3D57ECu, 0x3D57F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D57F4u;
label_3d57f4:
    // 0x3d57f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3d57f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d57f8: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d57f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d57fc: 0x213980a  movz        $s3, $s0, $s3
    ctx->pc = 0x3d57fcu;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
    // 0x3d5800: 0x2404205c  addiu       $a0, $zero, 0x205C
    ctx->pc = 0x3d5800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8284));
    // 0x3d5804: 0x34a57069  ori         $a1, $a1, 0x7069
    ctx->pc = 0x3d5804u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28777);
    // 0x3d5808: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3D5808u;
    SET_GPR_U32(ctx, 31, 0x3D5810u);
    ctx->pc = 0x3D580Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5808u;
    // 0x3d580c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3D5808u, 0x3D5810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5810u;
label_3d5810:
    // 0x3d5810: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d5810u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5814: 0x1220005c  beqz        $s1, . + 4 + (0x5C << 2)
    ctx->pc = 0x3D5814u;
    {
        const bool branch_taken_0x3d5814 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5814u;
        // 0x3d5818: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5814) {
            ctx->pc = 0x3D5988u;
            goto label_3d5988;
        }
    }
    ctx->pc = 0x3D581Cu;
    // 0x3d581c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d581cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5820: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D5820u;
    SET_GPR_U32(ctx, 31, 0x3D5828u);
    ctx->pc = 0x3D5824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5820u;
    // 0x3d5824: 0x2406205c  addiu       $a2, $zero, 0x205C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8284));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D5820u, 0x3D5828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5828u;
label_3d5828:
    // 0x3d5828: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x3d5828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x3d582c: 0x12400028  beqz        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x3D582Cu;
    {
        const bool branch_taken_0x3d582c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D582Cu;
        // 0x3d5830: 0xae33000c  sw          $s3, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d582c) {
            ctx->pc = 0x3D58D0u;
            goto label_3d58d0;
        }
    }
    ctx->pc = 0x3D5834u;
    // 0x3d5834: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d5834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5838: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3D5838u;
    SET_GPR_U32(ctx, 31, 0x3D5840u);
    ctx->pc = 0x3D583Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5838u;
    // 0x3d583c: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3D5838u, 0x3D5840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5840u;
label_3d5840:
    // 0x3d5840: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3D5840u;
    {
        const bool branch_taken_0x3d5840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5840u;
        // 0x3d5844: 0x26300050  addiu       $s0, $s1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5840) {
            ctx->pc = 0x3D5860u;
            goto label_3d5860;
        }
    }
    ctx->pc = 0x3D5848u;
    // 0x3d5848: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3d5848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d584c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d584cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5850: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3D5850u;
    SET_GPR_U32(ctx, 31, 0x3D5858u);
    ctx->pc = 0x3D5854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5850u;
    // 0x3d5854: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3D5850u, 0x3D5858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5858u;
label_3d5858:
    // 0x3d5858: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3D5858u;
    {
        const bool branch_taken_0x3d5858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D5858u;
        // 0x3d585c: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d5858) {
            ctx->pc = 0x3D587Cu;
            goto label_3d587c;
        }
    }
    ctx->pc = 0x3D5860u;
label_3d5860:
    // 0x3d5860: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d5860u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3d5864: 0x24c600c0  addiu       $a2, $a2, 0xC0
    ctx->pc = 0x3d5864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 192));
    // 0x3d5868: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3d5868u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d586c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d586cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5870: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3D5870u;
    SET_GPR_U32(ctx, 31, 0x3D5878u);
    ctx->pc = 0x3D5874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5870u;
    // 0x3d5874: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3D5870u, 0x3D5878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5878u;
label_3d5878:
    // 0x3d5878: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d5878u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3d587c:
    // 0x3d587c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d587cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5880: 0x24c600c8  addiu       $a2, $a2, 0xC8
    ctx->pc = 0x3d5880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 200));
    // 0x3d5884: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3d5884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3d5888: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x3d5888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d588c: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x3d588cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3d5890: 0x2409000b  addiu       $t1, $zero, 0xB
    ctx->pc = 0x3d5890u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x3d5894: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D5894u;
    SET_GPR_U32(ctx, 31, 0x3D589Cu);
    ctx->pc = 0x3D5898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5894u;
    // 0x3d5898: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D5894u, 0x3D589Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D589Cu;
label_3d589c:
    // 0x3d589c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d589cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3d58a0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3d58a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d58a4: 0x24c600d8  addiu       $a2, $a2, 0xD8
    ctx->pc = 0x3d58a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 216));
    // 0x3d58a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d58a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d58ac: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3D58ACu;
    SET_GPR_U32(ctx, 31, 0x3D58B4u);
    ctx->pc = 0x3D58B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D58ACu;
    // 0x3d58b0: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3D58ACu, 0x3D58B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D58B4u;
label_3d58b4:
    // 0x3d58b4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d58b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3d58b8: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d58b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3d58bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d58bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d58c0: 0x24c600e0  addiu       $a2, $a2, 0xE0
    ctx->pc = 0x3d58c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 224));
    // 0x3d58c4: 0x24e700f0  addiu       $a3, $a3, 0xF0
    ctx->pc = 0x3d58c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 240));
    // 0x3d58c8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3D58C8u;
    SET_GPR_U32(ctx, 31, 0x3D58D0u);
    ctx->pc = 0x3D58CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D58C8u;
    // 0x3d58cc: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3D58C8u, 0x3D58D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D58D0u;
label_3d58d0:
    // 0x3d58d0: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x3D58D0u;
    SET_GPR_U32(ctx, 31, 0x3D58D8u);
    ctx->pc = 0x3D58D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D58D0u;
    // 0x3d58d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x3D58D0u, 0x3D58D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D58D8u;
label_3d58d8:
    // 0x3d58d8: 0xc0f7bac  jal         func_3DEEB0
    ctx->pc = 0x3D58D8u;
    SET_GPR_U32(ctx, 31, 0x3D58E0u);
    ctx->pc = 0x3D58DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D58D8u;
    // 0x3d58dc: 0x24042000  addiu       $a0, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEEB0u, 0x3D58D8u, 0x3D58E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D58E0u;
label_3d58e0:
    // 0x3d58e0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D58E0u;
    {
        const bool branch_taken_0x3d58e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D58E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D58E0u;
        // 0x3d58e4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d58e0) {
            ctx->pc = 0x3D5904u;
            goto label_3d5904;
        }
    }
    ctx->pc = 0x3D58E8u;
    // 0x3d58e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d58e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d58ec: 0x3c056c61  lui         $a1, 0x6C61
    ctx->pc = 0x3d58ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27745 << 16));
    // 0x3d58f0: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3d58f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3d58f4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D58F4u;
    SET_GPR_U32(ctx, 31, 0x3D58FCu);
    ctx->pc = 0x3D58F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D58F4u;
    // 0x3d58f8: 0x34a57069  ori         $a1, $a1, 0x7069 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28777);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D58F4u, 0x3D58FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D58FCu;
label_3d58fc:
    // 0x3d58fc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x3D58FCu;
    {
        const bool branch_taken_0x3d58fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D5900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D58FCu;
        // 0x3d5900: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d58fc) {
            ctx->pc = 0x3D598Cu;
            goto label_3d598c;
        }
    }
    ctx->pc = 0x3D5904u;
label_3d5904:
    // 0x3d5904: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x3D5904u;
    SET_GPR_U32(ctx, 31, 0x3D590Cu);
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x3D5904u, 0x3D590Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D590Cu;
label_3d590c:
    // 0x3d590c: 0xc0f6dca  jal         func_3DB728
    ctx->pc = 0x3D590Cu;
    SET_GPR_U32(ctx, 31, 0x3D5914u);
    ctx->pc = 0x3D5910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D590Cu;
    // 0x3d5910: 0x24040080  addiu       $a0, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB728u, 0x3D590Cu, 0x3D5914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5914u;
label_3d5914:
    // 0x3d5914: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x3d5914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x3d5918: 0x3404ea60  ori         $a0, $zero, 0xEA60
    ctx->pc = 0x3d5918u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)60000);
    // 0x3d591c: 0x3463d4c0  ori         $v1, $v1, 0xD4C0
    ctx->pc = 0x3d591cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54464);
    // 0x3d5920: 0x24057530  addiu       $a1, $zero, 0x7530
    ctx->pc = 0x3d5920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
    // 0x3d5924: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d5924u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3d5928: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x3d5928u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d592c: 0xae341f08  sw          $s4, 0x1F08($s1)
    ctx->pc = 0x3d592cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7944), GPR_U32(ctx, 20));
    // 0x3d5930: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x3d5930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x3d5934: 0xae351f0c  sw          $s5, 0x1F0C($s1)
    ctx->pc = 0x3d5934u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7948), GPR_U32(ctx, 21));
    // 0x3d5938: 0x26221bf4  addiu       $v0, $s1, 0x1BF4
    ctx->pc = 0x3d5938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 7156));
    // 0x3d593c: 0xae230034  sw          $v1, 0x34($s1)
    ctx->pc = 0x3d593cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 3));
    // 0x3d5940: 0xae240038  sw          $a0, 0x38($s1)
    ctx->pc = 0x3d5940u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 4));
    // 0x3d5944: 0xae25003c  sw          $a1, 0x3C($s1)
    ctx->pc = 0x3d5944u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 5));
label_3d5948:
    // 0x3d5948: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x3d5948u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x3d594c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x3d594cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x3d5950: 0x0  nop
    ctx->pc = 0x3d5950u;
    // NOP
    // 0x3d5954: 0x0  nop
    ctx->pc = 0x3d5954u;
    // NOP
    // 0x3d5958: 0x0  nop
    ctx->pc = 0x3d5958u;
    // NOP
    // 0x3d595c: 0x4c1fffa  bgez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3D595Cu;
    {
        const bool branch_taken_0x3d595c = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x3D5960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D595Cu;
        // 0x3d5960: 0x2442fff4  addiu       $v0, $v0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d595c) {
            ctx->pc = 0x3D5948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d5948;
        }
    }
    ctx->pc = 0x3D5964u;
    // 0x3d5964: 0xc0f62e4  jal         func_3D8B90
    ctx->pc = 0x3D5964u;
    SET_GPR_U32(ctx, 31, 0x3D596Cu);
    ctx->pc = 0x3D5968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5964u;
    // 0x3d5968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8B90u, 0x3D5964u, 0x3D596Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D596Cu;
label_3d596c:
    // 0x3d596c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d596cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d5970: 0xc0f56b8  jal         func_3D5AE0
    ctx->pc = 0x3D5970u;
    SET_GPR_U32(ctx, 31, 0x3D5978u);
    ctx->pc = 0x3D5974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D5970u;
    // 0x3d5974: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5AE0u, 0x3D5970u, 0x3D5978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5978u;
label_3d5978:
    // 0x3d5978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3d5978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d597c: 0xc0f7956  jal         func_3DE558
    ctx->pc = 0x3D597Cu;
    SET_GPR_U32(ctx, 31, 0x3D5984u);
    ctx->pc = 0x3D5980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D597Cu;
    // 0x3d5980: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x3D597Cu, 0x3D5984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D5984u;
label_3d5984:
    // 0x3d5984: 0xae221f1c  sw          $v0, 0x1F1C($s1)
    ctx->pc = 0x3d5984u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 7964), GPR_U32(ctx, 2));
label_3d5988:
    // 0x3d5988: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3d5988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3d598c:
    // 0x3d598c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3d598cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3d5990: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3d5990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d5994: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3d5994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d5998: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3d5998u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d599c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3d599cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d59a0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3d59a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d59a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d59a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d59a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3D59A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D59ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D59A8u;
        // 0x3d59ac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D59A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D59B0u;
}
