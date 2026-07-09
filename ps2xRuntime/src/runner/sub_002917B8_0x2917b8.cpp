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

// Function: sub_002917B8
// Address: 0x2917b8 - 0x291b70
void sub_002917B8_0x2917b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002917B8_0x2917b8");
#endif

    switch (ctx->pc) {
        case 0x291800u: goto label_291800;
        case 0x291810u: goto label_291810;
        case 0x291820u: goto label_291820;
        case 0x29183cu: goto label_29183c;
        case 0x29184cu: goto label_29184c;
        case 0x291868u: goto label_291868;
        case 0x291878u: goto label_291878;
        case 0x291888u: goto label_291888;
        case 0x2918a4u: goto label_2918a4;
        case 0x2918c0u: goto label_2918c0;
        case 0x2918e0u: goto label_2918e0;
        case 0x291900u: goto label_291900;
        case 0x29191cu: goto label_29191c;
        case 0x29192cu: goto label_29192c;
        case 0x291940u: goto label_291940;
        case 0x291950u: goto label_291950;
        case 0x291964u: goto label_291964;
        case 0x291974u: goto label_291974;
        case 0x291984u: goto label_291984;
        case 0x291994u: goto label_291994;
        case 0x2919a4u: goto label_2919a4;
        case 0x2919b4u: goto label_2919b4;
        case 0x2919c4u: goto label_2919c4;
        case 0x2919d4u: goto label_2919d4;
        case 0x2919e4u: goto label_2919e4;
        case 0x2919f4u: goto label_2919f4;
        case 0x291a04u: goto label_291a04;
        case 0x291a14u: goto label_291a14;
        case 0x291a24u: goto label_291a24;
        case 0x291a34u: goto label_291a34;
        case 0x291a50u: goto label_291a50;
        case 0x291a64u: goto label_291a64;
        case 0x291a78u: goto label_291a78;
        case 0x291a98u: goto label_291a98;
        case 0x291aacu: goto label_291aac;
        case 0x291ac8u: goto label_291ac8;
        case 0x291adcu: goto label_291adc;
        case 0x291aecu: goto label_291aec;
        case 0x291afcu: goto label_291afc;
        case 0x291b0cu: goto label_291b0c;
        case 0x291b1cu: goto label_291b1c;
        case 0x291b2cu: goto label_291b2c;
        case 0x291b3cu: goto label_291b3c;
        default: break;
    }

    ctx->pc = 0x2917b8u;

    // 0x2917b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2917b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2917bc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2917bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2917c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2917c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2917c4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2917c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2917c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2917c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2917cc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2917ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2917d0: 0x2c62002d  sltiu       $v0, $v1, 0x2D
    ctx->pc = 0x2917d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0);
    // 0x2917d4: 0x104000de  beqz        $v0, . + 4 + (0xDE << 2)
    ctx->pc = 0x2917D4u;
    {
        const bool branch_taken_0x2917d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2917D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2917D4u;
        // 0x2917d8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2917d4) {
            ctx->pc = 0x291B50u;
            goto label_291b50;
        }
    }
    ctx->pc = 0x2917DCu;
    // 0x2917dc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2917dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2917e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2917e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2917e4: 0x244270e0  addiu       $v0, $v0, 0x70E0
    ctx->pc = 0x2917e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28896));
    // 0x2917e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2917e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2917ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2917ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2917f0: 0x800008  jr          $a0
    ctx->pc = 0x2917F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2917F8u: goto label_2917f8;
            case 0x291808u: goto label_291808;
            case 0x291818u: goto label_291818;
            case 0x291828u: goto label_291828;
            case 0x291844u: goto label_291844;
            case 0x291854u: goto label_291854;
            case 0x291870u: goto label_291870;
            case 0x291880u: goto label_291880;
            case 0x291890u: goto label_291890;
            case 0x2918ACu: goto label_2918ac;
            case 0x2918C8u: goto label_2918c8;
            case 0x2918E8u: goto label_2918e8;
            case 0x291908u: goto label_291908;
            case 0x291924u: goto label_291924;
            case 0x291934u: goto label_291934;
            case 0x291948u: goto label_291948;
            case 0x291958u: goto label_291958;
            case 0x29196Cu: goto label_29196c;
            case 0x29197Cu: goto label_29197c;
            case 0x29198Cu: goto label_29198c;
            case 0x29199Cu: goto label_29199c;
            case 0x2919ACu: goto label_2919ac;
            case 0x2919BCu: goto label_2919bc;
            case 0x2919CCu: goto label_2919cc;
            case 0x2919DCu: goto label_2919dc;
            case 0x2919ECu: goto label_2919ec;
            case 0x2919FCu: goto label_2919fc;
            case 0x291A0Cu: goto label_291a0c;
            case 0x291A1Cu: goto label_291a1c;
            case 0x291A2Cu: goto label_291a2c;
            case 0x291A3Cu: goto label_291a3c;
            case 0x291A58u: goto label_291a58;
            case 0x291A6Cu: goto label_291a6c;
            case 0x291A80u: goto label_291a80;
            case 0x291AA0u: goto label_291aa0;
            case 0x291AB4u: goto label_291ab4;
            case 0x291AD0u: goto label_291ad0;
            case 0x291AE4u: goto label_291ae4;
            case 0x291AF4u: goto label_291af4;
            case 0x291B04u: goto label_291b04;
            case 0x291B14u: goto label_291b14;
            case 0x291B24u: goto label_291b24;
            case 0x291B34u: goto label_291b34;
            case 0x291B44u: goto label_291b44;
            case 0x291B50u: goto label_291b50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2917F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2917F8u;
