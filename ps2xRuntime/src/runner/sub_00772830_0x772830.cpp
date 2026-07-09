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

// Function: sub_00772830
// Address: 0x772830 - 0x772c38
void sub_00772830_0x772830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00772830_0x772830");
#endif

    switch (ctx->pc) {
        case 0x772874u: goto label_772874;
        case 0x77287cu: goto label_77287c;
        case 0x772894u: goto label_772894;
        case 0x7728a8u: goto label_7728a8;
        case 0x7728bcu: goto label_7728bc;
        case 0x7728c8u: goto label_7728c8;
        case 0x7728d8u: goto label_7728d8;
        case 0x7728f4u: goto label_7728f4;
        case 0x772900u: goto label_772900;
        case 0x772910u: goto label_772910;
        case 0x77292cu: goto label_77292c;
        case 0x77293cu: goto label_77293c;
        case 0x772958u: goto label_772958;
        case 0x772968u: goto label_772968;
        case 0x772978u: goto label_772978;
        case 0x772988u: goto label_772988;
        case 0x772998u: goto label_772998;
        case 0x7729a8u: goto label_7729a8;
        case 0x7729b8u: goto label_7729b8;
        case 0x7729d4u: goto label_7729d4;
        case 0x7729e8u: goto label_7729e8;
        case 0x772a00u: goto label_772a00;
        case 0x772a14u: goto label_772a14;
        case 0x772a28u: goto label_772a28;
        case 0x772a3cu: goto label_772a3c;
        case 0x772a50u: goto label_772a50;
        case 0x772a64u: goto label_772a64;
        case 0x772a78u: goto label_772a78;
        case 0x772a8cu: goto label_772a8c;
        case 0x772aa0u: goto label_772aa0;
        case 0x772ab4u: goto label_772ab4;
        case 0x772ac8u: goto label_772ac8;
        case 0x772adcu: goto label_772adc;
        case 0x772af0u: goto label_772af0;
        case 0x772b04u: goto label_772b04;
        case 0x772b10u: goto label_772b10;
        case 0x772b24u: goto label_772b24;
        case 0x772b38u: goto label_772b38;
        case 0x772b4cu: goto label_772b4c;
        case 0x772b60u: goto label_772b60;
        case 0x772b74u: goto label_772b74;
        case 0x772b88u: goto label_772b88;
        case 0x772b9cu: goto label_772b9c;
        case 0x772bb0u: goto label_772bb0;
        case 0x772bc4u: goto label_772bc4;
        case 0x772bd4u: goto label_772bd4;
        case 0x772be4u: goto label_772be4;
        case 0x772bf4u: goto label_772bf4;
        case 0x772c08u: goto label_772c08;
        case 0x772c1cu: goto label_772c1c;
        default: break;
    }

    ctx->pc = 0x772830u;

    // 0x772830: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x772830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x772834: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x772834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x772838: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x772838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x77283c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x77283cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772840: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x772840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x772844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x772844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x772848: 0x92430f79  lbu         $v1, 0xF79($s2)
    ctx->pc = 0x772848u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 3961)));
    // 0x77284c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x77284Cu;
    {
        const bool branch_taken_0x77284c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x772850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77284Cu;
        // 0x772850: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77284c) {
            ctx->pc = 0x772864u;
            goto label_772864;
        }
    }
    ctx->pc = 0x772854u;
    // 0x772854: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x772854u;
    {
        const bool branch_taken_0x772854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x772858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772854u;
        // 0x772858: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772854) {
            ctx->pc = 0x772944u;
            goto label_772944;
        }
    }
    ctx->pc = 0x77285Cu;
    // 0x77285c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x77285Cu;
    {
        const bool branch_taken_0x77285c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77285Cu;
        // 0x772860: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77285c) {
            ctx->pc = 0x7729DCu;
            goto label_7729dc;
        }
    }
    ctx->pc = 0x772864u;
label_772864:
    // 0x772864: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x772864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x772868: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x772868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77286c: 0xc204702  jal         func_811C08
    ctx->pc = 0x77286Cu;
    SET_GPR_U32(ctx, 31, 0x772874u);
    ctx->pc = 0x772870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77286Cu;
    // 0x772870: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x77286Cu, 0x772874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772874u;
label_772874:
    // 0x772874: 0xc2065d6  jal         func_819758
    ctx->pc = 0x772874u;
    SET_GPR_U32(ctx, 31, 0x77287Cu);
    ctx->pc = 0x819758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819758u, 0x772874u, 0x77287Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77287Cu;
