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

// Function: sub_0056C510
// Address: 0x56c510 - 0x56ca68
void sub_0056C510_0x56c510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056C510_0x56c510");
#endif

    switch (ctx->pc) {
        case 0x56c544u: goto label_56c544;
        case 0x56c550u: goto label_56c550;
        case 0x56c590u: goto label_56c590;
        case 0x56c598u: goto label_56c598;
        case 0x56c5acu: goto label_56c5ac;
        case 0x56c5c0u: goto label_56c5c0;
        case 0x56c5d0u: goto label_56c5d0;
        case 0x56c5e0u: goto label_56c5e0;
        case 0x56c5f8u: goto label_56c5f8;
        case 0x56c610u: goto label_56c610;
        case 0x56c618u: goto label_56c618;
        case 0x56c620u: goto label_56c620;
        case 0x56c628u: goto label_56c628;
        case 0x56c638u: goto label_56c638;
        case 0x56c640u: goto label_56c640;
        case 0x56c650u: goto label_56c650;
        case 0x56c658u: goto label_56c658;
        case 0x56c668u: goto label_56c668;
        case 0x56c698u: goto label_56c698;
        case 0x56c6a0u: goto label_56c6a0;
        case 0x56c6d4u: goto label_56c6d4;
        case 0x56c70cu: goto label_56c70c;
        case 0x56c744u: goto label_56c744;
        case 0x56c774u: goto label_56c774;
        case 0x56c77cu: goto label_56c77c;
        case 0x56c7acu: goto label_56c7ac;
        case 0x56c7dcu: goto label_56c7dc;
        case 0x56c7e4u: goto label_56c7e4;
        case 0x56c814u: goto label_56c814;
        case 0x56c820u: goto label_56c820;
        case 0x56c850u: goto label_56c850;
        case 0x56c88cu: goto label_56c88c;
        case 0x56c8c0u: goto label_56c8c0;
        case 0x56c8f4u: goto label_56c8f4;
        case 0x56c928u: goto label_56c928;
        case 0x56c950u: goto label_56c950;
        case 0x56c974u: goto label_56c974;
        case 0x56c99cu: goto label_56c99c;
        case 0x56c9e4u: goto label_56c9e4;
        case 0x56c9fcu: goto label_56c9fc;
        case 0x56ca20u: goto label_56ca20;
        case 0x56ca28u: goto label_56ca28;
        case 0x56ca34u: goto label_56ca34;
        case 0x56ca3cu: goto label_56ca3c;
        default: break;
    }

    ctx->pc = 0x56c510u;

    // 0x56c510: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x56c510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x56c514: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x56c514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x56c518: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x56c518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x56c51c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x56c51cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c520: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x56c520u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x56c524: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x56c524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x56c528: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x56c528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c52c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x56c52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x56c530: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x56c530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x56c534: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x56c534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x56c538: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56c538u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56c53c: 0xc151478  jal         func_5451E0
    ctx->pc = 0x56C53Cu;
    SET_GPR_U32(ctx, 31, 0x56C544u);
    ctx->pc = 0x56C540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C53Cu;
    // 0x56c540: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x56C53Cu, 0x56C544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C544u;
label_56c544:
    // 0x56c544: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x56c544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c548: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56C548u;
    SET_GPR_U32(ctx, 31, 0x56C550u);
    ctx->pc = 0x56C54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C548u;
    // 0x56c54c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56C548u, 0x56C550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C550u;
label_56c550:
    // 0x56c550: 0x5455013b  bnel        $v0, $s5, . + 4 + (0x13B << 2)
    ctx->pc = 0x56C550u;
    {
        const bool branch_taken_0x56c550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x56c550) {
            ctx->pc = 0x56C554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56C550u;
            // 0x56c554: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56CA40u;
            goto label_56ca40;
        }
    }
    ctx->pc = 0x56C558u;
    // 0x56c558: 0x2603ff8d  addiu       $v1, $s0, -0x73
    ctx->pc = 0x56c558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967181));
    // 0x56c55c: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x56c55cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x56c560: 0x2c62001c  sltiu       $v0, $v1, 0x1C
    ctx->pc = 0x56c560u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x56c564: 0x104000f5  beqz        $v0, . + 4 + (0xF5 << 2)
    ctx->pc = 0x56C564u;
    {
        const bool branch_taken_0x56c564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C564u;
        // 0x56c568: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c564) {
            ctx->pc = 0x56C93Cu;
            goto label_56c93c;
        }
    }
    ctx->pc = 0x56C56Cu;
    // 0x56c56c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x56c56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x56c570: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56c570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x56c574: 0x24426920  addiu       $v0, $v0, 0x6920
    ctx->pc = 0x56c574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26912));
    // 0x56c578: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56c578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56c57c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56c57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56c580: 0x800008  jr          $a0
    ctx->pc = 0x56C580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56C588u: goto label_56c588;
            case 0x56C5A0u: goto label_56c5a0;
            case 0x56C600u: goto label_56c600;
            case 0x56C670u: goto label_56c670;
            case 0x56C690u: goto label_56c690;
            case 0x56C6DCu: goto label_56c6dc;
            case 0x56C6FCu: goto label_56c6fc;
            case 0x56C734u: goto label_56c734;
            case 0x56C74Cu: goto label_56c74c;
            case 0x56C7B4u: goto label_56c7b4;
            case 0x56C820u: goto label_56c820;
            case 0x56C828u: goto label_56c828;
            case 0x56C864u: goto label_56c864;
            case 0x56C898u: goto label_56c898;
            case 0x56C8CCu: goto label_56c8cc;
            case 0x56C900u: goto label_56c900;
            case 0x56C93Cu: goto label_56c93c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56C580u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56C588u;
