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

// Function: sub_003E7778
// Address: 0x3e7778 - 0x3e7928
void sub_003E7778_0x3e7778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E7778_0x3e7778");
#endif

    switch (ctx->pc) {
        case 0x3e7778u: goto label_3e7778;
        case 0x3e777cu: goto label_3e777c;
        case 0x3e7780u: goto label_3e7780;
        case 0x3e7784u: goto label_3e7784;
        case 0x3e7788u: goto label_3e7788;
        case 0x3e778cu: goto label_3e778c;
        case 0x3e7790u: goto label_3e7790;
        case 0x3e7794u: goto label_3e7794;
        case 0x3e7798u: goto label_3e7798;
        case 0x3e779cu: goto label_3e779c;
        case 0x3e77a0u: goto label_3e77a0;
        case 0x3e77a4u: goto label_3e77a4;
        case 0x3e77a8u: goto label_3e77a8;
        case 0x3e77acu: goto label_3e77ac;
        case 0x3e77b0u: goto label_3e77b0;
        case 0x3e77b4u: goto label_3e77b4;
        case 0x3e77b8u: goto label_3e77b8;
        case 0x3e77bcu: goto label_3e77bc;
        case 0x3e77c0u: goto label_3e77c0;
        case 0x3e77c4u: goto label_3e77c4;
        case 0x3e77c8u: goto label_3e77c8;
        case 0x3e77ccu: goto label_3e77cc;
        case 0x3e77d0u: goto label_3e77d0;
        case 0x3e77d4u: goto label_3e77d4;
        case 0x3e77d8u: goto label_3e77d8;
        case 0x3e77dcu: goto label_3e77dc;
        case 0x3e77e0u: goto label_3e77e0;
        case 0x3e77e4u: goto label_3e77e4;
        case 0x3e77e8u: goto label_3e77e8;
        case 0x3e77ecu: goto label_3e77ec;
        case 0x3e77f0u: goto label_3e77f0;
        case 0x3e77f4u: goto label_3e77f4;
        case 0x3e77f8u: goto label_3e77f8;
        case 0x3e77fcu: goto label_3e77fc;
        case 0x3e7800u: goto label_3e7800;
        case 0x3e7804u: goto label_3e7804;
        case 0x3e7808u: goto label_3e7808;
        case 0x3e780cu: goto label_3e780c;
        case 0x3e7810u: goto label_3e7810;
        case 0x3e7814u: goto label_3e7814;
        case 0x3e7818u: goto label_3e7818;
        case 0x3e781cu: goto label_3e781c;
        case 0x3e7820u: goto label_3e7820;
        case 0x3e7824u: goto label_3e7824;
        case 0x3e7828u: goto label_3e7828;
        case 0x3e782cu: goto label_3e782c;
        case 0x3e7830u: goto label_3e7830;
        case 0x3e7834u: goto label_3e7834;
        case 0x3e7838u: goto label_3e7838;
        case 0x3e783cu: goto label_3e783c;
        case 0x3e7840u: goto label_3e7840;
        case 0x3e7844u: goto label_3e7844;
        case 0x3e7848u: goto label_3e7848;
        case 0x3e784cu: goto label_3e784c;
        case 0x3e7850u: goto label_3e7850;
        case 0x3e7854u: goto label_3e7854;
        case 0x3e7858u: goto label_3e7858;
        case 0x3e785cu: goto label_3e785c;
        case 0x3e7860u: goto label_3e7860;
        case 0x3e7864u: goto label_3e7864;
        case 0x3e7868u: goto label_3e7868;
        case 0x3e786cu: goto label_3e786c;
        case 0x3e7870u: goto label_3e7870;
        case 0x3e7874u: goto label_3e7874;
        case 0x3e7878u: goto label_3e7878;
        case 0x3e787cu: goto label_3e787c;
        case 0x3e7880u: goto label_3e7880;
        case 0x3e7884u: goto label_3e7884;
        case 0x3e7888u: goto label_3e7888;
        case 0x3e788cu: goto label_3e788c;
        case 0x3e7890u: goto label_3e7890;
        case 0x3e7894u: goto label_3e7894;
        case 0x3e7898u: goto label_3e7898;
        case 0x3e789cu: goto label_3e789c;
        case 0x3e78a0u: goto label_3e78a0;
        case 0x3e78a4u: goto label_3e78a4;
        case 0x3e78a8u: goto label_3e78a8;
        case 0x3e78acu: goto label_3e78ac;
        case 0x3e78b0u: goto label_3e78b0;
        case 0x3e78b4u: goto label_3e78b4;
        case 0x3e78b8u: goto label_3e78b8;
        case 0x3e78bcu: goto label_3e78bc;
        case 0x3e78c0u: goto label_3e78c0;
        case 0x3e78c4u: goto label_3e78c4;
        case 0x3e78c8u: goto label_3e78c8;
        case 0x3e78ccu: goto label_3e78cc;
        case 0x3e78d0u: goto label_3e78d0;
        case 0x3e78d4u: goto label_3e78d4;
        case 0x3e78d8u: goto label_3e78d8;
        case 0x3e78dcu: goto label_3e78dc;
        case 0x3e78e0u: goto label_3e78e0;
        case 0x3e78e4u: goto label_3e78e4;
        case 0x3e78e8u: goto label_3e78e8;
        case 0x3e78ecu: goto label_3e78ec;
        case 0x3e78f0u: goto label_3e78f0;
        case 0x3e78f4u: goto label_3e78f4;
        case 0x3e78f8u: goto label_3e78f8;
        case 0x3e78fcu: goto label_3e78fc;
        case 0x3e7900u: goto label_3e7900;
        case 0x3e7904u: goto label_3e7904;
        case 0x3e7908u: goto label_3e7908;
        case 0x3e790cu: goto label_3e790c;
        case 0x3e7910u: goto label_3e7910;
        case 0x3e7914u: goto label_3e7914;
        case 0x3e7918u: goto label_3e7918;
        case 0x3e791cu: goto label_3e791c;
        case 0x3e7920u: goto label_3e7920;
        case 0x3e7924u: goto label_3e7924;
        default: break;
    }

    ctx->pc = 0x3e7778u;