label_77287c:
    // 0x77287c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x77287cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x772880: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x772880u;
    {
        const bool branch_taken_0x772880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x772884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772880u;
        // 0x772884: 0x264402d0  addiu       $a0, $s2, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772880) {
            ctx->pc = 0x77289Cu;
            goto label_77289c;
        }
    }
    ctx->pc = 0x772888u;
    // 0x772888: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x772888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x77288c: 0xc204702  jal         func_811C08
    ctx->pc = 0x77288Cu;
    SET_GPR_U32(ctx, 31, 0x772894u);
    ctx->pc = 0x772890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77288Cu;
    // 0x772890: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x77288Cu, 0x772894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772894u;
label_772894:
    // 0x772894: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x772894u;
    {
        const bool branch_taken_0x772894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772894u;
        // 0x772898: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x772894) {
            ctx->pc = 0x7728ACu;
            goto label_7728ac;
        }
    }
    ctx->pc = 0x77289Cu;
label_77289c:
    // 0x77289c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x77289cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7728a0: 0xc204702  jal         func_811C08
    ctx->pc = 0x7728A0u;
    SET_GPR_U32(ctx, 31, 0x7728A8u);
    ctx->pc = 0x7728A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7728A0u;
    // 0x7728a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7728A0u, 0x7728A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7728A8u;
label_7728a8:
    // 0x7728a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7728a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7728ac:
    // 0x7728ac: 0x26440970  addiu       $a0, $s2, 0x970
    ctx->pc = 0x7728acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 2416));
    // 0x7728b0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x7728b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7728b4: 0xc204702  jal         func_811C08
    ctx->pc = 0x7728B4u;
    SET_GPR_U32(ctx, 31, 0x7728BCu);
    ctx->pc = 0x7728B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7728B4u;
    // 0x7728b8: 0x26500c10  addiu       $s0, $s2, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7728B4u, 0x7728BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7728BCu;
label_7728bc:
    // 0x7728bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7728bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7728c0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7728C0u;
    SET_GPR_U32(ctx, 31, 0x7728C8u);
    ctx->pc = 0x7728C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7728C0u;
    // 0x7728c4: 0x24050102  addiu       $a1, $zero, 0x102 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7728C0u, 0x7728C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7728C8u;
label_7728c8:
    // 0x7728c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7728c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7728cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7728ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7728d0: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7728D0u;
    SET_GPR_U32(ctx, 31, 0x7728D8u);
    ctx->pc = 0x7728D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7728D0u;
    // 0x7728d4: 0x24050102  addiu       $a1, $zero, 0x102 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7728D0u, 0x7728D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7728D8u;
label_7728d8:
    // 0x7728d8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x7728d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7728dc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7728dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7728e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7728e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7728e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7728e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7728e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7728e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7728ec: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x7728ECu;
    SET_GPR_U32(ctx, 31, 0x7728F4u);
    ctx->pc = 0x7728F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7728ECu;
    // 0x7728f0: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x7728ECu, 0x7728F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7728F4u;
label_7728f4:
    // 0x7728f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7728f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7728f8: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x7728F8u;
    SET_GPR_U32(ctx, 31, 0x772900u);
    ctx->pc = 0x7728FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7728F8u;
    // 0x7728fc: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x7728F8u, 0x772900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772900u;
label_772900:
    // 0x772900: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x772900u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772904: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772908: 0xc1dd9ce  jal         func_776738
    ctx->pc = 0x772908u;
    SET_GPR_U32(ctx, 31, 0x772910u);
    ctx->pc = 0x77290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772908u;
    // 0x77290c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776738u, 0x772908u, 0x772910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772910u;
label_772910:
    // 0x772910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772914: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x772914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x772918: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77291c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x77291cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772920: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x772920u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772924: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x772924u;
    SET_GPR_U32(ctx, 31, 0x77292Cu);
    ctx->pc = 0x772928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772924u;
    // 0x772928: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x772924u, 0x77292Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77292Cu;
label_77292c:
    // 0x77292c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x77292cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772930: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x772930u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772934: 0xc1dc816  jal         func_772058
    ctx->pc = 0x772934u;
    SET_GPR_U32(ctx, 31, 0x77293Cu);
    ctx->pc = 0x772938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772934u;
    // 0x772938: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772058u, 0x772934u, 0x77293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77293Cu;
label_77293c:
    // 0x77293c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x77293Cu;
    {
        const bool branch_taken_0x77293c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x772940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77293Cu;
        // 0x772940: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77293c) {
            ctx->pc = 0x7729D8u;
            goto label_7729d8;
        }
    }
    ctx->pc = 0x772944u;
