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

// Function: sub_0073F720
// Address: 0x73f720 - 0x73f8e8
void sub_0073F720_0x73f720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0073F720_0x73f720");
#endif

    switch (ctx->pc) {
        case 0x73f74cu: goto label_73f74c;
        case 0x73f764u: goto label_73f764;
        case 0x73f774u: goto label_73f774;
        default: break;
    }

    ctx->pc = 0x73f720u;

    // 0x73f720: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x73f720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x73f724: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x73f724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x73f728: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x73f728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x73f72c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x73f72cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x73f730: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x73f730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x73f734: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x73f734u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f738: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x73f738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x73f73c: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x73f73cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x73f740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73f740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x73f744: 0xc16b352  jal         func_5ACD48
    ctx->pc = 0x73F744u;
    SET_GPR_U32(ctx, 31, 0x73F74Cu);
    ctx->pc = 0x73F748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F744u;
    // 0x73f748: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD48u, 0x73F744u, 0x73F74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F74Cu;
label_73f74c:
    // 0x73f74c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x73F74Cu;
    {
        const bool branch_taken_0x73f74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F74Cu;
        // 0x73f750: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f74c) {
            ctx->pc = 0x73F75Cu;
            goto label_73f75c;
        }
    }
    ctx->pc = 0x73F754u;
    // 0x73f754: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x73F754u;
    {
        const bool branch_taken_0x73f754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F754u;
        // 0x73f758: 0x13100b  movn        $v0, $zero, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f754) {
            ctx->pc = 0x73F8C8u;
            goto label_73f8c8;
        }
    }
    ctx->pc = 0x73F75Cu;
label_73f75c:
    // 0x73f75c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x73F75Cu;
    SET_GPR_U32(ctx, 31, 0x73F764u);
    ctx->pc = 0x73F760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F75Cu;
    // 0x73f760: 0x3c104000  lui         $s0, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16384 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x73F75Cu, 0x73F764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F764u;
label_73f764:
    // 0x73f764: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x73f764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x73f768: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x73f768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f76c: 0xc1cf908  jal         func_73E420
    ctx->pc = 0x73F76Cu;
    SET_GPR_U32(ctx, 31, 0x73F774u);
    ctx->pc = 0x73F770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x73F76Cu;
    // 0x73f770: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E420u, 0x73F76Cu, 0x73F774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73F774u;
label_73f774:
    // 0x73f774: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x73f774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x73f778: 0x2c620117  sltiu       $v0, $v1, 0x117
    ctx->pc = 0x73f778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)279) ? 1 : 0);
    // 0x73f77c: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x73F77Cu;
    {
        const bool branch_taken_0x73f77c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F77Cu;
        // 0x73f780: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f77c) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F784u;
    // 0x73f784: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x73f784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x73f788: 0x2442a780  addiu       $v0, $v0, -0x5880
    ctx->pc = 0x73f788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944640));
    // 0x73f78c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73f78cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x73f790: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x73f790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x73f794: 0x800008  jr          $a0
    ctx->pc = 0x73F794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x73F79Cu: goto label_73f79c;
            case 0x73F7A4u: goto label_73f7a4;
            case 0x73F7B0u: goto label_73f7b0;
            case 0x73F7BCu: goto label_73f7bc;
            case 0x73F7CCu: goto label_73f7cc;
            case 0x73F7D4u: goto label_73f7d4;
            case 0x73F7E4u: goto label_73f7e4;
            case 0x73F7ECu: goto label_73f7ec;
            case 0x73F7F4u: goto label_73f7f4;
            case 0x73F804u: goto label_73f804;
            case 0x73F814u: goto label_73f814;
            case 0x73F81Cu: goto label_73f81c;
            case 0x73F82Cu: goto label_73f82c;
            case 0x73F83Cu: goto label_73f83c;
            case 0x73F85Cu: goto label_73f85c;
            case 0x73F87Cu: goto label_73f87c;
            case 0x73F894u: goto label_73f894;
            case 0x73F8B4u: goto label_73f8b4;
            case 0x73F8BCu: goto label_73f8bc;
            case 0x73F8C0u: goto label_73f8c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73F794u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x73F79Cu;
