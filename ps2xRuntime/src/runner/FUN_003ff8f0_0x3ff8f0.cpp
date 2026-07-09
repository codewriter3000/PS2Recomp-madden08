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

// Function: FUN_003ff8f0
// Address: 0x3ff8f0 - 0x3ffb20
void FUN_003ff8f0_0x3ff8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ff8f0_0x3ff8f0");
#endif

    switch (ctx->pc) {
        case 0x3ff930u: goto label_3ff930;
        case 0x3ff93cu: goto label_3ff93c;
        case 0x3ff950u: goto label_3ff950;
        case 0x3ff970u: goto label_3ff970;
        case 0x3ff984u: goto label_3ff984;
        case 0x3ff9acu: goto label_3ff9ac;
        case 0x3ff9c0u: goto label_3ff9c0;
        case 0x3ff9d4u: goto label_3ff9d4;
        case 0x3ff9e8u: goto label_3ff9e8;
        case 0x3ff9fcu: goto label_3ff9fc;
        case 0x3ffa2cu: goto label_3ffa2c;
        case 0x3ffa60u: goto label_3ffa60;
        case 0x3ffa7cu: goto label_3ffa7c;
        case 0x3ffa9cu: goto label_3ffa9c;
        case 0x3ffab0u: goto label_3ffab0;
        case 0x3ffac8u: goto label_3ffac8;
        case 0x3ffaf0u: goto label_3ffaf0;
        default: break;
    }

    ctx->pc = 0x3ff8f0u;

    // 0x3ff8f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3ff8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3ff8f4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3ff8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3ff8f8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3ff8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3ff8fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ff8fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff900: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3ff900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3ff904: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ff904u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff908: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3ff908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3ff90c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3ff90cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff910: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x3ff910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x3ff914: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3ff914u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff918: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3ff918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3ff91c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3ff91cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff920: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3ff920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x3ff924: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3ff924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3ff928: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x3FF928u;
    {
        const bool branch_taken_0x3ff928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF928u;
        // 0x3ff92c: 0x3c160010  lui         $s6, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff928) {
            ctx->pc = 0x3FFA84u;
            goto label_3ffa84;
        }
    }
    ctx->pc = 0x3FF930u;
label_3ff930:
    // 0x3ff930: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ff930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff934: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FF934u;
    SET_GPR_U32(ctx, 31, 0x3FF93Cu);
    ctx->pc = 0x3FF938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF934u;
    // 0x3ff938: 0x24a52a90  addiu       $a1, $a1, 0x2A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FF934u, 0x3FF93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF93Cu;
label_3ff93c:
    // 0x3ff93c: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x3FF93Cu;
    {
        const bool branch_taken_0x3ff93c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF93Cu;
        // 0x3ff940: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff93c) {
            ctx->pc = 0x3FFAD0u;
            goto label_3ffad0;
        }
    }
    ctx->pc = 0x3FF944u;
    // 0x3ff944: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ff944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff948: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FF948u;
    SET_GPR_U32(ctx, 31, 0x3FF950u);
    ctx->pc = 0x3FF94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF948u;
    // 0x3ff94c: 0x24a52a98  addiu       $a1, $a1, 0x2A98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FF948u, 0x3FF950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF950u;
label_3ff950:
    // 0x3ff950: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FF950u;
    {
        const bool branch_taken_0x3ff950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FF954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF950u;
        // 0x3ff954: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff950) {
            ctx->pc = 0x3FF968u;
            goto label_3ff968;
        }
    }
    ctx->pc = 0x3FF958u;
    // 0x3ff958: 0x82230002  lb          $v1, 0x2($s1)
    ctx->pc = 0x3ff958u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x3ff95c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x3ff95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x3ff960: 0x50620060  beql        $v1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x3FF960u;
    {
        const bool branch_taken_0x3ff960 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3ff960) {
            ctx->pc = 0x3FF964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF960u;
            // 0x3ff964: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFAE4u;
            goto label_3ffae4;
        }
    }
    ctx->pc = 0x3FF968u;
label_3ff968:
    // 0x3ff968: 0xc0f8010  jal         func_3E0040
    ctx->pc = 0x3FF968u;
    SET_GPR_U32(ctx, 31, 0x3FF970u);
    ctx->pc = 0x3FF96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF968u;
    // 0x3ff96c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0040u, 0x3FF968u, 0x3FF970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF970u;