label_772944:
    // 0x772944: 0x264401fc  addiu       $a0, $s2, 0x1FC
    ctx->pc = 0x772944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 508));
    // 0x772948: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x772948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77294c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x77294cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772950: 0xc204702  jal         func_811C08
    ctx->pc = 0x772950u;
    SET_GPR_U32(ctx, 31, 0x772958u);
    ctx->pc = 0x772954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772950u;
    // 0x772954: 0x26500478  addiu       $s0, $s2, 0x478 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772950u, 0x772958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772958u;
label_772958:
    // 0x772958: 0x264402d0  addiu       $a0, $s2, 0x2D0
    ctx->pc = 0x772958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 720));
    // 0x77295c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x77295cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x772960: 0xc204702  jal         func_811C08
    ctx->pc = 0x772960u;
    SET_GPR_U32(ctx, 31, 0x772968u);
    ctx->pc = 0x772964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772960u;
    // 0x772964: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772960u, 0x772968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772968u;
label_772968:
    // 0x772968: 0x26440620  addiu       $a0, $s2, 0x620
    ctx->pc = 0x772968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1568));
    // 0x77296c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x77296cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x772970: 0xc204702  jal         func_811C08
    ctx->pc = 0x772970u;
    SET_GPR_U32(ctx, 31, 0x772978u);
    ctx->pc = 0x772974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772970u;
    // 0x772974: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772970u, 0x772978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772978u;
label_772978:
    // 0x772978: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77297c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x77297cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x772980: 0xc204702  jal         func_811C08
    ctx->pc = 0x772980u;
    SET_GPR_U32(ctx, 31, 0x772988u);
    ctx->pc = 0x772984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772980u;
    // 0x772984: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772980u, 0x772988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772988u;
label_772988:
    // 0x772988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77298c: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x77298cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x772990: 0xc204702  jal         func_811C08
    ctx->pc = 0x772990u;
    SET_GPR_U32(ctx, 31, 0x772998u);
    ctx->pc = 0x772994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772990u;
    // 0x772994: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772990u, 0x772998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772998u;
label_772998:
    // 0x772998: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77299c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x77299cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7729a0: 0xc204702  jal         func_811C08
    ctx->pc = 0x7729A0u;
    SET_GPR_U32(ctx, 31, 0x7729A8u);
    ctx->pc = 0x7729A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7729A0u;
    // 0x7729a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7729A0u, 0x7729A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7729A8u;
label_7729a8:
    // 0x7729a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7729a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7729ac: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x7729acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7729b0: 0xc204702  jal         func_811C08
    ctx->pc = 0x7729B0u;
    SET_GPR_U32(ctx, 31, 0x7729B8u);
    ctx->pc = 0x7729B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7729B0u;
    // 0x7729b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x7729B0u, 0x7729B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7729B8u;
label_7729b8:
    // 0x7729b8: 0x26440c10  addiu       $a0, $s2, 0xC10
    ctx->pc = 0x7729b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 3088));
    // 0x7729bc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x7729bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7729c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7729c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7729c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7729c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7729c8: 0x2408003f  addiu       $t0, $zero, 0x3F
    ctx->pc = 0x7729c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x7729cc: 0xc205080  jal         func_814200
    ctx->pc = 0x7729CCu;
    SET_GPR_U32(ctx, 31, 0x7729D4u);
    ctx->pc = 0x7729D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7729CCu;
    // 0x7729d0: 0x2409003f  addiu       $t1, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x7729CCu, 0x7729D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7729D4u;
label_7729d4:
    // 0x7729d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7729d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7729d8:
    // 0x7729d8: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x7729d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_7729dc:
    // 0x7729dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7729dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7729e0: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x7729E0u;
    SET_GPR_U32(ctx, 31, 0x7729E8u);
    ctx->pc = 0x7729E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7729E0u;
    // 0x7729e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x7729E0u, 0x7729E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7729E8u;
label_7729e8:
    // 0x7729e8: 0x265007c8  addiu       $s0, $s2, 0x7C8
    ctx->pc = 0x7729e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1992));
    // 0x7729ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7729ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7729f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7729f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7729f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7729f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7729f8: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x7729F8u;
    SET_GPR_U32(ctx, 31, 0x772A00u);
    ctx->pc = 0x7729FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7729F8u;
    // 0x7729fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x7729F8u, 0x772A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772A00u;
label_772a00:
    // 0x772a00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x772a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x772a08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a0c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772A0Cu;
    SET_GPR_U32(ctx, 31, 0x772A14u);
    ctx->pc = 0x772A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772A0Cu;
    // 0x772a10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772A0Cu, 0x772A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772A14u;