label_73f79c:
    // 0x73f79c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x73F79Cu;
    {
        const bool branch_taken_0x73f79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F79Cu;
        // 0x73f7a0: 0x36104000  ori         $s0, $s0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f79c) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F7A4u;
label_73f7a4:
    // 0x73f7a4: 0x36108000  ori         $s0, $s0, 0x8000
    ctx->pc = 0x73f7a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32768);
    // 0x73f7a8: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x73F7A8u;
    {
        const bool branch_taken_0x73f7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F7A8u;
        // 0x73f7ac: 0x24120400  addiu       $s2, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f7a8) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F7B0u;
label_73f7b0:
    // 0x73f7b0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x73f7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x73f7b4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x73F7B4u;
    {
        const bool branch_taken_0x73f7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F7B4u;
        // 0x73f7b8: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f7b4) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F7BCu;
label_73f7bc:
    // 0x73f7bc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x73f7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x73f7c0: 0x24120200  addiu       $s2, $zero, 0x200
    ctx->pc = 0x73f7c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x73f7c4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x73F7C4u;
    {
        const bool branch_taken_0x73f7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F7C4u;
        // 0x73f7c8: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f7c4) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F7CCu;
label_73f7cc:
    // 0x73f7cc: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x73F7CCu;
    {
        const bool branch_taken_0x73f7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F7CCu;
        // 0x73f7d0: 0x36100020  ori         $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f7cc) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F7D4u;
label_73f7d4:
    // 0x73f7d4: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x73f7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x73f7d8: 0x24120800  addiu       $s2, $zero, 0x800
    ctx->pc = 0x73f7d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x73f7dc: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x73F7DCu;
    {
        const bool branch_taken_0x73f7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F7DCu;
        // 0x73f7e0: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f7dc) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F7E4u;
label_73f7e4:
    // 0x73f7e4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x73F7E4u;
    {
        const bool branch_taken_0x73f7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F7E4u;
        // 0x73f7e8: 0x36101000  ori         $s0, $s0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f7e4) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F7ECu;
label_73f7ec:
    // 0x73f7ec: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x73F7ECu;
    {
        const bool branch_taken_0x73f7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F7ECu;
        // 0x73f7f0: 0x36100010  ori         $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f7ec) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F7F4u;
label_73f7f4:
    // 0x73f7f4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x73f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x73f7f8: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x73f7f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x73f7fc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x73F7FCu;
    {
        const bool branch_taken_0x73f7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F7FCu;
        // 0x73f800: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f7fc) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F804u;
label_73f804:
    // 0x73f804: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x73f804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x73f808: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x73f808u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x73f80c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x73F80Cu;
    {
        const bool branch_taken_0x73f80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F80Cu;
        // 0x73f810: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f80c) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F814u;
label_73f814:
    // 0x73f814: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x73F814u;
    {
        const bool branch_taken_0x73f814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F814u;
        // 0x73f818: 0x36100040  ori         $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f814) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F81Cu;
label_73f81c:
    // 0x73f81c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x73f81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x73f820: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x73f820u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x73f824: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x73F824u;
    {
        const bool branch_taken_0x73f824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F824u;
        // 0x73f828: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f824) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F82Cu;
label_73f82c:
    // 0x73f82c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x73f82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x73f830: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x73f830u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x73f834: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x73F834u;
    {
        const bool branch_taken_0x73f834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F834u;
        // 0x73f838: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f834) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F83Cu;
label_73f83c:
    // 0x73f83c: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x73f83cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x73f840: 0x3c03bfff  lui         $v1, 0xBFFF
    ctx->pc = 0x73f840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49151 << 16));
    // 0x73f844: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x73f844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x73f848: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x73f848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x73f84c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x73f84cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x73f850: 0x24122000  addiu       $s2, $zero, 0x2000
    ctx->pc = 0x73f850u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x73f854: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x73F854u;
    {
        const bool branch_taken_0x73f854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F854u;
        // 0x73f858: 0x2038024  and         $s0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f854) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F85Cu;
label_73f85c:
    // 0x73f85c: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x73f85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x73f860: 0x3c03bfff  lui         $v1, 0xBFFF
    ctx->pc = 0x73f860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49151 << 16));
    // 0x73f864: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x73f864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x73f868: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x73f868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x73f86c: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x73f86cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x73f870: 0x34128100  ori         $s2, $zero, 0x8100
    ctx->pc = 0x73f870u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33024);
    // 0x73f874: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x73F874u;
    {
        const bool branch_taken_0x73f874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F874u;
        // 0x73f878: 0x2038024  and         $s0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f874) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F87Cu;
label_73f87c:
    // 0x73f87c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x73f87cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x73f880: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x73f880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
    // 0x73f884: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x73f884u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
    // 0x73f888: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x73f888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x73f88c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x73F88Cu;
    {
        const bool branch_taken_0x73f88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F88Cu;
        // 0x73f890: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f88c) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F894u;
label_73f894:
    // 0x73f894: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x73f894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x73f898: 0x3c03bfff  lui         $v1, 0xBFFF
    ctx->pc = 0x73f898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49151 << 16));
    // 0x73f89c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x73f89cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x73f8a0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x73f8a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x73f8a4: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x73f8a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x73f8a8: 0x24120080  addiu       $s2, $zero, 0x80
    ctx->pc = 0x73f8a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x73f8ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x73F8ACu;
    {
        const bool branch_taken_0x73f8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F8ACu;
        // 0x73f8b0: 0x2038024  and         $s0, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f8ac) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F8B4u;
label_73f8b4:
    // 0x73f8b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x73F8B4u;
    {
        const bool branch_taken_0x73f8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x73F8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F8B4u;
        // 0x73f8b8: 0x36100100  ori         $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x73f8b4) {
            ctx->pc = 0x73F8C0u;
            goto label_73f8c0;
        }
    }
    ctx->pc = 0x73F8BCu;
label_73f8bc:
    // 0x73f8bc: 0x24120020  addiu       $s2, $zero, 0x20
    ctx->pc = 0x73f8bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_73f8c0:
    // 0x73f8c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x73f8c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x73f8c4: 0x253100b  movn        $v0, $s2, $s3
    ctx->pc = 0x73f8c4u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
label_73f8c8:
    // 0x73f8c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x73f8c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x73f8cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x73f8ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x73f8d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x73f8d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x73f8d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x73f8d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73f8d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73f8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73f8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x73F8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x73F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73F8DCu;
        // 0x73f8e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73F8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x73F8E4u;
    // 0x73f8e4: 0x0  nop
    ctx->pc = 0x73f8e4u;
    // NOP
}
