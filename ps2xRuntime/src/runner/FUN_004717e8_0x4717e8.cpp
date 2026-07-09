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

// Function: FUN_004717e8
// Address: 0x4717e8 - 0x4719e0
void FUN_004717e8_0x4717e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004717e8_0x4717e8");
#endif

    switch (ctx->pc) {
        case 0x471828u: goto label_471828;
        case 0x47183cu: goto label_47183c;
        case 0x471854u: goto label_471854;
        case 0x4718a0u: goto label_4718a0;
        case 0x4718c0u: goto label_4718c0;
        case 0x4718ccu: goto label_4718cc;
        case 0x4718dcu: goto label_4718dc;
        case 0x4718e4u: goto label_4718e4;
        case 0x4718ecu: goto label_4718ec;
        case 0x471904u: goto label_471904;
        case 0x471928u: goto label_471928;
        case 0x471930u: goto label_471930;
        case 0x471948u: goto label_471948;
        case 0x47195cu: goto label_47195c;
        case 0x471964u: goto label_471964;
        case 0x47197cu: goto label_47197c;
        case 0x471994u: goto label_471994;
        case 0x4719b0u: goto label_4719b0;
        default: break;
    }

    ctx->pc = 0x4717e8u;

    // 0x4717e8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4717e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4717ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4717ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4717f0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4717f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4717f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x4717f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4717f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4717f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4717fc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x4717fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x471800: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x471800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x471804: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x471804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x471808: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x471808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x47180c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x47180cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x471810: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x471810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x471814: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x471814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x471818: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x471818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x47181c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x47181cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x471820: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x471820u;
    SET_GPR_U32(ctx, 31, 0x471828u);
    ctx->pc = 0x471824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471820u;
    // 0x471824: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x471820u, 0x471828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471828u;
label_471828:
    // 0x471828: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x471828u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x47182c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47182cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471830: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x471830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x471834: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x471834u;
    SET_GPR_U32(ctx, 31, 0x47183Cu);
    ctx->pc = 0x471838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471834u;
    // 0x471838: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x471834u, 0x47183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47183Cu;
label_47183c:
    // 0x47183c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47183cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x471840: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471844: 0x24a56048  addiu       $a1, $a1, 0x6048
    ctx->pc = 0x471844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24648));
    // 0x471848: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x471848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47184c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x47184Cu;
    SET_GPR_U32(ctx, 31, 0x471854u);
    ctx->pc = 0x471850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47184Cu;
    // 0x471850: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x47184Cu, 0x471854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471854u;
label_471854:
    // 0x471854: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x471854u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471858: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x471858u;
    {
        const bool branch_taken_0x471858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471858u;
        // 0x47185c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471858) {
            ctx->pc = 0x471878u;
            goto label_471878;
        }
    }
    ctx->pc = 0x471860u;
    // 0x471860: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x471860u;
    {
        const bool branch_taken_0x471860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x471864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471860u;
        // 0x471864: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471860) {
            ctx->pc = 0x471878u;
            goto label_471878;
        }
    }
    ctx->pc = 0x471868u;
    // 0x471868: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x471868u;
    {
        const bool branch_taken_0x471868 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471868u;
        // 0x47186c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471868) {
            ctx->pc = 0x471878u;
            goto label_471878;
        }
    }
    ctx->pc = 0x471870u;
    // 0x471870: 0x14620050  bne         $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x471870u;
    {
        const bool branch_taken_0x471870 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x471874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471870u;
        // 0x471874: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471870) {
            ctx->pc = 0x4719B4u;
            goto label_4719b4;
        }
    }
    ctx->pc = 0x471878u;
label_471878:
    // 0x471878: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x471878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x47187c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x47187cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x471880: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x471880u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x471884: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x471884u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471888: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x471888u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47188c: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x47188cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471894: 0x24a56090  addiu       $a1, $a1, 0x6090
    ctx->pc = 0x471894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24720));
    // 0x471898: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471898u;
    SET_GPR_U32(ctx, 31, 0x4718A0u);
    ctx->pc = 0x47189Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471898u;
    // 0x47189c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471898u, 0x4718A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4718A0u;
label_4718a0:
    // 0x4718a0: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x4718A0u;
    {
        const bool branch_taken_0x4718a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4718A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4718A0u;
        // 0x4718a4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4718a0) {
            ctx->pc = 0x4719A0u;
            goto label_4719a0;
        }
    }
    ctx->pc = 0x4718A8u;
    // 0x4718a8: 0x24120017  addiu       $s2, $zero, 0x17
    ctx->pc = 0x4718a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x4718ac: 0x3c15008a  lui         $s5, 0x8A
    ctx->pc = 0x4718acu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)138 << 16));
    // 0x4718b0: 0x3c14008a  lui         $s4, 0x8A
    ctx->pc = 0x4718b0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)138 << 16));
    // 0x4718b4: 0x3c13008a  lui         $s3, 0x8A
    ctx->pc = 0x4718b4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)138 << 16));
    // 0x4718b8: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x4718b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4718bc: 0x0  nop
    ctx->pc = 0x4718bcu;
    // NOP
label_4718c0:
    // 0x4718c0: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x4718c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4718c4: 0xc11c696  jal         func_471A58
    ctx->pc = 0x4718C4u;
    SET_GPR_U32(ctx, 31, 0x4718CCu);
    ctx->pc = 0x4718C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4718C4u;
    // 0x4718c8: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471A58u, 0x4718C4u, 0x4718CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4718CCu;
