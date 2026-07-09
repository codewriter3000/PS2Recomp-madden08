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

// Function: FUN_002b7148
// Address: 0x2b7148 - 0x2b7468
void FUN_002b7148_0x2b7148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b7148_0x2b7148");
#endif

    switch (ctx->pc) {
        case 0x2b719cu: goto label_2b719c;
        case 0x2b71b4u: goto label_2b71b4;
        case 0x2b71e4u: goto label_2b71e4;
        case 0x2b71f0u: goto label_2b71f0;
        case 0x2b7214u: goto label_2b7214;
        case 0x2b721cu: goto label_2b721c;
        case 0x2b7254u: goto label_2b7254;
        case 0x2b7260u: goto label_2b7260;
        case 0x2b7284u: goto label_2b7284;
        case 0x2b728cu: goto label_2b728c;
        case 0x2b7298u: goto label_2b7298;
        case 0x2b72b0u: goto label_2b72b0;
        case 0x2b72e0u: goto label_2b72e0;
        case 0x2b72ecu: goto label_2b72ec;
        case 0x2b7304u: goto label_2b7304;
        case 0x2b732cu: goto label_2b732c;
        case 0x2b7334u: goto label_2b7334;
        case 0x2b7340u: goto label_2b7340;
        case 0x2b734cu: goto label_2b734c;
        case 0x2b7358u: goto label_2b7358;
        case 0x2b7380u: goto label_2b7380;
        case 0x2b73acu: goto label_2b73ac;
        case 0x2b73bcu: goto label_2b73bc;
        case 0x2b73d8u: goto label_2b73d8;
        case 0x2b73f4u: goto label_2b73f4;
        case 0x2b7410u: goto label_2b7410;
        case 0x2b742cu: goto label_2b742c;
        case 0x2b7448u: goto label_2b7448;
        default: break;
    }

    ctx->pc = 0x2b7148u;

    // 0x2b7148: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2b7148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2b714c: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x2b714cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2b7150: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2b7150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2b7154: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2b7154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x2b7158: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b7158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b715c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2b715cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2b7160: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2b7160u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7164: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2b7164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2b7168: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2b7168u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b716c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2b716cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2b7170: 0x104000b5  beqz        $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x2B7170u;
    {
        const bool branch_taken_0x2b7170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7170u;
        // 0x2b7174: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7170) {
            ctx->pc = 0x2B7448u;
            goto label_2b7448;
        }
    }
    ctx->pc = 0x2B7178u;
    // 0x2b7178: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b7178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b717c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2b717cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2b7180: 0x24423490  addiu       $v0, $v0, 0x3490
    ctx->pc = 0x2b7180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13456));
    // 0x2b7184: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b7184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b7188: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2b7188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b718c: 0x800008  jr          $a0
    ctx->pc = 0x2B718Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2B7194u: goto label_2b7194;
            case 0x2B71BCu: goto label_2b71bc;
            case 0x2B7230u: goto label_2b7230;
            case 0x2B72B8u: goto label_2b72b8;
            case 0x2B7388u: goto label_2b7388;
            case 0x2B73C4u: goto label_2b73c4;
            case 0x2B73E0u: goto label_2b73e0;
            case 0x2B73FCu: goto label_2b73fc;
            case 0x2B7418u: goto label_2b7418;
            case 0x2B7434u: goto label_2b7434;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B718Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2B7194u;
label_2b7194:
    // 0x2b7194: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x2B7194u;
    SET_GPR_U32(ctx, 31, 0x2B719Cu);
    ctx->pc = 0x2B7198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7194u;
    // 0x2b7198: 0x8f840330  lw          $a0, 0x330($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x2B7194u, 0x2B719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B719Cu;
label_2b719c:
    // 0x2b719c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b719cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b71a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b71a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b71a4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b71a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b71a8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x2b71a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x2b71ac: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B71ACu;
    SET_GPR_U32(ctx, 31, 0x2B71B4u);
    ctx->pc = 0x2B71B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B71ACu;
    // 0x2b71b0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B71ACu, 0x2B71B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B71B4u;
