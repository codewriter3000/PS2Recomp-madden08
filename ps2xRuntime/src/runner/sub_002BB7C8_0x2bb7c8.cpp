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

// Function: sub_002BB7C8
// Address: 0x2bb7c8 - 0x2bb8e8
void sub_002BB7C8_0x2bb7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB7C8_0x2bb7c8");
#endif

    switch (ctx->pc) {
        case 0x2bb7e8u: goto label_2bb7e8;
        case 0x2bb818u: goto label_2bb818;
        case 0x2bb820u: goto label_2bb820;
        case 0x2bb830u: goto label_2bb830;
        case 0x2bb83cu: goto label_2bb83c;
        default: break;
    }

    ctx->pc = 0x2bb7c8u;

    // 0x2bb7c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2bb7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2bb7cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2bb7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2bb7d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2bb7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2bb7d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2bb7d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb7d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2bb7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2bb7dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bb7dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bb7e0: 0xc062f7c  jal         func_18BDF0
    ctx->pc = 0x2BB7E0u;
    SET_GPR_U32(ctx, 31, 0x2BB7E8u);
    ctx->pc = 0x2BB7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB7E0u;
    // 0x2bb7e4: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDF0u, 0x2BB7E0u, 0x2BB7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB7E8u;
label_2bb7e8:
    // 0x2bb7e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2bb7e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb7ec: 0x2e42000c  sltiu       $v0, $s2, 0xC
    ctx->pc = 0x2bb7ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2bb7f0: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2BB7F0u;
    {
        const bool branch_taken_0x2bb7f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB7F0u;
        // 0x2bb7f4: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb7f0) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB7F8u;
    // 0x2bb7f8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2bb7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2bb7fc: 0x244249f0  addiu       $v0, $v0, 0x49F0
    ctx->pc = 0x2bb7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18928));
    // 0x2bb800: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bb800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bb804: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2bb804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bb808: 0x800008  jr          $a0
    ctx->pc = 0x2BB808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BB810u: goto label_2bb810;
            case 0x2BB844u: goto label_2bb844;
            case 0x2BB84Cu: goto label_2bb84c;
            case 0x2BB854u: goto label_2bb854;
            case 0x2BB86Cu: goto label_2bb86c;
            case 0x2BB874u: goto label_2bb874;
            case 0x2BB87Cu: goto label_2bb87c;
            case 0x2BB884u: goto label_2bb884;
            case 0x2BB88Cu: goto label_2bb88c;
            case 0x2BB894u: goto label_2bb894;
            case 0x2BB8C0u: goto label_2bb8c0;
            case 0x2BB8C8u: goto label_2bb8c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB808u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BB810u;
label_2bb810:
    // 0x2bb810: 0xc0aed46  jal         func_2BB518
    ctx->pc = 0x2BB810u;
    SET_GPR_U32(ctx, 31, 0x2BB818u);
    ctx->pc = 0x2BB814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB810u;
    // 0x2bb814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB518u, 0x2BB810u, 0x2BB818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB818u;
label_2bb818:
    // 0x2bb818: 0xc062f5c  jal         func_18BD70
    ctx->pc = 0x2BB818u;
    SET_GPR_U32(ctx, 31, 0x2BB820u);
    ctx->pc = 0x2BB81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB818u;
    // 0x2bb81c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD70u, 0x2BB818u, 0x2BB820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB820u;
label_2bb820:
    // 0x2bb820: 0x5202002b  beql        $s0, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2BB820u;
    {
        const bool branch_taken_0x2bb820 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bb820) {
            ctx->pc = 0x2BB824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BB820u;
            // 0x2bb824: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BB8D0u;
            goto label_2bb8d0;
        }
    }
    ctx->pc = 0x2BB828u;
    // 0x2bb828: 0xc062f60  jal         func_18BD80
    ctx->pc = 0x2BB828u;
    SET_GPR_U32(ctx, 31, 0x2BB830u);
    ctx->pc = 0x2BB82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB828u;
    // 0x2bb82c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BD80u, 0x2BB828u, 0x2BB830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB830u;
label_2bb830:
    // 0x2bb830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2bb830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb834: 0xc14f178  jal         func_53C5E0
    ctx->pc = 0x2BB834u;
    SET_GPR_U32(ctx, 31, 0x2BB83Cu);
    ctx->pc = 0x2BB838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB834u;
    // 0x2bb838: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C5E0u, 0x2BB834u, 0x2BB83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB83Cu;