label_4718cc:
    // 0x4718cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4718ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4718d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4718d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4718d4: 0xc193e44  jal         func_64F910
    ctx->pc = 0x4718D4u;
    SET_GPR_U32(ctx, 31, 0x4718DCu);
    ctx->pc = 0x4718D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4718D4u;
    // 0x4718d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F910u, 0x4718D4u, 0x4718DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4718DCu;
label_4718dc:
    // 0x4718dc: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x4718DCu;
    SET_GPR_U32(ctx, 31, 0x4718E4u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x4718DCu, 0x4718E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4718E4u;
label_4718e4:
    // 0x4718e4: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x4718E4u;
    SET_GPR_U32(ctx, 31, 0x4718ECu);
    ctx->pc = 0x4718E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4718E4u;
    // 0x4718e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x4718E4u, 0x4718ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4718ECu;
label_4718ec:
    // 0x4718ec: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x4718ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x4718f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4718f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4718f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4718f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4718f8: 0x26a560c0  addiu       $a1, $s5, 0x60C0
    ctx->pc = 0x4718f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 24768));
    // 0x4718fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4718FCu;
    SET_GPR_U32(ctx, 31, 0x471904u);
    ctx->pc = 0x471900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4718FCu;
    // 0x471900: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4718FCu, 0x471904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471904u;
label_471904:
    // 0x471904: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x471904u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471908: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x471908u;
    {
        const bool branch_taken_0x471908 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x471908) {
            ctx->pc = 0x471918u;
            goto label_471918;
        }
    }
    ctx->pc = 0x471910u;
    // 0x471910: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x471910u;
    {
        const bool branch_taken_0x471910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x471910) {
            ctx->pc = 0x471920u;
            goto label_471920;
        }
    }
    ctx->pc = 0x471918u;
label_471918:
    // 0x471918: 0x1472000d  bne         $v1, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x471918u;
    {
        const bool branch_taken_0x471918 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x47191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471918u;
        // 0x47191c: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471918) {
            ctx->pc = 0x471950u;
            goto label_471950;
        }
    }
    ctx->pc = 0x471920u;
label_471920:
    // 0x471920: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x471920u;
    SET_GPR_U32(ctx, 31, 0x471928u);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x471920u, 0x471928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471928u;
label_471928:
    // 0x471928: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x471928u;
    SET_GPR_U32(ctx, 31, 0x471930u);
    ctx->pc = 0x47192Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471928u;
    // 0x47192c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x471928u, 0x471930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471930u;
label_471930:
    // 0x471930: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x471930u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x471934: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x471934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471938: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x471938u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47193c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47193cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471940: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471940u;
    SET_GPR_U32(ctx, 31, 0x471948u);
    ctx->pc = 0x471944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471940u;
    // 0x471944: 0x26856100  addiu       $a1, $s4, 0x6100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 24832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471940u, 0x471948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471948u;
label_471948:
    // 0x471948: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x471948u;
    {
        const bool branch_taken_0x471948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471948u;
        // 0x47194c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471948) {
            ctx->pc = 0x471980u;
            goto label_471980;
        }
    }
    ctx->pc = 0x471950u;
label_471950:
    // 0x471950: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x471950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x471954: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x471954u;
    SET_GPR_U32(ctx, 31, 0x47195Cu);
    ctx->pc = 0x471958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471954u;
    // 0x471958: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x471954u, 0x47195Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47195Cu;
label_47195c:
    // 0x47195c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x47195Cu;
    SET_GPR_U32(ctx, 31, 0x471964u);
    ctx->pc = 0x471960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47195Cu;
    // 0x471960: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x47195Cu, 0x471964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471964u;
label_471964:
    // 0x471964: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x471964u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x471968: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x471968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47196c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x47196cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x471970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x471970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471974: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x471974u;
    SET_GPR_U32(ctx, 31, 0x47197Cu);
    ctx->pc = 0x471978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471974u;
    // 0x471978: 0x26656138  addiu       $a1, $s3, 0x6138 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 24888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x471974u, 0x47197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47197Cu;
label_47197c:
    // 0x47197c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47197cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_471980:
    // 0x471980: 0x26c56090  addiu       $a1, $s6, 0x6090
    ctx->pc = 0x471980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 24720));
    // 0x471984: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x471984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471988: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x471988u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47198c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x47198Cu;
    SET_GPR_U32(ctx, 31, 0x471994u);
    ctx->pc = 0x471990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47198Cu;
    // 0x471990: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x47198Cu, 0x471994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471994u;
label_471994:
    // 0x471994: 0x1040ffca  beqz        $v0, . + 4 + (-0x36 << 2)
    ctx->pc = 0x471994u;
    {
        const bool branch_taken_0x471994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x471998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471994u;
        // 0x471998: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471994) {
            ctx->pc = 0x4718C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4718c0;
        }
    }
    ctx->pc = 0x47199Cu;
    // 0x47199c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x47199cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_4719a0:
    // 0x4719a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4719A0u;
    {
        const bool branch_taken_0x4719a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4719A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4719A0u;
        // 0x4719a4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4719a0) {
            ctx->pc = 0x4719B4u;
            goto label_4719b4;
        }
    }
    ctx->pc = 0x4719A8u;
    // 0x4719a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x4719A8u;
    SET_GPR_U32(ctx, 31, 0x4719B0u);
    ctx->pc = 0x4719ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4719A8u;
    // 0x4719ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x4719A8u, 0x4719B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4719B0u;
label_4719b0:
    // 0x4719b0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4719b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_4719b4:
    // 0x4719b4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4719b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4719b8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4719b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4719bc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4719bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4719c0: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4719c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4719c4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4719c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4719c8: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4719c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4719cc: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4719ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4719d0: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x4719d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4719d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4719d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4719d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4719D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4719DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4719D8u;
        // 0x4719dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4719D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4719E0u;
}
