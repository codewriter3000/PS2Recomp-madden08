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

// Function: FUN_00239830
// Address: 0x239830 - 0x239a00
void FUN_00239830_0x239830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00239830_0x239830");
#endif

    switch (ctx->pc) {
        case 0x23987cu: goto label_23987c;
        case 0x23988cu: goto label_23988c;
        case 0x23989cu: goto label_23989c;
        case 0x2398acu: goto label_2398ac;
        case 0x2398bcu: goto label_2398bc;
        case 0x2398ccu: goto label_2398cc;
        case 0x2398dcu: goto label_2398dc;
        case 0x2398ecu: goto label_2398ec;
        case 0x2398fcu: goto label_2398fc;
        case 0x23990cu: goto label_23990c;
        case 0x23991cu: goto label_23991c;
        case 0x23992cu: goto label_23992c;
        case 0x23993cu: goto label_23993c;
        case 0x239958u: goto label_239958;
        case 0x239968u: goto label_239968;
        case 0x239990u: goto label_239990;
        case 0x2399a0u: goto label_2399a0;
        case 0x2399c0u: goto label_2399c0;
        case 0x2399dcu: goto label_2399dc;
        default: break;
    }

    ctx->pc = 0x239830u;

    // 0x239830: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x239830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x239834: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x239834u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x239838: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x239838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23983c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23983cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x239840: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x239840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x239844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239848: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x239848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23984c: 0x2c830014  sltiu       $v1, $a0, 0x14
    ctx->pc = 0x23984cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x239850: 0x10600064  beqz        $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x239850u;
    {
        const bool branch_taken_0x239850 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x239854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239850u;
        // 0x239854: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239850) {
            ctx->pc = 0x2399E4u;
            goto label_2399e4;
        }
    }
    ctx->pc = 0x239858u;
    // 0x239858: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x239858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23985c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23985cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x239860: 0x2442a160  addiu       $v0, $v0, -0x5EA0
    ctx->pc = 0x239860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943072));
    // 0x239864: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x239864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x239868: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x239868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23986c: 0x800008  jr          $a0
    ctx->pc = 0x23986Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x239874u: goto label_239874;
            case 0x239884u: goto label_239884;
            case 0x239894u: goto label_239894;
            case 0x2398A4u: goto label_2398a4;
            case 0x2398B4u: goto label_2398b4;
            case 0x2398C4u: goto label_2398c4;
            case 0x2398D4u: goto label_2398d4;
            case 0x2398E4u: goto label_2398e4;
            case 0x2398F4u: goto label_2398f4;
            case 0x239904u: goto label_239904;
            case 0x239914u: goto label_239914;
            case 0x239924u: goto label_239924;
            case 0x239934u: goto label_239934;
            case 0x239944u: goto label_239944;
            case 0x239960u: goto label_239960;
            case 0x239970u: goto label_239970;
            case 0x239998u: goto label_239998;
            case 0x2399B8u: goto label_2399b8;
            case 0x2399C8u: goto label_2399c8;
            case 0x2399E4u: goto label_2399e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23986Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x239874u;
label_239874:
    // 0x239874: 0xc08e2de  jal         func_238B78
    ctx->pc = 0x239874u;
    SET_GPR_U32(ctx, 31, 0x23987Cu);
    ctx->pc = 0x238B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238B78u, 0x239874u, 0x23987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23987Cu;