label_2917f8:
    // 0x2917f8: 0xc0a36c6  jal         func_28DB18
    ctx->pc = 0x2917F8u;
    SET_GPR_U32(ctx, 31, 0x291800u);
    ctx->pc = 0x28DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28DB18u, 0x2917F8u, 0x291800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291800u;
label_291800:
    // 0x291800: 0x100000d6  b           . + 4 + (0xD6 << 2)
    ctx->pc = 0x291800u;
    {
        const bool branch_taken_0x291800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291800u;
        // 0x291804: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291800) {
            ctx->pc = 0x291B5Cu;
            goto label_291b5c;
        }
    }
    ctx->pc = 0x291808u;
label_291808:
    // 0x291808: 0xc0a36f4  jal         func_28DBD0
    ctx->pc = 0x291808u;
    SET_GPR_U32(ctx, 31, 0x291810u);
    ctx->pc = 0x28DBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28DBD0u, 0x291808u, 0x291810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291810u;
label_291810:
    // 0x291810: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x291810u;
    {
        const bool branch_taken_0x291810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291810u;
        // 0x291814: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291810) {
            ctx->pc = 0x291B5Cu;
            goto label_291b5c;
        }
    }
    ctx->pc = 0x291818u;
label_291818:
    // 0x291818: 0xc0a3726  jal         func_28DC98
    ctx->pc = 0x291818u;
    SET_GPR_U32(ctx, 31, 0x291820u);
    ctx->pc = 0x29181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291818u;
    // 0x29181c: 0x91040000  lbu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28DC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28DC98u, 0x291818u, 0x291820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291820u;