label_772a14:
    // 0x772a14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a18: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x772a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x772a1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772a1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a20: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772A20u;
    SET_GPR_U32(ctx, 31, 0x772A28u);
    ctx->pc = 0x772A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772A20u;
    // 0x772a24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772A20u, 0x772A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772A28u;
label_772a28:
    // 0x772a28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772a28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a2c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x772a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x772a30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772a30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a34: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772A34u;
    SET_GPR_U32(ctx, 31, 0x772A3Cu);
    ctx->pc = 0x772A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772A34u;
    // 0x772a38: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772A34u, 0x772A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772A3Cu;
label_772a3c:
    // 0x772a3c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a40: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x772a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x772a44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a48: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772A48u;
    SET_GPR_U32(ctx, 31, 0x772A50u);
    ctx->pc = 0x772A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772A48u;
    // 0x772a4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772A48u, 0x772A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772A50u;
label_772a50:
    // 0x772a50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a54: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x772a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x772a58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a5c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772A5Cu;
    SET_GPR_U32(ctx, 31, 0x772A64u);
    ctx->pc = 0x772A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772A5Cu;
    // 0x772a60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772A5Cu, 0x772A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772A64u;
label_772a64:
    // 0x772a64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a68: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x772a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x772a6c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x772a6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x772a70: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772A70u;
    SET_GPR_U32(ctx, 31, 0x772A78u);
    ctx->pc = 0x772A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772A70u;
    // 0x772a74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772A70u, 0x772A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772A78u;
label_772a78:
    // 0x772a78: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a7c: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x772a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x772a80: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a84: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772A84u;
    SET_GPR_U32(ctx, 31, 0x772A8Cu);
    ctx->pc = 0x772A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772A84u;
    // 0x772a88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772A84u, 0x772A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772A8Cu;
label_772a8c:
    // 0x772a8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a90: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x772a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x772a94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772a94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772a98: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772A98u;
    SET_GPR_U32(ctx, 31, 0x772AA0u);
    ctx->pc = 0x772A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772A98u;
    // 0x772a9c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772A98u, 0x772AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772AA0u;
label_772aa0:
    // 0x772aa0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772aa4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x772aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x772aa8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772aa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772aac: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772AACu;
    SET_GPR_U32(ctx, 31, 0x772AB4u);
    ctx->pc = 0x772AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772AACu;
    // 0x772ab0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772AACu, 0x772AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772AB4u;
label_772ab4:
    // 0x772ab4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ab8: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x772ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x772abc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ac0: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772AC0u;
    SET_GPR_U32(ctx, 31, 0x772AC8u);
    ctx->pc = 0x772AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772AC0u;
    // 0x772ac4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772AC0u, 0x772AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772AC8u;
label_772ac8:
    // 0x772ac8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772acc: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x772accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x772ad0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772ad0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ad4: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772AD4u;
    SET_GPR_U32(ctx, 31, 0x772ADCu);
    ctx->pc = 0x772AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772AD4u;
    // 0x772ad8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772AD4u, 0x772ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772ADCu;
label_772adc:
    // 0x772adc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ae0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x772ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x772ae4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ae8: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772AE8u;
    SET_GPR_U32(ctx, 31, 0x772AF0u);
    ctx->pc = 0x772AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772AE8u;
    // 0x772aec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772AE8u, 0x772AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772AF0u;
label_772af0:
    // 0x772af0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772af0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772af4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x772af4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772af8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772afc: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772AFCu;
    SET_GPR_U32(ctx, 31, 0x772B04u);
    ctx->pc = 0x772B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772AFCu;
    // 0x772b00: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772AFCu, 0x772B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772B04u;
label_772b04:
    // 0x772b04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b08: 0xc1dce4e  jal         func_773938
    ctx->pc = 0x772B08u;
    SET_GPR_U32(ctx, 31, 0x772B10u);
    ctx->pc = 0x772B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772B08u;
    // 0x772b0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773938u, 0x772B08u, 0x772B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772B10u;
label_772b10:
    // 0x772b10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b14: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x772b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x772b18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b1c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772B1Cu;
    SET_GPR_U32(ctx, 31, 0x772B24u);
    ctx->pc = 0x772B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772B1Cu;
    // 0x772b20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772B1Cu, 0x772B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772B24u;