label_3e7778:
    // 0x3e7778: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e7778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3e777c:
    // 0x3e777c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e777cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3e7780:
    // 0x3e7780: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e7780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3e7784:
    // 0x3e7784: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e7784u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e7788:
    // 0x3e7788: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e7788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3e778c:
    // 0x3e778c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3e778cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3e7790:
    // 0x3e7790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e7790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3e7794:
    // 0x3e7794: 0x1240001d  beqz        $s2, . + 4 + (0x1D << 2)
label_3e7798:
    if (ctx->pc == 0x3E7798u) {
        ctx->pc = 0x3E7798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7794u;
        // 0x3e7798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E779Cu;
        goto label_3e779c;
    }
    ctx->pc = 0x3E7794u;
    {
        const bool branch_taken_0x3e7794 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7794u;
        // 0x3e7798: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7794) {
            ctx->pc = 0x3E780Cu;
            goto label_3e780c;
        }
    }
    ctx->pc = 0x3E779Cu;
label_3e779c:
    // 0x3e779c: 0x8e4200ec  lw          $v0, 0xEC($s2)
    ctx->pc = 0x3e779cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 236)));
label_3e77a0:
    // 0x3e77a0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_3e77a4:
    if (ctx->pc == 0x3E77A4u) {
        ctx->pc = 0x3E77A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E77A0u;
        // 0x3e77a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E77A8u;
        goto label_3e77a8;
    }
    ctx->pc = 0x3E77A0u;
    {
        const bool branch_taken_0x3e77a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E77A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E77A0u;
        // 0x3e77a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e77a0) {
            ctx->pc = 0x3E7810u;
            goto label_3e7810;
        }
    }
    ctx->pc = 0x3E77A8u;
label_3e77a8:
    // 0x3e77a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3e77a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3e77ac:
    // 0x3e77ac: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e77acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
label_3e77b0:
    // 0x3e77b0: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3e77b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3e77b4:
    // 0x3e77b4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x3e77b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_3e77b8:
    // 0x3e77b8: 0x40f809  jalr        $v0
