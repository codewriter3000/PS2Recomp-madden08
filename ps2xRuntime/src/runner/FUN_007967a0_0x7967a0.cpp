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

// Function: FUN_007967a0
// Address: 0x7967a0 - 0x796918
void FUN_007967a0_0x7967a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007967a0_0x7967a0");
#endif

    switch (ctx->pc) {
        case 0x7967a0u: goto label_7967a0;
        case 0x7967a4u: goto label_7967a4;
        case 0x7967a8u: goto label_7967a8;
        case 0x7967acu: goto label_7967ac;
        case 0x7967b0u: goto label_7967b0;
        case 0x7967b4u: goto label_7967b4;
        case 0x7967b8u: goto label_7967b8;
        case 0x7967bcu: goto label_7967bc;
        case 0x7967c0u: goto label_7967c0;
        case 0x7967c4u: goto label_7967c4;
        case 0x7967c8u: goto label_7967c8;
        case 0x7967ccu: goto label_7967cc;
        case 0x7967d0u: goto label_7967d0;
        case 0x7967d4u: goto label_7967d4;
        case 0x7967d8u: goto label_7967d8;
        case 0x7967dcu: goto label_7967dc;
        case 0x7967e0u: goto label_7967e0;
        case 0x7967e4u: goto label_7967e4;
        case 0x7967e8u: goto label_7967e8;
        case 0x7967ecu: goto label_7967ec;
        case 0x7967f0u: goto label_7967f0;
        case 0x7967f4u: goto label_7967f4;
        case 0x7967f8u: goto label_7967f8;
        case 0x7967fcu: goto label_7967fc;
        case 0x796800u: goto label_796800;
        case 0x796804u: goto label_796804;
        case 0x796808u: goto label_796808;
        case 0x79680cu: goto label_79680c;
        case 0x796810u: goto label_796810;
        case 0x796814u: goto label_796814;
        case 0x796818u: goto label_796818;
        case 0x79681cu: goto label_79681c;
        case 0x796820u: goto label_796820;
        case 0x796824u: goto label_796824;
        case 0x796828u: goto label_796828;
        case 0x79682cu: goto label_79682c;
        case 0x796830u: goto label_796830;
        case 0x796834u: goto label_796834;
        case 0x796838u: goto label_796838;
        case 0x79683cu: goto label_79683c;
        case 0x796840u: goto label_796840;
        case 0x796844u: goto label_796844;
        case 0x796848u: goto label_796848;
        case 0x79684cu: goto label_79684c;
        case 0x796850u: goto label_796850;
        case 0x796854u: goto label_796854;
        case 0x796858u: goto label_796858;
        case 0x79685cu: goto label_79685c;
        case 0x796860u: goto label_796860;
        case 0x796864u: goto label_796864;
        case 0x796868u: goto label_796868;
        case 0x79686cu: goto label_79686c;
        case 0x796870u: goto label_796870;
        case 0x796874u: goto label_796874;
        case 0x796878u: goto label_796878;
        case 0x79687cu: goto label_79687c;
        case 0x796880u: goto label_796880;
        case 0x796884u: goto label_796884;
        case 0x796888u: goto label_796888;
        case 0x79688cu: goto label_79688c;
        case 0x796890u: goto label_796890;
        case 0x796894u: goto label_796894;
        case 0x796898u: goto label_796898;
        case 0x79689cu: goto label_79689c;
        case 0x7968a0u: goto label_7968a0;
        case 0x7968a4u: goto label_7968a4;
        case 0x7968a8u: goto label_7968a8;
        case 0x7968acu: goto label_7968ac;
        case 0x7968b0u: goto label_7968b0;
        case 0x7968b4u: goto label_7968b4;
        case 0x7968b8u: goto label_7968b8;
        case 0x7968bcu: goto label_7968bc;
        case 0x7968c0u: goto label_7968c0;
        case 0x7968c4u: goto label_7968c4;
        case 0x7968c8u: goto label_7968c8;
        case 0x7968ccu: goto label_7968cc;
        case 0x7968d0u: goto label_7968d0;
        case 0x7968d4u: goto label_7968d4;
        case 0x7968d8u: goto label_7968d8;
        case 0x7968dcu: goto label_7968dc;
        case 0x7968e0u: goto label_7968e0;
        case 0x7968e4u: goto label_7968e4;
        case 0x7968e8u: goto label_7968e8;
        case 0x7968ecu: goto label_7968ec;
        case 0x7968f0u: goto label_7968f0;
        case 0x7968f4u: goto label_7968f4;
        case 0x7968f8u: goto label_7968f8;
        case 0x7968fcu: goto label_7968fc;
        case 0x796900u: goto label_796900;
        case 0x796904u: goto label_796904;
        case 0x796908u: goto label_796908;
        case 0x79690cu: goto label_79690c;
        case 0x796910u: goto label_796910;
        case 0x796914u: goto label_796914;
        default: break;
    }

    ctx->pc = 0x7967a0u;

