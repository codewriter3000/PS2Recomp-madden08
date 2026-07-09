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

// Function: FUN_005ad320
// Address: 0x5ad320 - 0x5ad5c0
void FUN_005ad320_0x5ad320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ad320_0x5ad320");
#endif

    switch (ctx->pc) {
        case 0x5ad350u: goto label_5ad350;
        case 0x5ad390u: goto label_5ad390;
        case 0x5ad3c0u: goto label_5ad3c0;
        case 0x5ad3d8u: goto label_5ad3d8;
        case 0x5ad3e0u: goto label_5ad3e0;
        case 0x5ad3f8u: goto label_5ad3f8;
        case 0x5ad404u: goto label_5ad404;
        case 0x5ad41cu: goto label_5ad41c;
        case 0x5ad42cu: goto label_5ad42c;
        case 0x5ad434u: goto label_5ad434;
        case 0x5ad43cu: goto label_5ad43c;
        case 0x5ad504u: goto label_5ad504;
        case 0x5ad534u: goto label_5ad534;
        case 0x5ad560u: goto label_5ad560;
        case 0x5ad594u: goto label_5ad594;
        default: break;
    }

    ctx->pc = 0x5ad320u;

    // 0x5ad320: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5ad320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5ad324: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5ad324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5ad328: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5ad328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5ad32c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5ad32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5ad330: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5ad330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5ad334: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5ad334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5ad338: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5ad338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5ad33c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5ad33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5ad340: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5ad340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5ad344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ad344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ad348: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AD348u;
    SET_GPR_U32(ctx, 31, 0x5AD350u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AD348u, 0x5AD350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD350u;
label_5ad350:
    // 0x5ad350: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x5ad350u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad354: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ad354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ad358: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5ad358u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad35c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5ad35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5ad360: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5ad360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5ad364: 0x2e28018  mult        $s0, $s7, $v0
    ctx->pc = 0x5ad364u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5ad368: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5ad368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5ad36c: 0x9062002e  lbu         $v0, 0x2E($v1)
    ctx->pc = 0x5ad36cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x5ad370: 0x50400089  beql        $v0, $zero, . + 4 + (0x89 << 2)
    ctx->pc = 0x5AD370u;
    {
        const bool branch_taken_0x5ad370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ad370) {
            ctx->pc = 0x5AD374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AD370u;
            // 0x5ad374: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AD598u;
            goto label_5ad598;
        }
    }
    ctx->pc = 0x5AD378u;
    // 0x5ad378: 0x9062002a  lbu         $v0, 0x2A($v1)
    ctx->pc = 0x5ad378u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 42)));
    // 0x5ad37c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5AD37Cu;
    {
        const bool branch_taken_0x5ad37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AD380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD37Cu;
        // 0x5ad380: 0x8f8350b8  lw          $v1, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad37c) {
            ctx->pc = 0x5AD398u;
            goto label_5ad398;
        }
    }
    ctx->pc = 0x5AD384u;
    // 0x5ad384: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5ad384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad388: 0xc169e74  jal         func_5A79D0
    ctx->pc = 0x5AD388u;
    SET_GPR_U32(ctx, 31, 0x5AD390u);
    ctx->pc = 0x5AD38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD388u;
    // 0x5ad38c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A79D0u, 0x5AD388u, 0x5AD390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD390u;
label_5ad390:
    // 0x5ad390: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ad390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ad394: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5ad394u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
label_5ad398:
    // 0x5ad398: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5ad398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5ad39c: 0x34420770  ori         $v0, $v0, 0x770
    ctx->pc = 0x5ad39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1904);
    // 0x5ad3a0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5ad3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ad3a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5ad3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5ad3a8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5ad3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5ad3ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5ad3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5ad3b0: 0x54440079  bnel        $v0, $a0, . + 4 + (0x79 << 2)
    ctx->pc = 0x5AD3B0u;
    {
        const bool branch_taken_0x5ad3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x5ad3b0) {
            ctx->pc = 0x5AD3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AD3B0u;
            // 0x5ad3b4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AD598u;
            goto label_5ad598;
        }
    }
    ctx->pc = 0x5AD3B8u;
    // 0x5ad3b8: 0xc17308c  jal         func_5CC230
    ctx->pc = 0x5AD3B8u;
    SET_GPR_U32(ctx, 31, 0x5AD3C0u);
    ctx->pc = 0x5CC230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC230u, 0x5AD3B8u, 0x5AD3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD3C0u;
