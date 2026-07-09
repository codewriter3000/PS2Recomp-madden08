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

// Function: FUN_003657e8
// Address: 0x3657e8 - 0x3658d8
void FUN_003657e8_0x3657e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003657e8_0x3657e8");
#endif

    switch (ctx->pc) {
        case 0x3657e8u: goto label_3657e8;
        case 0x3657ecu: goto label_3657ec;
        case 0x3657f0u: goto label_3657f0;
        case 0x3657f4u: goto label_3657f4;
        case 0x3657f8u: goto label_3657f8;
        case 0x3657fcu: goto label_3657fc;
        case 0x365800u: goto label_365800;
        case 0x365804u: goto label_365804;
        case 0x365808u: goto label_365808;
        case 0x36580cu: goto label_36580c;
        case 0x365810u: goto label_365810;
        case 0x365814u: goto label_365814;
        case 0x365818u: goto label_365818;
        case 0x36581cu: goto label_36581c;
        case 0x365820u: goto label_365820;
        case 0x365824u: goto label_365824;
        case 0x365828u: goto label_365828;
        case 0x36582cu: goto label_36582c;
        case 0x365830u: goto label_365830;
        case 0x365834u: goto label_365834;
        case 0x365838u: goto label_365838;
        case 0x36583cu: goto label_36583c;
        case 0x365840u: goto label_365840;
        case 0x365844u: goto label_365844;
        case 0x365848u: goto label_365848;
        case 0x36584cu: goto label_36584c;
        case 0x365850u: goto label_365850;
        case 0x365854u: goto label_365854;
        case 0x365858u: goto label_365858;
        case 0x36585cu: goto label_36585c;
        case 0x365860u: goto label_365860;
        case 0x365864u: goto label_365864;
        case 0x365868u: goto label_365868;
        case 0x36586cu: goto label_36586c;
        case 0x365870u: goto label_365870;
        case 0x365874u: goto label_365874;
        case 0x365878u: goto label_365878;
        case 0x36587cu: goto label_36587c;
        case 0x365880u: goto label_365880;
        case 0x365884u: goto label_365884;
        case 0x365888u: goto label_365888;
        case 0x36588cu: goto label_36588c;
        case 0x365890u: goto label_365890;
        case 0x365894u: goto label_365894;
        case 0x365898u: goto label_365898;
        case 0x36589cu: goto label_36589c;
        case 0x3658a0u: goto label_3658a0;
        case 0x3658a4u: goto label_3658a4;
        case 0x3658a8u: goto label_3658a8;
        case 0x3658acu: goto label_3658ac;
        case 0x3658b0u: goto label_3658b0;
        case 0x3658b4u: goto label_3658b4;
        case 0x3658b8u: goto label_3658b8;
        case 0x3658bcu: goto label_3658bc;
        case 0x3658c0u: goto label_3658c0;
        case 0x3658c4u: goto label_3658c4;
        case 0x3658c8u: goto label_3658c8;
        case 0x3658ccu: goto label_3658cc;
        case 0x3658d0u: goto label_3658d0;
        case 0x3658d4u: goto label_3658d4;
        default: break;
    }

    ctx->pc = 0x3657e8u;

label_3657e8:
    // 0x3657e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3657e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_3657ec:
    // 0x3657ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3657ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_3657f0:
    // 0x3657f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3657f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3657f4:
    // 0x3657f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3657f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3657f8:
    // 0x3657f8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3657f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_3657fc:
    // 0x3657fc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3657fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365800:
    // 0x365800: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x365800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_365804:
    // 0x365804: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x365804u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_365808:
    // 0x365808: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x365808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_36580c:
    // 0x36580c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x36580cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_365810:
    // 0x365810: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365810u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365814:
    // 0x365814: 0xc0dd90e  jal         func_376438
label_365818:
    if (ctx->pc == 0x365818u) {
        ctx->pc = 0x365818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365814u;
        // 0x365818: 0x26340008  addiu       $s4, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36581Cu;
        goto label_36581c;
    }
    ctx->pc = 0x365814u;
    SET_GPR_U32(ctx, 31, 0x36581Cu);
    ctx->pc = 0x365818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365814u;
    // 0x365818: 0x26340008  addiu       $s4, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376438u, 0x365814u, 0x36581Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36581Cu;
label_36581c:
    // 0x36581c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36581cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_365820:
    // 0x365820: 0x2442a860  addiu       $v0, $v0, -0x57A0
    ctx->pc = 0x365820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944864));
label_365824:
    // 0x365824: 0xc117194  jal         func_45C650
label_365828:
    if (ctx->pc == 0x365828u) {
        ctx->pc = 0x365828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365824u;
        // 0x365828: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36582Cu;
        goto label_36582c;
    }
    ctx->pc = 0x365824u;
    SET_GPR_U32(ctx, 31, 0x36582Cu);
    ctx->pc = 0x365828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365824u;
    // 0x365828: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x365824u, 0x36582Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36582Cu;
label_36582c:
    // 0x36582c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x36582cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_365830:
    // 0x365830: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x365830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365834:
    // 0x365834: 0xc117aa0  jal         func_45EA80
label_365838:
    if (ctx->pc == 0x365838u) {
        ctx->pc = 0x365838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365834u;
        // 0x365838: 0x240500c0  addiu       $a1, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36583Cu;
        goto label_36583c;
    }
    ctx->pc = 0x365834u;
    SET_GPR_U32(ctx, 31, 0x36583Cu);
    ctx->pc = 0x365838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365834u;
    // 0x365838: 0x240500c0  addiu       $a1, $zero, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA80u, 0x365834u, 0x36583Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36583Cu;
