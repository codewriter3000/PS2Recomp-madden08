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

// Function: FUN_005a7808
// Address: 0x5a7808 - 0x5a79d0
void FUN_005a7808_0x5a7808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a7808_0x5a7808");
#endif

    switch (ctx->pc) {
        case 0x5a7858u: goto label_5a7858;
        case 0x5a7864u: goto label_5a7864;
        case 0x5a7878u: goto label_5a7878;
        case 0x5a7894u: goto label_5a7894;
        case 0x5a78c8u: goto label_5a78c8;
        case 0x5a78fcu: goto label_5a78fc;
        case 0x5a7938u: goto label_5a7938;
        case 0x5a795cu: goto label_5a795c;
        case 0x5a7978u: goto label_5a7978;
        case 0x5a79a4u: goto label_5a79a4;
        default: break;
    }

    ctx->pc = 0x5a7808u;

    // 0x5a7808: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5a7808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5a780c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5a780cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5a7810: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x5a7810u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x5a7814: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5a7814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5a7818: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5a7818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5a781c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x5a781cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x5a7820: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5a7820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5a7824: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5a7824u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7828: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5a7828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5a782c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x5a782cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a7830: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5a7830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5a7834: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x5a7834u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a7838: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5a7838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5a783c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5a783cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7840: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5a7840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5a7844: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5a7844u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7848: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a7848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a784c: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x5a784cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x5a7850: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x5A7850u;
    SET_GPR_U32(ctx, 31, 0x5A7858u);
    ctx->pc = 0x5A7854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7850u;
    // 0x5a7854: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x5A7850u, 0x5A7858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7858u;
label_5a7858:
    // 0x5a7858: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x5a7858u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a785c: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5A785Cu;
    SET_GPR_U32(ctx, 31, 0x5A7864u);
    ctx->pc = 0x5A7860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A785Cu;
    // 0x5a7860: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5A785Cu, 0x5A7864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7864u;
label_5a7864:
    // 0x5a7864: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5a7864u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7868: 0x12700014  beq         $s3, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5A7868u;
    {
        const bool branch_taken_0x5a7868 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x5A786Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7868u;
        // 0x5a786c: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7868) {
            ctx->pc = 0x5A78BCu;
            goto label_5a78bc;
        }
    }
    ctx->pc = 0x5A7870u;
    // 0x5a7870: 0xc19bcfa  jal         func_66F3E8
    ctx->pc = 0x5A7870u;
    SET_GPR_U32(ctx, 31, 0x5A7878u);
    ctx->pc = 0x5A7874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7870u;
    // 0x5a7874: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3E8u, 0x5A7870u, 0x5A7878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7878u;
label_5a7878:
    // 0x5a7878: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5a7878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5a787c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a787cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7880: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5a7880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7884: 0x24a5a130  addiu       $a1, $a1, -0x5ED0
    ctx->pc = 0x5a7884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943024));
    // 0x5a7888: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x5a7888u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x5a788c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5A788Cu;
    SET_GPR_U32(ctx, 31, 0x5A7894u);
    ctx->pc = 0x5A7890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A788Cu;
    // 0x5a7890: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5A788Cu, 0x5A7894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7894u;
label_5a7894:
    // 0x5a7894: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x5a7894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5a7898: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a7898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a789c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x5a789cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x5a78a0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5a78a0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a78a4: 0x721826  xor         $v1, $v1, $s2
    ctx->pc = 0x5a78a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 18));
    // 0x5a78a8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5a78a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a78ac: 0x521026  xor         $v0, $v0, $s2
    ctx->pc = 0x5a78acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 18));
    // 0x5a78b0: 0x3a00b  movn        $s4, $zero, $v1
    ctx->pc = 0x5a78b0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x5a78b4: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x5a78b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x5a78b8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a78b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
label_5a78bc:
    // 0x5a78bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5a78bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a78c0: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a78c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a78c4: 0x2229018  mult        $s2, $s1, $v0
    ctx->pc = 0x5a78c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
label_5a78c8:
    // 0x5a78c8: 0x12c00012  beqz        $s6, . + 4 + (0x12 << 2)
    ctx->pc = 0x5A78C8u;
    {
        const bool branch_taken_0x5a78c8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A78C8u;
        // 0x5a78cc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a78c8) {
            ctx->pc = 0x5A7914u;
            goto label_5a7914;
        }
    }
    ctx->pc = 0x5A78D0u;
    // 0x5a78d0: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A78D0u;
    {
        const bool branch_taken_0x5a78d0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A78D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A78D0u;
        // 0x5a78d4: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a78d0) {
            ctx->pc = 0x5A78E0u;
            goto label_5a78e0;
        }
    }
    ctx->pc = 0x5A78D8u;
    // 0x5a78d8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5A78D8u;
    {
        const bool branch_taken_0x5a78d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A78DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A78D8u;
        // 0x5a78dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a78d8) {
            ctx->pc = 0x5A7920u;
            goto label_5a7920;
        }
    }
    ctx->pc = 0x5A78E0u;
