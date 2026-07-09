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

// Function: sub_0070B8A0
// Address: 0x70b8a0 - 0x70b9f8
void sub_0070B8A0_0x70b8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070B8A0_0x70b8a0");
#endif

    switch (ctx->pc) {
        case 0x70b8e0u: goto label_70b8e0;
        case 0x70b8f4u: goto label_70b8f4;
        case 0x70b908u: goto label_70b908;
        case 0x70b91cu: goto label_70b91c;
        case 0x70b930u: goto label_70b930;
        case 0x70b944u: goto label_70b944;
        case 0x70b958u: goto label_70b958;
        case 0x70b988u: goto label_70b988;
        case 0x70b9a8u: goto label_70b9a8;
        default: break;
    }

    ctx->pc = 0x70b8a0u;

    // 0x70b8a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x70b8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x70b8a4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x70b8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x70b8a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x70b8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x70b8ac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x70b8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x70b8b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x70b8b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b8b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x70b8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x70b8b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x70b8b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b8bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x70b8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x70b8c0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x70b8c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b8c4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x70b8c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x70b8c8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x70b8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x70b8cc: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x70b8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x70b8d0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x70b8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x70b8d4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x70b8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x70b8d8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70B8D8u;
    SET_GPR_U32(ctx, 31, 0x70B8E0u);
    ctx->pc = 0x70B8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B8D8u;
    // 0x70b8dc: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70B8D8u, 0x70B8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B8E0u;
label_70b8e0:
    // 0x70b8e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70b8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70b8e4: 0x10430020  beq         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x70B8E4u;
    {
        const bool branch_taken_0x70b8e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x70B8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B8E4u;
        // 0x70b8e8: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b8e4) {
            ctx->pc = 0x70B968u;
            goto label_70b968;
        }
    }
    ctx->pc = 0x70B8ECu;
    // 0x70b8ec: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70B8ECu;
    SET_GPR_U32(ctx, 31, 0x70B8F4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70B8ECu, 0x70B8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B8F4u;
label_70b8f4:
    // 0x70b8f4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x70b8f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70b8f8: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x70B8F8u;
    {
        const bool branch_taken_0x70b8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x70B8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B8F8u;
        // 0x70b8fc: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b8f8) {
            ctx->pc = 0x70B968u;
            goto label_70b968;
        }
    }
    ctx->pc = 0x70B900u;
    // 0x70b900: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70B900u;
    SET_GPR_U32(ctx, 31, 0x70B908u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70B900u, 0x70B908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B908u;
label_70b908:
    // 0x70b908: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x70b908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x70b90c: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x70B90Cu;
    {
        const bool branch_taken_0x70b90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x70B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B90Cu;
        // 0x70b910: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b90c) {
            ctx->pc = 0x70B968u;
            goto label_70b968;
        }
    }
    ctx->pc = 0x70B914u;
    // 0x70b914: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70B914u;
    SET_GPR_U32(ctx, 31, 0x70B91Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70B914u, 0x70B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B91Cu;
label_70b91c:
    // 0x70b91c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x70b91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x70b920: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x70B920u;
    {
        const bool branch_taken_0x70b920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x70B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B920u;
        // 0x70b924: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b920) {
            ctx->pc = 0x70B968u;
            goto label_70b968;
        }
    }
    ctx->pc = 0x70B928u;
    // 0x70b928: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70B928u;
    SET_GPR_U32(ctx, 31, 0x70B930u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70B928u, 0x70B930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B930u;
label_70b930:
    // 0x70b930: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x70b930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x70b934: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x70B934u;
    {
        const bool branch_taken_0x70b934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x70B938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B934u;
        // 0x70b938: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b934) {
            ctx->pc = 0x70B968u;
            goto label_70b968;
        }
    }
    ctx->pc = 0x70B93Cu;
    // 0x70b93c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70B93Cu;
    SET_GPR_U32(ctx, 31, 0x70B944u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70B93Cu, 0x70B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B944u;
label_70b944:
    // 0x70b944: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x70b944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x70b948: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x70B948u;
    {
        const bool branch_taken_0x70b948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x70B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B948u;
        // 0x70b94c: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b948) {
            ctx->pc = 0x70B968u;
            goto label_70b968;
        }
    }
    ctx->pc = 0x70B950u;
    // 0x70b950: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x70B950u;
    SET_GPR_U32(ctx, 31, 0x70B958u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x70B950u, 0x70B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B958u;
label_70b958:
    // 0x70b958: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x70b958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x70b95c: 0x1443001f  bne         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x70B95Cu;
    {
        const bool branch_taken_0x70b95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x70B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B95Cu;
        // 0x70b960: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b95c) {
            ctx->pc = 0x70B9DCu;
            goto label_70b9dc;
        }
    }
    ctx->pc = 0x70B964u;
    // 0x70b964: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70b964u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