label_772b24:
    // 0x772b24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b28: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x772b28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x772b2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b30: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772B30u;
    SET_GPR_U32(ctx, 31, 0x772B38u);
    ctx->pc = 0x772B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772B30u;
    // 0x772b34: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772B30u, 0x772B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772B38u;
label_772b38:
    // 0x772b38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b3c: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x772b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x772b40: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x772b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x772b44: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772B44u;
    SET_GPR_U32(ctx, 31, 0x772B4Cu);
    ctx->pc = 0x772B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772B44u;
    // 0x772b48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772B44u, 0x772B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772B4Cu;
label_772b4c:
    // 0x772b4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b50: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x772b50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x772b54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b58: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772B58u;
    SET_GPR_U32(ctx, 31, 0x772B60u);
    ctx->pc = 0x772B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772B58u;
    // 0x772b5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772B58u, 0x772B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772B60u;
label_772b60:
    // 0x772b60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b64: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x772b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x772b68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772b68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b6c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772B6Cu;
    SET_GPR_U32(ctx, 31, 0x772B74u);
    ctx->pc = 0x772B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772B6Cu;
    // 0x772b70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772B6Cu, 0x772B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772B74u;
label_772b74:
    // 0x772b74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b78: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x772b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x772b7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b80: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772B80u;
    SET_GPR_U32(ctx, 31, 0x772B88u);
    ctx->pc = 0x772B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772B80u;
    // 0x772b84: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772B80u, 0x772B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772B88u;
label_772b88:
    // 0x772b88: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b8c: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x772b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x772b90: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772b94: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772B94u;
    SET_GPR_U32(ctx, 31, 0x772B9Cu);
    ctx->pc = 0x772B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772B94u;
    // 0x772b98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772B94u, 0x772B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772B9Cu;
label_772b9c:
    // 0x772b9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ba0: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x772ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x772ba4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772ba8: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772BA8u;
    SET_GPR_U32(ctx, 31, 0x772BB0u);
    ctx->pc = 0x772BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772BA8u;
    // 0x772bac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772BA8u, 0x772BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772BB0u;
label_772bb0:
    // 0x772bb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x772bb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772bb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772bb8: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x772bb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x772bbc: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772BBCu;
    SET_GPR_U32(ctx, 31, 0x772BC4u);
    ctx->pc = 0x772BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772BBCu;
    // 0x772bc0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772BBCu, 0x772BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772BC4u;
label_772bc4:
    // 0x772bc4: 0x264403a4  addiu       $a0, $s2, 0x3A4
    ctx->pc = 0x772bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 932));
    // 0x772bc8: 0x24050022  addiu       $a1, $zero, 0x22
    ctx->pc = 0x772bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x772bcc: 0xc204702  jal         func_811C08
    ctx->pc = 0x772BCCu;
    SET_GPR_U32(ctx, 31, 0x772BD4u);
    ctx->pc = 0x772BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772BCCu;
    // 0x772bd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772BCCu, 0x772BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772BD4u;
label_772bd4:
    // 0x772bd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772bd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x772bd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772bdc: 0xc204702  jal         func_811C08
    ctx->pc = 0x772BDCu;
    SET_GPR_U32(ctx, 31, 0x772BE4u);
    ctx->pc = 0x772BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772BDCu;
    // 0x772be0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772BDCu, 0x772BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772BE4u;
label_772be4:
    // 0x772be4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x772be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772be8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x772be8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x772bec: 0xc204702  jal         func_811C08
    ctx->pc = 0x772BECu;
    SET_GPR_U32(ctx, 31, 0x772BF4u);
    ctx->pc = 0x772BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772BECu;
    // 0x772bf0: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x772BECu, 0x772BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772BF4u;
label_772bf4:
    // 0x772bf4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772bf8: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x772bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x772bfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772bfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772c00: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772C00u;
    SET_GPR_U32(ctx, 31, 0x772C08u);
    ctx->pc = 0x772C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772C00u;
    // 0x772c04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772C00u, 0x772C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772C08u;
label_772c08:
    // 0x772c08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x772c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772c0c: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x772c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x772c10: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x772c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x772c14: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x772C14u;
    SET_GPR_U32(ctx, 31, 0x772C1Cu);
    ctx->pc = 0x772C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x772C14u;
    // 0x772c18: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x772C14u, 0x772C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x772C1Cu;
label_772c1c:
    // 0x772c1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x772c1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x772c20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x772c20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x772c24: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x772c24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x772c28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x772c28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x772c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x772C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x772C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x772C2Cu;
        // 0x772c30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x772C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x772C34u;
    // 0x772c34: 0x0  nop
    ctx->pc = 0x772c34u;
    // NOP
}
