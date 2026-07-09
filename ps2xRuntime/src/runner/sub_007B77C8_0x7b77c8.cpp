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

// Function: sub_007B77C8
// Address: 0x7b77c8 - 0x7b7920
void sub_007B77C8_0x7b77c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B77C8_0x7b77c8");
#endif

    switch (ctx->pc) {
        case 0x7b77c8u: goto label_7b77c8;
        case 0x7b77ccu: goto label_7b77cc;
        case 0x7b77d0u: goto label_7b77d0;
        case 0x7b77d4u: goto label_7b77d4;
        case 0x7b77d8u: goto label_7b77d8;
        case 0x7b77dcu: goto label_7b77dc;
        case 0x7b77e0u: goto label_7b77e0;
        case 0x7b77e4u: goto label_7b77e4;
        case 0x7b77e8u: goto label_7b77e8;
        case 0x7b77ecu: goto label_7b77ec;
        case 0x7b77f0u: goto label_7b77f0;
        case 0x7b77f4u: goto label_7b77f4;
        case 0x7b77f8u: goto label_7b77f8;
        case 0x7b77fcu: goto label_7b77fc;
        case 0x7b7800u: goto label_7b7800;
        case 0x7b7804u: goto label_7b7804;
        case 0x7b7808u: goto label_7b7808;
        case 0x7b780cu: goto label_7b780c;
        case 0x7b7810u: goto label_7b7810;
        case 0x7b7814u: goto label_7b7814;
        case 0x7b7818u: goto label_7b7818;
        case 0x7b781cu: goto label_7b781c;
        case 0x7b7820u: goto label_7b7820;
        case 0x7b7824u: goto label_7b7824;
        case 0x7b7828u: goto label_7b7828;
        case 0x7b782cu: goto label_7b782c;
        case 0x7b7830u: goto label_7b7830;
        case 0x7b7834u: goto label_7b7834;
        case 0x7b7838u: goto label_7b7838;
        case 0x7b783cu: goto label_7b783c;
        case 0x7b7840u: goto label_7b7840;
        case 0x7b7844u: goto label_7b7844;
        case 0x7b7848u: goto label_7b7848;
        case 0x7b784cu: goto label_7b784c;
        case 0x7b7850u: goto label_7b7850;
        case 0x7b7854u: goto label_7b7854;
        case 0x7b7858u: goto label_7b7858;
        case 0x7b785cu: goto label_7b785c;
        case 0x7b7860u: goto label_7b7860;
        case 0x7b7864u: goto label_7b7864;
        case 0x7b7868u: goto label_7b7868;
        case 0x7b786cu: goto label_7b786c;
        case 0x7b7870u: goto label_7b7870;
        case 0x7b7874u: goto label_7b7874;
        case 0x7b7878u: goto label_7b7878;
        case 0x7b787cu: goto label_7b787c;
        case 0x7b7880u: goto label_7b7880;
        case 0x7b7884u: goto label_7b7884;
        case 0x7b7888u: goto label_7b7888;
        case 0x7b788cu: goto label_7b788c;
        case 0x7b7890u: goto label_7b7890;
        case 0x7b7894u: goto label_7b7894;
        case 0x7b7898u: goto label_7b7898;
        case 0x7b789cu: goto label_7b789c;
        case 0x7b78a0u: goto label_7b78a0;
        case 0x7b78a4u: goto label_7b78a4;
        case 0x7b78a8u: goto label_7b78a8;
        case 0x7b78acu: goto label_7b78ac;
        case 0x7b78b0u: goto label_7b78b0;
        case 0x7b78b4u: goto label_7b78b4;
        case 0x7b78b8u: goto label_7b78b8;
        case 0x7b78bcu: goto label_7b78bc;
        case 0x7b78c0u: goto label_7b78c0;
        case 0x7b78c4u: goto label_7b78c4;
        case 0x7b78c8u: goto label_7b78c8;
        case 0x7b78ccu: goto label_7b78cc;
        case 0x7b78d0u: goto label_7b78d0;
        case 0x7b78d4u: goto label_7b78d4;
        case 0x7b78d8u: goto label_7b78d8;
        case 0x7b78dcu: goto label_7b78dc;
        case 0x7b78e0u: goto label_7b78e0;
        case 0x7b78e4u: goto label_7b78e4;
        case 0x7b78e8u: goto label_7b78e8;
        case 0x7b78ecu: goto label_7b78ec;
        case 0x7b78f0u: goto label_7b78f0;
        case 0x7b78f4u: goto label_7b78f4;
        case 0x7b78f8u: goto label_7b78f8;
        case 0x7b78fcu: goto label_7b78fc;
        case 0x7b7900u: goto label_7b7900;
        case 0x7b7904u: goto label_7b7904;
        case 0x7b7908u: goto label_7b7908;
        case 0x7b790cu: goto label_7b790c;
        case 0x7b7910u: goto label_7b7910;
        case 0x7b7914u: goto label_7b7914;
        case 0x7b7918u: goto label_7b7918;
        case 0x7b791cu: goto label_7b791c;
        default: break;
    }

    ctx->pc = 0x7b77c8u;

