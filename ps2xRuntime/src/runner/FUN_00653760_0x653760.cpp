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

// Function: FUN_00653760
// Address: 0x653760 - 0x653988
void FUN_00653760_0x653760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00653760_0x653760");
#endif

    switch (ctx->pc) {
        case 0x65379cu: goto label_65379c;
        case 0x6537f0u: goto label_6537f0;
        case 0x653844u: goto label_653844;
        case 0x65385cu: goto label_65385c;
        case 0x653898u: goto label_653898;
        case 0x6538f0u: goto label_6538f0;
        case 0x653918u: goto label_653918;
        case 0x653970u: goto label_653970;
        default: break;
    }

    ctx->pc = 0x653760u;

    // 0x653760: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x653760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x653764: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x653764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x653768: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x653768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x65376c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x65376cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x653770: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x653770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653774: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x653774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x653778: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65377c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x65377cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x653780: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x653780u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653784: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x653784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x653788: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x653788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65378c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x65378cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x653790: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x653790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x653794: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x653794u;
    SET_GPR_U32(ctx, 31, 0x65379Cu);
    ctx->pc = 0x653798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653794u;
    // 0x653798: 0x90510023  lbu         $s1, 0x23($v0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 35)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x653794u, 0x65379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65379Cu;
label_65379c:
    // 0x65379c: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x65379cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x6537a0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x6537a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6537a4: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x6537a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x6537a8: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x6537a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x6537ac: 0x251102a  slt         $v0, $s2, $s1
    ctx->pc = 0x6537acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x6537b0: 0x94630002  lhu         $v1, 0x2($v1)
    ctx->pc = 0x6537b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x6537b4: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6537B4u;
    {
        const bool branch_taken_0x6537b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x6537B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6537B4u;
        // 0x6537b8: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6537b4) {
            ctx->pc = 0x6537D0u;
            goto label_6537d0;
        }
    }
    ctx->pc = 0x6537BCu;
    // 0x6537bc: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x6537bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6537c0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6537C0u;
    {
        const bool branch_taken_0x6537c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6537C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6537C0u;
        // 0x6537c4: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6537c0) {
            ctx->pc = 0x6537D0u;
            goto label_6537d0;
        }
    }
    ctx->pc = 0x6537C8u;
    // 0x6537c8: 0x14620020  bne         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6537C8u;
    {
        const bool branch_taken_0x6537c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6537CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6537C8u;
        // 0x6537cc: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6537c8) {
            ctx->pc = 0x65384Cu;
            goto label_65384c;
        }
    }
    ctx->pc = 0x6537D0u;
label_6537d0:
    // 0x6537d0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x6537d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6537d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6537d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6537d8: 0x24a591d0  addiu       $a1, $a1, -0x6E30
    ctx->pc = 0x6537d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939088));
    // 0x6537dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6537dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6537e0: 0x94480002  lhu         $t0, 0x2($v0)
    ctx->pc = 0x6537e0u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x6537e4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6537e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6537e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6537E8u;
    SET_GPR_U32(ctx, 31, 0x6537F0u);
    ctx->pc = 0x6537ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6537E8u;
    // 0x6537ec: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6537E8u, 0x6537F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6537F0u;
label_6537f0:
    // 0x6537f0: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x6537f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x6537f4: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x6537f4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x6537f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6537f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6537fc: 0x14600048  bnez        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x6537FCu;
    {
        const bool branch_taken_0x6537fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6537fc) {
            ctx->pc = 0x653920u;
            goto label_653920;
        }
    }
    ctx->pc = 0x653804u;
    // 0x653804: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x653804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x653808: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x653808u;
    {
        const bool branch_taken_0x653808 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x65380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653808u;
        // 0x65380c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653808) {
            ctx->pc = 0x65381Cu;
            goto label_65381c;
        }
    }
    ctx->pc = 0x653810u;
    // 0x653810: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x653810u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x653814: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x653814u;
    {
        const bool branch_taken_0x653814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x653814) {
            ctx->pc = 0x653920u;
            goto label_653920;
        }
    }
    ctx->pc = 0x65381Cu;