label_7967a0:
    // 0x7967a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7967a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7967a4:
    // 0x7967a4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7967a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7967a8:
    // 0x7967a8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7967a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7967ac:
    // 0x7967ac: 0x8c43086c  lw          $v1, 0x86C($v0)
    ctx->pc = 0x7967acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2156)));
label_7967b0:
    // 0x7967b0: 0x48080  sll         $s0, $a0, 2
    ctx->pc = 0x7967b0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7967b4:
    // 0x7967b4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7967b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7967b8:
    // 0x7967b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7967b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7967bc:
    // 0x7967bc: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7967bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_7967c0:
    // 0x7967c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7967c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7967c4:
    // 0x7967c4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7967c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7967c8:
    // 0x7967c8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7967c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_7967cc:
    // 0x7967cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7967ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7967d0:
    // 0x7967d0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7967d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7967d4:
    // 0x7967d4: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
label_7967d8:
    if (ctx->pc == 0x7967D8u) {
        ctx->pc = 0x7967D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7967D4u;
        // 0x7967d8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7967DCu;
        goto label_7967dc;
    }
    ctx->pc = 0x7967D4u;
    {
        const bool branch_taken_0x7967d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7967D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7967D4u;
        // 0x7967d8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7967d4) {
            ctx->pc = 0x7968F4u;
            goto label_7968f4;
        }
    }
    ctx->pc = 0x7967DCu;
label_7967dc:
    // 0x7967dc: 0x8e440044  lw          $a0, 0x44($s2)
    ctx->pc = 0x7967dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_7967e0:
    // 0x7967e0: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7967e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7967e4:
    // 0x7967e4: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x7967e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7967e8:
    // 0x7967e8: 0x3c140095  lui         $s4, 0x95
    ctx->pc = 0x7967e8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)149 << 16));
label_7967ec:
    // 0x7967ec: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7967ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_7967f0:
    // 0x7967f0: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x7967f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_7967f4:
    // 0x7967f4: 0xc1e6b5e  jal         func_79AD78
label_7967f8:
    if (ctx->pc == 0x7967F8u) {
        ctx->pc = 0x7967F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7967F4u;
        // 0x7967f8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7967FCu;
        goto label_7967fc;
    }
    ctx->pc = 0x7967F4u;
    SET_GPR_U32(ctx, 31, 0x7967FCu);
    ctx->pc = 0x7967F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7967F4u;
    // 0x7967f8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x7967F4u, 0x7967FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7967FCu;
label_7967fc:
    // 0x7967fc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7967fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_796800:
    // 0x796800: 0x5260001f  beql        $s3, $zero, . + 4 + (0x1F << 2)
label_796804:
    if (ctx->pc == 0x796804u) {
        ctx->pc = 0x796804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796800u;
        // 0x796804: 0x8e44003c  lw          $a0, 0x3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796808u;
        goto label_796808;
    }
    ctx->pc = 0x796800u;
    {
        const bool branch_taken_0x796800 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x796800) {
            ctx->pc = 0x796804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x796800u;
            // 0x796804: 0x8e44003c  lw          $a0, 0x3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x796880u;
            goto label_796880;
        }
    }
    ctx->pc = 0x796808u;
label_796808:
    // 0x796808: 0x1a60001c  blez        $s3, . + 4 + (0x1C << 2)
label_79680c:
    if (ctx->pc == 0x79680Cu) {
        ctx->pc = 0x79680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796808u;
        // 0x79680c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796810u;
        goto label_796810;
    }
    ctx->pc = 0x796808u;
    {
        const bool branch_taken_0x796808 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x79680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796808u;
        // 0x79680c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796808) {
            ctx->pc = 0x79687Cu;
            goto label_79687c;
        }
    }
    ctx->pc = 0x796810u;
label_796810:
    // 0x796810: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x796810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_796814:
    // 0x796814: 0x0  nop
    ctx->pc = 0x796814u;
    // NOP