label_56c588:
    // 0x56c588: 0xc184006  jal         func_610018
    ctx->pc = 0x56C588u;
    SET_GPR_U32(ctx, 31, 0x56C590u);
    ctx->pc = 0x56C58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C588u;
    // 0x56c58c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610018u, 0x56C588u, 0x56C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C590u;
label_56c590:
    // 0x56c590: 0xc13365a  jal         func_4CD968
    ctx->pc = 0x56C590u;
    SET_GPR_U32(ctx, 31, 0x56C598u);
    ctx->pc = 0x4CD968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CD968u, 0x56C590u, 0x56C598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C598u;
label_56c598:
    // 0x56c598: 0x100000e9  b           . + 4 + (0xE9 << 2)
    ctx->pc = 0x56C598u;
    {
        const bool branch_taken_0x56c598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C598u;
        // 0x56c59c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c598) {
            ctx->pc = 0x56C940u;
            goto label_56c940;
        }
    }
    ctx->pc = 0x56C5A0u;
label_56c5a0:
    // 0x56c5a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x56c5a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56c5a4: 0xc1685da  jal         func_5A1768
    ctx->pc = 0x56C5A4u;
    SET_GPR_U32(ctx, 31, 0x56C5ACu);
    ctx->pc = 0x56C5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C5A4u;
    // 0x56c5a8: 0x24130003  addiu       $s3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1768u, 0x56C5A4u, 0x56C5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C5ACu;
label_56c5ac:
    // 0x56c5ac: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x56c5acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x56c5b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56c5b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c5b4: 0x24706948  addiu       $s0, $v1, 0x6948
    ctx->pc = 0x56c5b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 26952));
    // 0x56c5b8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x56C5B8u;
    SET_GPR_U32(ctx, 31, 0x56C5C0u);
    ctx->pc = 0x56C5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C5B8u;
    // 0x56c5bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x56C5B8u, 0x56C5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C5C0u;
label_56c5c0:
    // 0x56c5c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56C5C0u;
    {
        const bool branch_taken_0x56c5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56C5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C5C0u;
        // 0x56c5c4: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c5c0) {
            ctx->pc = 0x56C5D8u;
            goto label_56c5d8;
        }
    }
    ctx->pc = 0x56C5C8u;
    // 0x56c5c8: 0xc168566  jal         func_5A1598
    ctx->pc = 0x56C5C8u;
    SET_GPR_U32(ctx, 31, 0x56C5D0u);
    ctx->pc = 0x56C5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C5C8u;
    // 0x56c5cc: 0x24846930  addiu       $a0, $a0, 0x6930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x56C5C8u, 0x56C5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C5D0u;
label_56c5d0:
    // 0x56c5d0: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x56C5D0u;
    {
        const bool branch_taken_0x56c5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C5D0u;
        // 0x56c5d4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c5d0) {
            ctx->pc = 0x56C940u;
            goto label_56c940;
        }
    }
    ctx->pc = 0x56C5D8u;
label_56c5d8:
    // 0x56c5d8: 0xc168566  jal         func_5A1598
    ctx->pc = 0x56C5D8u;
    SET_GPR_U32(ctx, 31, 0x56C5E0u);
    ctx->pc = 0x56C5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C5D8u;
    // 0x56c5dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x56C5D8u, 0x56C5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C5E0u;
label_56c5e0:
    // 0x56c5e0: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x56c5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x56c5e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56c5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c5e8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x56c5e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x56c5ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x56c5ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c5f0: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x56C5F0u;
    SET_GPR_U32(ctx, 31, 0x56C5F8u);
    ctx->pc = 0x56C5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C5F0u;
    // 0x56c5f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x56C5F0u, 0x56C5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C5F8u;
