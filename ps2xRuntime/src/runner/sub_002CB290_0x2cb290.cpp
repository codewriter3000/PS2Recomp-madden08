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

// Function: sub_002CB290
// Address: 0x2cb290 - 0x2cb488
void sub_002CB290_0x2cb290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CB290_0x2cb290");
#endif

    switch (ctx->pc) {
        case 0x2cb300u: goto label_2cb300;
        case 0x2cb338u: goto label_2cb338;
        case 0x2cb36cu: goto label_2cb36c;
        case 0x2cb384u: goto label_2cb384;
        case 0x2cb3bcu: goto label_2cb3bc;
        case 0x2cb3f0u: goto label_2cb3f0;
        case 0x2cb400u: goto label_2cb400;
        case 0x2cb438u: goto label_2cb438;
        case 0x2cb46cu: goto label_2cb46c;
        default: break;
    }

    ctx->pc = 0x2cb290u;

    // 0x2cb290: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2cb290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2cb294: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cb294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cb298: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2cb298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2cb29c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cb29cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb2a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2cb2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2cb2a4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2cb2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2cb2a8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb2ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cb2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cb2b0: 0x24044b94  addiu       $a0, $zero, 0x4B94
    ctx->pc = 0x2cb2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb2b4: 0x8c43433c  lw          $v1, 0x433C($v0)
    ctx->pc = 0x2cb2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb2b8: 0x641018  mult        $v0, $v1, $a0
    ctx->pc = 0x2cb2b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb2bc: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x2cb2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb2c0: 0x8c620090  lw          $v0, 0x90($v1)
    ctx->pc = 0x2cb2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x2cb2c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB2C4u;
    {
        const bool branch_taken_0x2cb2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB2C4u;
        // 0x2cb2c8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb2c4) {
            ctx->pc = 0x2CB2E0u;
            goto label_2cb2e0;
        }
    }
    ctx->pc = 0x2CB2CCu;
    // 0x2cb2cc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2cb2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2cb2d0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2cb2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2cb2d4: 0x24526c60  addiu       $s2, $v0, 0x6C60
    ctx->pc = 0x2cb2d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 27744));
    // 0x2cb2d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2CB2D8u;
    {
        const bool branch_taken_0x2cb2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB2D8u;
        // 0x2cb2dc: 0x24716d08  addiu       $s1, $v1, 0x6D08 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 27912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb2d8) {
            ctx->pc = 0x2CB2ECu;
            goto label_2cb2ec;
        }
    }
    ctx->pc = 0x2CB2E0u;
label_2cb2e0:
    // 0x2cb2e0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2cb2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2cb2e4: 0x24526ca8  addiu       $s2, $v0, 0x6CA8
    ctx->pc = 0x2cb2e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 27816));
    // 0x2cb2e8: 0x24716d50  addiu       $s1, $v1, 0x6D50
    ctx->pc = 0x2cb2e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 27984));
label_2cb2ec:
    // 0x2cb2ec: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x2cb2ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2cb2f0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2CB2F0u;
    {
        const bool branch_taken_0x2cb2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB2F0u;
        // 0x2cb2f4: 0x28a20009  slti        $v0, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb2f0) {
            ctx->pc = 0x2CB374u;
            goto label_2cb374;
        }
    }
    ctx->pc = 0x2CB2F8u;
    // 0x2cb2f8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB2F8u;
    SET_GPR_U32(ctx, 31, 0x2CB300u);
    ctx->pc = 0x2CB2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB2F8u;
    // 0x2cb2fc: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB2F8u, 0x2CB300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB300u;
label_2cb300:
    // 0x2cb300: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x2cb300u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x2cb304: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2CB304u;
    {
        const bool branch_taken_0x2cb304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB304u;
        // 0x2cb308: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb304) {
            ctx->pc = 0x2CB340u;
            goto label_2cb340;
        }
    }
    ctx->pc = 0x2CB30Cu;
    // 0x2cb30c: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb30cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb310: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb318: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb31c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2cb31cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb320: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb324: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb324u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb328: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb328u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb32c: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb32cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb330: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB330u;
    SET_GPR_U32(ctx, 31, 0x2CB338u);
    ctx->pc = 0x2CB334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB330u;
    // 0x2cb334: 0x2508027c  addiu       $t0, $t0, 0x27C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 636));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB330u, 0x2CB338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB338u;
label_2cb338:
    // 0x2cb338: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x2CB338u;
    {
        const bool branch_taken_0x2cb338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB338u;
        // 0x2cb33c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb338) {
            ctx->pc = 0x2CB470u;
            goto label_2cb470;
        }
    }
    ctx->pc = 0x2CB340u;
label_2cb340:
    // 0x2cb340: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb340u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb344: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb348: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb34c: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb350: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2cb350u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb354: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb354u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb358: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb358u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb35c: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb35cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb360: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb360u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb364: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB364u;
    SET_GPR_U32(ctx, 31, 0x2CB36Cu);
    ctx->pc = 0x2CB368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB364u;
    // 0x2cb368: 0x250802f4  addiu       $t0, $t0, 0x2F4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB364u, 0x2CB36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB36Cu;