label_5ad3c0:
    // 0x5ad3c0: 0x54400075  bnel        $v0, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x5AD3C0u;
    {
        const bool branch_taken_0x5ad3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ad3c0) {
            ctx->pc = 0x5AD3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5AD3C0u;
            // 0x5ad3c4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5AD598u;
            goto label_5ad598;
        }
    }
    ctx->pc = 0x5AD3C8u;
    // 0x5ad3c8: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x5ad3c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad3cc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5ad3ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad3d0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5ad3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad3d4: 0x0  nop
    ctx->pc = 0x5ad3d4u;
    // NOP
label_5ad3d8:
    // 0x5ad3d8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5AD3D8u;
    SET_GPR_U32(ctx, 31, 0x5AD3E0u);
    ctx->pc = 0x5AD3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD3D8u;
    // 0x5ad3dc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5AD3D8u, 0x5AD3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD3E0u;
label_5ad3e0:
    // 0x5ad3e0: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5ad3e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5ad3e4: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x5ad3e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5ad3e8: 0x10600064  beqz        $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x5AD3E8u;
    {
        const bool branch_taken_0x5ad3e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AD3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD3E8u;
        // 0x5ad3ec: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad3e8) {
            ctx->pc = 0x5AD57Cu;
            goto label_5ad57c;
        }
    }
    ctx->pc = 0x5AD3F0u;
    // 0x5ad3f0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5AD3F0u;
    SET_GPR_U32(ctx, 31, 0x5AD3F8u);
    ctx->pc = 0x5AD3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD3F0u;
    // 0x5ad3f4: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5AD3F0u, 0x5AD3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD3F8u;
label_5ad3f8:
    // 0x5ad3f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ad3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad3fc: 0xc168738  jal         func_5A1CE0
    ctx->pc = 0x5AD3FCu;
    SET_GPR_U32(ctx, 31, 0x5AD404u);
    ctx->pc = 0x5AD400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD3FCu;
    // 0x5ad400: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1CE0u, 0x5AD3FCu, 0x5AD404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD404u;
label_5ad404:
    // 0x5ad404: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ad404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad408: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x5ad408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5ad40c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5AD40Cu;
    {
        const bool branch_taken_0x5ad40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AD410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD40Cu;
        // 0x5ad410: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad40c) {
            ctx->pc = 0x5AD440u;
            goto label_5ad440;
        }
    }
    ctx->pc = 0x5AD414u;
    // 0x5ad414: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5AD414u;
    SET_GPR_U32(ctx, 31, 0x5AD41Cu);
    ctx->pc = 0x5AD418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD414u;
    // 0x5ad418: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5AD414u, 0x5AD41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD41Cu;
label_5ad41c:
    // 0x5ad41c: 0x118600  sll         $s0, $s1, 24
    ctx->pc = 0x5ad41cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x5ad420: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x5ad420u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x5ad424: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5AD424u;
    SET_GPR_U32(ctx, 31, 0x5AD42Cu);
    ctx->pc = 0x5AD428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD424u;
    // 0x5ad428: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5AD424u, 0x5AD42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD42Cu;
label_5ad42c:
    // 0x5ad42c: 0xc171a96  jal         func_5C6A58
    ctx->pc = 0x5AD42Cu;
    SET_GPR_U32(ctx, 31, 0x5AD434u);
    ctx->pc = 0x5AD430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD42Cu;
    // 0x5ad430: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A58u, 0x5AD42Cu, 0x5AD434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD434u;
label_5ad434:
    // 0x5ad434: 0xc171a8e  jal         func_5C6A38
    ctx->pc = 0x5AD434u;
    SET_GPR_U32(ctx, 31, 0x5AD43Cu);
    ctx->pc = 0x5C6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A38u, 0x5AD434u, 0x5AD43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD43Cu;