label_2bb83c:
    // 0x2bb83c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2BB83Cu;
    {
        const bool branch_taken_0x2bb83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB83Cu;
        // 0x2bb840: 0xa222003c  sb          $v0, 0x3C($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 60), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb83c) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB844u;
label_2bb844:
    // 0x2bb844: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2BB844u;
    {
        const bool branch_taken_0x2bb844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB844u;
        // 0x2bb848: 0xae30000c  sw          $s0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb844) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB84Cu;
label_2bb84c:
    // 0x2bb84c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2BB84Cu;
    {
        const bool branch_taken_0x2bb84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB84Cu;
        // 0x2bb850: 0xae300010  sw          $s0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb84c) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB854u;
label_2bb854:
    // 0x2bb854: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2bb854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2bb858: 0x5602001c  bnel        $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2BB858u;
    {
        const bool branch_taken_0x2bb858 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bb858) {
            ctx->pc = 0x2BB85Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BB858u;
            // 0x2bb85c: 0xae300018  sw          $s0, 0x18($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB860u;
    // 0x2bb860: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2bb860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2bb864: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2BB864u;
    {
        const bool branch_taken_0x2bb864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB864u;
        // 0x2bb868: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb864) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB86Cu;
label_2bb86c:
    // 0x2bb86c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2BB86Cu;
    {
        const bool branch_taken_0x2bb86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB86Cu;
        // 0x2bb870: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb86c) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB874u;
label_2bb874:
    // 0x2bb874: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2BB874u;
    {
        const bool branch_taken_0x2bb874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB874u;
        // 0x2bb878: 0xae300030  sw          $s0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb874) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB87Cu;
label_2bb87c:
    // 0x2bb87c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2BB87Cu;
    {
        const bool branch_taken_0x2bb87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB87Cu;
        // 0x2bb880: 0xae300034  sw          $s0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb87c) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB884u;
label_2bb884:
    // 0x2bb884: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2BB884u;
    {
        const bool branch_taken_0x2bb884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB884u;
        // 0x2bb888: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb884) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB88Cu;
label_2bb88c:
    // 0x2bb88c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2BB88Cu;
    {
        const bool branch_taken_0x2bb88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB88Cu;
        // 0x2bb890: 0xae300020  sw          $s0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb88c) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB894u;
label_2bb894:
    // 0x2bb894: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2bb894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2bb898: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BB898u;
    {
        const bool branch_taken_0x2bb898 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BB89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB898u;
        // 0x2bb89c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb898) {
            ctx->pc = 0x2BB8ACu;
            goto label_2bb8ac;
        }
    }
    ctx->pc = 0x2BB8A0u;
    // 0x2bb8a0: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x2bb8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2bb8a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2BB8A4u;
    {
        const bool branch_taken_0x2bb8a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB8A4u;
        // 0x2bb8a8: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb8a4) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB8ACu;
label_2bb8ac:
    // 0x2bb8ac: 0x56020007  bnel        $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BB8ACu;
    {
        const bool branch_taken_0x2bb8ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bb8ac) {
            ctx->pc = 0x2BB8B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BB8ACu;
            // 0x2bb8b0: 0xae300024  sw          $s0, 0x24($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB8B4u;
    // 0x2bb8b4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2bb8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2bb8b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2BB8B8u;
    {
        const bool branch_taken_0x2bb8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB8B8u;
        // 0x2bb8bc: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb8b8) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB8C0u;
label_2bb8c0:
    // 0x2bb8c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BB8C0u;
    {
        const bool branch_taken_0x2bb8c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB8C0u;
        // 0x2bb8c4: 0xae30002c  sw          $s0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb8c0) {
            ctx->pc = 0x2BB8CCu;
            goto label_2bb8cc;
        }
    }
    ctx->pc = 0x2BB8C8u;
label_2bb8c8:
    // 0x2bb8c8: 0xae300028  sw          $s0, 0x28($s1)
    ctx->pc = 0x2bb8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 16));
label_2bb8cc:
    // 0x2bb8cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2bb8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2bb8d0:
    // 0x2bb8d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2bb8d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb8d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2bb8d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb8d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bb8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB8DCu;
        // 0x2bb8e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB8E4u;
    // 0x2bb8e4: 0x0  nop
    ctx->pc = 0x2bb8e4u;
    // NOP
}