label_56c5f8:
    // 0x56c5f8: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x56C5F8u;
    {
        const bool branch_taken_0x56c5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C5F8u;
        // 0x56c5fc: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c5f8) {
            ctx->pc = 0x56C940u;
            goto label_56c940;
        }
    }
    ctx->pc = 0x56C600u;
label_56c600:
    // 0x56c600: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56c600u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56c604: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x56c604u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c608: 0xc168566  jal         func_5A1598
    ctx->pc = 0x56C608u;
    SET_GPR_U32(ctx, 31, 0x56C610u);
    ctx->pc = 0x56C60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C608u;
    // 0x56c60c: 0x24846930  addiu       $a0, $a0, 0x6930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x56C608u, 0x56C610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C610u;
label_56c610:
    // 0x56c610: 0xc172194  jal         func_5C8650
    ctx->pc = 0x56C610u;
    SET_GPR_U32(ctx, 31, 0x56C618u);
    ctx->pc = 0x5C8650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8650u, 0x56C610u, 0x56C618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C618u;
label_56c618:
    // 0x56c618: 0xc184376  jal         func_610DD8
    ctx->pc = 0x56C618u;
    SET_GPR_U32(ctx, 31, 0x56C620u);
    ctx->pc = 0x610DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610DD8u, 0x56C618u, 0x56C620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C620u;
label_56c620:
    // 0x56c620: 0xc183ffe  jal         func_60FFF8
    ctx->pc = 0x56C620u;
    SET_GPR_U32(ctx, 31, 0x56C628u);
    ctx->pc = 0x60FFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFF8u, 0x56C620u, 0x56C628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C628u;
label_56c628:
    // 0x56c628: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56C628u;
    {
        const bool branch_taken_0x56c628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56c628) {
            ctx->pc = 0x56C638u;
            goto label_56c638;
        }
    }
    ctx->pc = 0x56C630u;
    // 0x56c630: 0xc183ff4  jal         func_60FFD0
    ctx->pc = 0x56C630u;
    SET_GPR_U32(ctx, 31, 0x56C638u);
    ctx->pc = 0x60FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFD0u, 0x56C630u, 0x56C638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C638u;
label_56c638:
    // 0x56c638: 0xc184010  jal         func_610040
    ctx->pc = 0x56C638u;
    SET_GPR_U32(ctx, 31, 0x56C640u);
    ctx->pc = 0x610040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610040u, 0x56C638u, 0x56C640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C640u;
label_56c640:
    // 0x56c640: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x56C640u;
    {
        const bool branch_taken_0x56c640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x56c640) {
            ctx->pc = 0x56C650u;
            goto label_56c650;
        }
    }
    ctx->pc = 0x56C648u;
    // 0x56c648: 0xc184006  jal         func_610018
    ctx->pc = 0x56C648u;
    SET_GPR_U32(ctx, 31, 0x56C650u);
    ctx->pc = 0x610018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610018u, 0x56C648u, 0x56C650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C650u;
label_56c650:
    // 0x56c650: 0xc189c94  jal         func_627250
    ctx->pc = 0x56C650u;
    SET_GPR_U32(ctx, 31, 0x56C658u);
    ctx->pc = 0x627250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627250u, 0x56C650u, 0x56C658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C658u;
label_56c658:
    // 0x56c658: 0x144000b9  bnez        $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x56C658u;
    {
        const bool branch_taken_0x56c658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56C65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C658u;
        // 0x56c65c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c658) {
            ctx->pc = 0x56C940u;
            goto label_56c940;
        }
    }
    ctx->pc = 0x56C660u;
    // 0x56c660: 0xc189c86  jal         func_627218
    ctx->pc = 0x56C660u;
    SET_GPR_U32(ctx, 31, 0x56C668u);
    ctx->pc = 0x627218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627218u, 0x56C660u, 0x56C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C668u;
label_56c668:
    // 0x56c668: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x56C668u;
    {
        const bool branch_taken_0x56c668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C668u;
        // 0x56c66c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c668) {
            ctx->pc = 0x56C940u;
            goto label_56c940;
        }
    }
    ctx->pc = 0x56C670u;
label_56c670:
    // 0x56c670: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56c670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56c674: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c674u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c678: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c67c: 0x0  nop
    ctx->pc = 0x56c67cu;
    // NOP
    // 0x56c680: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56c680u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c684: 0x0  nop
    ctx->pc = 0x56c684u;
    // NOP
    // 0x56c688: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x56C688u;
    {
        const bool branch_taken_0x56c688 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c688) {
            ctx->pc = 0x56C6A8u;
            goto label_56c6a8;
        }
    }
    ctx->pc = 0x56C690u;
label_56c690:
    // 0x56c690: 0xc183ff4  jal         func_60FFD0
    ctx->pc = 0x56C690u;
    SET_GPR_U32(ctx, 31, 0x56C698u);
    ctx->pc = 0x56C694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C690u;
    // 0x56c694: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FFD0u, 0x56C690u, 0x56C698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C698u;