label_796818:
    // 0x796818: 0x108880  sll         $s1, $s0, 2
    ctx->pc = 0x796818u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_79681c:
    // 0x79681c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x79681cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_796820:
    // 0x796820: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x796820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_796824:
    // 0x796824: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x796824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_796828:
    // 0x796828: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_79682c:
    if (ctx->pc == 0x79682Cu) {
        ctx->pc = 0x79682Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796828u;
        // 0x79682c: 0x8e42003c  lw          $v0, 0x3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796830u;
        goto label_796830;
    }
    ctx->pc = 0x796828u;
    {
        const bool branch_taken_0x796828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x796828) {
            ctx->pc = 0x79682Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x796828u;
            // 0x79682c: 0x8e42003c  lw          $v0, 0x3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79684Cu;
            goto label_79684c;
        }
    }
    ctx->pc = 0x796830u;
label_796830:
    // 0x796830: 0x40f809  jalr        $v0
label_796834:
    if (ctx->pc == 0x796834u) {
        ctx->pc = 0x796838u;
        goto label_796838;
    }
    ctx->pc = 0x796830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x796838u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x796830u, 0x796838u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x796838u;
label_796838:
    // 0x796838: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x796838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_79683c:
    // 0x79683c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x79683cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_796840:
    // 0x796840: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x796840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_796844:
    // 0x796844: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x796844u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
label_796848:
    // 0x796848: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x796848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_79684c:
    // 0x79684c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x79684cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_796850:
    // 0x796850: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x796850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_796854:
    // 0x796854: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_796858:
    if (ctx->pc == 0x796858u) {
        ctx->pc = 0x796858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796854u;
        // 0x796858: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79685Cu;
        goto label_79685c;
    }
    ctx->pc = 0x796854u;
    {
        const bool branch_taken_0x796854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x796858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796854u;
        // 0x796858: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796854) {
            ctx->pc = 0x796870u;
            goto label_796870;
        }
    }
    ctx->pc = 0x79685Cu;
label_79685c:
    // 0x79685c: 0xc1e4cba  jal         func_7932E8
label_796860:
    if (ctx->pc == 0x796860u) {
        ctx->pc = 0x796864u;
        goto label_796864;
    }
    ctx->pc = 0x79685Cu;
    SET_GPR_U32(ctx, 31, 0x796864u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x79685Cu, 0x796864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796864u;
label_796864:
    // 0x796864: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x796864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_796868:
    // 0x796868: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x796868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_79686c:
    // 0x79686c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x79686cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_796870:
    // 0x796870: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x796870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_796874:
    // 0x796874: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
label_796878:
    if (ctx->pc == 0x796878u) {
        ctx->pc = 0x796878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796874u;
        // 0x796878: 0x8e42003c  lw          $v0, 0x3C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79687Cu;
        goto label_79687c;
    }
    ctx->pc = 0x796874u;
    {
        const bool branch_taken_0x796874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x796874) {
            ctx->pc = 0x796878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x796874u;
            // 0x796878: 0x8e42003c  lw          $v0, 0x3C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x796818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_796818;
        }
    }
    ctx->pc = 0x79687Cu;
label_79687c:
    // 0x79687c: 0x8e44003c  lw          $a0, 0x3C($s2)
    ctx->pc = 0x79687cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_796880:
    // 0x796880: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_796884:
    if (ctx->pc == 0x796884u) {
        ctx->pc = 0x796884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796880u;
        // 0x796884: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796888u;
        goto label_796888;
    }
    ctx->pc = 0x796880u;
    {
        const bool branch_taken_0x796880 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x796884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796880u;
        // 0x796884: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x796880) {
            ctx->pc = 0x796898u;
            goto label_796898;
        }
    }
    ctx->pc = 0x796888u;
label_796888:
    // 0x796888: 0xc1e4cba  jal         func_7932E8
label_79688c:
    if (ctx->pc == 0x79688Cu) {
        ctx->pc = 0x796890u;
        goto label_796890;
    }
    ctx->pc = 0x796888u;
    SET_GPR_U32(ctx, 31, 0x796890u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x796888u, 0x796890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x796890u;
label_796890:
    // 0x796890: 0xae40003c  sw          $zero, 0x3C($s2)
    ctx->pc = 0x796890u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 0));
label_796894:
    // 0x796894: 0x0  nop
    ctx->pc = 0x796894u;
    // NOP
label_796898:
    // 0x796898: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x796898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_79689c:
    // 0x79689c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x79689cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_7968a0:
    // 0x7968a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7968a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7968a4:
    // 0x7968a4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7968a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7968a8:
    // 0x7968a8: 0x54800001  bnel        $a0, $zero, . + 4 + (0x1 << 2)