label_3e77bc:
    if (ctx->pc == 0x3E77BCu) {
        ctx->pc = 0x3E77BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E77B8u;
        // 0x3e77bc: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E77C0u;
        goto label_3e77c0;
    }
    ctx->pc = 0x3E77B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E77C0u);
        ctx->pc = 0x3E77BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E77B8u;
        // 0x3e77bc: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E77B8u, 0x3E77C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E77C0u;
label_3e77c0:
    // 0x3e77c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e77c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e77c4:
    // 0x3e77c4: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
label_3e77c8:
    if (ctx->pc == 0x3E77C8u) {
        ctx->pc = 0x3E77C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E77C4u;
        // 0x3e77c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E77CCu;
        goto label_3e77cc;
    }
    ctx->pc = 0x3E77C4u;
    {
        const bool branch_taken_0x3e77c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E77C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E77C4u;
        // 0x3e77c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e77c4) {
            ctx->pc = 0x3E7808u;
            goto label_3e7808;
        }
    }
    ctx->pc = 0x3E77CCu;
label_3e77cc:
    // 0x3e77cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e77ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e77d0:
    // 0x3e77d0: 0xc1eb53a  jal         func_7AD4E8
label_3e77d4:
    if (ctx->pc == 0x3E77D4u) {
        ctx->pc = 0x3E77D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E77D0u;
        // 0x3e77d4: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E77D8u;
        goto label_3e77d8;
    }
    ctx->pc = 0x3E77D0u;
    SET_GPR_U32(ctx, 31, 0x3E77D8u);
    ctx->pc = 0x3E77D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E77D0u;
    // 0x3e77d4: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E77D0u, 0x3E77D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E77D8u;
label_3e77d8:
    // 0x3e77d8: 0xc0f9ac0  jal         func_3E6B00
label_3e77dc:
    if (ctx->pc == 0x3E77DCu) {
        ctx->pc = 0x3E77DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E77D8u;
        // 0x3e77dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E77E0u;
        goto label_3e77e0;
    }
    ctx->pc = 0x3E77D8u;
    SET_GPR_U32(ctx, 31, 0x3E77E0u);
    ctx->pc = 0x3E77DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E77D8u;
    // 0x3e77dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B00u, 0x3E77D8u, 0x3E77E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E77E0u;
label_3e77e0:
    // 0x3e77e0: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x3e77e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_3e77e4:
    // 0x3e77e4: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x3e77e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_3e77e8:
    // 0x3e77e8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3e77e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e77ec:
    // 0x3e77ec: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x3e77ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
label_3e77f0:
    // 0x3e77f0: 0xae5000ec  sw          $s0, 0xEC($s2)
    ctx->pc = 0x3e77f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 236), GPR_U32(ctx, 16));
label_3e77f4:
    // 0x3e77f4: 0x8e23005c  lw          $v1, 0x5C($s1)
    ctx->pc = 0x3e77f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
label_3e77f8:
    // 0x3e77f8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3e77f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3e77fc:
    // 0x3e77fc: 0xae23005c  sw          $v1, 0x5C($s1)
    ctx->pc = 0x3e77fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 3));
label_3e7800:
    // 0x3e7800: 0x10000002  b           . + 4 + (0x2 << 2)
label_3e7804:
    if (ctx->pc == 0x3E7804u) {
        ctx->pc = 0x3E7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7800u;
        // 0x3e7804: 0xae4300f0  sw          $v1, 0xF0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7808u;
        goto label_3e7808;
    }
    ctx->pc = 0x3E7800u;
    {
        const bool branch_taken_0x3e7800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7800u;
        // 0x3e7804: 0xae4300f0  sw          $v1, 0xF0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7800) {
            ctx->pc = 0x3E780Cu;
            goto label_3e780c;
        }
    }
    ctx->pc = 0x3E7808u;
label_3e7808:
    // 0x3e7808: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e7808u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e780c:
    // 0x3e780c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e780cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e7810:
    // 0x3e7810: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e7810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e7814:
    // 0x3e7814: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e7814u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e7818:
    // 0x3e7818: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e7818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e781c:
    // 0x3e781c: 0x3e00008  jr          $ra
label_3e7820:
    if (ctx->pc == 0x3E7820u) {
        ctx->pc = 0x3E7820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E781Cu;
        // 0x3e7820: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7824u;
        goto label_3e7824;
    }
    ctx->pc = 0x3E781Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E7820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E781Cu;
        // 0x3e7820: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E781Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E7824u;