label_3ff970:
    // 0x3ff970: 0x26230002  addiu       $v1, $s1, 0x2
    ctx->pc = 0x3ff970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x3ff974: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FF974u;
    {
        const bool branch_taken_0x3ff974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3FF978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF974u;
        // 0x3ff978: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff974) {
            ctx->pc = 0x3FF99Cu;
            goto label_3ff99c;
        }
    }
    ctx->pc = 0x3FF97Cu;
    // 0x3ff97c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3FF97Cu;
    SET_GPR_U32(ctx, 31, 0x3FF984u);
    ctx->pc = 0x3FF980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF97Cu;
    // 0x3ff980: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3FF97Cu, 0x3FF984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF984u;
label_3ff984:
    // 0x3ff984: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x3ff984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x3ff988: 0x80430002  lb          $v1, 0x2($v0)
    ctx->pc = 0x3ff988u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x3ff98c: 0x28630021  slti        $v1, $v1, 0x21
    ctx->pc = 0x3ff98cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x3ff990: 0x54600054  bnel        $v1, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x3FF990u;
    {
        const bool branch_taken_0x3ff990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ff990) {
            ctx->pc = 0x3FF994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF990u;
            // 0x3ff994: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFAE4u;
            goto label_3ffae4;
        }
    }
    ctx->pc = 0x3FF998u;
    // 0x3ff998: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x3ff998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ff99c:
    // 0x3ff99c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ff99cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ff9a0: 0x24a52aa0  addiu       $a1, $a1, 0x2AA0
    ctx->pc = 0x3ff9a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10912));
    // 0x3ff9a4: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x3FF9A4u;
    SET_GPR_U32(ctx, 31, 0x3FF9ACu);
    ctx->pc = 0x3FF9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF9A4u;
    // 0x3ff9a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x3FF9A4u, 0x3FF9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF9ACu;
label_3ff9ac:
    // 0x3ff9ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ff9acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff9b0: 0x56200005  bnel        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FF9B0u;
    {
        const bool branch_taken_0x3ff9b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ff9b0) {
            ctx->pc = 0x3FF9B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF9B0u;
            // 0x3ff9b4: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FF9C8u;
            goto label_3ff9c8;
        }
    }
    ctx->pc = 0x3FF9B8u;
    // 0x3ff9b8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3FF9B8u;
    SET_GPR_U32(ctx, 31, 0x3FF9C0u);
    ctx->pc = 0x3FF9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF9B8u;
    // 0x3ff9bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3FF9B8u, 0x3FF9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF9C0u;
label_3ff9c0:
    // 0x3ff9c0: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x3ff9c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3ff9c4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ff9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3ff9c8:
    // 0x3ff9c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ff9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff9cc: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FF9CCu;
    SET_GPR_U32(ctx, 31, 0x3FF9D4u);
    ctx->pc = 0x3FF9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF9CCu;
    // 0x3ff9d0: 0x24a52aa8  addiu       $a1, $a1, 0x2AA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FF9CCu, 0x3FF9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF9D4u;
label_3ff9d4:
    // 0x3ff9d4: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x3FF9D4u;
    {
        const bool branch_taken_0x3ff9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF9D4u;
        // 0x3ff9d8: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff9d4) {
            ctx->pc = 0x3FFAD0u;
            goto label_3ffad0;
        }
    }
    ctx->pc = 0x3FF9DCu;
    // 0x3ff9dc: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x3ff9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x3ff9e0: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3FF9E0u;
    SET_GPR_U32(ctx, 31, 0x3FF9E8u);
    ctx->pc = 0x3FF9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF9E0u;
    // 0x3ff9e4: 0x26040001  addiu       $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3FF9E0u, 0x3FF9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF9E8u;
label_3ff9e8:
    // 0x3ff9e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ff9e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff9ec: 0x56200005  bnel        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FF9ECu;
    {
        const bool branch_taken_0x3ff9ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ff9ec) {
            ctx->pc = 0x3FF9F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FF9ECu;
            // 0x3ff9f0: 0x82230001  lb          $v1, 0x1($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFA04u;
            goto label_3ffa04;
        }
    }
    ctx->pc = 0x3FF9F4u;
    // 0x3ff9f4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3FF9F4u;
    SET_GPR_U32(ctx, 31, 0x3FF9FCu);
    ctx->pc = 0x3FF9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF9F4u;
    // 0x3ff9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3FF9F4u, 0x3FF9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF9FCu;