label_2b71b4:
    // 0x2b71b4: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x2B71B4u;
    {
        const bool branch_taken_0x2b71b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B71B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B71B4u;
        // 0x2b71b8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b71b4) {
            ctx->pc = 0x2B744Cu;
            goto label_2b744c;
        }
    }
    ctx->pc = 0x2B71BCu;
label_2b71bc:
    // 0x2b71bc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b71bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b71c0: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x2b71c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b71c4: 0x245163a8  addiu       $s1, $v0, 0x63A8
    ctx->pc = 0x2b71c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 25512));
    // 0x2b71c8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b71c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b71cc: 0x24a53298  addiu       $a1, $a1, 0x3298
    ctx->pc = 0x2b71ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12952));
    // 0x2b71d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b71d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b71d4: 0xa6300004  sh          $s0, 0x4($s1)
    ctx->pc = 0x2b71d4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x8863ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8863ACu, _value); } while (0);
    // 0x2b71d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b71d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b71dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B71DCu;
    SET_GPR_U32(ctx, 31, 0x2B71E4u);
    ctx->pc = 0x2B71E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B71DCu;
    // 0x2b71e0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B71DCu, 0x2B71E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B71E4u;
label_2b71e4:
    // 0x2b71e4: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x2b71e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b71e8: 0xc0adb60  jal         func_2B6D80
    ctx->pc = 0x2B71E8u;
    SET_GPR_U32(ctx, 31, 0x2B71F0u);
    ctx->pc = 0x2B71ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B71E8u;
    // 0x2b71ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6D80u, 0x2B71E8u, 0x2B71F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B71F0u;
label_2b71f0:
    // 0x2b71f0: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2B71F0u;
    {
        const bool branch_taken_0x2b71f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B71F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B71F0u;
        // 0x2b71f4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b71f0) {
            ctx->pc = 0x2B72F4u;
            goto label_2b72f4;
        }
    }
    ctx->pc = 0x2B71F8u;
    // 0x2b71f8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b71f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b71fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b71fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7200: 0x24a53428  addiu       $a1, $a1, 0x3428
    ctx->pc = 0x2b7200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13352));
    // 0x2b7204: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2b7204u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7208: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b720c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B720Cu;
    SET_GPR_U32(ctx, 31, 0x2B7214u);
    ctx->pc = 0x2B7210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B720Cu;
    // 0x2b7210: 0xa6300004  sh          $s0, 0x4($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B720Cu, 0x2B7214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7214u;
label_2b7214:
    // 0x2b7214: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B7214u;
    SET_GPR_U32(ctx, 31, 0x2B721Cu);
    ctx->pc = 0x2B7218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7214u;
    // 0x2b7218: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B7214u, 0x2B721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B721Cu;
label_2b721c:
    // 0x2b721c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b721cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7220: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b7220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7224: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b7224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7228: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2B7228u;
    {
        const bool branch_taken_0x2b7228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B722Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7228u;
        // 0x2b722c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7228) {
            ctx->pc = 0x2B72A8u;
            goto label_2b72a8;
        }
    }
    ctx->pc = 0x2B7230u;
label_2b7230:
    // 0x2b7230: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b7230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b7234: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7234u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7238: 0x245163a8  addiu       $s1, $v0, 0x63A8
    ctx->pc = 0x2b7238u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 25512));
    // 0x2b723c: 0x24a53298  addiu       $a1, $a1, 0x3298
    ctx->pc = 0x2b723cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12952));
    // 0x2b7240: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7244: 0xa6300004  sh          $s0, 0x4($s1)
    ctx->pc = 0x2b7244u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x8863ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8863ACu, _value); } while (0);
    // 0x2b7248: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b7248u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b724c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B724Cu;
    SET_GPR_U32(ctx, 31, 0x2B7254u);
    ctx->pc = 0x2B7250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B724Cu;
    // 0x2b7250: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B724Cu, 0x2B7254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7254u;
label_2b7254:
    // 0x2b7254: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x2b7254u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b7258: 0xc0adb60  jal         func_2B6D80
    ctx->pc = 0x2B7258u;
    SET_GPR_U32(ctx, 31, 0x2B7260u);
    ctx->pc = 0x2B725Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7258u;
    // 0x2b725c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6D80u, 0x2B7258u, 0x2B7260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7260u;