label_65381c:
    // 0x65381c: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x65381Cu;
    {
        const bool branch_taken_0x65381c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x653820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65381Cu;
        // 0x653820: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65381c) {
            ctx->pc = 0x6538F4u;
            goto label_6538f4;
        }
    }
    ctx->pc = 0x653824u;
    // 0x653824: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x653824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x653828: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x653828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65382c: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x65382cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x653830: 0x24a59228  addiu       $a1, $a1, -0x6DD8
    ctx->pc = 0x653830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939176));
    // 0x653834: 0x94480002  lhu         $t0, 0x2($v0)
    ctx->pc = 0x653834u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x653838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65383c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65383Cu;
    SET_GPR_U32(ctx, 31, 0x653844u);
    ctx->pc = 0x653840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65383Cu;
    // 0x653840: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65383Cu, 0x653844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653844u;
label_653844:
    // 0x653844: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x653844u;
    {
        const bool branch_taken_0x653844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x653848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653844u;
        // 0x653848: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653844) {
            ctx->pc = 0x6538F4u;
            goto label_6538f4;
        }
    }
    ctx->pc = 0x65384Cu;
label_65384c:
    // 0x65384c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65384cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x653850: 0x24a59298  addiu       $a1, $a1, -0x6D68
    ctx->pc = 0x653850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939288));
    // 0x653854: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653854u;
    SET_GPR_U32(ctx, 31, 0x65385Cu);
    ctx->pc = 0x653858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653854u;
    // 0x653858: 0x27a6002c  addiu       $a2, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653854u, 0x65385Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65385Cu;
label_65385c:
    // 0x65385c: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x65385Cu;
    {
        const bool branch_taken_0x65385c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65385c) {
            ctx->pc = 0x653920u;
            goto label_653920;
        }
    }
    ctx->pc = 0x653864u;
    // 0x653864: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x653864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x653868: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x653868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x65386c: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x65386cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x653870: 0x1064002b  beq         $v1, $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x653870u;
    {
        const bool branch_taken_0x653870 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x653874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653870u;
        // 0x653874: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653870) {
            ctx->pc = 0x653920u;
            goto label_653920;
        }
    }
    ctx->pc = 0x653878u;
    // 0x653878: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65387c: 0x24a592c0  addiu       $a1, $a1, -0x6D40
    ctx->pc = 0x65387cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939328));
    // 0x653880: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x653880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x653884: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x653884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x653888: 0x24080037  addiu       $t0, $zero, 0x37
    ctx->pc = 0x653888u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x65388c: 0x2409000e  addiu       $t1, $zero, 0xE
    ctx->pc = 0x65388cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x653890: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653890u;
    SET_GPR_U32(ctx, 31, 0x653898u);
    ctx->pc = 0x653894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653890u;
    // 0x653894: 0x240a000d  addiu       $t2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653890u, 0x653898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653898u;
label_653898:
    // 0x653898: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x653898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x65389c: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x65389cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x6538a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6538a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6538a4: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x6538A4u;
    {
        const bool branch_taken_0x6538a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6538a4) {
            ctx->pc = 0x653920u;
            goto label_653920;
        }
    }
    ctx->pc = 0x6538ACu;
    // 0x6538ac: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x6538acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6538b0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6538B0u;
    {
        const bool branch_taken_0x6538b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6538B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6538B0u;
        // 0x6538b4: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6538b0) {
            ctx->pc = 0x6538C4u;
            goto label_6538c4;
        }
    }
    ctx->pc = 0x6538B8u;
    // 0x6538b8: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x6538b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6538bc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6538BCu;
    {
        const bool branch_taken_0x6538bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6538bc) {
            ctx->pc = 0x653920u;
            goto label_653920;
        }
    }
    ctx->pc = 0x6538C4u;