label_3ff9fc:
    // 0x3ff9fc: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x3ff9fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x3ffa00: 0x82230001  lb          $v1, 0x1($s1)
    ctx->pc = 0x3ffa00u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_3ffa04:
    // 0x3ffa04: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x3ffa04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3ffa08: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3FFA08u;
    {
        const bool branch_taken_0x3ffa08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFA08u;
        // 0x3ffa0c: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffa08) {
            ctx->pc = 0x3FFA6Cu;
            goto label_3ffa6c;
        }
    }
    ctx->pc = 0x3FFA10u;
    // 0x3ffa10: 0x8223000a  lb          $v1, 0xA($s1)
    ctx->pc = 0x3ffa10u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
    // 0x3ffa14: 0x2402003a  addiu       $v0, $zero, 0x3A
    ctx->pc = 0x3ffa14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    // 0x3ffa18: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x3FFA18u;
    {
        const bool branch_taken_0x3ffa18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FFA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFA18u;
        // 0x3ffa1c: 0x26240002  addiu       $a0, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffa18) {
            ctx->pc = 0x3FFAE4u;
            goto label_3ffae4;
        }
    }
    ctx->pc = 0x3FFA20u;
    // 0x3ffa20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ffa20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffa24: 0xc0cae88  jal         func_32BA20
    ctx->pc = 0x3FFA24u;
    SET_GPR_U32(ctx, 31, 0x3FFA2Cu);
    ctx->pc = 0x3FFA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFA24u;
    // 0x3ffa28: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32BA20u, 0x3FFA24u, 0x3FFA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFA2Cu;
label_3ffa2c:
    // 0x3ffa2c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x3ffa2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x3ffa30: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x3ffa30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x3ffa34: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x3ffa34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x3ffa38: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x3ffa38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x3ffa3c: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x3ffa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x3ffa40: 0x2228021  addu        $s0, $s1, $v0
    ctx->pc = 0x3ffa40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3ffa44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3ffa44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3ffa48: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x3ffa48u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3ffa4c: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x3FFA4Cu;
    {
        const bool branch_taken_0x3ffa4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFA4Cu;
        // 0x3ffa50: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffa4c) {
            ctx->pc = 0x3FFAE4u;
            goto label_3ffae4;
        }
    }
    ctx->pc = 0x3FFA54u;
    // 0x3ffa54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ffa54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffa58: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FFA58u;
    SET_GPR_U32(ctx, 31, 0x3FFA60u);
    ctx->pc = 0x3FFA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFA58u;
    // 0x3ffa5c: 0x24a52ab0  addiu       $a1, $a1, 0x2AB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FFA58u, 0x3FFA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFA60u;
label_3ffa60:
    // 0x3ffa60: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3FFA60u;
    {
        const bool branch_taken_0x3ffa60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFA60u;
        // 0x3ffa64: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffa60) {
            ctx->pc = 0x3FFAD0u;
            goto label_3ffad0;
        }
    }
    ctx->pc = 0x3FFA68u;
    // 0x3ffa68: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x3ffa68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ffa6c:
    // 0x3ffa6c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3ffa6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ffa70: 0x24a52ab0  addiu       $a1, $a1, 0x2AB0
    ctx->pc = 0x3ffa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10928));
    // 0x3ffa74: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FFA74u;
    SET_GPR_U32(ctx, 31, 0x3FFA7Cu);
    ctx->pc = 0x3FFA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFA74u;
    // 0x3ffa78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FFA74u, 0x3FFA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFA7Cu;
label_3ffa7c:
    // 0x3ffa7c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3FFA7Cu;
    {
        const bool branch_taken_0x3ffa7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFA7Cu;
        // 0x3ffa80: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffa7c) {
            ctx->pc = 0x3FFAE8u;
            goto label_3ffae8;
        }
    }
    ctx->pc = 0x3FFA84u;