label_2b7260:
    // 0x2b7260: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2B7260u;
    {
        const bool branch_taken_0x2b7260 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7260u;
        // 0x2b7264: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7260) {
            ctx->pc = 0x2B72F4u;
            goto label_2b72f4;
        }
    }
    ctx->pc = 0x2B7268u;
    // 0x2b7268: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7268u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b726c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b726cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7270: 0x24a53448  addiu       $a1, $a1, 0x3448
    ctx->pc = 0x2b7270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13384));
    // 0x2b7274: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x2b7274u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2b7278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b727c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B727Cu;
    SET_GPR_U32(ctx, 31, 0x2B7284u);
    ctx->pc = 0x2B7280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B727Cu;
    // 0x2b7280: 0xa6300004  sh          $s0, 0x4($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B727Cu, 0x2B7284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7284u;
label_2b7284:
    // 0x2b7284: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B7284u;
    SET_GPR_U32(ctx, 31, 0x2B728Cu);
    ctx->pc = 0x2B7288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7284u;
    // 0x2b7288: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B7284u, 0x2B728Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B728Cu;
label_2b728c:
    // 0x2b728c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b728cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7290: 0xc0adb9e  jal         func_2B6E78
    ctx->pc = 0x2B7290u;
    SET_GPR_U32(ctx, 31, 0x2B7298u);
    ctx->pc = 0x2B7294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7290u;
    // 0x2b7294: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6E78u, 0x2B7290u, 0x2B7298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7298u;
label_2b7298:
    // 0x2b7298: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b7298u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b729c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b729cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b72a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b72a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b72a4: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x2b72a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_2b72a8:
    // 0x2b72a8: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B72A8u;
    SET_GPR_U32(ctx, 31, 0x2B72B0u);
    ctx->pc = 0x2B72ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B72A8u;
    // 0x2b72ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B72A8u, 0x2B72B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B72B0u;
label_2b72b0:
    // 0x2b72b0: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x2B72B0u;
    {
        const bool branch_taken_0x2b72b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B72B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B72B0u;
        // 0x2b72b4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b72b0) {
            ctx->pc = 0x2B744Cu;
            goto label_2b744c;
        }
    }
    ctx->pc = 0x2B72B8u;
label_2b72b8:
    // 0x2b72b8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b72b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b72bc: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x2b72bcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b72c0: 0x245163a8  addiu       $s1, $v0, 0x63A8
    ctx->pc = 0x2b72c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 25512));
    // 0x2b72c4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b72c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b72c8: 0x24a53298  addiu       $a1, $a1, 0x3298
    ctx->pc = 0x2b72c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12952));
    // 0x2b72cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b72ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b72d0: 0xa6300004  sh          $s0, 0x4($s1)
    ctx->pc = 0x2b72d0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x8863ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8863ACu, _value); } while (0);
    // 0x2b72d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b72d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b72d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B72D8u;
    SET_GPR_U32(ctx, 31, 0x2B72E0u);
    ctx->pc = 0x2B72DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B72D8u;
    // 0x2b72dc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B72D8u, 0x2B72E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B72E0u;
label_2b72e0:
    // 0x2b72e0: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x2b72e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b72e4: 0xc0adb60  jal         func_2B6D80
    ctx->pc = 0x2B72E4u;
    SET_GPR_U32(ctx, 31, 0x2B72ECu);
    ctx->pc = 0x2B72E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B72E4u;
    // 0x2b72e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6D80u, 0x2B72E4u, 0x2B72ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B72ECu;
label_2b72ec:
    // 0x2b72ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B72ECu;
    {
        const bool branch_taken_0x2b72ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B72F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B72ECu;
        // 0x2b72f0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b72ec) {
            ctx->pc = 0x2B730Cu;
            goto label_2b730c;
        }
    }
    ctx->pc = 0x2B72F4u;
label_2b72f4:
    // 0x2b72f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b72f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b72f8: 0x24a5dab8  addiu       $a1, $a1, -0x2548
    ctx->pc = 0x2b72f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957752));
    // 0x2b72fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B72FCu;
    SET_GPR_U32(ctx, 31, 0x2B7304u);
    ctx->pc = 0x2B7300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B72FCu;
    // 0x2b7300: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B72FCu, 0x2B7304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7304u;