label_70b968:
    // 0x70b968: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x70b968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b96c: 0x24a54ea0  addiu       $a1, $a1, 0x4EA0
    ctx->pc = 0x70b96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20128));
    // 0x70b970: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x70b970u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x70b974: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x70b974u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x70b978: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x70b978u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x70b97c: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x70b97cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x70b980: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70B980u;
    SET_GPR_U32(ctx, 31, 0x70B988u);
    ctx->pc = 0x70B984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B980u;
    // 0x70b984: 0x240a0008  addiu       $t2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70B980u, 0x70B988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B988u;
label_70b988:
    // 0x70b988: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x70B988u;
    {
        const bool branch_taken_0x70b988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70b988) {
            ctx->pc = 0x70B98Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70B988u;
            // 0x70b98c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70B9C0u;
            goto label_70b9c0;
        }
    }
    ctx->pc = 0x70B990u;
    // 0x70b990: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x70b990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x70b994: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x70b994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b998: 0x24a54f10  addiu       $a1, $a1, 0x4F10
    ctx->pc = 0x70b998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20240));
    // 0x70b99c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x70b99cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x70b9a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x70B9A0u;
    SET_GPR_U32(ctx, 31, 0x70B9A8u);
    ctx->pc = 0x70B9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70B9A0u;
    // 0x70b9a4: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x70B9A0u, 0x70B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B9A8u;
label_70b9a8:
    // 0x70b9a8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x70B9A8u;
    {
        const bool branch_taken_0x70b9a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70B9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B9A8u;
        // 0x70b9ac: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b9a8) {
            ctx->pc = 0x70B9C0u;
            goto label_70b9c0;
        }
    }
    ctx->pc = 0x70B9B0u;
    // 0x70b9b0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x70b9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70b9b4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x70B9B4u;
    {
        const bool branch_taken_0x70b9b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x70B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B9B4u;
        // 0x70b9b8: 0x386203ff  xori        $v0, $v1, 0x3FF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1023);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b9b4) {
            ctx->pc = 0x70B9C0u;
            goto label_70b9c0;
        }
    }
    ctx->pc = 0x70B9BCu;
    // 0x70b9bc: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x70b9bcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_70b9c0:
    // 0x70b9c0: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x70B9C0u;
    {
        const bool branch_taken_0x70b9c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B9C0u;
        // 0x70b9c4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b9c0) {
            ctx->pc = 0x70B9CCu;
            goto label_70b9cc;
        }
    }
    ctx->pc = 0x70B9C8u;
    // 0x70b9c8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x70b9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_70b9cc:
    // 0x70b9cc: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x70B9CCu;
    {
        const bool branch_taken_0x70b9cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B9CCu;
        // 0x70b9d0: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b9cc) {
            ctx->pc = 0x70B9D8u;
            goto label_70b9d8;
        }
    }
    ctx->pc = 0x70B9D4u;
    // 0x70b9d4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x70b9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_70b9d8:
    // 0x70b9d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x70b9d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_70b9dc:
    // 0x70b9dc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x70b9dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70b9e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x70b9e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x70b9e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x70b9e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70b9e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x70b9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70b9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x70B9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B9ECu;
        // 0x70b9f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B9F4u;
    // 0x70b9f4: 0x0  nop
    ctx->pc = 0x70b9f4u;
    // NOP
}