label_7b77c8:
    // 0x7b77c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b77c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7b77cc:
    // 0x7b77cc: 0x8f831af0  lw          $v1, 0x1AF0($gp)
    ctx->pc = 0x7b77ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
label_7b77d0:
    // 0x7b77d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b77d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7b77d4:
    // 0x7b77d4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b77d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7b77d8:
    // 0x7b77d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b77d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b77dc:
    // 0x7b77dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7b77dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7b77e0:
    // 0x7b77e0: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x7b77e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_7b77e4:
    // 0x7b77e4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7b77e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7b77e8:
    // 0x7b77e8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7b77e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b77ec:
    // 0x7b77ec: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7b77ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_7b77f0:
    // 0x7b77f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b77f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b77f4:
    // 0x7b77f4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7b77f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7b77f8:
    // 0x7b77f8: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x7b77f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7b77fc:
    // 0x7b77fc: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x7b77fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7b7800:
    // 0x7b7800: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b7800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7b7804:
    // 0x7b7804: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
label_7b7808:
    if (ctx->pc == 0x7B7808u) {
        ctx->pc = 0x7B7808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7804u;
        // 0x7b7808: 0x8c530004  lw          $s3, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B780Cu;
        goto label_7b780c;
    }
    ctx->pc = 0x7B7804u;
    {
        const bool branch_taken_0x7b7804 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7804u;
        // 0x7b7808: 0x8c530004  lw          $s3, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7804) {
            ctx->pc = 0x7B7820u;
            goto label_7b7820;
        }
    }
    ctx->pc = 0x7B780Cu;
label_7b780c:
    // 0x7b780c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x7b780cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_7b7810:
    // 0x7b7810: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b7810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b7814:
    // 0x7b7814: 0xe0f809  jalr        $a3
label_7b7818:
    if (ctx->pc == 0x7B7818u) {
        ctx->pc = 0x7B7818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7814u;
        // 0x7b7818: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B781Cu;
        goto label_7b781c;
    }
    ctx->pc = 0x7B7814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x7B781Cu);
        ctx->pc = 0x7B7818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7814u;
        // 0x7b7818: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7814u, 0x7B781Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B781Cu;
label_7b781c:
    // 0x7b781c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b781cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b7820:
    // 0x7b7820: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7b7820u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
label_7b7824:
    // 0x7b7824: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7b7824u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b7828:
    // 0x7b7828: 0xc1f824e  jal         func_7E0938
label_7b782c:
    if (ctx->pc == 0x7B782Cu) {
        ctx->pc = 0x7B782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7828u;
        // 0x7b782c: 0x248430d0  addiu       $a0, $a0, 0x30D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B7830u;
        goto label_7b7830;
    }
    ctx->pc = 0x7B7828u;
    SET_GPR_U32(ctx, 31, 0x7B7830u);
    ctx->pc = 0x7B782Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7828u;
    // 0x7b782c: 0x248430d0  addiu       $a0, $a0, 0x30D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B7828u, 0x7B7830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7830u;
label_7b7830:
    // 0x7b7830: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
label_7b7834:
    if (ctx->pc == 0x7B7834u) {
        ctx->pc = 0x7B7834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7830u;
        // 0x7b7834: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B7838u;
        goto label_7b7838;
    }
    ctx->pc = 0x7B7830u;
    {
        const bool branch_taken_0x7b7830 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7830u;
        // 0x7b7834: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7830) {
            ctx->pc = 0x7B7858u;
            goto label_7b7858;
        }
    }
    ctx->pc = 0x7B7838u;
label_7b7838:
    // 0x7b7838: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7b7838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7b783c:
    // 0x7b783c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7b783cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7b7840:
    // 0x7b7840: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b7840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b7844:
    // 0x7b7844: 0x8f8458f4  lw          $a0, 0x58F4($gp)
    ctx->pc = 0x7b7844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
label_7b7848:
    // 0x7b7848: 0xc1ecee0  jal         func_7B3B80
label_7b784c:
    if (ctx->pc == 0x7B784Cu) {
        ctx->pc = 0x7B784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7848u;
        // 0x7b784c: 0xac600020  sw          $zero, 0x20($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B7850u;
        goto label_7b7850;
    }
    ctx->pc = 0x7B7848u;
    SET_GPR_U32(ctx, 31, 0x7B7850u);
    ctx->pc = 0x7B784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7848u;
    // 0x7b784c: 0xac600020  sw          $zero, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7B7848u, 0x7B7850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7850u;