label_2b7304:
    // 0x2b7304: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2B7304u;
    {
        const bool branch_taken_0x2b7304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7304u;
        // 0x2b7308: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7304) {
            ctx->pc = 0x2B744Cu;
            goto label_2b744c;
        }
    }
    ctx->pc = 0x2B730Cu;
label_2b730c:
    // 0x2b730c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b730cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7310: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b7310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7314: 0x24a53378  addiu       $a1, $a1, 0x3378
    ctx->pc = 0x2b7314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13176));
    // 0x2b7318: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2b7318u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b731c: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x2b731cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x2b7320: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7324: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7324u;
    SET_GPR_U32(ctx, 31, 0x2B732Cu);
    ctx->pc = 0x2B7328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7324u;
    // 0x2b7328: 0xa6300004  sh          $s0, 0x4($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7324u, 0x2B732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B732Cu;
label_2b732c:
    // 0x2b732c: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B732Cu;
    SET_GPR_U32(ctx, 31, 0x2B7334u);
    ctx->pc = 0x2B7330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B732Cu;
    // 0x2b7330: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B732Cu, 0x2B7334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7334u;
label_2b7334:
    // 0x2b7334: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x2b7334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2b7338: 0xc07baec  jal         func_1EEBB0
    ctx->pc = 0x2B7338u;
    SET_GPR_U32(ctx, 31, 0x2B7340u);
    ctx->pc = 0x2B733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7338u;
    // 0x2b733c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EEBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EEBB0u, 0x2B7338u, 0x2B7340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7340u;
label_2b7340:
    // 0x2b7340: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b7340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7344: 0xc0adb9e  jal         func_2B6E78
    ctx->pc = 0x2B7344u;
    SET_GPR_U32(ctx, 31, 0x2B734Cu);
    ctx->pc = 0x2B7348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7344u;
    // 0x2b7348: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6E78u, 0x2B7344u, 0x2B734Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B734Cu;
label_2b734c:
    // 0x2b734c: 0x8f840330  lw          $a0, 0x330($gp)
    ctx->pc = 0x2b734cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 816)));
    // 0x2b7350: 0xc1b8e68  jal         func_6E39A0
    ctx->pc = 0x2B7350u;
    SET_GPR_U32(ctx, 31, 0x2B7358u);
    ctx->pc = 0x2B7354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7350u;
    // 0x2b7354: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E39A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39A0u, 0x2B7350u, 0x2B7358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7358u;
label_2b7358:
    // 0x2b7358: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2b7358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b735c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b735cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7360: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x2b7360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2b7364: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b7364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7368: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2b7368u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b736c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2b736cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b7370: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x2b7370u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2b7374: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b7374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7378: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B7378u;
    SET_GPR_U32(ctx, 31, 0x2B7380u);
    ctx->pc = 0x2B737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7378u;
    // 0x2b737c: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B7378u, 0x2B7380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7380u;
label_2b7380:
    // 0x2b7380: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2B7380u;
    {
        const bool branch_taken_0x2b7380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7380u;
        // 0x2b7384: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7380) {
            ctx->pc = 0x2B744Cu;
            goto label_2b744c;
        }
    }
    ctx->pc = 0x2B7388u;
label_2b7388:
    // 0x2b7388: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b7388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b738c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b738cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7390: 0x244263a8  addiu       $v0, $v0, 0x63A8
    ctx->pc = 0x2b7390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25512));
    // 0x2b7394: 0x24a53468  addiu       $a1, $a1, 0x3468
    ctx->pc = 0x2b7394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13416));
    // 0x2b7398: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b7398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b739c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b739cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b73a0: 0xa4500004  sh          $s0, 0x4($v0)
    ctx->pc = 0x2b73a0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x8863ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8863ACu, _value); } while (0);
    // 0x2b73a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B73A4u;
    SET_GPR_U32(ctx, 31, 0x2B73ACu);
    ctx->pc = 0x2B73A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B73A4u;
    // 0x2b73a8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B73A4u, 0x2B73ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B73ACu;
label_2b73ac:
    // 0x2b73ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b73acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b73b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b73b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b73b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B73B4u;
    SET_GPR_U32(ctx, 31, 0x2B73BCu);
    ctx->pc = 0x2B73B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B73B4u;
    // 0x2b73b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B73B4u, 0x2B73BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B73BCu;