label_6538c4:
    // 0x6538c4: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x6538C4u;
    {
        const bool branch_taken_0x6538c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6538C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6538C4u;
        // 0x6538c8: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6538c4) {
            ctx->pc = 0x6538F4u;
            goto label_6538f4;
        }
    }
    ctx->pc = 0x6538CCu;
    // 0x6538cc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6538ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6538d0: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x6538d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6538d4: 0x24a59338  addiu       $a1, $a1, -0x6CC8
    ctx->pc = 0x6538d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939448));
    // 0x6538d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6538d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6538dc: 0x27a60028  addiu       $a2, $sp, 0x28
    ctx->pc = 0x6538dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x6538e0: 0x24080037  addiu       $t0, $zero, 0x37
    ctx->pc = 0x6538e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x6538e4: 0x2409000e  addiu       $t1, $zero, 0xE
    ctx->pc = 0x6538e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6538e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6538E8u;
    SET_GPR_U32(ctx, 31, 0x6538F0u);
    ctx->pc = 0x6538ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6538E8u;
    // 0x6538ec: 0x240a000d  addiu       $t2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6538E8u, 0x6538F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6538F0u;
label_6538f0:
    // 0x6538f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6538f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6538f4:
    // 0x6538f4: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6538F4u;
    {
        const bool branch_taken_0x6538f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6538F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6538F4u;
        // 0x6538f8: 0x2c720001  sltiu       $s2, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6538f4) {
            ctx->pc = 0x653920u;
            goto label_653920;
        }
    }
    ctx->pc = 0x6538FCu;
    // 0x6538fc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6538fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x653900: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x653900u;
    {
        const bool branch_taken_0x653900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x653904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653900u;
        // 0x653904: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653900) {
            ctx->pc = 0x653920u;
            goto label_653920;
        }
    }
    ctx->pc = 0x653908u;
    // 0x653908: 0x8fa60028  lw          $a2, 0x28($sp)
    ctx->pc = 0x653908u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x65390c: 0x24a59270  addiu       $a1, $a1, -0x6D90
    ctx->pc = 0x65390cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939248));
    // 0x653910: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653910u;
    SET_GPR_U32(ctx, 31, 0x653918u);
    ctx->pc = 0x653914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653910u;
    // 0x653914: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653910u, 0x653918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653918u;
label_653918:
    // 0x653918: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x653918u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65391c: 0x2c720001  sltiu       $s2, $v1, 0x1
    ctx->pc = 0x65391cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_653920:
    // 0x653920: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x653920u;
    {
        const bool branch_taken_0x653920 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x653924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653920u;
        // 0x653924: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x653920) {
            ctx->pc = 0x653970u;
            goto label_653970;
        }
    }
    ctx->pc = 0x653928u;
    // 0x653928: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x653928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x65392c: 0x8f86a0b8  lw          $a2, -0x5F48($gp)
    ctx->pc = 0x65392cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942904)));
    // 0x653930: 0x24a593a0  addiu       $a1, $a1, -0x6C60
    ctx->pc = 0x653930u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939552));
    // 0x653934: 0x94490000  lhu         $t1, 0x0($v0)
    ctx->pc = 0x653934u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x653938: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x653938u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65393c: 0x94480002  lhu         $t0, 0x2($v0)
    ctx->pc = 0x65393cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x653940: 0x24cc0001  addiu       $t4, $a2, 0x1
    ctx->pc = 0x653940u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x653944: 0x8e0d0008  lw          $t5, 0x8($s0)
    ctx->pc = 0x653944u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x653948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x653948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65394c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x65394cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x653950: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x653950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x653954: 0x8e0b0004  lw          $t3, 0x4($s0)
    ctx->pc = 0x653954u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x653958: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x653958u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x65395c: 0xaf8ca0b8  sw          $t4, -0x5F48($gp)
    ctx->pc = 0x65395cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942904), GPR_U32(ctx, 12));
    // 0x653960: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x653960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x653964: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x653964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x653968: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x653968u;
    SET_GPR_U32(ctx, 31, 0x653970u);
    ctx->pc = 0x65396Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x653968u;
    // 0x65396c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x653968u, 0x653970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x653970u;
label_653970:
    // 0x653970: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x653970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x653974: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x653974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x653978: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x653978u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65397c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65397cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x653980: 0x3e00008  jr          $ra
    ctx->pc = 0x653980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x653984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x653980u;
        // 0x653984: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x653980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x653988u;
}