label_56c698:
    // 0x56c698: 0xc189c86  jal         func_627218
    ctx->pc = 0x56C698u;
    SET_GPR_U32(ctx, 31, 0x56C6A0u);
    ctx->pc = 0x627218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x627218u, 0x56C698u, 0x56C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C6A0u;
label_56c6a0:
    // 0x56c6a0: 0x100000a7  b           . + 4 + (0xA7 << 2)
    ctx->pc = 0x56C6A0u;
    {
        const bool branch_taken_0x56c6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C6A0u;
        // 0x56c6a4: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c6a0) {
            ctx->pc = 0x56C940u;
            goto label_56c940;
        }
    }
    ctx->pc = 0x56C6A8u;
label_56c6a8:
    // 0x56c6a8: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56c6a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56c6ac: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c6acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c6b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c6b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c6b4: 0x0  nop
    ctx->pc = 0x56c6b4u;
    // NOP
    // 0x56c6b8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56c6b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c6bc: 0x0  nop
    ctx->pc = 0x56c6bcu;
    // NOP
    // 0x56c6c0: 0x4500009e  bc1f        . + 4 + (0x9E << 2)
    ctx->pc = 0x56C6C0u;
    {
        const bool branch_taken_0x56c6c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56C6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C6C0u;
        // 0x56c6c4: 0x3c040090  lui         $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c6c0) {
            ctx->pc = 0x56C93Cu;
            goto label_56c93c;
        }
    }
    ctx->pc = 0x56C6C8u;
    // 0x56c6c8: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x56c6c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56c6cc: 0xc168566  jal         func_5A1598
    ctx->pc = 0x56C6CCu;
    SET_GPR_U32(ctx, 31, 0x56C6D4u);
    ctx->pc = 0x56C6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C6CCu;
    // 0x56c6d0: 0x24846948  addiu       $a0, $a0, 0x6948 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x56C6CCu, 0x56C6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C6D4u;
label_56c6d4:
    // 0x56c6d4: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x56C6D4u;
    {
        const bool branch_taken_0x56c6d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C6D4u;
        // 0x56c6d8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c6d4) {
            ctx->pc = 0x56C940u;
            goto label_56c940;
        }
    }
    ctx->pc = 0x56C6DCu;
label_56c6dc:
    // 0x56c6dc: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56c6dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56c6e0: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c6e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c6e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c6e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c6e8: 0x0  nop
    ctx->pc = 0x56c6e8u;
    // NOP
    // 0x56c6ec: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56c6ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c6f0: 0x0  nop
    ctx->pc = 0x56c6f0u;
    // NOP
    // 0x56c6f4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x56C6F4u;
    {
        const bool branch_taken_0x56c6f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c6f4) {
            ctx->pc = 0x56C714u;
            goto label_56c714;
        }
    }
    ctx->pc = 0x56C6FCu;
label_56c6fc:
    // 0x56c6fc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56c6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56c700: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x56c700u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56c704: 0xc168566  jal         func_5A1598
    ctx->pc = 0x56C704u;
    SET_GPR_U32(ctx, 31, 0x56C70Cu);
    ctx->pc = 0x56C708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C704u;
    // 0x56c708: 0x24846940  addiu       $a0, $a0, 0x6940 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x56C704u, 0x56C70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C70Cu;
label_56c70c:
    // 0x56c70c: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x56C70Cu;
    {
        const bool branch_taken_0x56c70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C70Cu;
        // 0x56c710: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c70c) {
            ctx->pc = 0x56C940u;
            goto label_56c940;
        }
    }
    ctx->pc = 0x56C714u;
label_56c714:
    // 0x56c714: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56c714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56c718: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c718u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c71c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c71cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c720: 0x0  nop
    ctx->pc = 0x56c720u;
    // NOP
    // 0x56c724: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56c724u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c728: 0x0  nop
    ctx->pc = 0x56c728u;
    // NOP
    // 0x56c72c: 0x45000084  bc1f        . + 4 + (0x84 << 2)
    ctx->pc = 0x56C72Cu;
    {
        const bool branch_taken_0x56c72c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56C730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C72Cu;
        // 0x56c730: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c72c) {
            ctx->pc = 0x56C940u;
            goto label_56c940;
        }
    }
    ctx->pc = 0x56C734u;
label_56c734:
    // 0x56c734: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x56c734u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x56c738: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x56c738u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56c73c: 0xc168566  jal         func_5A1598
    ctx->pc = 0x56C73Cu;
    SET_GPR_U32(ctx, 31, 0x56C744u);
    ctx->pc = 0x56C740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C73Cu;
    // 0x56c740: 0x24846938  addiu       $a0, $a0, 0x6938 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1598u, 0x56C73Cu, 0x56C744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C744u;