label_5ad43c:
    // 0x5ad43c: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x5ad43cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_5ad440:
    // 0x5ad440: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5ad440u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5ad444: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5ad444u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad448: 0x2a63018  mult        $a2, $s5, $a2
    ctx->pc = 0x5ad448u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x5ad44c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5ad44cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5ad450: 0x2c42021  addu        $a0, $s6, $a0
    ctx->pc = 0x5ad450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x5ad454: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x5ad454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5ad458: 0x346305b8  ori         $v1, $v1, 0x5B8
    ctx->pc = 0x5ad458u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1464);
    // 0x5ad45c: 0x56a021  addu        $s4, $v0, $s6
    ctx->pc = 0x5ad45cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5ad460: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x5ad460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x5ad464: 0x26d20004  addiu       $s2, $s6, 0x4
    ctx->pc = 0x5ad464u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x5ad468: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x5ad468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x5ad46c: 0x24d3162c  addiu       $s3, $a2, 0x162C
    ctx->pc = 0x5ad46cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), 5676));
    // 0x5ad470: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x5ad470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5ad474: 0x34a50591  ori         $a1, $a1, 0x591
    ctx->pc = 0x5ad474u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1425);
    // 0x5ad478: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x5ad478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ad47c: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x5ad47cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ad480: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x5ad480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5ad484: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x5ad484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5ad488: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x5ad488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5ad48c: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x5ad48cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5ad490: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x5ad490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5ad494: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x5ad494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5ad498: 0xb0821637  sdl         $v0, 0x1637($a0)
    ctx->pc = 0x5ad498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 5687); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad49c: 0xb4821630  sdr         $v0, 0x1630($a0)
    ctx->pc = 0x5ad49cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 5680); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad4a0: 0xb086163f  sdl         $a2, 0x163F($a0)
    ctx->pc = 0x5ad4a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 5695); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad4a4: 0xb4861638  sdr         $a2, 0x1638($a0)
    ctx->pc = 0x5ad4a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 5688); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad4a8: 0xb0871647  sdl         $a3, 0x1647($a0)
    ctx->pc = 0x5ad4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 5703); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad4ac: 0xb4871640  sdr         $a3, 0x1640($a0)
    ctx->pc = 0x5ad4acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 5696); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad4b0: 0xb088164f  sdl         $t0, 0x164F($a0)
    ctx->pc = 0x5ad4b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 5711); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad4b4: 0xb4881648  sdr         $t0, 0x1648($a0)
    ctx->pc = 0x5ad4b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 5704); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad4b8: 0x68620027  ldl         $v0, 0x27($v1)
    ctx->pc = 0x5ad4b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ad4bc: 0x6c620020  ldr         $v0, 0x20($v1)
    ctx->pc = 0x5ad4bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ad4c0: 0xb0821657  sdl         $v0, 0x1657($a0)
    ctx->pc = 0x5ad4c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 5719); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad4c4: 0xb4821650  sdr         $v0, 0x1650($a0)
    ctx->pc = 0x5ad4c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 5712); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad4c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ad4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad4cc: 0x24060013  addiu       $a2, $zero, 0x13
    ctx->pc = 0x5ad4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5ad4d0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ad4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ad4d4: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5ad4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad4d8: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5ad4d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5ad4dc: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x5ad4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5ad4e0: 0xb42821  addu        $a1, $a1, $s4
    ctx->pc = 0x5ad4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x5ad4e4: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x5ad4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x5ad4e8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x5ad4e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5ad4ec: 0xa0621609  sb          $v0, 0x1609($v1)
    ctx->pc = 0x5ad4ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5641), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ad4f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5ad4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5ad4f4: 0x8ca52828  lw          $a1, 0x2828($a1)
    ctx->pc = 0x5ad4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad4f8: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x5ad4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x5ad4fc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5AD4FCu;
    SET_GPR_U32(ctx, 31, 0x5AD504u);
    ctx->pc = 0x5AD500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD4FCu;
    // 0x5ad500: 0xb32821  addu        $a1, $a1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5AD4FCu, 0x5AD504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD504u;
