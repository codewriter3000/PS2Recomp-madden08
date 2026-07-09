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

// Function: FUN_002cb488
// Address: 0x2cb488 - 0x2cb5f0
void FUN_002cb488_0x2cb488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002cb488_0x2cb488");
#endif

    switch (ctx->pc) {
        case 0x2cb508u: goto label_2cb508;
        case 0x2cb540u: goto label_2cb540;
        case 0x2cb568u: goto label_2cb568;
        case 0x2cb59cu: goto label_2cb59c;
        case 0x2cb5d0u: goto label_2cb5d0;
        default: break;
    }

    ctx->pc = 0x2cb488u;

    // 0x2cb488: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2cb488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2cb48c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cb48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cb490: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2cb490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2cb494: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2cb494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2cb498: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cb498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb49c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2cb49cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2cb4a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb4a4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2cb4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2cb4a8: 0x24044b94  addiu       $a0, $zero, 0x4B94
    ctx->pc = 0x2cb4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb4ac: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2cb4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2cb4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cb4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cb4b4: 0x8c43433c  lw          $v1, 0x433C($v0)
    ctx->pc = 0x2cb4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb4b8: 0x641018  mult        $v0, $v1, $a0
    ctx->pc = 0x2cb4b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb4bc: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x2cb4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb4c0: 0x8c620090  lw          $v0, 0x90($v1)
    ctx->pc = 0x2cb4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x2cb4c4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2CB4C4u;
    {
        const bool branch_taken_0x2cb4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB4C4u;
        // 0x2cb4c8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb4c4) {
            ctx->pc = 0x2CB4E8u;
            goto label_2cb4e8;
        }
    }
    ctx->pc = 0x2CB4CCu;
    // 0x2cb4cc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2cb4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2cb4d0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2cb4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2cb4d4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2cb4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2cb4d8: 0x24516b90  addiu       $s1, $v0, 0x6B90
    ctx->pc = 0x2cb4d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 27536));
    // 0x2cb4dc: 0x24736c10  addiu       $s3, $v1, 0x6C10
    ctx->pc = 0x2cb4dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 27664));
    // 0x2cb4e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CB4E0u;
    {
        const bool branch_taken_0x2cb4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB4E0u;
        // 0x2cb4e4: 0x24946d08  addiu       $s4, $a0, 0x6D08 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 27912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb4e0) {
            ctx->pc = 0x2CB500u;
            goto label_2cb500;
        }
    }
    ctx->pc = 0x2CB4E8u;
label_2cb4e8:
    // 0x2cb4e8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2cb4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2cb4ec: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2cb4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2cb4f0: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2cb4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2cb4f4: 0x24516bc0  addiu       $s1, $v0, 0x6BC0
    ctx->pc = 0x2cb4f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 27584));
    // 0x2cb4f8: 0x24736c30  addiu       $s3, $v1, 0x6C30
    ctx->pc = 0x2cb4f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 27696));
    // 0x2cb4fc: 0x24946d50  addiu       $s4, $a0, 0x6D50
    ctx->pc = 0x2cb4fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 27984));
label_2cb500:
    // 0x2cb500: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB500u;
    SET_GPR_U32(ctx, 31, 0x2CB508u);
    ctx->pc = 0x2CB504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB500u;
    // 0x2cb504: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB500u, 0x2CB508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB508u;
label_2cb508:
    // 0x2cb508: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x2cb508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2cb50c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2CB50Cu;
    {
        const bool branch_taken_0x2cb50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB50Cu;
        // 0x2cb510: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb50c) {
            ctx->pc = 0x2CB548u;
            goto label_2cb548;
        }
    }
    ctx->pc = 0x2CB514u;
    // 0x2cb514: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb514u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb518: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb51c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb520: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb524: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2cb524u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb528: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb52c: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb52cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb530: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb530u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb534: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb534u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb538: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB538u;
    SET_GPR_U32(ctx, 31, 0x2CB540u);
    ctx->pc = 0x2CB53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB538u;
    // 0x2cb53c: 0x2508018c  addiu       $t0, $t0, 0x18C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 396));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB538u, 0x2CB540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB540u;
label_2cb540:
    // 0x2cb540: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2CB540u;
    {
        const bool branch_taken_0x2cb540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB540u;
        // 0x2cb544: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb540) {
            ctx->pc = 0x2CB5D4u;
            goto label_2cb5d4;
        }
    }
    ctx->pc = 0x2CB548u;
label_2cb548:
    // 0x2cb548: 0x24114b94  addiu       $s1, $zero, 0x4B94
    ctx->pc = 0x2cb548u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb54c: 0x2511818  mult        $v1, $s2, $s1
    ctx->pc = 0x2cb54cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2cb550: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x2cb550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2cb554: 0x8c430090  lw          $v1, 0x90($v0)
    ctx->pc = 0x2cb554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 144)));
    // 0x2cb558: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2CB558u;
    {
        const bool branch_taken_0x2cb558 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB558u;
        // 0x2cb55c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb558) {
            ctx->pc = 0x2CB5A4u;
            goto label_2cb5a4;
        }
    }
    ctx->pc = 0x2CB560u;
    // 0x2cb560: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB560u;
    SET_GPR_U32(ctx, 31, 0x2CB568u);
    ctx->pc = 0x2CB564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB560u;
    // 0x2cb564: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB560u, 0x2CB568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB568u;
label_2cb568:
    // 0x2cb568: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x2cb568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x2cb56c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2CB56Cu;
    {
        const bool branch_taken_0x2cb56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB56Cu;
        // 0x2cb570: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb56c) {
            ctx->pc = 0x2CB5A4u;
            goto label_2cb5a4;
        }
    }
    ctx->pc = 0x2CB574u;
    // 0x2cb574: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb578: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb57c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2cb57cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb580: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb584: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb584u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb588: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb588u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb58c: 0xb11018  mult        $v0, $a1, $s1
    ctx->pc = 0x2cb58cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb590: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb590u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb594: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB594u;
    SET_GPR_U32(ctx, 31, 0x2CB59Cu);
    ctx->pc = 0x2CB598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB594u;
    // 0x2cb598: 0x25080204  addiu       $t0, $t0, 0x204 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 516));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB594u, 0x2CB59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB59Cu;
label_2cb59c:
    // 0x2cb59c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2CB59Cu;
    {
        const bool branch_taken_0x2cb59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB59Cu;
        // 0x2cb5a0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb59c) {
            ctx->pc = 0x2CB5D4u;
            goto label_2cb5d4;
        }
    }
    ctx->pc = 0x2CB5A4u;
label_2cb5a4:
    // 0x2cb5a4: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb5a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb5a8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb5ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb5b0: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb5b4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2cb5b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb5b8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb5bc: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb5bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb5c0: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb5c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb5c4: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb5c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb5c8: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB5C8u;
    SET_GPR_U32(ctx, 31, 0x2CB5D0u);
    ctx->pc = 0x2CB5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB5C8u;
    // 0x2cb5cc: 0x250802f4  addiu       $t0, $t0, 0x2F4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB5C8u, 0x2CB5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB5D0u;
label_2cb5d0:
    // 0x2cb5d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2cb5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2cb5d4:
    // 0x2cb5d4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2cb5d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2cb5d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2cb5d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cb5dc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2cb5dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cb5e0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2cb5e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cb5e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cb5e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cb5e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2CB5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CB5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB5E8u;
        // 0x2cb5ec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB5F0u;
}