label_3ffa84:
    // 0x3ffa84: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x3FFA84u;
    {
        const bool branch_taken_0x3ffa84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFA84u;
        // 0x3ffa88: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffa84) {
            ctx->pc = 0x3FFAE4u;
            goto label_3ffae4;
        }
    }
    ctx->pc = 0x3FFA8Cu;
    // 0x3ffa8c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3ffa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3ffa90: 0x24a52a80  addiu       $a1, $a1, 0x2A80
    ctx->pc = 0x3ffa90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10880));
    // 0x3ffa94: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x3FFA94u;
    SET_GPR_U32(ctx, 31, 0x3FFA9Cu);
    ctx->pc = 0x3FFA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFA94u;
    // 0x3ffa98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x3FFA94u, 0x3FFA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFA9Cu;
label_3ffa9c:
    // 0x3ffa9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ffa9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffaa0: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FFAA0u;
    {
        const bool branch_taken_0x3ffaa0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ffaa0) {
            ctx->pc = 0x3FFAB4u;
            goto label_3ffab4;
        }
    }
    ctx->pc = 0x3FFAA8u;
    // 0x3ffaa8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x3FFAA8u;
    SET_GPR_U32(ctx, 31, 0x3FFAB0u);
    ctx->pc = 0x3FFAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFAA8u;
    // 0x3ffaac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3FFAA8u, 0x3FFAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFAB0u;
label_3ffab0:
    // 0x3ffab0: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x3ffab0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_3ffab4:
    // 0x3ffab4: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FFAB4u;
    {
        const bool branch_taken_0x3ffab4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFAB4u;
        // 0x3ffab8: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffab4) {
            ctx->pc = 0x3FFAD8u;
            goto label_3ffad8;
        }
    }
    ctx->pc = 0x3FFABCu;
    // 0x3ffabc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ffabcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffac0: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FFAC0u;
    SET_GPR_U32(ctx, 31, 0x3FFAC8u);
    ctx->pc = 0x3FFAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFAC0u;
    // 0x3ffac4: 0x24a52a88  addiu       $a1, $a1, 0x2A88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FFAC0u, 0x3FFAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFAC8u;
label_3ffac8:
    // 0x3ffac8: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FFAC8u;
    {
        const bool branch_taken_0x3ffac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ffac8) {
            ctx->pc = 0x3FFACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FFAC8u;
            // 0x3ffacc: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FFADCu;
            goto label_3ffadc;
        }
    }
    ctx->pc = 0x3FFAD0u;
label_3ffad0:
    // 0x3ffad0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3FFAD0u;
    {
        const bool branch_taken_0x3ffad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FFAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFAD0u;
        // 0x3ffad4: 0x220a02d  daddu       $s4, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffad0) {
            ctx->pc = 0x3FFAE4u;
            goto label_3ffae4;
        }
    }
    ctx->pc = 0x3FFAD8u;
label_3ffad8:
    // 0x3ffad8: 0x82220000  lb          $v0, 0x0($s1)
    ctx->pc = 0x3ffad8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_3ffadc:
    // 0x3ffadc: 0x1440ff94  bnez        $v0, . + 4 + (-0x6C << 2)
    ctx->pc = 0x3FFADCu;
    {
        const bool branch_taken_0x3ffadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FFAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFADCu;
        // 0x3ffae0: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ffadc) {
            ctx->pc = 0x3FF930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ff930;
        }
    }
    ctx->pc = 0x3FFAE4u;
label_3ffae4:
    // 0x3ffae4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ffae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ffae8:
    // 0x3ffae8: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3FFAE8u;
    SET_GPR_U32(ctx, 31, 0x3FFAF0u);
    ctx->pc = 0x3FFAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFAE8u;
    // 0x3ffaec: 0x26c52ab8  addiu       $a1, $s6, 0x2AB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 10936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3FFAE8u, 0x3FFAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFAF0u;
label_3ffaf0:
    // 0x3ffaf0: 0x282880b  movn        $s1, $s4, $v0
    ctx->pc = 0x3ffaf0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
    // 0x3ffaf4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3ffaf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3ffaf8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3ffaf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ffafc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3ffafcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ffb00: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3ffb00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3ffb04: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3ffb04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ffb08: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3ffb08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ffb0c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3ffb0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ffb10: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3ffb10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ffb14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3ffb14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ffb18: 0x3e00008  jr          $ra
    ctx->pc = 0x3FFB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FFB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFB18u;
        // 0x3ffb1c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FFB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FFB20u;
}