label_5ad504:
    // 0x5ad504: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ad504u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad508: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5ad508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5ad50c: 0x1622001b  bne         $s1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5AD50Cu;
    {
        const bool branch_taken_0x5ad50c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AD510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD50Cu;
        // 0x5ad510: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad50c) {
            ctx->pc = 0x5AD57Cu;
            goto label_5ad57c;
        }
    }
    ctx->pc = 0x5AD514u;
    // 0x5ad514: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5ad514u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5ad518: 0x8ca52828  lw          $a1, 0x2828($a1)
    ctx->pc = 0x5ad518u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad51c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ad51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad520: 0x2406005a  addiu       $a2, $zero, 0x5A
    ctx->pc = 0x5ad520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5ad524: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5ad524u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5ad528: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x5ad528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x5ad52c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5AD52Cu;
    SET_GPR_U32(ctx, 31, 0x5AD534u);
    ctx->pc = 0x5AD530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD52Cu;
    // 0x5ad530: 0xb32821  addu        $a1, $a1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5AD52Cu, 0x5AD534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD534u;
label_5ad534:
    // 0x5ad534: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ad534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad538: 0x16110010  bne         $s0, $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5AD538u;
    {
        const bool branch_taken_0x5ad538 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x5AD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD538u;
        // 0x5ad53c: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad538) {
            ctx->pc = 0x5AD57Cu;
            goto label_5ad57c;
        }
    }
    ctx->pc = 0x5AD540u;
    // 0x5ad540: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5ad540u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5ad544: 0x8ca52828  lw          $a1, 0x2828($a1)
    ctx->pc = 0x5ad544u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad548: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ad548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad54c: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x5ad54cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5ad550: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5ad550u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5ad554: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x5ad554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x5ad558: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5AD558u;
    SET_GPR_U32(ctx, 31, 0x5AD560u);
    ctx->pc = 0x5AD55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD558u;
    // 0x5ad55c: 0xb32821  addu        $a1, $a1, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5AD558u, 0x5AD560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD560u;
label_5ad560:
    // 0x5ad560: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5AD560u;
    {
        const bool branch_taken_0x5ad560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5AD564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD560u;
        // 0x5ad564: 0x26a20001  addiu       $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad560) {
            ctx->pc = 0x5AD57Cu;
            goto label_5ad57c;
        }
    }
    ctx->pc = 0x5AD568u;
    // 0x5ad568: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ad568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ad56c: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5ad56cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad570: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x5ad570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x5ad574: 0xa0401609  sb          $zero, 0x1609($v0)
    ctx->pc = 0x5ad574u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5641), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ad578: 0x26a20001  addiu       $v0, $s5, 0x1
    ctx->pc = 0x5ad578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_5ad57c:
    // 0x5ad57c: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x5ad57cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ad580: 0x2ea3000b  sltiu       $v1, $s5, 0xB
    ctx->pc = 0x5ad580u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ad584: 0x1460ff94  bnez        $v1, . + 4 + (-0x6C << 2)
    ctx->pc = 0x5AD584u;
    {
        const bool branch_taken_0x5ad584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AD588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD584u;
        // 0x5ad588: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad584) {
            ctx->pc = 0x5AD3D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ad3d8;
        }
    }
    ctx->pc = 0x5AD58Cu;
    // 0x5ad58c: 0xc16dca0  jal         func_5B7280
    ctx->pc = 0x5AD58Cu;
    SET_GPR_U32(ctx, 31, 0x5AD594u);
    ctx->pc = 0x5AD590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD58Cu;
    // 0x5ad590: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7280u, 0x5AD58Cu, 0x5AD594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD594u;
label_5ad594:
    // 0x5ad594: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5ad594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5ad598:
    // 0x5ad598: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5ad598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ad59c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5ad59cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ad5a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5ad5a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ad5a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5ad5a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ad5a8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5ad5a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ad5ac: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5ad5acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ad5b0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5ad5b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ad5b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ad5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ad5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5AD5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AD5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD5B8u;
        // 0x5ad5bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AD5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AD5C0u;
}