label_56c744:
    // 0x56c744: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x56C744u;
    {
        const bool branch_taken_0x56c744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C744u;
        // 0x56c748: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c744) {
            ctx->pc = 0x56C940u;
            goto label_56c940;
        }
    }
    ctx->pc = 0x56C74Cu;
label_56c74c:
    // 0x56c74c: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56c74cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56c750: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c750u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c754: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c758: 0x0  nop
    ctx->pc = 0x56c758u;
    // NOP
    // 0x56c75c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56c75cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c760: 0x0  nop
    ctx->pc = 0x56c760u;
    // NOP
    // 0x56c764: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x56C764u;
    {
        const bool branch_taken_0x56c764 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c764) {
            ctx->pc = 0x56C784u;
            goto label_56c784;
        }
    }
    ctx->pc = 0x56C76Cu;
    // 0x56c76c: 0xc159f26  jal         func_567C98
    ctx->pc = 0x56C76Cu;
    SET_GPR_U32(ctx, 31, 0x56C774u);
    ctx->pc = 0x56C770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C76Cu;
    // 0x56c770: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x56C76Cu, 0x56C774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C774u;
label_56c774:
    // 0x56c774: 0xc1725bc  jal         func_5C96F0
    ctx->pc = 0x56C774u;
    SET_GPR_U32(ctx, 31, 0x56C77Cu);
    ctx->pc = 0x56C778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C774u;
    // 0x56c778: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C96F0u, 0x56C774u, 0x56C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C77Cu;
label_56c77c:
    // 0x56c77c: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x56C77Cu;
    {
        const bool branch_taken_0x56c77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C77Cu;
        // 0x56c780: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c77c) {
            ctx->pc = 0x56C93Cu;
            goto label_56c93c;
        }
    }
    ctx->pc = 0x56C784u;
label_56c784:
    // 0x56c784: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56c784u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56c788: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c788u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c78c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c78cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c790: 0x0  nop
    ctx->pc = 0x56c790u;
    // NOP
    // 0x56c794: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56c794u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c798: 0x0  nop
    ctx->pc = 0x56c798u;
    // NOP
    // 0x56c79c: 0x45000067  bc1f        . + 4 + (0x67 << 2)
    ctx->pc = 0x56C79Cu;
    {
        const bool branch_taken_0x56c79c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C79Cu;
        // 0x56c7a0: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c79c) {
            ctx->pc = 0x56C93Cu;
            goto label_56c93c;
        }
    }
    ctx->pc = 0x56C7A4u;
    // 0x56c7a4: 0xc159f26  jal         func_567C98
    ctx->pc = 0x56C7A4u;
    SET_GPR_U32(ctx, 31, 0x56C7ACu);
    ctx->pc = 0x56C7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C7A4u;
    // 0x56c7a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x56C7A4u, 0x56C7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C7ACu;
label_56c7ac:
    // 0x56c7ac: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x56C7ACu;
    {
        const bool branch_taken_0x56c7ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C7ACu;
        // 0x56c7b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c7ac) {
            ctx->pc = 0x56C818u;
            goto label_56c818;
        }
    }
    ctx->pc = 0x56C7B4u;
label_56c7b4:
    // 0x56c7b4: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56c7b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56c7b8: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c7b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c7bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c7bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c7c0: 0x0  nop
    ctx->pc = 0x56c7c0u;
    // NOP
    // 0x56c7c4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56c7c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c7c8: 0x0  nop
    ctx->pc = 0x56c7c8u;
    // NOP
    // 0x56c7cc: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x56C7CCu;
    {
        const bool branch_taken_0x56c7cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56c7cc) {
            ctx->pc = 0x56C7ECu;
            goto label_56c7ec;
        }
    }
    ctx->pc = 0x56C7D4u;
    // 0x56c7d4: 0xc159f26  jal         func_567C98
    ctx->pc = 0x56C7D4u;
    SET_GPR_U32(ctx, 31, 0x56C7DCu);
    ctx->pc = 0x56C7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C7D4u;
    // 0x56c7d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x56C7D4u, 0x56C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C7DCu;
label_56c7dc:
    // 0x56c7dc: 0xc1725bc  jal         func_5C96F0
    ctx->pc = 0x56C7DCu;
    SET_GPR_U32(ctx, 31, 0x56C7E4u);
    ctx->pc = 0x56C7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C7DCu;
    // 0x56c7e0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C96F0u, 0x56C7DCu, 0x56C7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C7E4u;
label_56c7e4:
    // 0x56c7e4: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x56C7E4u;
    {
        const bool branch_taken_0x56c7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C7E4u;
        // 0x56c7e8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c7e4) {
            ctx->pc = 0x56C93Cu;
            goto label_56c93c;
        }
    }
    ctx->pc = 0x56C7ECu;
