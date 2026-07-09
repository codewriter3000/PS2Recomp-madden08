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

// Function: sub_002CB718
// Address: 0x2cb718 - 0x2cb8d0
void sub_002CB718_0x2cb718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CB718_0x2cb718");
#endif

    switch (ctx->pc) {
        case 0x2cb790u: goto label_2cb790;
        case 0x2cb7c8u: goto label_2cb7c8;
        case 0x2cb7fcu: goto label_2cb7fc;
        case 0x2cb810u: goto label_2cb810;
        case 0x2cb848u: goto label_2cb848;
        case 0x2cb87cu: goto label_2cb87c;
        case 0x2cb8b0u: goto label_2cb8b0;
        default: break;
    }

    ctx->pc = 0x2cb718u;

    // 0x2cb718: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2cb718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2cb71c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2cb71cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2cb720: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2cb720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2cb724: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2cb724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2cb728: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cb728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb72c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2cb72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2cb730: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb734: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2cb734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2cb738: 0x24044b94  addiu       $a0, $zero, 0x4B94
    ctx->pc = 0x2cb738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb73c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2cb73cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2cb740: 0x8c43433c  lw          $v1, 0x433C($v0)
    ctx->pc = 0x2cb740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb744: 0x641018  mult        $v0, $v1, $a0
    ctx->pc = 0x2cb744u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb748: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x2cb748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb74c: 0x8c620090  lw          $v0, 0x90($v1)
    ctx->pc = 0x2cb74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x2cb750: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2CB750u;
    {
        const bool branch_taken_0x2cb750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CB754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB750u;
        // 0x2cb754: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb750) {
            ctx->pc = 0x2CB76Cu;
            goto label_2cb76c;
        }
    }
    ctx->pc = 0x2CB758u;
    // 0x2cb758: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2cb758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2cb75c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2cb75cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2cb760: 0x24526c60  addiu       $s2, $v0, 0x6C60
    ctx->pc = 0x2cb760u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 27744));
    // 0x2cb764: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2CB764u;
    {
        const bool branch_taken_0x2cb764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB764u;
        // 0x2cb768: 0x24716d08  addiu       $s1, $v1, 0x6D08 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 27912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb764) {
            ctx->pc = 0x2CB77Cu;
            goto label_2cb77c;
        }
    }
    ctx->pc = 0x2CB76Cu;
label_2cb76c:
    // 0x2cb76c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2cb76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2cb770: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2cb770u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2cb774: 0x24526ca8  addiu       $s2, $v0, 0x6CA8
    ctx->pc = 0x2cb774u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 27816));
    // 0x2cb778: 0x24716d50  addiu       $s1, $v1, 0x6D50
    ctx->pc = 0x2cb778u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 27984));
label_2cb77c:
    // 0x2cb77c: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x2cb77cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2cb780: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2CB780u;
    {
        const bool branch_taken_0x2cb780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB780u;
        // 0x2cb784: 0x2a62000a  slti        $v0, $s3, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb780) {
            ctx->pc = 0x2CB800u;
            goto label_2cb800;
        }
    }
    ctx->pc = 0x2CB788u;
    // 0x2cb788: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB788u;
    SET_GPR_U32(ctx, 31, 0x2CB790u);
    ctx->pc = 0x2CB78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB788u;
    // 0x2cb78c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB788u, 0x2CB790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB790u;
label_2cb790:
    // 0x2cb790: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x2cb790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x2cb794: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2CB794u;
    {
        const bool branch_taken_0x2cb794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB794u;
        // 0x2cb798: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb794) {
            ctx->pc = 0x2CB7D0u;
            goto label_2cb7d0;
        }
    }
    ctx->pc = 0x2CB79Cu;
    // 0x2cb79c: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb79cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb7a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb7a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb7a8: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb7ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb7b0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2cb7b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb7b4: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb7b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb7b8: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb7b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb7bc: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb7bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb7c0: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB7C0u;
    SET_GPR_U32(ctx, 31, 0x2CB7C8u);
    ctx->pc = 0x2CB7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB7C0u;
    // 0x2cb7c4: 0x250802a4  addiu       $t0, $t0, 0x2A4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 676));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB7C0u, 0x2CB7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB7C8u;
label_2cb7c8:
    // 0x2cb7c8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2CB7C8u;
    {
        const bool branch_taken_0x2cb7c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB7C8u;
        // 0x2cb7cc: 0x2a62000a  slti        $v0, $s3, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb7c8) {
            ctx->pc = 0x2CB800u;
            goto label_2cb800;
        }
    }
    ctx->pc = 0x2CB7D0u;