label_7b7850:
    // 0x7b7850: 0x10000003  b           . + 4 + (0x3 << 2)
label_7b7854:
    if (ctx->pc == 0x7B7854u) {
        ctx->pc = 0x7B7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7850u;
        // 0x7b7854: 0x8f8458f4  lw          $a0, 0x58F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B7858u;
        goto label_7b7858;
    }
    ctx->pc = 0x7B7850u;
    {
        const bool branch_taken_0x7b7850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7850u;
        // 0x7b7854: 0x8f8458f4  lw          $a0, 0x58F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7850) {
            ctx->pc = 0x7B7860u;
            goto label_7b7860;
        }
    }
    ctx->pc = 0x7B7858u;
label_7b7858:
    // 0x7b7858: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7b7858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_7b785c:
    // 0x7b785c: 0x8f8458f4  lw          $a0, 0x58F4($gp)
    ctx->pc = 0x7b785cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
label_7b7860:
    // 0x7b7860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b7860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b7864:
    // 0x7b7864: 0xc1eceae  jal         func_7B3AB8
label_7b7868:
    if (ctx->pc == 0x7B7868u) {
        ctx->pc = 0x7B7868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7864u;
        // 0x7b7868: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B786Cu;
        goto label_7b786c;
    }
    ctx->pc = 0x7B7864u;
    SET_GPR_U32(ctx, 31, 0x7B786Cu);
    ctx->pc = 0x7B7868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7864u;
    // 0x7b7868: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x7B7864u, 0x7B786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B786Cu;
label_7b786c:
    // 0x7b786c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b786cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b7870:
    // 0x7b7870: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_7b7874:
    if (ctx->pc == 0x7B7874u) {
        ctx->pc = 0x7B7874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7870u;
        // 0x7b7874: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B7878u;
        goto label_7b7878;
    }
    ctx->pc = 0x7B7870u;
    {
        const bool branch_taken_0x7b7870 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7870u;
        // 0x7b7874: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7870) {
            ctx->pc = 0x7B78A0u;
            goto label_7b78a0;
        }
    }
    ctx->pc = 0x7B7878u;
label_7b7878:
    // 0x7b7878: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7b7878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7b787c:
    // 0x7b787c: 0x0  nop
    ctx->pc = 0x7b787cu;
    // NOP
label_7b7880:
    // 0x7b7880: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b7880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b7884:
    // 0x7b7884: 0x8f8458f4  lw          $a0, 0x58F4($gp)
    ctx->pc = 0x7b7884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22772)));
label_7b7888:
    // 0x7b7888: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7b7888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_7b788c:
    // 0x7b788c: 0xc1ecf2a  jal         func_7B3CA8
label_7b7890:
    if (ctx->pc == 0x7B7890u) {
        ctx->pc = 0x7B7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B788Cu;
        // 0x7b7890: 0x242880a  movz        $s1, $s2, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B7894u;
        goto label_7b7894;
    }
    ctx->pc = 0x7B788Cu;
    SET_GPR_U32(ctx, 31, 0x7B7894u);
    ctx->pc = 0x7B7890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B788Cu;
    // 0x7b7890: 0x242880a  movz        $s1, $s2, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x7B788Cu, 0x7B7894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7894u;
label_7b7894:
    // 0x7b7894: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b7894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b7898:
    // 0x7b7898: 0x5600fff9  bnel        $s0, $zero, . + 4 + (-0x7 << 2)
label_7b789c:
    if (ctx->pc == 0x7B789Cu) {
        ctx->pc = 0x7B789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7898u;
        // 0x7b789c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B78A0u;
        goto label_7b78a0;
    }
    ctx->pc = 0x7B7898u;
    {
        const bool branch_taken_0x7b7898 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b7898) {
            ctx->pc = 0x7B789Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B7898u;
            // 0x7b789c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B7880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b7880;
        }
    }
    ctx->pc = 0x7B78A0u;
label_7b78a0:
    // 0x7b78a0: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
label_7b78a4:
    if (ctx->pc == 0x7B78A4u) {
        ctx->pc = 0x7B78A8u;
        goto label_7b78a8;
    }
    ctx->pc = 0x7B78A0u;
    {
        const bool branch_taken_0x7b78a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b78a0) {
            ctx->pc = 0x7B78B0u;
            goto label_7b78b0;
        }
    }
    ctx->pc = 0x7B78A8u;
label_7b78a8:
    // 0x7b78a8: 0xc1eddbc  jal         func_7B76F0
label_7b78ac:
    if (ctx->pc == 0x7B78ACu) {
        ctx->pc = 0x7B78ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B78A8u;
        // 0x7b78ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B78B0u;
        goto label_7b78b0;
    }
    ctx->pc = 0x7B78A8u;
    SET_GPR_U32(ctx, 31, 0x7B78B0u);
    ctx->pc = 0x7B78ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B78A8u;
    // 0x7b78ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B76F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B76F0u, 0x7B78A8u, 0x7B78B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B78B0u;