label_3e7824:
    // 0x3e7824: 0x0  nop
    ctx->pc = 0x3e7824u;
    // NOP
label_3e7828:
    // 0x3e7828: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3e7828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3e782c:
    // 0x3e782c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3e782cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3e7830:
    // 0x3e7830: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3e7830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3e7834:
    // 0x3e7834: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e7834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3e7838:
    // 0x3e7838: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3e7838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3e783c:
    // 0x3e783c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3e783cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3e7840:
    // 0x3e7840: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3e7840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3e7844:
    // 0x3e7844: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e7844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e7848:
    // 0x3e7848: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3e7848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3e784c:
    // 0x3e784c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e784cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3e7850:
    // 0x3e7850: 0xc0f9b60  jal         func_3E6D80
label_3e7854:
    if (ctx->pc == 0x3E7854u) {
        ctx->pc = 0x3E7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7850u;
        // 0x3e7854: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7858u;
        goto label_3e7858;
    }
    ctx->pc = 0x3E7850u;
    SET_GPR_U32(ctx, 31, 0x3E7858u);
    ctx->pc = 0x3E7854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7850u;
    // 0x3e7854: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6D80u, 0x3E7850u, 0x3E7858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7858u;
label_3e7858:
    // 0x3e7858: 0x1000000c  b           . + 4 + (0xC << 2)
label_3e785c:
    if (ctx->pc == 0x3E785Cu) {
        ctx->pc = 0x3E785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7858u;
        // 0x3e785c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7860u;
        goto label_3e7860;
    }
    ctx->pc = 0x3E7858u;
    {
        const bool branch_taken_0x3e7858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7858u;
        // 0x3e785c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7858) {
            ctx->pc = 0x3E788Cu;
            goto label_3e788c;
        }
    }
    ctx->pc = 0x3E7860u;
label_3e7860:
    // 0x3e7860: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x3e7860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_3e7864:
    // 0x3e7864: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_3e7868:
    if (ctx->pc == 0x3E7868u) {
        ctx->pc = 0x3E7868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7864u;
        // 0x3e7868: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E786Cu;
        goto label_3e786c;
    }
    ctx->pc = 0x3E7864u;
    {
        const bool branch_taken_0x3e7864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7864) {
            ctx->pc = 0x3E7868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7864u;
            // 0x3e7868: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E788Cu;
            goto label_3e788c;
        }
    }
    ctx->pc = 0x3E786Cu;
label_3e786c:
    // 0x3e786c: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x3e786cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_3e7870:
    // 0x3e7870: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3e7874:
    if (ctx->pc == 0x3E7874u) {
        ctx->pc = 0x3E7874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7870u;
        // 0x3e7874: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7878u;
        goto label_3e7878;
    }
    ctx->pc = 0x3E7870u;
    {
        const bool branch_taken_0x3e7870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7870u;
        // 0x3e7874: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7870) {
            ctx->pc = 0x3E7888u;
            goto label_3e7888;
        }
    }
    ctx->pc = 0x3E7878u;
label_3e7878:
    // 0x3e7878: 0x8e0500ec  lw          $a1, 0xEC($s0)
    ctx->pc = 0x3e7878u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
label_3e787c:
    // 0x3e787c: 0x8e270064  lw          $a3, 0x64($s1)
    ctx->pc = 0x3e787cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_3e7880:
    // 0x3e7880: 0x40f809  jalr        $v0
label_3e7884:
    if (ctx->pc == 0x3E7884u) {
        ctx->pc = 0x3E7884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7880u;
        // 0x3e7884: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7888u;
        goto label_3e7888;
    }
    ctx->pc = 0x3E7880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E7888u);
        ctx->pc = 0x3E7884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7880u;
        // 0x3e7884: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7880u, 0x3E7888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E7888u;