label_2b73bc:
    // 0x2b73bc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2B73BCu;
    {
        const bool branch_taken_0x2b73bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B73C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B73BCu;
        // 0x2b73c0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b73bc) {
            ctx->pc = 0x2B744Cu;
            goto label_2b744c;
        }
    }
    ctx->pc = 0x2B73C4u;
label_2b73c4:
    // 0x2b73c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b73c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b73c8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b73c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b73cc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2b73ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b73d0: 0xc0adb26  jal         func_2B6C98
    ctx->pc = 0x2B73D0u;
    SET_GPR_U32(ctx, 31, 0x2B73D8u);
    ctx->pc = 0x2B73D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B73D0u;
    // 0x2b73d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6C98u, 0x2B73D0u, 0x2B73D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B73D8u;
label_2b73d8:
    // 0x2b73d8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2B73D8u;
    {
        const bool branch_taken_0x2b73d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B73DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B73D8u;
        // 0x2b73dc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b73d8) {
            ctx->pc = 0x2B744Cu;
            goto label_2b744c;
        }
    }
    ctx->pc = 0x2B73E0u;
label_2b73e0:
    // 0x2b73e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b73e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b73e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b73e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b73e8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2b73e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b73ec: 0xc0adb26  jal         func_2B6C98
    ctx->pc = 0x2B73ECu;
    SET_GPR_U32(ctx, 31, 0x2B73F4u);
    ctx->pc = 0x2B73F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B73ECu;
    // 0x2b73f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6C98u, 0x2B73ECu, 0x2B73F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B73F4u;
label_2b73f4:
    // 0x2b73f4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2B73F4u;
    {
        const bool branch_taken_0x2b73f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B73F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B73F4u;
        // 0x2b73f8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b73f4) {
            ctx->pc = 0x2B744Cu;
            goto label_2b744c;
        }
    }
    ctx->pc = 0x2B73FCu;
label_2b73fc:
    // 0x2b73fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b73fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7400: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b7400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7404: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2b7404u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7408: 0xc0adb26  jal         func_2B6C98
    ctx->pc = 0x2B7408u;
    SET_GPR_U32(ctx, 31, 0x2B7410u);
    ctx->pc = 0x2B740Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7408u;
    // 0x2b740c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6C98u, 0x2B7408u, 0x2B7410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7410u;
label_2b7410:
    // 0x2b7410: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2B7410u;
    {
        const bool branch_taken_0x2b7410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7410u;
        // 0x2b7414: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b7410) {
            ctx->pc = 0x2B744Cu;
            goto label_2b744c;
        }
    }
    ctx->pc = 0x2B7418u;
label_2b7418:
    // 0x2b7418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b7418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b741c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b741cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7420: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2b7420u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7424: 0xc0adb26  jal         func_2B6C98
    ctx->pc = 0x2B7424u;
    SET_GPR_U32(ctx, 31, 0x2B742Cu);
    ctx->pc = 0x2B7428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7424u;
    // 0x2b7428: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6C98u, 0x2B7424u, 0x2B742Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B742Cu;
label_2b742c:
    // 0x2b742c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B742Cu;
    {
        const bool branch_taken_0x2b742c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B7430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B742Cu;
        // 0x2b7430: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b742c) {
            ctx->pc = 0x2B744Cu;
            goto label_2b744c;
        }
    }
    ctx->pc = 0x2B7434u;
label_2b7434:
    // 0x2b7434: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b7434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7438: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2b7438u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b743c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2b743cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7440: 0xc0adb26  jal         func_2B6C98
    ctx->pc = 0x2B7440u;
    SET_GPR_U32(ctx, 31, 0x2B7448u);
    ctx->pc = 0x2B7444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7440u;
    // 0x2b7444: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6C98u, 0x2B7440u, 0x2B7448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7448u;
label_2b7448:
    // 0x2b7448: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2b7448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2b744c:
    // 0x2b744c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2b744cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b7450: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2b7450u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b7454: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2b7454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b7458: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2b7458u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b745c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b745cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b7460: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7460u;
        // 0x2b7464: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7468u;
}
