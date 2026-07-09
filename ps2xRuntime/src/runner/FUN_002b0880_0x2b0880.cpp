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

// Function: FUN_002b0880
// Address: 0x2b0880 - 0x2b09b0
void FUN_002b0880_0x2b0880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b0880_0x2b0880");
#endif

    switch (ctx->pc) {
        case 0x2b08ecu: goto label_2b08ec;
        case 0x2b091cu: goto label_2b091c;
        case 0x2b0934u: goto label_2b0934;
        case 0x2b0944u: goto label_2b0944;
        case 0x2b0954u: goto label_2b0954;
        case 0x2b0964u: goto label_2b0964;
        case 0x2b0978u: goto label_2b0978;
        case 0x2b0988u: goto label_2b0988;
        default: break;
    }

    ctx->pc = 0x2b0880u;

    // 0x2b0880: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2b0880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2b0884: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2b0884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2b0888: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2b0888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2b088c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b088cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0890: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2b0890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2b0894: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2b0894u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0898: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2b0898u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b089c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2b089cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2b08a0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2b08a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2b08a4: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x2b08a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b08a8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2b08a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2b08ac: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2b08acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b08b0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2b08b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2b08b4: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x2b08b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b08b8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b08b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b08bc: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b08bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b08c0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2b08c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2b08c4: 0x140802d  daddu       $s0, $t2, $zero
    ctx->pc = 0x2b08c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b08c8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x2b08c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x2b08cc: 0x24a50fd0  addiu       $a1, $a1, 0xFD0
    ctx->pc = 0x2b08ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4048));
    // 0x2b08d0: 0x24c66268  addiu       $a2, $a2, 0x6268
    ctx->pc = 0x2b08d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25192));
    // 0x2b08d4: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x2b08d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x2b08d8: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x2b08d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x2b08dc: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x2b08dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2b08e0: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x2b08e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x2b08e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B08E4u;
    SET_GPR_U32(ctx, 31, 0x2B08ECu);
    ctx->pc = 0x2B08E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B08E4u;
    // 0x2b08e8: 0x27a90038  addiu       $t1, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B08E4u, 0x2B08ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B08ECu;
label_2b08ec:
    // 0x2b08ec: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2B08ECu;
    {
        const bool branch_taken_0x2b08ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B08F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B08ECu;
        // 0x2b08f0: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b08ec) {
            ctx->pc = 0x2B098Cu;
            goto label_2b098c;
        }
    }
    ctx->pc = 0x2B08F4u;
    // 0x2b08f4: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x2b08f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2b08f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b08f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b08fc: 0x14e20009  bne         $a3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B08FCu;
    {
        const bool branch_taken_0x2b08fc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B0900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B08FCu;
        // 0x2b0900: 0x3c060017  lui         $a2, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b08fc) {
            ctx->pc = 0x2B0924u;
            goto label_2b0924;
        }
    }
    ctx->pc = 0x2B0904u;
    // 0x2b0904: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2b0904u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2b0908: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b0908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b090c: 0x24c6d970  addiu       $a2, $a2, -0x2690
    ctx->pc = 0x2b090cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957424));
    // 0x2b0910: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x2b0910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2b0914: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2B0914u;
    SET_GPR_U32(ctx, 31, 0x2B091Cu);
    ctx->pc = 0x2B0918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0914u;
    // 0x2b0918: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2B0914u, 0x2B091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B091Cu;
label_2b091c:
    // 0x2b091c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B091Cu;
    {
        const bool branch_taken_0x2b091c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B091Cu;
        // 0x2b0920: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b091c) {
            ctx->pc = 0x2B0938u;
            goto label_2b0938;
        }
    }
    ctx->pc = 0x2B0924u;
label_2b0924:
    // 0x2b0924: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b0924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0928: 0x24c61028  addiu       $a2, $a2, 0x1028
    ctx->pc = 0x2b0928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4136));
    // 0x2b092c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2B092Cu;
    SET_GPR_U32(ctx, 31, 0x2B0934u);
    ctx->pc = 0x2B0930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B092Cu;
    // 0x2b0930: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2B092Cu, 0x2B0934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0934u;
label_2b0934:
    // 0x2b0934: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b0934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2b0938:
    // 0x2b0938: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b0938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b093c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B093Cu;
    SET_GPR_U32(ctx, 31, 0x2B0944u);
    ctx->pc = 0x2B0940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B093Cu;
    // 0x2b0940: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B093Cu, 0x2B0944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0944u;
label_2b0944:
    // 0x2b0944: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x2b0944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b0948: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b0948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b094c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x2B094Cu;
    SET_GPR_U32(ctx, 31, 0x2B0954u);
    ctx->pc = 0x2B0950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B094Cu;
    // 0x2b0950: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x2B094Cu, 0x2B0954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0954u;
label_2b0954:
    // 0x2b0954: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b0954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0958: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b0958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b095c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B095Cu;
    SET_GPR_U32(ctx, 31, 0x2B0964u);
    ctx->pc = 0x2B0960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B095Cu;
    // 0x2b0960: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B095Cu, 0x2B0964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0964u;
label_2b0964:
    // 0x2b0964: 0x8fa40038  lw          $a0, 0x38($sp)
    ctx->pc = 0x2b0964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x2b0968: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b0968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b096c: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x2b096cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x2b0970: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B0970u;
    SET_GPR_U32(ctx, 31, 0x2B0978u);
    ctx->pc = 0x2B0974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0970u;
    // 0x2b0974: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B0970u, 0x2B0978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0978u;
label_2b0978:
    // 0x2b0978: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b0978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b097c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2b097cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0980: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B0980u;
    SET_GPR_U32(ctx, 31, 0x2B0988u);
    ctx->pc = 0x2B0984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0980u;
    // 0x2b0984: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B0980u, 0x2B0988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0988u;
label_2b0988:
    // 0x2b0988: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x2b0988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_2b098c:
    // 0x2b098c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2b098cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2b0990: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2b0990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b0994: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2b0994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b0998: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2b0998u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b099c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2b099cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b09a0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2b09a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b09a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2b09a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b09a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B09A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B09ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09A8u;
        // 0x2b09ac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B09A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B09B0u;
}