label_2cb36c:
    // 0x2cb36c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x2CB36Cu;
    {
        const bool branch_taken_0x2cb36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB36Cu;
        // 0x2cb370: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb36c) {
            ctx->pc = 0x2CB470u;
            goto label_2cb470;
        }
    }
    ctx->pc = 0x2CB374u;
label_2cb374:
    // 0x2cb374: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2CB374u;
    {
        const bool branch_taken_0x2cb374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb374) {
            ctx->pc = 0x2CB3F8u;
            goto label_2cb3f8;
        }
    }
    ctx->pc = 0x2CB37Cu;
    // 0x2cb37c: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB37Cu;
    SET_GPR_U32(ctx, 31, 0x2CB384u);
    ctx->pc = 0x2CB380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB37Cu;
    // 0x2cb380: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB37Cu, 0x2CB384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB384u;
label_2cb384:
    // 0x2cb384: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x2cb384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2cb388: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2CB388u;
    {
        const bool branch_taken_0x2cb388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB388u;
        // 0x2cb38c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb388) {
            ctx->pc = 0x2CB3C4u;
            goto label_2cb3c4;
        }
    }
    ctx->pc = 0x2CB390u;
    // 0x2cb390: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb390u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb394: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb398: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb39c: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb39cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb3a0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2cb3a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb3a4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb3a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb3a8: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb3a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb3ac: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb3acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb3b0: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb3b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb3b4: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB3B4u;
    SET_GPR_U32(ctx, 31, 0x2CB3BCu);
    ctx->pc = 0x2CB3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB3B4u;
    // 0x2cb3b8: 0x250802a4  addiu       $t0, $t0, 0x2A4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 676));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB3B4u, 0x2CB3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB3BCu;
label_2cb3bc:
    // 0x2cb3bc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2CB3BCu;
    {
        const bool branch_taken_0x2cb3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB3BCu;
        // 0x2cb3c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb3bc) {
            ctx->pc = 0x2CB470u;
            goto label_2cb470;
        }
    }
    ctx->pc = 0x2CB3C4u;
label_2cb3c4:
    // 0x2cb3c4: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb3c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb3c8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb3cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb3d0: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb3d4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2cb3d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb3d8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb3d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb3dc: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb3dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb3e0: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb3e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb3e4: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb3e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb3e8: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB3E8u;
    SET_GPR_U32(ctx, 31, 0x2CB3F0u);
    ctx->pc = 0x2CB3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB3E8u;
    // 0x2cb3ec: 0x2508031c  addiu       $t0, $t0, 0x31C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 796));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB3E8u, 0x2CB3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB3F0u;
label_2cb3f0:
    // 0x2cb3f0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2CB3F0u;
    {
        const bool branch_taken_0x2cb3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB3F0u;
        // 0x2cb3f4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb3f0) {
            ctx->pc = 0x2CB470u;
            goto label_2cb470;
        }
    }
    ctx->pc = 0x2CB3F8u;
label_2cb3f8:
    // 0x2cb3f8: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB3F8u;
    SET_GPR_U32(ctx, 31, 0x2CB400u);
    ctx->pc = 0x2CB3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB3F8u;
    // 0x2cb3fc: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB3F8u, 0x2CB400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB400u;
label_2cb400:
    // 0x2cb400: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x2cb400u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2cb404: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2CB404u;
    {
        const bool branch_taken_0x2cb404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB404u;
        // 0x2cb408: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb404) {
            ctx->pc = 0x2CB440u;
            goto label_2cb440;
        }
    }
    ctx->pc = 0x2CB40Cu;
    // 0x2cb40c: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb40cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb410: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb418: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb41c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2cb41cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb420: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb424: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb424u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb428: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb428u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb42c: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb42cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb430: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB430u;
    SET_GPR_U32(ctx, 31, 0x2CB438u);
    ctx->pc = 0x2CB434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB430u;
    // 0x2cb434: 0x25080344  addiu       $t0, $t0, 0x344 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB430u, 0x2CB438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB438u;
label_2cb438:
    // 0x2cb438: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2CB438u;
    {
        const bool branch_taken_0x2cb438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB438u;
        // 0x2cb43c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb438) {
            ctx->pc = 0x2CB470u;
            goto label_2cb470;
        }
    }
    ctx->pc = 0x2CB440u;
label_2cb440:
    // 0x2cb440: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb440u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb444: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb448: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb44c: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb44cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb450: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2cb450u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb454: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb458: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb458u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb45c: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb45cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb460: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb460u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb464: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB464u;
    SET_GPR_U32(ctx, 31, 0x2CB46Cu);
    ctx->pc = 0x2CB468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB464u;
    // 0x2cb468: 0x25080344  addiu       $t0, $t0, 0x344 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB464u, 0x2CB46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB46Cu;
label_2cb46c:
    // 0x2cb46c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2cb46cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2cb470:
    // 0x2cb470: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2cb470u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cb474: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2cb474u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cb478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cb478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cb47c: 0x3e00008  jr          $ra
    ctx->pc = 0x2CB47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CB480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB47Cu;
        // 0x2cb480: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB484u;
    // 0x2cb484: 0x0  nop
    ctx->pc = 0x2cb484u;
    // NOP
}