label_7968ac:
    if (ctx->pc == 0x7968ACu) {
        ctx->pc = 0x7968ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7968A8u;
        // 0x7968ac: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7968B0u;
        goto label_7968b0;
    }
    ctx->pc = 0x7968A8u;
    {
        const bool branch_taken_0x7968a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7968a8) {
            ctx->pc = 0x7968ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7968A8u;
            // 0x7968ac: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7968B0u;
            goto label_7968b0;
        }
    }
    ctx->pc = 0x7968B0u;
label_7968b0:
    // 0x7968b0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7968b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_7968b4:
    // 0x7968b4: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x7968b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
label_7968b8:
    // 0x7968b8: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
label_7968bc:
    if (ctx->pc == 0x7968BCu) {
        ctx->pc = 0x7968BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7968B8u;
        // 0x7968bc: 0x8e420040  lw          $v0, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7968C0u;
        goto label_7968c0;
    }
    ctx->pc = 0x7968B8u;
    {
        const bool branch_taken_0x7968b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7968b8) {
            ctx->pc = 0x7968BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7968B8u;
            // 0x7968bc: 0x8e420040  lw          $v0, 0x40($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79689Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79689c;
        }
    }
    ctx->pc = 0x7968C0u;
label_7968c0:
    // 0x7968c0: 0x8e440040  lw          $a0, 0x40($s2)
    ctx->pc = 0x7968c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_7968c4:
    // 0x7968c4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_7968c8:
    if (ctx->pc == 0x7968C8u) {
        ctx->pc = 0x7968C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7968C4u;
        // 0x7968c8: 0x26830838  addiu       $v1, $s4, 0x838 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 2104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7968CCu;
        goto label_7968cc;
    }
    ctx->pc = 0x7968C4u;
    {
        const bool branch_taken_0x7968c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7968C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7968C4u;
        // 0x7968c8: 0x26830838  addiu       $v1, $s4, 0x838 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 2104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7968c4) {
            ctx->pc = 0x7968DCu;
            goto label_7968dc;
        }
    }
    ctx->pc = 0x7968CCu;
label_7968cc:
    // 0x7968cc: 0xc1e4cba  jal         func_7932E8
label_7968d0:
    if (ctx->pc == 0x7968D0u) {
        ctx->pc = 0x7968D4u;
        goto label_7968d4;
    }
    ctx->pc = 0x7968CCu;
    SET_GPR_U32(ctx, 31, 0x7968D4u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x7968CCu, 0x7968D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7968D4u;
label_7968d4:
    // 0x7968d4: 0xae400040  sw          $zero, 0x40($s2)
    ctx->pc = 0x7968d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 0));
label_7968d8:
    // 0x7968d8: 0x26830838  addiu       $v1, $s4, 0x838
    ctx->pc = 0x7968d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 2104));
label_7968dc:
    // 0x7968dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7968dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7968e0:
    // 0x7968e0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7968e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7968e4:
    // 0x7968e4: 0x24060800  addiu       $a2, $zero, 0x800
    ctx->pc = 0x7968e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_7968e8:
    // 0x7968e8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x7968e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_7968ec:
    // 0x7968ec: 0xc1eb53a  jal         func_7AD4E8
label_7968f0:
    if (ctx->pc == 0x7968F0u) {
        ctx->pc = 0x7968F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7968ECu;
        // 0x7968f0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7968F4u;
        goto label_7968f4;
    }
    ctx->pc = 0x7968ECu;
    SET_GPR_U32(ctx, 31, 0x7968F4u);
    ctx->pc = 0x7968F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7968ECu;
    // 0x7968f0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7968ECu, 0x7968F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7968F4u;
label_7968f4:
    // 0x7968f4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7968f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7968f8:
    // 0x7968f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7968f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7968fc:
    // 0x7968fc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7968fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_796900:
    // 0x796900: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x796900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_796904:
    // 0x796904: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x796904u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_796908:
    // 0x796908: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x796908u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_79690c:
    // 0x79690c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79690cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_796910:
    // 0x796910: 0x3e00008  jr          $ra
label_796914:
    if (ctx->pc == 0x796914u) {
        ctx->pc = 0x796914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796910u;
        // 0x796914: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x796918u;
        goto label_fallthrough_0x796910;
    }
    ctx->pc = 0x796910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x796914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x796910u;
        // 0x796914: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x796910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x796910:
    ctx->pc = 0x796918u;
}
