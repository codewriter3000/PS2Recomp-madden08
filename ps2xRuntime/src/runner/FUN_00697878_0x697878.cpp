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

// Function: FUN_00697878
// Address: 0x697878 - 0x6979f8
void FUN_00697878_0x697878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00697878_0x697878");
#endif

    switch (ctx->pc) {
        case 0x6978e4u: goto label_6978e4;
        case 0x6978fcu: goto label_6978fc;
        case 0x697904u: goto label_697904;
        case 0x69790cu: goto label_69790c;
        case 0x697934u: goto label_697934;
        case 0x69799cu: goto label_69799c;
        case 0x6979d8u: goto label_6979d8;
        default: break;
    }

    ctx->pc = 0x697878u;

    // 0x697878: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x697878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69787c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x69787cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x697880: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x697880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x697884: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x697884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x697888: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x697888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69788c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69788cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x697890: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x697890u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x697894: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x697894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x697898: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x697898u;
    {
        const bool branch_taken_0x697898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697898u;
        // 0x69789c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697898) {
            ctx->pc = 0x6979E0u;
            goto label_6979e0;
        }
    }
    ctx->pc = 0x6978A0u;
    // 0x6978a0: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6978a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6978a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6978a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6978a8: 0x2442ebd0  addiu       $v0, $v0, -0x1430
    ctx->pc = 0x6978a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962128));
    // 0x6978ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6978acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6978b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6978b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6978b4: 0x800008  jr          $a0
    ctx->pc = 0x6978B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6978BCu: goto label_6978bc;
            case 0x6978ECu: goto label_6978ec;
            case 0x697914u: goto label_697914;
            case 0x69793Cu: goto label_69793c;
            case 0x6979A4u: goto label_6979a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6978B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6978BCu;
label_6978bc:
    // 0x6978bc: 0xaf80b168  sw          $zero, -0x4E98($gp)
    ctx->pc = 0x6978bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294947176), GPR_U32(ctx, 0));
    // 0x6978c0: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x6978c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6978c4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6978c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6978c8: 0xac2088dc  sw          $zero, -0x7724($at)
    ctx->pc = 0x6978c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9088DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9088DCu, _value); } while (0);
    // 0x6978cc: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x6978ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x6978d0: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x6978d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x6978d4: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x6978d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6978d8: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x6978d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x6978dc: 0xc1a09ce  jal         func_682738
    ctx->pc = 0x6978DCu;
    SET_GPR_U32(ctx, 31, 0x6978E4u);
    ctx->pc = 0x6978E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6978DCu;
    // 0x6978e0: 0x2409003b  addiu       $t1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682738u, 0x6978DCu, 0x6978E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6978E4u;
label_6978e4:
    // 0x6978e4: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6978E4u;
    {
        const bool branch_taken_0x6978e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6978E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6978E4u;
        // 0x6978e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6978e4) {
            ctx->pc = 0x6979E8u;
            goto label_6979e8;
        }
    }
    ctx->pc = 0x6978ECu;
label_6978ec:
    // 0x6978ec: 0x14c0003e  bnez        $a2, . + 4 + (0x3E << 2)
    ctx->pc = 0x6978ECu;
    {
        const bool branch_taken_0x6978ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x6978F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6978ECu;
        // 0x6978f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6978ec) {
            ctx->pc = 0x6979E8u;
            goto label_6979e8;
        }
    }
    ctx->pc = 0x6978F4u;
    // 0x6978f4: 0xc157c2a  jal         func_55F0A8
    ctx->pc = 0x6978F4u;
    SET_GPR_U32(ctx, 31, 0x6978FCu);
    ctx->pc = 0x6978F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6978F4u;
    // 0x6978f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F0A8u, 0x6978F4u, 0x6978FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6978FCu;
label_6978fc:
    // 0x6978fc: 0xc157c2a  jal         func_55F0A8
    ctx->pc = 0x6978FCu;
    SET_GPR_U32(ctx, 31, 0x697904u);
    ctx->pc = 0x697900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6978FCu;
    // 0x697900: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F0A8u, 0x6978FCu, 0x697904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697904u;
label_697904:
    // 0x697904: 0xc1a0a06  jal         func_682818
    ctx->pc = 0x697904u;
    SET_GPR_U32(ctx, 31, 0x69790Cu);
    ctx->pc = 0x682818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682818u, 0x697904u, 0x69790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69790Cu;
label_69790c:
    // 0x69790c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x69790Cu;
    {
        const bool branch_taken_0x69790c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69790Cu;
        // 0x697910: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69790c) {
            ctx->pc = 0x6979E8u;
            goto label_6979e8;
        }
    }
    ctx->pc = 0x697914u;