label_56c7ec:
    // 0x56c7ec: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56c7ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56c7f0: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56c7f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56c7f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56c7f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56c7f8: 0x0  nop
    ctx->pc = 0x56c7f8u;
    // NOP
    // 0x56c7fc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56c7fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56c800: 0x0  nop
    ctx->pc = 0x56c800u;
    // NOP
    // 0x56c804: 0x4500004d  bc1f        . + 4 + (0x4D << 2)
    ctx->pc = 0x56C804u;
    {
        const bool branch_taken_0x56c804 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C804u;
        // 0x56c808: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c804) {
            ctx->pc = 0x56C93Cu;
            goto label_56c93c;
        }
    }
    ctx->pc = 0x56C80Cu;
    // 0x56c80c: 0xc159f26  jal         func_567C98
    ctx->pc = 0x56C80Cu;
    SET_GPR_U32(ctx, 31, 0x56C814u);
    ctx->pc = 0x56C810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C80Cu;
    // 0x56c810: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x56C80Cu, 0x56C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C814u;
label_56c814:
    // 0x56c814: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x56c814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_56c818:
    // 0x56c818: 0xc1725bc  jal         func_5C96F0
    ctx->pc = 0x56C818u;
    SET_GPR_U32(ctx, 31, 0x56C820u);
    ctx->pc = 0x5C96F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C96F0u, 0x56C818u, 0x56C820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C820u;
label_56c820:
    // 0x56c820: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x56C820u;
    {
        const bool branch_taken_0x56c820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C820u;
        // 0x56c824: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c820) {
            ctx->pc = 0x56C93Cu;
            goto label_56c93c;
        }
    }
    ctx->pc = 0x56C828u;
label_56c828:
    // 0x56c828: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56c828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56c82c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c830: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56c830u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56c834: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x56c834u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x56c838: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56c838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56c83c: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56c83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56c840: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56C840u;
    {
        const bool branch_taken_0x56c840 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56C844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C840u;
        // 0x56c844: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c840) {
            ctx->pc = 0x56C850u;
            goto label_56c850;
        }
    }
    ctx->pc = 0x56C848u;
    // 0x56c848: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56C848u;
    SET_GPR_U32(ctx, 31, 0x56C850u);
    ctx->pc = 0x56C84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C848u;
    // 0x56c84c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56C848u, 0x56C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C850u;
label_56c850:
    // 0x56c850: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56c850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c854: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x56c854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x56c858: 0xac520104  sw          $s2, 0x104($v0)
    ctx->pc = 0x56c858u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    // 0x56c85c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x56C85Cu;
    {
        const bool branch_taken_0x56c85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C85Cu;
        // 0x56c860: 0xac600264  sw          $zero, 0x264($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 612), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c85c) {
            ctx->pc = 0x56C93Cu;
            goto label_56c93c;
        }
    }
    ctx->pc = 0x56C864u;
label_56c864:
    // 0x56c864: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56c864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56c868: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c86c: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56c86cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56c870: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x56c870u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x56c874: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56c874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56c878: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56c878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56c87c: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56C87Cu;
    {
        const bool branch_taken_0x56c87c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56C880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C87Cu;
        // 0x56c880: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c87c) {
            ctx->pc = 0x56C88Cu;
            goto label_56c88c;
        }
    }
    ctx->pc = 0x56C884u;
    // 0x56c884: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56C884u;
    SET_GPR_U32(ctx, 31, 0x56C88Cu);
    ctx->pc = 0x56C888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C884u;
    // 0x56c888: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56C884u, 0x56C88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C88Cu;
label_56c88c:
    // 0x56c88c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c890: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x56C890u;
    {
        const bool branch_taken_0x56c890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C890u;
        // 0x56c894: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c890) {
            ctx->pc = 0x56C930u;
            goto label_56c930;
        }
    }
    ctx->pc = 0x56C898u;
label_56c898:
    // 0x56c898: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56c898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56c89c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c8a0: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56c8a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56c8a4: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x56c8a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x56c8a8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56c8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56c8ac: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56c8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56c8b0: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56C8B0u;
    {
        const bool branch_taken_0x56c8b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C8B0u;
        // 0x56c8b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c8b0) {
            ctx->pc = 0x56C8C0u;
            goto label_56c8c0;
        }
    }
    ctx->pc = 0x56C8B8u;
    // 0x56c8b8: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56C8B8u;
    SET_GPR_U32(ctx, 31, 0x56C8C0u);
    ctx->pc = 0x56C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C8B8u;
    // 0x56c8bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56C8B8u, 0x56C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C8C0u;
