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

// Function: sub_0025E7D0
// Address: 0x25e7d0 - 0x25e998
void sub_0025E7D0_0x25e7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E7D0_0x25e7d0");
#endif

    switch (ctx->pc) {
        case 0x25e814u: goto label_25e814;
        case 0x25e880u: goto label_25e880;
        case 0x25e89cu: goto label_25e89c;
        case 0x25e8b0u: goto label_25e8b0;
        case 0x25e8d0u: goto label_25e8d0;
        case 0x25e8e0u: goto label_25e8e0;
        case 0x25e904u: goto label_25e904;
        case 0x25e950u: goto label_25e950;
        case 0x25e968u: goto label_25e968;
        case 0x25e978u: goto label_25e978;
        default: break;
    }

    ctx->pc = 0x25e7d0u;

    // 0x25e7d0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x25e7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x25e7d4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x25e7d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e7d8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x25e7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x25e7dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25e7dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7e0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x25e7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x25e7e4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x25e7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x25e7e8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x25e7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25e7ec: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x25e7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x25e7f0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25e7f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7f4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25e7f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7f8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25e7f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e7fc: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x25e7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25e800: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25e800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e804: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x25e804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25e808: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x25e808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x25e80c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x25E80Cu;
    SET_GPR_U32(ctx, 31, 0x25E814u);
    ctx->pc = 0x25E810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E80Cu;
    // 0x25e810: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x25E80Cu, 0x25E814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E814u;
label_25e814:
    // 0x25e814: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x25e814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x25e818: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x25e818u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x25e81c: 0x24635150  addiu       $v1, $v1, 0x5150
    ctx->pc = 0x25e81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20816));
    // 0x25e820: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x25e820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25e824: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x25e824u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x25e828: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x25e828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x25e82c: 0x2e060005  sltiu       $a2, $s0, 0x5
    ctx->pc = 0x25e82cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x25e830: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x25e830u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25e834: 0x2403f  dsra32      $t0, $v0, 0
    ctx->pc = 0x25e834u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x25e838: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x25e838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x25e83c: 0x2383c  dsll32      $a3, $v0, 0
    ctx->pc = 0x25e83cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) << (32 + 0));
    // 0x25e840: 0x7383f  dsra32      $a3, $a3, 0
    ctx->pc = 0x25e840u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 0));
    // 0x25e844: 0x10c00048  beqz        $a2, . + 4 + (0x48 << 2)
    ctx->pc = 0x25E844u;
    {
        const bool branch_taken_0x25e844 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E844u;
        // 0x25e848: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e844) {
            ctx->pc = 0x25E968u;
            goto label_25e968;
        }
    }
    ctx->pc = 0x25E84Cu;
    // 0x25e84c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x25e84cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25e850: 0x24427ed0  addiu       $v0, $v0, 0x7ED0
    ctx->pc = 0x25e850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32464));
    // 0x25e854: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25e854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25e858: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25e858u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25e85c: 0x800008  jr          $a0
    ctx->pc = 0x25E85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25E864u: goto label_25e864;
            case 0x25E894u: goto label_25e894;
            case 0x25E8B8u: goto label_25e8b8;
            case 0x25E8E8u: goto label_25e8e8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E85Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25E864u;
label_25e864:
    // 0x25e864: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25e864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25e868: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x25e868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e86c: 0x8f89eb3c  lw          $t1, -0x14C4($gp)
    ctx->pc = 0x25e86cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961980)));
    // 0x25e870: 0x24a57e50  addiu       $a1, $a1, 0x7E50
    ctx->pc = 0x25e870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32336));
    // 0x25e874: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25e874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e878: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25E878u;
    SET_GPR_U32(ctx, 31, 0x25E880u);
    ctx->pc = 0x25E87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E878u;
    // 0x25e87c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25E878u, 0x25E880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E880u;
label_25e880:
    // 0x25e880: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x25E880u;
    {
        const bool branch_taken_0x25e880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E880u;
        // 0x25e884: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e880) {
            ctx->pc = 0x25E96Cu;
            goto label_25e96c;
        }
    }
    ctx->pc = 0x25E888u;
    // 0x25e888: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e88c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x25E88Cu;
    {
        const bool branch_taken_0x25e88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E88Cu;
        // 0x25e890: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e88c) {
            ctx->pc = 0x25E948u;
            goto label_25e948;
        }
    }
    ctx->pc = 0x25E894u;
label_25e894:
    // 0x25e894: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x25E894u;
    SET_GPR_U32(ctx, 31, 0x25E89Cu);
    ctx->pc = 0x25E898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E894u;
    // 0x25e898: 0x8f84eb40  lw          $a0, -0x14C0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961984)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x25E894u, 0x25E89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E89Cu;
label_25e89c:
    // 0x25e89c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25e89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e8a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25e8a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e8a4: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x25e8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25e8a8: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x25E8A8u;
    SET_GPR_U32(ctx, 31, 0x25E8B0u);
    ctx->pc = 0x25E8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E8A8u;
    // 0x25e8ac: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x25E8A8u, 0x25E8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E8B0u;
label_25e8b0:
    // 0x25e8b0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x25E8B0u;
    {
        const bool branch_taken_0x25e8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8B0u;
        // 0x25e8b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e8b0) {
            ctx->pc = 0x25E96Cu;
            goto label_25e96c;
        }
    }
    ctx->pc = 0x25E8B8u;