label_5a78e0:
    // 0x5a78e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a78e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a78e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5a78e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a78e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5a78e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a78ec: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x5a78ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5a78f0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x5a78f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a78f4: 0xc16ae94  jal         func_5ABA50
    ctx->pc = 0x5A78F4u;
    SET_GPR_U32(ctx, 31, 0x5A78FCu);
    ctx->pc = 0x5A78F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A78F4u;
    // 0x5a78f8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABA50u, 0x5A78F4u, 0x5A78FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A78FCu;
label_5a78fc:
    // 0x5a78fc: 0x93a80000  lbu         $t0, 0x0($sp)
    ctx->pc = 0x5a78fcu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a7900: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5a7900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7904: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5a7904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a7908: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a7908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a790c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5A790Cu;
    {
        const bool branch_taken_0x5a790c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A790Cu;
        // 0x5a7910: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a790c) {
            ctx->pc = 0x5A7930u;
            goto label_5a7930;
        }
    }
    ctx->pc = 0x5A7914u;
label_5a7914:
    // 0x5a7914: 0x16a0000a  bnez        $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x5A7914u;
    {
        const bool branch_taken_0x5a7914 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7914u;
        // 0x5a7918: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7914) {
            ctx->pc = 0x5A7940u;
            goto label_5a7940;
        }
    }
    ctx->pc = 0x5A791Cu;
    // 0x5a791c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a791cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a7920:
    // 0x5a7920: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a7920u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7924: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5a7924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7928: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5a7928u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5a792c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5a792cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a7930:
    // 0x5a7930: 0xc16aebc  jal         func_5ABAF0
    ctx->pc = 0x5A7930u;
    SET_GPR_U32(ctx, 31, 0x5A7938u);
    ctx->pc = 0x5A7934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7930u;
    // 0x5a7934: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABAF0u, 0x5A7930u, 0x5A7938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7938u;
label_5a7938:
    // 0x5a7938: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5A7938u;
    {
        const bool branch_taken_0x5a7938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7938u;
        // 0x5a793c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7938) {
            ctx->pc = 0x5A797Cu;
            goto label_5a797c;
        }
    }
    ctx->pc = 0x5A7940u;
label_5a7940:
    // 0x5a7940: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a7940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7944: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x5a7944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5a7948: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5a7948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a794c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x5a794cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5a7950: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x5a7950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7954: 0xc16ae94  jal         func_5ABA50
    ctx->pc = 0x5A7954u;
    SET_GPR_U32(ctx, 31, 0x5A795Cu);
    ctx->pc = 0x5A7958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7954u;
    // 0x5a7958: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABA50u, 0x5A7954u, 0x5A795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A795Cu;
label_5a795c:
    // 0x5a795c: 0x93a80000  lbu         $t0, 0x0($sp)
    ctx->pc = 0x5a795cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a7960: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5a7960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7964: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a7964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7968: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a7968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a796c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5a796cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7970: 0xc16aebc  jal         func_5ABAF0
    ctx->pc = 0x5A7970u;
    SET_GPR_U32(ctx, 31, 0x5A7978u);
    ctx->pc = 0x5A7974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7970u;
    // 0x5a7974: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABAF0u, 0x5A7970u, 0x5A7978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7978u;
label_5a7978:
    // 0x5a7978: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5a7978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5a797c:
    // 0x5a797c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5a797cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a7980: 0x2e030005  sltiu       $v1, $s0, 0x5
    ctx->pc = 0x5a7980u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5a7984: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x5A7984u;
    {
        const bool branch_taken_0x5a7984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a7984) {
            ctx->pc = 0x5A78C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a78c8;
        }
    }
    ctx->pc = 0x5A798Cu;
    // 0x5a798c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5a798cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5a7990: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a7990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a7994: 0x12620004  beq         $s3, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A7994u;
    {
        const bool branch_taken_0x5a7994 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A7998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7994u;
        // 0x5a7998: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7994) {
            ctx->pc = 0x5A79A8u;
            goto label_5a79a8;
        }
    }
    ctx->pc = 0x5A799Cu;
    // 0x5a799c: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x5A799Cu;
    SET_GPR_U32(ctx, 31, 0x5A79A4u);
    ctx->pc = 0x5A79A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A799Cu;
    // 0x5a79a0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x5A799Cu, 0x5A79A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A79A4u;
label_5a79a4:
    // 0x5a79a4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5a79a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5a79a8:
    // 0x5a79a8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5a79a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a79ac: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5a79acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a79b0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5a79b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a79b4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5a79b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a79b8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5a79b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a79bc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5a79bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a79c0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5a79c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a79c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a79c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a79c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A79C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A79CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A79C8u;
        // 0x5a79cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A79C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A79D0u;
}