label_56c8c0:
    // 0x56c8c0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c8c4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x56C8C4u;
    {
        const bool branch_taken_0x56c8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C8C4u;
        // 0x56c8c8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c8c4) {
            ctx->pc = 0x56C930u;
            goto label_56c930;
        }
    }
    ctx->pc = 0x56C8CCu;
label_56c8cc:
    // 0x56c8cc: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56c8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56c8d0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c8d4: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56c8d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56c8d8: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x56c8d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x56c8dc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56c8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56c8e0: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56c8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56c8e4: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56C8E4u;
    {
        const bool branch_taken_0x56c8e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C8E4u;
        // 0x56c8e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c8e4) {
            ctx->pc = 0x56C8F4u;
            goto label_56c8f4;
        }
    }
    ctx->pc = 0x56C8ECu;
    // 0x56c8ec: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56C8ECu;
    SET_GPR_U32(ctx, 31, 0x56C8F4u);
    ctx->pc = 0x56C8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C8ECu;
    // 0x56c8f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56C8ECu, 0x56C8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C8F4u;
label_56c8f4:
    // 0x56c8f4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c8f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x56C8F8u;
    {
        const bool branch_taken_0x56c8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C8F8u;
        // 0x56c8fc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c8f8) {
            ctx->pc = 0x56C930u;
            goto label_56c930;
        }
    }
    ctx->pc = 0x56C900u;
label_56c900:
    // 0x56c900: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x56c900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56c904: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c908: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56c908u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56c90c: 0x2412000e  addiu       $s2, $zero, 0xE
    ctx->pc = 0x56c90cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x56c910: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56c910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56c914: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56c914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56c918: 0x10720003  beq         $v1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56C918u;
    {
        const bool branch_taken_0x56c918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C918u;
        // 0x56c91c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c918) {
            ctx->pc = 0x56C928u;
            goto label_56c928;
        }
    }
    ctx->pc = 0x56C920u;
    // 0x56c920: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56C920u;
    SET_GPR_U32(ctx, 31, 0x56C928u);
    ctx->pc = 0x56C924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C920u;
    // 0x56c924: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56C920u, 0x56C928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C928u;
label_56c928:
    // 0x56c928: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c92c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x56c92cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_56c930:
    // 0x56c930: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x56c930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56c934: 0xac720104  sw          $s2, 0x104($v1)
    ctx->pc = 0x56c934u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 18));
    // 0x56c938: 0xac440264  sw          $a0, 0x264($v0)
    ctx->pc = 0x56c938u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 612), GPR_U32(ctx, 4));
label_56c93c:
    // 0x56c93c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x56c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_56c940:
    // 0x56c940: 0x1262001c  beq         $s3, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x56C940u;
    {
        const bool branch_taken_0x56c940 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x56c940) {
            ctx->pc = 0x56C9B4u;
            goto label_56c9b4;
        }
    }
    ctx->pc = 0x56C948u;
    // 0x56c948: 0xc1837fe  jal         func_60DFF8
    ctx->pc = 0x56C948u;
    SET_GPR_U32(ctx, 31, 0x56C950u);
    ctx->pc = 0x56C94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C948u;
    // 0x56c94c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60DFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60DFF8u, 0x56C948u, 0x56C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C950u;
label_56c950:
    // 0x56c950: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x56c950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56c954: 0x16620009  bne         $s3, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x56C954u;
    {
        const bool branch_taken_0x56c954 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x56C958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C954u;
        // 0x56c958: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c954) {
            ctx->pc = 0x56C97Cu;
            goto label_56c97c;
        }
    }
    ctx->pc = 0x56C95Cu;
    // 0x56c95c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x56c95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x56c960: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56c960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c964: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x56c964u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56c968: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x56c968u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c96c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x56C96Cu;
    SET_GPR_U32(ctx, 31, 0x56C974u);
    ctx->pc = 0x56C970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C96Cu;
    // 0x56c970: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x56C96Cu, 0x56C974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C974u;
label_56c974:
    // 0x56c974: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x56C974u;
    {
        const bool branch_taken_0x56c974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C974u;
        // 0x56c978: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c974) {
            ctx->pc = 0x56C9A0u;
            goto label_56c9a0;
        }
    }
    ctx->pc = 0x56C97Cu;
label_56c97c:
    // 0x56c97c: 0x16620008  bne         $s3, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56C97Cu;
    {
        const bool branch_taken_0x56c97c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x56C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C97Cu;
        // 0x56c980: 0x8f8391b4  lw          $v1, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c97c) {
            ctx->pc = 0x56C9A0u;
            goto label_56c9a0;
        }
    }
    ctx->pc = 0x56C984u;
    // 0x56c984: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x56c984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x56c988: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56c988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c98c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x56c98cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56c990: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x56c990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c994: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x56C994u;
    SET_GPR_U32(ctx, 31, 0x56C99Cu);
    ctx->pc = 0x56C998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C994u;
    // 0x56c998: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x56C994u, 0x56C99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C99Cu;