label_25e8b8:
    // 0x25e8b8: 0x8f84eb3c  lw          $a0, -0x14C4($gp)
    ctx->pc = 0x25e8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961980)));
    // 0x25e8bc: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x25e8bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x25e8c0: 0x8f85eb2c  lw          $a1, -0x14D4($gp)
    ctx->pc = 0x25e8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961964)));
    // 0x25e8c4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25e8c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e8c8: 0xc07c93c  jal         func_1F24F0
    ctx->pc = 0x25E8C8u;
    SET_GPR_U32(ctx, 31, 0x25E8D0u);
    ctx->pc = 0x25E8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E8C8u;
    // 0x25e8cc: 0x8f86eb38  lw          $a2, -0x14C8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961976)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F24F0u, 0x25E8C8u, 0x25E8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E8D0u;
label_25e8d0:
    // 0x25e8d0: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x25e8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25e8d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25e8d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e8d8: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x25E8D8u;
    SET_GPR_U32(ctx, 31, 0x25E8E0u);
    ctx->pc = 0x25E8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E8D8u;
    // 0x25e8dc: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x25E8D8u, 0x25E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E8E0u;
label_25e8e0:
    // 0x25e8e0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x25E8E0u;
    {
        const bool branch_taken_0x25e8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8E0u;
        // 0x25e8e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e8e0) {
            ctx->pc = 0x25E96Cu;
            goto label_25e96c;
        }
    }
    ctx->pc = 0x25E8E8u;
label_25e8e8:
    // 0x25e8e8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25e8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25e8ec: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x25e8ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e8f0: 0x8f89eb3c  lw          $t1, -0x14C4($gp)
    ctx->pc = 0x25e8f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961980)));
    // 0x25e8f4: 0x24a57e80  addiu       $a1, $a1, 0x7E80
    ctx->pc = 0x25e8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32384));
    // 0x25e8f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25e8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e8fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25E8FCu;
    SET_GPR_U32(ctx, 31, 0x25E904u);
    ctx->pc = 0x25E900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E8FCu;
    // 0x25e900: 0x27a70044  addiu       $a3, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25E8FCu, 0x25E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E904u;
label_25e904:
    // 0x25e904: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x25E904u;
    {
        const bool branch_taken_0x25e904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E904u;
        // 0x25e908: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e904) {
            ctx->pc = 0x25E96Cu;
            goto label_25e96c;
        }
    }
    ctx->pc = 0x25E90Cu;
    // 0x25e90c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e910: 0x16020011  bne         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x25E910u;
    {
        const bool branch_taken_0x25e910 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x25E914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E910u;
        // 0x25e914: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e910) {
            ctx->pc = 0x25E958u;
            goto label_25e958;
        }
    }
    ctx->pc = 0x25E918u;
    // 0x25e918: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x25e918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x25e91c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25E91Cu;
    {
        const bool branch_taken_0x25e91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E91Cu;
        // 0x25e920: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e91c) {
            ctx->pc = 0x25E934u;
            goto label_25e934;
        }
    }
    ctx->pc = 0x25E924u;
    // 0x25e924: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25E924u;
    {
        const bool branch_taken_0x25e924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x25E928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E924u;
        // 0x25e928: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e924) {
            ctx->pc = 0x25E940u;
            goto label_25e940;
        }
    }
    ctx->pc = 0x25E92Cu;
    // 0x25e92c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x25E92Cu;
    {
        const bool branch_taken_0x25e92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E92Cu;
        // 0x25e930: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e92c) {
            ctx->pc = 0x25E970u;
            goto label_25e970;
        }
    }
    ctx->pc = 0x25E934u;
label_25e934:
    // 0x25e934: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e938: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25E938u;
    {
        const bool branch_taken_0x25e938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E938u;
        // 0x25e93c: 0x24a57eb0  addiu       $a1, $a1, 0x7EB0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e938) {
            ctx->pc = 0x25E948u;
            goto label_25e948;
        }
    }
    ctx->pc = 0x25E940u;
label_25e940:
    // 0x25e940: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e944: 0x24a57ec0  addiu       $a1, $a1, 0x7EC0
    ctx->pc = 0x25e944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32448));
label_25e948:
    // 0x25e948: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25E948u;
    SET_GPR_U32(ctx, 31, 0x25E950u);
    ctx->pc = 0x25E94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E948u;
    // 0x25e94c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25E948u, 0x25E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E950u;
label_25e950:
    // 0x25e950: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x25E950u;
    {
        const bool branch_taken_0x25e950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E950u;
        // 0x25e954: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e950) {
            ctx->pc = 0x25E96Cu;
            goto label_25e96c;
        }
    }
    ctx->pc = 0x25E958u;
label_25e958:
    // 0x25e958: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x25e958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x25e95c: 0x24a5c190  addiu       $a1, $a1, -0x3E70
    ctx->pc = 0x25e95cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951312));
    // 0x25e960: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x25E960u;
    SET_GPR_U32(ctx, 31, 0x25E968u);
    ctx->pc = 0x25E964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E960u;
    // 0x25e964: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x25E960u, 0x25E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E968u;
label_25e968:
    // 0x25e968: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25e968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25e96c:
    // 0x25e96c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25e96cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25e970:
    // 0x25e970: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25E970u;
    SET_GPR_U32(ctx, 31, 0x25E978u);
    ctx->pc = 0x25E974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E970u;
    // 0x25e974: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25E970u, 0x25E978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E978u;
label_25e978:
    // 0x25e978: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x25e978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x25e97c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x25e97cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25e980: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x25e980u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25e984: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x25e984u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25e988: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x25e988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25e98c: 0x3e00008  jr          $ra
    ctx->pc = 0x25E98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E98Cu;
        // 0x25e990: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E994u;
    // 0x25e994: 0x0  nop
    ctx->pc = 0x25e994u;
    // NOP
}