label_2cb7d0:
    // 0x2cb7d0: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb7d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb7d4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb7d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb7dc: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb7e0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb7e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb7e4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2cb7e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb7e8: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb7e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb7ec: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb7ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb7f0: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb7f0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb7f4: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB7F4u;
    SET_GPR_U32(ctx, 31, 0x2CB7FCu);
    ctx->pc = 0x2CB7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB7F4u;
    // 0x2cb7f8: 0x250802f4  addiu       $t0, $t0, 0x2F4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB7F4u, 0x2CB7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB7FCu;
label_2cb7fc:
    // 0x2cb7fc: 0x2a62000a  slti        $v0, $s3, 0xA
    ctx->pc = 0x2cb7fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)10) ? 1 : 0);
label_2cb800:
    // 0x2cb800: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2CB800u;
    {
        const bool branch_taken_0x2cb800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB800u;
        // 0x2cb804: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb800) {
            ctx->pc = 0x2CB884u;
            goto label_2cb884;
        }
    }
    ctx->pc = 0x2CB808u;
    // 0x2cb808: 0xc0b348c  jal         func_2CD230
    ctx->pc = 0x2CB808u;
    SET_GPR_U32(ctx, 31, 0x2CB810u);
    ctx->pc = 0x2CB80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB808u;
    // 0x2cb80c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CD230u, 0x2CB808u, 0x2CB810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB810u;
label_2cb810:
    // 0x2cb810: 0x28420014  slti        $v0, $v0, 0x14
    ctx->pc = 0x2cb810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x2cb814: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2CB814u;
    {
        const bool branch_taken_0x2cb814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB814u;
        // 0x2cb818: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb814) {
            ctx->pc = 0x2CB850u;
            goto label_2cb850;
        }
    }
    ctx->pc = 0x2CB81Cu;
    // 0x2cb81c: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb81cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb820: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb824: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb828: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb82c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2cb82cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb830: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb834: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb834u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb838: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb838u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb83c: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb83cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb840: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB840u;
    SET_GPR_U32(ctx, 31, 0x2CB848u);
    ctx->pc = 0x2CB844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB840u;
    // 0x2cb844: 0x250802a4  addiu       $t0, $t0, 0x2A4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 676));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB840u, 0x2CB848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB848u;
label_2cb848:
    // 0x2cb848: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2CB848u;
    {
        const bool branch_taken_0x2cb848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB848u;
        // 0x2cb84c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb848) {
            ctx->pc = 0x2CB8B4u;
            goto label_2cb8b4;
        }
    }
    ctx->pc = 0x2CB850u;
label_2cb850:
    // 0x2cb850: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb850u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb854: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb858: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb85c: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb85cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb860: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2cb860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb864: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb868: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb868u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb86c: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb86cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb870: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb870u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb874: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB874u;
    SET_GPR_U32(ctx, 31, 0x2CB87Cu);
    ctx->pc = 0x2CB878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB874u;
    // 0x2cb878: 0x250802f4  addiu       $t0, $t0, 0x2F4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB874u, 0x2CB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB87Cu;
label_2cb87c:
    // 0x2cb87c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2CB87Cu;
    {
        const bool branch_taken_0x2cb87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB87Cu;
        // 0x2cb880: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb87c) {
            ctx->pc = 0x2CB8B4u;
            goto label_2cb8b4;
        }
    }
    ctx->pc = 0x2CB884u;
label_2cb884:
    // 0x2cb884: 0x24084b94  addiu       $t0, $zero, 0x4B94
    ctx->pc = 0x2cb884u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 19348));
    // 0x2cb888: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2cb888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2cb88c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2cb88cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb890: 0x8c45433c  lw          $a1, 0x433C($v0)
    ctx->pc = 0x2cb890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17212)));
    // 0x2cb894: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2cb894u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb898: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2cb898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb89c: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x2cb89cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2cb8a0: 0xa81018  mult        $v0, $a1, $t0
    ctx->pc = 0x2cb8a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2cb8a4: 0x504021  addu        $t0, $v0, $s0
    ctx->pc = 0x2cb8a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2cb8a8: 0xc0b44ac  jal         func_2D12B0
    ctx->pc = 0x2CB8A8u;
    SET_GPR_U32(ctx, 31, 0x2CB8B0u);
    ctx->pc = 0x2CB8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB8A8u;
    // 0x2cb8ac: 0x25080344  addiu       $t0, $t0, 0x344 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D12B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D12B0u, 0x2CB8A8u, 0x2CB8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB8B0u;
label_2cb8b0:
    // 0x2cb8b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2cb8b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2cb8b4:
    // 0x2cb8b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2cb8b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2cb8b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2cb8b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2cb8bc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2cb8bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2cb8c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cb8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cb8c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2CB8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CB8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB8C4u;
        // 0x2cb8c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB8CCu;
    // 0x2cb8cc: 0x0  nop
    ctx->pc = 0x2cb8ccu;
    // NOP
}