label_697914:
    // 0x697914: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x697914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x697918: 0x14c20033  bne         $a2, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x697918u;
    {
        const bool branch_taken_0x697918 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x69791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697918u;
        // 0x69791c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697918) {
            ctx->pc = 0x6979E8u;
            goto label_6979e8;
        }
    }
    ctx->pc = 0x697920u;
    // 0x697920: 0x8da7000c  lw          $a3, 0xC($t5)
    ctx->pc = 0x697920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x697924: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x697924u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x697928: 0x8da50004  lw          $a1, 0x4($t5)
    ctx->pc = 0x697928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x69792c: 0xc1a59fe  jal         func_6967F8
    ctx->pc = 0x69792Cu;
    SET_GPR_U32(ctx, 31, 0x697934u);
    ctx->pc = 0x697930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69792Cu;
    // 0x697930: 0x8da60008  lw          $a2, 0x8($t5) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6967F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6967F8u, 0x69792Cu, 0x697934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x697934u;
label_697934:
    // 0x697934: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x697934u;
    {
        const bool branch_taken_0x697934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x697938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697934u;
        // 0x697938: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697934) {
            ctx->pc = 0x6979E8u;
            goto label_6979e8;
        }
    }
    ctx->pc = 0x69793Cu;
label_69793c:
    // 0x69793c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x69793cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x697940: 0x14c20029  bne         $a2, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x697940u;
    {
        const bool branch_taken_0x697940 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x697944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x697940u;
        // 0x697944: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x697940) {
            ctx->pc = 0x6979E8u;
            goto label_6979e8;
        }
    }
    ctx->pc = 0x697948u;
    // 0x697948: 0x8dac0010  lw          $t4, 0x10($t5)
    ctx->pc = 0x697948u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 16)));
    // 0x69794c: 0x8da60000  lw          $a2, 0x0($t5)
    ctx->pc = 0x69794cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x697950: 0x8da90004  lw          $t1, 0x4($t5)
    ctx->pc = 0x697950u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x697954: 0x8dab000c  lw          $t3, 0xC($t5)
    ctx->pc = 0x697954u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 12)));
    // 0x697958: 0x8d820004  lw          $v0, 0x4($t4)
    ctx->pc = 0x697958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 4)));
    // 0x69795c: 0x8da30014  lw          $v1, 0x14($t5)
    ctx->pc = 0x69795cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x697960: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x697960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x697964: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x697964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x697968: 0x8d270004  lw          $a3, 0x4($t1)
    ctx->pc = 0x697968u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x69796c: 0x8d6a0004  lw          $t2, 0x4($t3)
    ctx->pc = 0x69796cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x697970: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x697970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x697974: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x697974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x697978: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x697978u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x69797c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x69797cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x697980: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x697980u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x697984: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x697984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x697988: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x697988u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x69798c: 0x8d690008  lw          $t1, 0x8($t3)
    ctx->pc = 0x69798cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 8)));
    // 0x697990: 0x8da80008  lw          $t0, 0x8($t5)
    ctx->pc = 0x697990u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x697994: 0xc1a5a12  jal         func_696848
    ctx->pc = 0x697994u;
    SET_GPR_U32(ctx, 31, 0x69799Cu);
    ctx->pc = 0x697998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x697994u;
    // 0x697998: 0x8d8b0008  lw          $t3, 0x8($t4) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x696848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x696848u, 0x697994u, 0x69799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69799Cu;
label_69799c:
    // 0x69799c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x69799Cu;
    {
        const bool branch_taken_0x69799c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6979A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69799Cu;
        // 0x6979a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69799c) {
            ctx->pc = 0x6979E8u;
            goto label_6979e8;
        }
    }
    ctx->pc = 0x6979A4u;
label_6979a4:
    // 0x6979a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6979a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6979a8: 0x14c2000f  bne         $a2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6979A8u;
    {
        const bool branch_taken_0x6979a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x6979ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6979A8u;
        // 0x6979ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6979a8) {
            ctx->pc = 0x6979E8u;
            goto label_6979e8;
        }
    }
    ctx->pc = 0x6979B0u;
    // 0x6979b0: 0x8da20004  lw          $v0, 0x4($t5)
    ctx->pc = 0x6979b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 4)));
    // 0x6979b4: 0x8da30008  lw          $v1, 0x8($t5)
    ctx->pc = 0x6979b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 8)));
    // 0x6979b8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6979b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6979bc: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x6979bcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6979c0: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x6979c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x6979c4: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x6979c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x6979c8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x6979c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6979cc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x6979ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x6979d0: 0xc1a5b14  jal         func_696C50
    ctx->pc = 0x6979D0u;
    SET_GPR_U32(ctx, 31, 0x6979D8u);
    ctx->pc = 0x6979D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6979D0u;
    // 0x6979d4: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x696C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x696C50u, 0x6979D0u, 0x6979D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6979D8u;
label_6979d8:
    // 0x6979d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6979D8u;
    {
        const bool branch_taken_0x6979d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6979DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6979D8u;
        // 0x6979dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6979d8) {
            ctx->pc = 0x6979E8u;
            goto label_6979e8;
        }
    }
    ctx->pc = 0x6979E0u;
label_6979e0:
    // 0x6979e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6979e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6979e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6979e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6979e8:
    // 0x6979e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6979e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6979ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6979ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6979f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6979F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6979F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6979F0u;
        // 0x6979f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6979F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6979F8u;
}