label_23987c:
    // 0x23987c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x23987Cu;
    {
        const bool branch_taken_0x23987c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23987Cu;
        // 0x239880: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23987c) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x239884u;
label_239884:
    // 0x239884: 0xc08e312  jal         func_238C48
    ctx->pc = 0x239884u;
    SET_GPR_U32(ctx, 31, 0x23988Cu);
    ctx->pc = 0x238C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238C48u, 0x239884u, 0x23988Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23988Cu;
label_23988c:
    // 0x23988c: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x23988Cu;
    {
        const bool branch_taken_0x23988c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23988Cu;
        // 0x239890: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23988c) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x239894u;
label_239894:
    // 0x239894: 0xc08e432  jal         func_2390C8
    ctx->pc = 0x239894u;
    SET_GPR_U32(ctx, 31, 0x23989Cu);
    ctx->pc = 0x2390C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390C8u, 0x239894u, 0x23989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23989Cu;
label_23989c:
    // 0x23989c: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x23989Cu;
    {
        const bool branch_taken_0x23989c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2398A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23989Cu;
        // 0x2398a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23989c) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x2398A4u;
label_2398a4:
    // 0x2398a4: 0xc08e348  jal         func_238D20
    ctx->pc = 0x2398A4u;
    SET_GPR_U32(ctx, 31, 0x2398ACu);
    ctx->pc = 0x238D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238D20u, 0x2398A4u, 0x2398ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2398ACu;
label_2398ac:
    // 0x2398ac: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x2398ACu;
    {
        const bool branch_taken_0x2398ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2398B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2398ACu;
        // 0x2398b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2398ac) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x2398B4u;
label_2398b4:
    // 0x2398b4: 0xc08e33c  jal         func_238CF0
    ctx->pc = 0x2398B4u;
    SET_GPR_U32(ctx, 31, 0x2398BCu);
    ctx->pc = 0x238CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238CF0u, 0x2398B4u, 0x2398BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2398BCu;
label_2398bc:
    // 0x2398bc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2398BCu;
    {
        const bool branch_taken_0x2398bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2398C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2398BCu;
        // 0x2398c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2398bc) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x2398C4u;
label_2398c4:
    // 0x2398c4: 0xc08e356  jal         func_238D58
    ctx->pc = 0x2398C4u;
    SET_GPR_U32(ctx, 31, 0x2398CCu);
    ctx->pc = 0x238D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238D58u, 0x2398C4u, 0x2398CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2398CCu;
label_2398cc:
    // 0x2398cc: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x2398CCu;
    {
        const bool branch_taken_0x2398cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2398D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2398CCu;
        // 0x2398d0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2398cc) {
            ctx->pc = 0x2399ECu;
            goto label_2399ec;
        }
    }
    ctx->pc = 0x2398D4u;
label_2398d4:
    // 0x2398d4: 0xc08e430  jal         func_2390C0
    ctx->pc = 0x2398D4u;
    SET_GPR_U32(ctx, 31, 0x2398DCu);
    ctx->pc = 0x2390C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2390C0u, 0x2398D4u, 0x2398DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2398DCu;
label_2398dc:
    // 0x2398dc: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2398DCu;
    {
        const bool branch_taken_0x2398dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2398E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2398DCu;
        // 0x2398e0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2398dc) {
            ctx->pc = 0x2399ECu;
            goto label_2399ec;
        }
    }
    ctx->pc = 0x2398E4u;
label_2398e4:
    // 0x2398e4: 0xc08e374  jal         func_238DD0
    ctx->pc = 0x2398E4u;
    SET_GPR_U32(ctx, 31, 0x2398ECu);
    ctx->pc = 0x2398E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2398E4u;
    // 0x2398e8: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238DD0u, 0x2398E4u, 0x2398ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2398ECu;
label_2398ec:
    // 0x2398ec: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2398ECu;
    {
        const bool branch_taken_0x2398ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2398F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2398ECu;
        // 0x2398f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2398ec) {
            ctx->pc = 0x2399ECu;
            goto label_2399ec;
        }
    }
    ctx->pc = 0x2398F4u;
label_2398f4:
    // 0x2398f4: 0xc08e22c  jal         func_2388B0
    ctx->pc = 0x2398F4u;
    SET_GPR_U32(ctx, 31, 0x2398FCu);
    ctx->pc = 0x2388B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2388B0u, 0x2398F4u, 0x2398FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2398FCu;
label_2398fc:
    // 0x2398fc: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2398FCu;
    {
        const bool branch_taken_0x2398fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2398FCu;
        // 0x239900: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2398fc) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x239904u;
label_239904:
    // 0x239904: 0xc08e20e  jal         func_238838
    ctx->pc = 0x239904u;
    SET_GPR_U32(ctx, 31, 0x23990Cu);
    ctx->pc = 0x238838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238838u, 0x239904u, 0x23990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23990Cu;
label_23990c:
    // 0x23990c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x23990Cu;
    {
        const bool branch_taken_0x23990c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23990Cu;
        // 0x239910: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23990c) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x239914u;
label_239914:
    // 0x239914: 0xc08e3a4  jal         func_238E90
    ctx->pc = 0x239914u;
    SET_GPR_U32(ctx, 31, 0x23991Cu);
    ctx->pc = 0x239918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239914u;
    // 0x239918: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238E90u, 0x239914u, 0x23991Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23991Cu;
label_23991c:
    // 0x23991c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x23991Cu;
    {
        const bool branch_taken_0x23991c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23991Cu;
        // 0x239920: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23991c) {
            ctx->pc = 0x2399ECu;
            goto label_2399ec;
        }
    }
    ctx->pc = 0x239924u;
label_239924:
    // 0x239924: 0xc08e3c6  jal         func_238F18
    ctx->pc = 0x239924u;
    SET_GPR_U32(ctx, 31, 0x23992Cu);
    ctx->pc = 0x239928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239924u;
    // 0x239928: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238F18u, 0x239924u, 0x23992Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23992Cu;
label_23992c:
    // 0x23992c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x23992Cu;
    {
        const bool branch_taken_0x23992c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23992Cu;
        // 0x239930: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23992c) {
            ctx->pc = 0x2399ECu;
            goto label_2399ec;
        }
    }
    ctx->pc = 0x239934u;
label_239934:
    // 0x239934: 0xc08e44a  jal         func_239128
    ctx->pc = 0x239934u;
    SET_GPR_U32(ctx, 31, 0x23993Cu);
    ctx->pc = 0x239128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239128u, 0x239934u, 0x23993Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23993Cu;
label_23993c:
    // 0x23993c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x23993Cu;
    {
        const bool branch_taken_0x23993c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23993Cu;
        // 0x239940: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23993c) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x239944u;
label_239944:
    // 0x239944: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x239944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x239948: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x239948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x23994c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x23994cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x239950: 0xc08e3ea  jal         func_238FA8
    ctx->pc = 0x239950u;
    SET_GPR_U32(ctx, 31, 0x239958u);
    ctx->pc = 0x239954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239950u;
    // 0x239954: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238FA8u, 0x239950u, 0x239958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239958u;
label_239958:
    // 0x239958: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x239958u;
    {
        const bool branch_taken_0x239958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23995Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239958u;
        // 0x23995c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239958) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x239960u;
label_239960:
    // 0x239960: 0xc08e4a4  jal         func_239290
    ctx->pc = 0x239960u;
    SET_GPR_U32(ctx, 31, 0x239968u);
    ctx->pc = 0x239290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239290u, 0x239960u, 0x239968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239968u;
label_239968:
    // 0x239968: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x239968u;
    {
        const bool branch_taken_0x239968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239968u;
        // 0x23996c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239968) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x239970u;
label_239970:
    // 0x239970: 0x8cc80000  lw          $t0, 0x0($a2)
    ctx->pc = 0x239970u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x239974: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x239974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x239978: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x239978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x23997c: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x23997cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x239980: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x239980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x239984: 0x95070004  lhu         $a3, 0x4($t0)
    ctx->pc = 0x239984u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x239988: 0xc08e4ca  jal         func_239328
    ctx->pc = 0x239988u;
    SET_GPR_U32(ctx, 31, 0x239990u);
    ctx->pc = 0x23998Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239988u;
    // 0x23998c: 0x8d040008  lw          $a0, 0x8($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239328u, 0x239988u, 0x239990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239990u;
label_239990:
    // 0x239990: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x239990u;
    {
        const bool branch_taken_0x239990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x239994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239990u;
        // 0x239994: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239990) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x239998u;
label_239998:
    // 0x239998: 0xc09948c  jal         func_265230
    ctx->pc = 0x239998u;
    SET_GPR_U32(ctx, 31, 0x2399A0u);
    ctx->pc = 0x265230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265230u, 0x239998u, 0x2399A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2399A0u;
label_2399a0:
    // 0x2399a0: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x2399a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x2399a4: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x2399A4u;
    {
        const bool branch_taken_0x2399a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2399a4) {
            ctx->pc = 0x2399A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2399A4u;
            // 0x2399a8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2399ECu;
            goto label_2399ec;
        }
    }
    ctx->pc = 0x2399ACu;
    // 0x2399ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2399acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2399b0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2399B0u;
    {
        const bool branch_taken_0x2399b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2399B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2399B0u;
        // 0x2399b4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2399b0) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x2399B8u;
label_2399b8:
    // 0x2399b8: 0xc08e4d4  jal         func_239350
    ctx->pc = 0x2399B8u;
    SET_GPR_U32(ctx, 31, 0x2399C0u);
    ctx->pc = 0x2399BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2399B8u;
    // 0x2399bc: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239350u, 0x2399B8u, 0x2399C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2399C0u;
label_2399c0:
    // 0x2399c0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2399C0u;
    {
        const bool branch_taken_0x2399c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2399C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2399C0u;
        // 0x2399c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2399c0) {
            ctx->pc = 0x2399ECu;
            goto label_2399ec;
        }
    }
    ctx->pc = 0x2399C8u;
label_2399c8:
    // 0x2399c8: 0x8cc70010  lw          $a3, 0x10($a2)
    ctx->pc = 0x2399c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x2399cc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2399ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2399d0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2399d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2399d4: 0xc1a7d66  jal         func_69F598
    ctx->pc = 0x2399D4u;
    SET_GPR_U32(ctx, 31, 0x2399DCu);
    ctx->pc = 0x2399D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2399D4u;
    // 0x2399d8: 0x8cc6000c  lw          $a2, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69F598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69F598u, 0x2399D4u, 0x2399DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2399DCu;
label_2399dc:
    // 0x2399dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2399DCu;
    {
        const bool branch_taken_0x2399dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2399E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2399DCu;
        // 0x2399e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2399dc) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x2399E4u;
label_2399e4:
    // 0x2399e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2399E4u;
    {
        const bool branch_taken_0x2399e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2399E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2399E4u;
        // 0x2399e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2399e4) {
            ctx->pc = 0x2399F0u;
            goto label_2399f0;
        }
    }
    ctx->pc = 0x2399ECu;
label_2399ec:
    // 0x2399ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2399ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2399f0:
    // 0x2399f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2399f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2399f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2399f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2399f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2399F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2399FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2399F8u;
        // 0x2399fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2399F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239A00u;
}