label_291820:
    // 0x291820: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x291820u;
    {
        const bool branch_taken_0x291820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291820u;
        // 0x291824: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291820) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291828u;
label_291828:
    // 0x291828: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x291828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x29182c: 0x95060008  lhu         $a2, 0x8($t0)
    ctx->pc = 0x29182cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x291830: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x291830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x291834: 0xc0a374c  jal         func_28DD30
    ctx->pc = 0x291834u;
    SET_GPR_U32(ctx, 31, 0x29183Cu);
    ctx->pc = 0x291838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291834u;
    // 0x291838: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28DD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28DD30u, 0x291834u, 0x29183Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29183Cu;
label_29183c:
    // 0x29183c: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x29183Cu;
    {
        const bool branch_taken_0x29183c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29183Cu;
        // 0x291840: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29183c) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291844u;
label_291844:
    // 0x291844: 0xc0a37ae  jal         func_28DEB8
    ctx->pc = 0x291844u;
    SET_GPR_U32(ctx, 31, 0x29184Cu);
    ctx->pc = 0x28DEB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28DEB8u, 0x291844u, 0x29184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29184Cu;
label_29184c:
    // 0x29184c: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x29184Cu;
    {
        const bool branch_taken_0x29184c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29184Cu;
        // 0x291850: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29184c) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291854u;
label_291854:
    // 0x291854: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x291854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x291858: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x291858u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x29185c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x29185cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x291860: 0xc0a37cc  jal         func_28DF30
    ctx->pc = 0x291860u;
    SET_GPR_U32(ctx, 31, 0x291868u);
    ctx->pc = 0x291864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291860u;
    // 0x291864: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28DF30u, 0x291860u, 0x291868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291868u;
label_291868:
    // 0x291868: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x291868u;
    {
        const bool branch_taken_0x291868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291868u;
        // 0x29186c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291868) {
            ctx->pc = 0x291B5Cu;
            goto label_291b5c;
        }
    }
    ctx->pc = 0x291870u;
label_291870:
    // 0x291870: 0xc0a37f8  jal         func_28DFE0
    ctx->pc = 0x291870u;
    SET_GPR_U32(ctx, 31, 0x291878u);
    ctx->pc = 0x28DFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28DFE0u, 0x291870u, 0x291878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291878u;
label_291878:
    // 0x291878: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x291878u;
    {
        const bool branch_taken_0x291878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291878u;
        // 0x29187c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291878) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291880u;
label_291880:
    // 0x291880: 0xc0a3800  jal         func_28E000
    ctx->pc = 0x291880u;
    SET_GPR_U32(ctx, 31, 0x291888u);
    ctx->pc = 0x28E000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28E000u, 0x291880u, 0x291888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291888u;
label_291888:
    // 0x291888: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x291888u;
    {
        const bool branch_taken_0x291888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291888u;
        // 0x29188c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291888) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291890u;
label_291890:
    // 0x291890: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x291890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x291894: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x291894u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x291898: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x291898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x29189c: 0xc0a3802  jal         func_28E008
    ctx->pc = 0x29189Cu;
    SET_GPR_U32(ctx, 31, 0x2918A4u);
    ctx->pc = 0x2918A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29189Cu;
    // 0x2918a0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28E008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28E008u, 0x29189Cu, 0x2918A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2918A4u;
label_2918a4:
    // 0x2918a4: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x2918A4u;
    {
        const bool branch_taken_0x2918a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2918A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2918A4u;
        // 0x2918a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2918a4) {
            ctx->pc = 0x291B5Cu;
            goto label_291b5c;
        }
    }
    ctx->pc = 0x2918ACu;
label_2918ac:
    // 0x2918ac: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x2918acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2918b0: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x2918b0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2918b4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2918b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2918b8: 0xc0a3826  jal         func_28E098
    ctx->pc = 0x2918B8u;
    SET_GPR_U32(ctx, 31, 0x2918C0u);
    ctx->pc = 0x2918BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2918B8u;
    // 0x2918bc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28E098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28E098u, 0x2918B8u, 0x2918C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2918C0u;
label_2918c0:
    // 0x2918c0: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x2918C0u;
    {
        const bool branch_taken_0x2918c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2918C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2918C0u;
        // 0x2918c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2918c0) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x2918C8u;
label_2918c8:
    // 0x2918c8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2918c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2918cc: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x2918ccu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2918d0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2918d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2918d4: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x2918d4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2918d8: 0xc0a387a  jal         func_28E1E8
    ctx->pc = 0x2918D8u;
    SET_GPR_U32(ctx, 31, 0x2918E0u);
    ctx->pc = 0x2918DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2918D8u;
    // 0x2918dc: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28E1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28E1E8u, 0x2918D8u, 0x2918E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2918E0u;
label_2918e0:
    // 0x2918e0: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x2918E0u;
    {
        const bool branch_taken_0x2918e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2918E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2918E0u;
        // 0x2918e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2918e0) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x2918E8u;
label_2918e8:
    // 0x2918e8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2918e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2918ec: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x2918ecu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2918f0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2918f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2918f4: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x2918f4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2918f8: 0xc0a393a  jal         func_28E4E8
    ctx->pc = 0x2918F8u;
    SET_GPR_U32(ctx, 31, 0x291900u);
    ctx->pc = 0x2918FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2918F8u;
    // 0x2918fc: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28E4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28E4E8u, 0x2918F8u, 0x291900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291900u;
label_291900:
    // 0x291900: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x291900u;
    {
        const bool branch_taken_0x291900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291900u;
        // 0x291904: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291900) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291908u;
label_291908:
    // 0x291908: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x291908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x29190c: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x29190cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x291910: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x291910u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x291914: 0xc0a39f4  jal         func_28E7D0
    ctx->pc = 0x291914u;
    SET_GPR_U32(ctx, 31, 0x29191Cu);
    ctx->pc = 0x291918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291914u;
    // 0x291918: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28E7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28E7D0u, 0x291914u, 0x29191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29191Cu;
label_29191c:
    // 0x29191c: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x29191Cu;
    {
        const bool branch_taken_0x29191c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29191Cu;
        // 0x291920: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29191c) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291924u;
label_291924:
    // 0x291924: 0xc0a3aa4  jal         func_28EA90
    ctx->pc = 0x291924u;
    SET_GPR_U32(ctx, 31, 0x29192Cu);
    ctx->pc = 0x291928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291924u;
    // 0x291928: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EA90u, 0x291924u, 0x29192Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29192Cu;
label_29192c:
    // 0x29192c: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x29192Cu;
    {
        const bool branch_taken_0x29192c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29192Cu;
        // 0x291930: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29192c) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291934u;
label_291934:
    // 0x291934: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x291934u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x291938: 0xc0a3ae6  jal         func_28EB98
    ctx->pc = 0x291938u;
    SET_GPR_U32(ctx, 31, 0x291940u);
    ctx->pc = 0x29193Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291938u;
    // 0x29193c: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EB98u, 0x291938u, 0x291940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291940u;
label_291940:
    // 0x291940: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x291940u;
    {
        const bool branch_taken_0x291940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291940u;
        // 0x291944: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291940) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291948u;
label_291948:
    // 0x291948: 0xc0a3b12  jal         func_28EC48
    ctx->pc = 0x291948u;
    SET_GPR_U32(ctx, 31, 0x291950u);
    ctx->pc = 0x29194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291948u;
    // 0x29194c: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EC48u, 0x291948u, 0x291950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291950u;
label_291950:
    // 0x291950: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x291950u;
    {
        const bool branch_taken_0x291950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291950u;
        // 0x291954: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291950) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291958u;
label_291958:
    // 0x291958: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x291958u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x29195c: 0xc0a3b3c  jal         func_28ECF0
    ctx->pc = 0x29195Cu;
    SET_GPR_U32(ctx, 31, 0x291964u);
    ctx->pc = 0x291960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29195Cu;
    // 0x291960: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28ECF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28ECF0u, 0x29195Cu, 0x291964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291964u;
label_291964:
    // 0x291964: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x291964u;
    {
        const bool branch_taken_0x291964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291964u;
        // 0x291968: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291964) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x29196Cu;
label_29196c:
    // 0x29196c: 0xc0a3b56  jal         func_28ED58
    ctx->pc = 0x29196Cu;
    SET_GPR_U32(ctx, 31, 0x291974u);
    ctx->pc = 0x28ED58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28ED58u, 0x29196Cu, 0x291974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291974u;
label_291974:
    // 0x291974: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x291974u;
    {
        const bool branch_taken_0x291974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291974u;
        // 0x291978: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291974) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x29197Cu;
label_29197c:
    // 0x29197c: 0xc0a3bea  jal         func_28EFA8
    ctx->pc = 0x29197Cu;
    SET_GPR_U32(ctx, 31, 0x291984u);
    ctx->pc = 0x28EFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EFA8u, 0x29197Cu, 0x291984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291984u;
label_291984:
    // 0x291984: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x291984u;
    {
        const bool branch_taken_0x291984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291984u;
        // 0x291988: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291984) {
            ctx->pc = 0x291B5Cu;
            goto label_291b5c;
        }
    }
    ctx->pc = 0x29198Cu;
label_29198c:
    // 0x29198c: 0xc0a3c12  jal         func_28F048
    ctx->pc = 0x29198Cu;
    SET_GPR_U32(ctx, 31, 0x291994u);
    ctx->pc = 0x28F048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F048u, 0x29198Cu, 0x291994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291994u;
label_291994:
    // 0x291994: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x291994u;
    {
        const bool branch_taken_0x291994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291994u;
        // 0x291998: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291994) {
            ctx->pc = 0x291B5Cu;
            goto label_291b5c;
        }
    }
    ctx->pc = 0x29199Cu;
label_29199c:
    // 0x29199c: 0xc0a3c34  jal         func_28F0D0
    ctx->pc = 0x29199Cu;
    SET_GPR_U32(ctx, 31, 0x2919A4u);
    ctx->pc = 0x28F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F0D0u, 0x29199Cu, 0x2919A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2919A4u;
label_2919a4:
    // 0x2919a4: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x2919A4u;
    {
        const bool branch_taken_0x2919a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2919A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2919A4u;
        // 0x2919a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2919a4) {
            ctx->pc = 0x291B5Cu;
            goto label_291b5c;
        }
    }
    ctx->pc = 0x2919ACu;
label_2919ac:
    // 0x2919ac: 0xc0a3f8e  jal         func_28FE38
    ctx->pc = 0x2919ACu;
    SET_GPR_U32(ctx, 31, 0x2919B4u);
    ctx->pc = 0x28FE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28FE38u, 0x2919ACu, 0x2919B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2919B4u;
label_2919b4:
    // 0x2919b4: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x2919B4u;
    {
        const bool branch_taken_0x2919b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2919B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2919B4u;
        // 0x2919b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2919b4) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x2919BCu;
label_2919bc:
    // 0x2919bc: 0xc0a4204  jal         func_290810
    ctx->pc = 0x2919BCu;
    SET_GPR_U32(ctx, 31, 0x2919C4u);
    ctx->pc = 0x2919C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2919BCu;
    // 0x2919c0: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x290810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290810u, 0x2919BCu, 0x2919C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2919C4u;
label_2919c4:
    // 0x2919c4: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x2919C4u;
    {
        const bool branch_taken_0x2919c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2919C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2919C4u;
        // 0x2919c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2919c4) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x2919CCu;
label_2919cc:
    // 0x2919cc: 0xc0a3f8a  jal         func_28FE28
    ctx->pc = 0x2919CCu;
    SET_GPR_U32(ctx, 31, 0x2919D4u);
    ctx->pc = 0x28FE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28FE28u, 0x2919CCu, 0x2919D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2919D4u;
label_2919d4:
    // 0x2919d4: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x2919D4u;
    {
        const bool branch_taken_0x2919d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2919D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2919D4u;
        // 0x2919d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2919d4) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x2919DCu;
label_2919dc:
    // 0x2919dc: 0xc0a3c62  jal         func_28F188
    ctx->pc = 0x2919DCu;
    SET_GPR_U32(ctx, 31, 0x2919E4u);
    ctx->pc = 0x2919E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2919DCu;
    // 0x2919e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F188u, 0x2919DCu, 0x2919E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2919E4u;
label_2919e4:
    // 0x2919e4: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x2919E4u;
    {
        const bool branch_taken_0x2919e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2919E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2919E4u;
        // 0x2919e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2919e4) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x2919ECu;
label_2919ec:
    // 0x2919ec: 0xc0a43b0  jal         func_290EC0
    ctx->pc = 0x2919ECu;
    SET_GPR_U32(ctx, 31, 0x2919F4u);
    ctx->pc = 0x290EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290EC0u, 0x2919ECu, 0x2919F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2919F4u;
label_2919f4:
    // 0x2919f4: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x2919F4u;
    {
        const bool branch_taken_0x2919f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2919F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2919F4u;
        // 0x2919f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2919f4) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x2919FCu;
label_2919fc:
    // 0x2919fc: 0xc0a43b2  jal         func_290EC8
    ctx->pc = 0x2919FCu;
    SET_GPR_U32(ctx, 31, 0x291A04u);
    ctx->pc = 0x290EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290EC8u, 0x2919FCu, 0x291A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291A04u;
label_291a04:
    // 0x291a04: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x291A04u;
    {
        const bool branch_taken_0x291a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291A04u;
        // 0x291a08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291a04) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291A0Cu;
label_291a0c:
    // 0x291a0c: 0xc0a37ca  jal         func_28DF28
    ctx->pc = 0x291A0Cu;
    SET_GPR_U32(ctx, 31, 0x291A14u);
    ctx->pc = 0x28DF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28DF28u, 0x291A0Cu, 0x291A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291A14u;
label_291a14:
    // 0x291a14: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x291A14u;
    {
        const bool branch_taken_0x291a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291A14u;
        // 0x291a18: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291a14) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291A1Cu;
label_291a1c:
    // 0x291a1c: 0xc0a42ee  jal         func_290BB8
    ctx->pc = 0x291A1Cu;
    SET_GPR_U32(ctx, 31, 0x291A24u);
    ctx->pc = 0x290BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290BB8u, 0x291A1Cu, 0x291A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291A24u;
label_291a24:
    // 0x291a24: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x291A24u;
    {
        const bool branch_taken_0x291a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291A24u;
        // 0x291a28: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291a24) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291A2Cu;
label_291a2c:
    // 0x291a2c: 0xc0a3790  jal         func_28DE40
    ctx->pc = 0x291A2Cu;
    SET_GPR_U32(ctx, 31, 0x291A34u);
    ctx->pc = 0x28DE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28DE40u, 0x291A2Cu, 0x291A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291A34u;
label_291a34:
    // 0x291a34: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x291A34u;
    {
        const bool branch_taken_0x291a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291A34u;
        // 0x291a38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291a34) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291A3Cu;
label_291a3c:
    // 0x291a3c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x291a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x291a40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x291a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291a44: 0x24845c40  addiu       $a0, $a0, 0x5C40
    ctx->pc = 0x291a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23616));
    // 0x291a48: 0xc0988da  jal         func_262368
    ctx->pc = 0x291A48u;
    SET_GPR_U32(ctx, 31, 0x291A50u);
    ctx->pc = 0x291A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291A48u;
    // 0x291a4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x291A48u, 0x291A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291A50u;
label_291a50:
    // 0x291a50: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x291A50u;
    {
        const bool branch_taken_0x291a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291A50u;
        // 0x291a54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291a50) {
            ctx->pc = 0x291B5Cu;
            goto label_291b5c;
        }
    }
    ctx->pc = 0x291A58u;
label_291a58:
    // 0x291a58: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x291a58u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x291a5c: 0xc0a3d8a  jal         func_28F628
    ctx->pc = 0x291A5Cu;
    SET_GPR_U32(ctx, 31, 0x291A64u);
    ctx->pc = 0x291A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291A5Cu;
    // 0x291a60: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F628u, 0x291A5Cu, 0x291A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291A64u;
label_291a64:
    // 0x291a64: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x291A64u;
    {
        const bool branch_taken_0x291a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291A64u;
        // 0x291a68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291a64) {
            ctx->pc = 0x291B5Cu;
            goto label_291b5c;
        }
    }
    ctx->pc = 0x291A6Cu;
label_291a6c:
    // 0x291a6c: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x291a6cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x291a70: 0xc0a43b8  jal         func_290EE0
    ctx->pc = 0x291A70u;
    SET_GPR_U32(ctx, 31, 0x291A78u);
    ctx->pc = 0x291A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291A70u;
    // 0x291a74: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x290EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290EE0u, 0x291A70u, 0x291A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291A78u;
label_291a78:
    // 0x291a78: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x291A78u;
    {
        const bool branch_taken_0x291a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291A78u;
        // 0x291a7c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291a78) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291A80u;
label_291a80:
    // 0x291a80: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x291a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x291a84: 0x95040000  lhu         $a0, 0x0($t0)
    ctx->pc = 0x291a84u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x291a88: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x291a88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x291a8c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x291a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x291a90: 0xc0a3a26  jal         func_28E898
    ctx->pc = 0x291A90u;
    SET_GPR_U32(ctx, 31, 0x291A98u);
    ctx->pc = 0x291A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291A90u;
    // 0x291a94: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28E898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28E898u, 0x291A90u, 0x291A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291A98u;
label_291a98:
    // 0x291a98: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x291A98u;
    {
        const bool branch_taken_0x291a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291A98u;
        // 0x291a9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291a98) {
            ctx->pc = 0x291B5Cu;
            goto label_291b5c;
        }
    }
    ctx->pc = 0x291AA0u;
label_291aa0:
    // 0x291aa0: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x291aa0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x291aa4: 0xc0a43f6  jal         func_290FD8
    ctx->pc = 0x291AA4u;
    SET_GPR_U32(ctx, 31, 0x291AACu);
    ctx->pc = 0x291AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291AA4u;
    // 0x291aa8: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x290FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x290FD8u, 0x291AA4u, 0x291AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291AACu;
label_291aac:
    // 0x291aac: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x291AACu;
    {
        const bool branch_taken_0x291aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291AACu;
        // 0x291ab0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291aac) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291AB4u;
label_291ab4:
    // 0x291ab4: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x291ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x291ab8: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x291ab8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x291abc: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x291abcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x291ac0: 0xc0a4408  jal         func_291020
    ctx->pc = 0x291AC0u;
    SET_GPR_U32(ctx, 31, 0x291AC8u);
    ctx->pc = 0x291AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291AC0u;
    // 0x291ac4: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291020u, 0x291AC0u, 0x291AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291AC8u;
label_291ac8:
    // 0x291ac8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x291AC8u;
    {
        const bool branch_taken_0x291ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291AC8u;
        // 0x291acc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291ac8) {
            ctx->pc = 0x291B5Cu;
            goto label_291b5c;
        }
    }
    ctx->pc = 0x291AD0u;
label_291ad0:
    // 0x291ad0: 0x95050004  lhu         $a1, 0x4($t0)
    ctx->pc = 0x291ad0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x291ad4: 0xc0a4436  jal         func_2910D8
    ctx->pc = 0x291AD4u;
    SET_GPR_U32(ctx, 31, 0x291ADCu);
    ctx->pc = 0x291AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291AD4u;
    // 0x291ad8: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2910D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2910D8u, 0x291AD4u, 0x291ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291ADCu;
label_291adc:
    // 0x291adc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x291ADCu;
    {
        const bool branch_taken_0x291adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291ADCu;
        // 0x291ae0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291adc) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291AE4u;
label_291ae4:
    // 0x291ae4: 0xc0a3a60  jal         func_28E980
    ctx->pc = 0x291AE4u;
    SET_GPR_U32(ctx, 31, 0x291AECu);
    ctx->pc = 0x28E980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28E980u, 0x291AE4u, 0x291AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291AECu;
label_291aec:
    // 0x291aec: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x291AECu;
    {
        const bool branch_taken_0x291aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291AECu;
        // 0x291af0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291aec) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291AF4u;
label_291af4:
    // 0x291af4: 0xc0a445a  jal         func_291168
    ctx->pc = 0x291AF4u;
    SET_GPR_U32(ctx, 31, 0x291AFCu);
    ctx->pc = 0x291168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291168u, 0x291AF4u, 0x291AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291AFCu;
label_291afc:
    // 0x291afc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x291AFCu;
    {
        const bool branch_taken_0x291afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291AFCu;
        // 0x291b00: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291afc) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291B04u;
label_291b04:
    // 0x291b04: 0xc0a4460  jal         func_291180
    ctx->pc = 0x291B04u;
    SET_GPR_U32(ctx, 31, 0x291B0Cu);
    ctx->pc = 0x291B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291B04u;
    // 0x291b08: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x291180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x291180u, 0x291B04u, 0x291B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291B0Cu;
label_291b0c:
    // 0x291b0c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x291B0Cu;
    {
        const bool branch_taken_0x291b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291B0Cu;
        // 0x291b10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291b0c) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291B14u;
label_291b14:
    // 0x291b14: 0xc0a3b2a  jal         func_28ECA8
    ctx->pc = 0x291B14u;
    SET_GPR_U32(ctx, 31, 0x291B1Cu);
    ctx->pc = 0x291B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291B14u;
    // 0x291b18: 0x95040000  lhu         $a0, 0x0($t0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28ECA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28ECA8u, 0x291B14u, 0x291B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291B1Cu;
label_291b1c:
    // 0x291b1c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x291B1Cu;
    {
        const bool branch_taken_0x291b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291B1Cu;
        // 0x291b20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291b1c) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291B24u;
label_291b24:
    // 0x291b24: 0xc0a3dbe  jal         func_28F6F8
    ctx->pc = 0x291B24u;
    SET_GPR_U32(ctx, 31, 0x291B2Cu);
    ctx->pc = 0x291B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291B24u;
    // 0x291b28: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F6F8u, 0x291B24u, 0x291B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291B2Cu;
label_291b2c:
    // 0x291b2c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x291B2Cu;
    {
        const bool branch_taken_0x291b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291B2Cu;
        // 0x291b30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291b2c) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291B34u;
label_291b34:
    // 0x291b34: 0xc0a44b8  jal         func_2912E0
    ctx->pc = 0x291B34u;
    SET_GPR_U32(ctx, 31, 0x291B3Cu);
    ctx->pc = 0x291B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291B34u;
    // 0x291b38: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2912E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2912E0u, 0x291B34u, 0x291B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291B3Cu;
label_291b3c:
    // 0x291b3c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x291B3Cu;
    {
        const bool branch_taken_0x291b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291B3Cu;
        // 0x291b40: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291b3c) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291B44u;
label_291b44:
    // 0x291b44: 0x9382f8f6  lbu         $v0, -0x70A($gp)
    ctx->pc = 0x291b44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294965494)));
    // 0x291b48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x291B48u;
    {
        const bool branch_taken_0x291b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291B48u;
        // 0x291b4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291b48) {
            ctx->pc = 0x291B58u;
            goto label_291b58;
        }
    }
    ctx->pc = 0x291B50u;
label_291b50:
    // 0x291b50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x291B50u;
    {
        const bool branch_taken_0x291b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291B50u;
        // 0x291b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291b50) {
            ctx->pc = 0x291B5Cu;
            goto label_291b5c;
        }
    }
    ctx->pc = 0x291B58u;
label_291b58:
    // 0x291b58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x291b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_291b5c:
    // 0x291b5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x291b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x291b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x291b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x291b64: 0x3e00008  jr          $ra
    ctx->pc = 0x291B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x291B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291B64u;
        // 0x291b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x291B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x291B6Cu;
    // 0x291b6c: 0x0  nop
    ctx->pc = 0x291b6cu;
    // NOP
}