label_7b78b0:
    // 0x7b78b0: 0xc1f8272  jal         func_7E09C8
label_7b78b4:
    if (ctx->pc == 0x7B78B4u) {
        ctx->pc = 0x7B78B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B78B0u;
        // 0x7b78b4: 0x268430d0  addiu       $a0, $s4, 0x30D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 12496));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B78B8u;
        goto label_7b78b8;
    }
    ctx->pc = 0x7B78B0u;
    SET_GPR_U32(ctx, 31, 0x7B78B8u);
    ctx->pc = 0x7B78B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B78B0u;
    // 0x7b78b4: 0x268430d0  addiu       $a0, $s4, 0x30D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 12496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B78B0u, 0x7B78B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B78B8u;
label_7b78b8:
    // 0x7b78b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b78b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b78bc:
    // 0x7b78bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b78bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b78c0:
    // 0x7b78c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7b78c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b78c4:
    // 0x7b78c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7b78c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b78c8:
    // 0x7b78c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7b78c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b78cc:
    // 0x7b78cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b78ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b78d0:
    // 0x7b78d0: 0x3e00008  jr          $ra
label_7b78d4:
    if (ctx->pc == 0x7B78D4u) {
        ctx->pc = 0x7B78D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B78D0u;
        // 0x7b78d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B78D8u;
        goto label_7b78d8;
    }
    ctx->pc = 0x7B78D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B78D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B78D0u;
        // 0x7b78d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B78D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B78D8u;
label_7b78d8:
    // 0x7b78d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b78d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7b78dc:
    // 0x7b78dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b78dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7b78e0:
    // 0x7b78e0: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7b78e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
label_7b78e4:
    // 0x7b78e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b78e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b78e8:
    // 0x7b78e8: 0x261030d0  addiu       $s0, $s0, 0x30D0
    ctx->pc = 0x7b78e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12496));
label_7b78ec:
    // 0x7b78ec: 0xc1f824e  jal         func_7E0938
label_7b78f0:
    if (ctx->pc == 0x7B78F0u) {
        ctx->pc = 0x7B78F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B78ECu;
        // 0x7b78f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B78F4u;
        goto label_7b78f4;
    }
    ctx->pc = 0x7B78ECu;
    SET_GPR_U32(ctx, 31, 0x7B78F4u);
    ctx->pc = 0x7B78F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B78ECu;
    // 0x7b78f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B78ECu, 0x7B78F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B78F4u;
label_7b78f4:
    // 0x7b78f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b78f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b78f8:
    // 0x7b78f8: 0x8f841b14  lw          $a0, 0x1B14($gp)
    ctx->pc = 0x7b78f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6932)));
label_7b78fc:
    // 0x7b78fc: 0xc1eddf2  jal         func_7B77C8
label_7b7900:
    if (ctx->pc == 0x7B7900u) {
        ctx->pc = 0x7B7900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B78FCu;
        // 0x7b7900: 0xa3821b19  sb          $v0, 0x1B19($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6937), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B7904u;
        goto label_7b7904;
    }
    ctx->pc = 0x7B78FCu;
    SET_GPR_U32(ctx, 31, 0x7B7904u);
    ctx->pc = 0x7B7900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B78FCu;
    // 0x7b7900: 0xa3821b19  sb          $v0, 0x1B19($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 6937), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B77C8u;
    goto label_7b77c8;
    ctx->pc = 0x7B7904u;
label_7b7904:
    // 0x7b7904: 0xc1f8272  jal         func_7E09C8
label_7b7908:
    if (ctx->pc == 0x7B7908u) {
        ctx->pc = 0x7B7908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7904u;
        // 0x7b7908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B790Cu;
        goto label_7b790c;
    }
    ctx->pc = 0x7B7904u;
    SET_GPR_U32(ctx, 31, 0x7B790Cu);
    ctx->pc = 0x7B7908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7904u;
    // 0x7b7908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B7904u, 0x7B790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B790Cu;
label_7b790c:
    // 0x7b790c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b790cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b7910:
    // 0x7b7910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b7910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b7914:
    // 0x7b7914: 0x3e00008  jr          $ra
label_7b7918:
    if (ctx->pc == 0x7B7918u) {
        ctx->pc = 0x7B7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7914u;
        // 0x7b7918: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B791Cu;
        goto label_7b791c;
    }
    ctx->pc = 0x7B7914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7914u;
        // 0x7b7918: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B791Cu;
label_7b791c:
    // 0x7b791c: 0x0  nop
    ctx->pc = 0x7b791cu;
    // NOP
}