label_3e7888:
    // 0x3e7888: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3e7888u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3e788c:
    // 0x3e788c: 0x253102a  slt         $v0, $s2, $s3
    ctx->pc = 0x3e788cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_3e7890:
    // 0x3e7890: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_3e7894:
    if (ctx->pc == 0x3E7894u) {
        ctx->pc = 0x3E7894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7890u;
        // 0x3e7894: 0x3c02656e  lui         $v0, 0x656E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25966 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7898u;
        goto label_3e7898;
    }
    ctx->pc = 0x3E7890u;
    {
        const bool branch_taken_0x3e7890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7890u;
        // 0x3e7894: 0x3c02656e  lui         $v0, 0x656E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25966 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7890) {
            ctx->pc = 0x3E78DCu;
            goto label_3e78dc;
        }
    }
    ctx->pc = 0x3E7898u;
label_3e7898:
    // 0x3e7898: 0xc0f9aa4  jal         func_3E6A90
label_3e789c:
    if (ctx->pc == 0x3E789Cu) {
        ctx->pc = 0x3E789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7898u;
        // 0x3e789c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E78A0u;
        goto label_3e78a0;
    }
    ctx->pc = 0x3E7898u;
    SET_GPR_U32(ctx, 31, 0x3E78A0u);
    ctx->pc = 0x3E789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7898u;
    // 0x3e789c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6A90u, 0x3E7898u, 0x3E78A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E78A0u;
label_3e78a0:
    // 0x3e78a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e78a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e78a4:
    // 0x3e78a4: 0xc0f6ae6  jal         func_3DAB98
label_3e78a8:
    if (ctx->pc == 0x3E78A8u) {
        ctx->pc = 0x3E78A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E78A4u;
        // 0x3e78a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E78ACu;
        goto label_3e78ac;
    }
    ctx->pc = 0x3E78A4u;
    SET_GPR_U32(ctx, 31, 0x3E78ACu);
    ctx->pc = 0x3E78A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E78A4u;
    // 0x3e78a8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3E78A4u, 0x3E78ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E78ACu;
label_3e78ac:
    // 0x3e78ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e78acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e78b0:
    // 0x3e78b0: 0x5200ffeb  beql        $s0, $zero, . + 4 + (-0x15 << 2)
label_3e78b4:
    if (ctx->pc == 0x3E78B4u) {
        ctx->pc = 0x3E78B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E78B0u;
        // 0x3e78b4: 0x8e0200e4  lw          $v0, 0xE4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E78B8u;
        goto label_3e78b8;
    }
    ctx->pc = 0x3E78B0u;
    {
        const bool branch_taken_0x3e78b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e78b0) {
            ctx->pc = 0x3E78B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E78B0u;
            // 0x3e78b4: 0x8e0200e4  lw          $v0, 0xE4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e7860;
        }
    }
    ctx->pc = 0x3E78B8u;
label_3e78b8:
    // 0x3e78b8: 0x8e0200ec  lw          $v0, 0xEC($s0)
    ctx->pc = 0x3e78b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
label_3e78bc:
    // 0x3e78bc: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
label_3e78c0:
    if (ctx->pc == 0x3E78C0u) {
        ctx->pc = 0x3E78C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E78BCu;
        // 0x3e78c0: 0x8e0200e4  lw          $v0, 0xE4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E78C4u;
        goto label_3e78c4;
    }
    ctx->pc = 0x3E78BCu;
    {
        const bool branch_taken_0x3e78bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e78bc) {
            ctx->pc = 0x3E78C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E78BCu;
            // 0x3e78c0: 0x8e0200e4  lw          $v0, 0xE4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e7860;
        }
    }
    ctx->pc = 0x3E78C4u;
label_3e78c4:
    // 0x3e78c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e78c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e78c8:
    // 0x3e78c8: 0xc0f9dde  jal         func_3E7778
label_3e78cc:
    if (ctx->pc == 0x3E78CCu) {
        ctx->pc = 0x3E78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E78C8u;
        // 0x3e78cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E78D0u;
        goto label_3e78d0;
    }
    ctx->pc = 0x3E78C8u;
    SET_GPR_U32(ctx, 31, 0x3E78D0u);
    ctx->pc = 0x3E78CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E78C8u;
    // 0x3e78cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7778u;
    goto label_3e7778;
    ctx->pc = 0x3E78D0u;
label_3e78d0:
    // 0x3e78d0: 0x5440ffe3  bnel        $v0, $zero, . + 4 + (-0x1D << 2)