label_56c99c:
    // 0x56c99c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56c99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56c9a0:
    // 0x56c9a0: 0x90620204  lbu         $v0, 0x204($v1)
    ctx->pc = 0x56c9a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 516)));
    // 0x56c9a4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x56C9A4u;
    {
        const bool branch_taken_0x56c9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C9A4u;
        // 0x56c9a8: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c9a4) {
            ctx->pc = 0x56C9B0u;
            goto label_56c9b0;
        }
    }
    ctx->pc = 0x56C9ACu;
    // 0x56c9ac: 0xa0620204  sb          $v0, 0x204($v1)
    ctx->pc = 0x56c9acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 516), (uint8_t)GPR_U32(ctx, 2));
label_56c9b0:
    // 0x56c9b0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x56c9b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56c9b4:
    // 0x56c9b4: 0x12800021  beqz        $s4, . + 4 + (0x21 << 2)
    ctx->pc = 0x56C9B4u;
    {
        const bool branch_taken_0x56c9b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x56C9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C9B4u;
        // 0x56c9b8: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c9b4) {
            ctx->pc = 0x56CA3Cu;
            goto label_56ca3c;
        }
    }
    ctx->pc = 0x56C9BCu;
    // 0x56c9bc: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56c9c0: 0x2238018  mult        $s0, $s1, $v1
    ctx->pc = 0x56c9c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56c9c4: 0x24120008  addiu       $s2, $zero, 0x8
    ctx->pc = 0x56c9c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x56c9c8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56c9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56c9cc: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56c9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56c9d0: 0x10720005  beq         $v1, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x56C9D0u;
    {
        const bool branch_taken_0x56c9d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x56C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56C9D0u;
        // 0x56c9d4: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56c9d0) {
            ctx->pc = 0x56C9E8u;
            goto label_56c9e8;
        }
    }
    ctx->pc = 0x56C9D8u;
    // 0x56c9d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x56c9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c9dc: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56C9DCu;
    SET_GPR_U32(ctx, 31, 0x56C9E4u);
    ctx->pc = 0x56C9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C9DCu;
    // 0x56c9e0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56C9DCu, 0x56C9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C9E4u;
label_56c9e4:
    // 0x56c9e4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56c9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56c9e8:
    // 0x56c9e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x56c9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c9ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56c9ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56c9f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56c9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56c9f4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56C9F4u;
    SET_GPR_U32(ctx, 31, 0x56C9FCu);
    ctx->pc = 0x56C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56C9F4u;
    // 0x56c9f8: 0xac520104  sw          $s2, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56C9F4u, 0x56C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56C9FCu;
label_56c9fc:
    // 0x56c9fc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56c9fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56ca00: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56ca00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56ca04: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x56ca04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x56ca08: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56ca08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56ca0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56ca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56ca10: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x56ca10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56ca14: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56ca14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56ca18: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56CA18u;
    SET_GPR_U32(ctx, 31, 0x56CA20u);
    ctx->pc = 0x56CA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CA18u;
    // 0x56ca1c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56CA18u, 0x56CA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CA20u;
label_56ca20:
    // 0x56ca20: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x56CA20u;
    SET_GPR_U32(ctx, 31, 0x56CA28u);
    ctx->pc = 0x56CA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CA20u;
    // 0x56ca24: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x56CA20u, 0x56CA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CA28u;
label_56ca28:
    // 0x56ca28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x56ca28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56ca2c: 0xc152852  jal         func_54A148
    ctx->pc = 0x56CA2Cu;
    SET_GPR_U32(ctx, 31, 0x56CA34u);
    ctx->pc = 0x56CA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CA2Cu;
    // 0x56ca30: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54A148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A148u, 0x56CA2Cu, 0x56CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CA34u;
label_56ca34:
    // 0x56ca34: 0xc159f26  jal         func_567C98
    ctx->pc = 0x56CA34u;
    SET_GPR_U32(ctx, 31, 0x56CA3Cu);
    ctx->pc = 0x56CA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CA34u;
    // 0x56ca38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x56CA34u, 0x56CA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CA3Cu;
label_56ca3c:
    // 0x56ca3c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x56ca3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_56ca40:
    // 0x56ca40: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x56ca40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x56ca44: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x56ca44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56ca48: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x56ca48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56ca4c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x56ca4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56ca50: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x56ca50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56ca54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56ca54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56ca58: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x56ca58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x56ca5c: 0x3e00008  jr          $ra
    ctx->pc = 0x56CA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56CA5Cu;
        // 0x56ca60: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56CA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56CA64u;
    // 0x56ca64: 0x0  nop
    ctx->pc = 0x56ca64u;
    // NOP
}