label_36583c:
    // 0x36583c: 0xc117a02  jal         func_45E808
label_365840:
    if (ctx->pc == 0x365840u) {
        ctx->pc = 0x365840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36583Cu;
        // 0x365840: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365844u;
        goto label_365844;
    }
    ctx->pc = 0x36583Cu;
    SET_GPR_U32(ctx, 31, 0x365844u);
    ctx->pc = 0x365840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36583Cu;
    // 0x365840: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36583Cu, 0x365844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365844u;
label_365844:
    // 0x365844: 0xc117170  jal         func_45C5C0
label_365848:
    if (ctx->pc == 0x365848u) {
        ctx->pc = 0x365848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365844u;
        // 0x365848: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36584Cu;
        goto label_36584c;
    }
    ctx->pc = 0x365844u;
    SET_GPR_U32(ctx, 31, 0x36584Cu);
    ctx->pc = 0x365848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365844u;
    // 0x365848: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x365844u, 0x36584Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36584Cu;
label_36584c:
    // 0x36584c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36584cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365850:
    // 0x365850: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x365850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365854:
    // 0x365854: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x365854u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365858:
    // 0x365858: 0xc115ce6  jal         func_457398
label_36585c:
    if (ctx->pc == 0x36585Cu) {
        ctx->pc = 0x36585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365858u;
        // 0x36585c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365860u;
        goto label_365860;
    }
    ctx->pc = 0x365858u;
    SET_GPR_U32(ctx, 31, 0x365860u);
    ctx->pc = 0x36585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365858u;
    // 0x36585c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x365858u, 0x365860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365860u;
label_365860:
    // 0x365860: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x365860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_365864:
    // 0x365864: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x365864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365868:
    // 0x365868: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x365868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36586c:
    // 0x36586c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36586cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_365870:
    // 0x365870: 0x40f809  jalr        $v0
label_365874:
    if (ctx->pc == 0x365874u) {
        ctx->pc = 0x365874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365870u;
        // 0x365874: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365878u;
        goto label_365878;
    }
    ctx->pc = 0x365870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x365878u);
        ctx->pc = 0x365874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365870u;
        // 0x365874: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365870u, 0x365878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365878u;
label_365878:
    // 0x365878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x365878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36587c:
    // 0x36587c: 0xc0dbdac  jal         func_36F6B0
label_365880:
    if (ctx->pc == 0x365880u) {
        ctx->pc = 0x365880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36587Cu;
        // 0x365880: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365884u;
        goto label_365884;
    }
    ctx->pc = 0x36587Cu;
    SET_GPR_U32(ctx, 31, 0x365884u);
    ctx->pc = 0x365880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36587Cu;
    // 0x365880: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F6B0u, 0x36587Cu, 0x365884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365884u;
label_365884:
    // 0x365884: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x365884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_365888:
    // 0x365888: 0xc117a4c  jal         func_45E930
label_36588c:
    if (ctx->pc == 0x36588Cu) {
        ctx->pc = 0x36588Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365888u;
        // 0x36588c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365890u;
        goto label_365890;
    }
    ctx->pc = 0x365888u;
    SET_GPR_U32(ctx, 31, 0x365890u);
    ctx->pc = 0x36588Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365888u;
    // 0x36588c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x365888u, 0x365890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x365890u;
label_365890:
    // 0x365890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x365890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_365894:
    // 0x365894: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x365894u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_365898:
    // 0x365898: 0xc115d5a  jal         func_457568
label_36589c:
    if (ctx->pc == 0x36589Cu) {
        ctx->pc = 0x36589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365898u;
        // 0x36589c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3658A0u;
        goto label_3658a0;
    }
    ctx->pc = 0x365898u;
    SET_GPR_U32(ctx, 31, 0x3658A0u);
    ctx->pc = 0x36589Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x365898u;
    // 0x36589c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x365898u, 0x3658A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3658A0u;
label_3658a0:
    // 0x3658a0: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x3658a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_3658a4:
    // 0x3658a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3658a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3658a8:
    // 0x3658a8: 0xc117b46  jal         func_45ED18
label_3658ac:
    if (ctx->pc == 0x3658ACu) {
        ctx->pc = 0x3658ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3658A8u;
        // 0x3658ac: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3658B0u;
        goto label_3658b0;
    }
    ctx->pc = 0x3658A8u;
    SET_GPR_U32(ctx, 31, 0x3658B0u);
    ctx->pc = 0x3658ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3658A8u;
    // 0x3658ac: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x3658A8u, 0x3658B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3658B0u;
label_3658b0:
    // 0x3658b0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3658b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3658b4:
    // 0x3658b4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3658b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3658b8:
    // 0x3658b8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3658b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3658bc:
    // 0x3658bc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3658bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3658c0:
    // 0x3658c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3658c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3658c4:
    // 0x3658c4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3658c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3658c8:
    // 0x3658c8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3658c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3658cc:
    // 0x3658cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3658ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3658d0:
    // 0x3658d0: 0x3e00008  jr          $ra
label_3658d4:
    if (ctx->pc == 0x3658D4u) {
        ctx->pc = 0x3658D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3658D0u;
        // 0x3658d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3658D8u;
        goto label_fallthrough_0x3658d0;
    }
    ctx->pc = 0x3658D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3658D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3658D0u;
        // 0x3658d4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3658D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3658d0:
    ctx->pc = 0x3658D8u;
}