label_3e78d4:
    if (ctx->pc == 0x3E78D4u) {
        ctx->pc = 0x3E78D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E78D0u;
        // 0x3e78d4: 0x8e0200e4  lw          $v0, 0xE4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E78D8u;
        goto label_3e78d8;
    }
    ctx->pc = 0x3E78D0u;
    {
        const bool branch_taken_0x3e78d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e78d0) {
            ctx->pc = 0x3E78D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E78D0u;
            // 0x3e78d4: 0x8e0200e4  lw          $v0, 0xE4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e7860;
        }
    }
    ctx->pc = 0x3E78D8u;
label_3e78d8:
    // 0x3e78d8: 0x3c02656e  lui         $v0, 0x656E
    ctx->pc = 0x3e78d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25966 << 16));
label_3e78dc:
    // 0x3e78dc: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x3e78dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_3e78e0:
    // 0x3e78e0: 0x34426472  ori         $v0, $v0, 0x6472
    ctx->pc = 0x3e78e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25714);
label_3e78e4:
    // 0x3e78e4: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
label_3e78e8:
    if (ctx->pc == 0x3E78E8u) {
        ctx->pc = 0x3E78E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E78E4u;
        // 0x3e78e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E78ECu;
        goto label_3e78ec;
    }
    ctx->pc = 0x3E78E4u;
    {
        const bool branch_taken_0x3e78e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E78E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E78E4u;
        // 0x3e78e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e78e4) {
            ctx->pc = 0x3E7900u;
            goto label_3e7900;
        }
    }
    ctx->pc = 0x3E78ECu;
label_3e78ec:
    // 0x3e78ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e78ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e78f0:
    // 0x3e78f0: 0xc0f9ca6  jal         func_3E7298
label_3e78f4:
    if (ctx->pc == 0x3E78F4u) {
        ctx->pc = 0x3E78F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E78F0u;
        // 0x3e78f4: 0xae2200e0  sw          $v0, 0xE0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E78F8u;
        goto label_3e78f8;
    }
    ctx->pc = 0x3E78F0u;
    SET_GPR_U32(ctx, 31, 0x3E78F8u);
    ctx->pc = 0x3E78F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E78F0u;
    // 0x3e78f4: 0xae2200e0  sw          $v0, 0xE0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7298u, 0x3E78F0u, 0x3E78F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E78F8u;
label_3e78f8:
    // 0x3e78f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_3e78fc:
    if (ctx->pc == 0x3E78FCu) {
        ctx->pc = 0x3E78FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E78F8u;
        // 0x3e78fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7900u;
        goto label_3e7900;
    }
    ctx->pc = 0x3E78F8u;
    {
        const bool branch_taken_0x3e78f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E78FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E78F8u;
        // 0x3e78fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e78f8) {
            ctx->pc = 0x3E790Cu;
            goto label_3e790c;
        }
    }
    ctx->pc = 0x3E7900u;
label_3e7900:
    // 0x3e7900: 0xc0f9ab2  jal         func_3E6AC8
label_3e7904:
    if (ctx->pc == 0x3E7904u) {
        ctx->pc = 0x3E7904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7900u;
        // 0x3e7904: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7908u;
        goto label_3e7908;
    }
    ctx->pc = 0x3E7900u;
    SET_GPR_U32(ctx, 31, 0x3E7908u);
    ctx->pc = 0x3E7904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7900u;
    // 0x3e7904: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AC8u, 0x3E7900u, 0x3E7908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7908u;
label_3e7908:
    // 0x3e7908: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3e7908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3e790c:
    // 0x3e790c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3e790cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3e7910:
    // 0x3e7910: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3e7910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e7914:
    // 0x3e7914: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3e7914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e7918:
    // 0x3e7918: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3e7918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e791c:
    // 0x3e791c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e791cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e7920:
    // 0x3e7920: 0x3e00008  jr          $ra
label_3e7924:
    if (ctx->pc == 0x3E7924u) {
        ctx->pc = 0x3E7924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7920u;
        // 0x3e7924: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E7928u;
        goto label_fallthrough_0x3e7920;
    }
    ctx->pc = 0x3E7920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E7924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7920u;
        // 0x3e7924: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3e7920:
    ctx->pc = 0x3E7928u;
}
