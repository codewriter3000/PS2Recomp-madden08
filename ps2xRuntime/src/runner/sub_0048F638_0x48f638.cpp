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

// Function: sub_0048F638
// Address: 0x48f638 - 0x48f9c8
void sub_0048F638_0x48f638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048F638_0x48f638");
#endif

    switch (ctx->pc) {
        case 0x48f678u: goto label_48f678;
        case 0x48f680u: goto label_48f680;
        case 0x48f69cu: goto label_48f69c;
        case 0x48f7d4u: goto label_48f7d4;
        case 0x48f7ecu: goto label_48f7ec;
        case 0x48f804u: goto label_48f804;
        case 0x48f814u: goto label_48f814;
        case 0x48f910u: goto label_48f910;
        case 0x48f938u: goto label_48f938;
        case 0x48f944u: goto label_48f944;
        default: break;
    }

    ctx->pc = 0x48f638u;

    // 0x48f638: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x48f638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x48f63c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x48f63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x48f640: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x48f640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x48f644: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x48f644u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x48f648: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x48f648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x48f64c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x48f64cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48f650: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x48f650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x48f654: 0x26514c28  addiu       $s1, $s2, 0x4C28
    ctx->pc = 0x48f654u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 19496));
    // 0x48f658: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x48f658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x48f65c: 0x3c1e0091  lui         $fp, 0x91
    ctx->pc = 0x48f65cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    // 0x48f660: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x48f660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x48f664: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x48f664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x48f668: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x48f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x48f66c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x48f66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x48f670: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x48f670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x48f674: 0x0  nop
    ctx->pc = 0x48f674u;
    // NOP
label_48f678:
    // 0x48f678: 0xc123d36  jal         func_48F4D8
    ctx->pc = 0x48F678u;
    SET_GPR_U32(ctx, 31, 0x48F680u);
    ctx->pc = 0x48F67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F678u;
    // 0x48f67c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F4D8u, 0x48F678u, 0x48F680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F680u;
label_48f680:
    // 0x48f680: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x48f680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x48f684: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x48f684u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f688: 0x2a020090  slti        $v0, $s0, 0x90
    ctx->pc = 0x48f688u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)144) ? 1 : 0);
    // 0x48f68c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x48F68Cu;
    {
        const bool branch_taken_0x48f68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F68Cu;
        // 0x48f690: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f68c) {
            ctx->pc = 0x48F678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48f678;
        }
    }
    ctx->pc = 0x48F694u;
    // 0x48f694: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x48F694u;
    SET_GPR_U32(ctx, 31, 0x48F69Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x48F694u, 0x48F69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F69Cu;
label_48f69c:
    // 0x48f69c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x48f69cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x48f6a0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x48F6A0u;
    {
        const bool branch_taken_0x48f6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x48F6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F6A0u;
        // 0x48f6a4: 0x26444c28  addiu       $a0, $s2, 0x4C28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 19496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f6a0) {
            ctx->pc = 0x48F6B0u;
            goto label_48f6b0;
        }
    }
    ctx->pc = 0x48F6A8u;
    // 0x48f6a8: 0x26424c28  addiu       $v0, $s2, 0x4C28
    ctx->pc = 0x48f6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 19496));
    // 0x48f6ac: 0xa4400078  sh          $zero, 0x78($v0)
    ctx->pc = 0x48f6acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 120), (uint16_t)GPR_U32(ctx, 0));
label_48f6b0:
    // 0x48f6b0: 0x94820078  lhu         $v0, 0x78($a0)
    ctx->pc = 0x48f6b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 120)));
    // 0x48f6b4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x48F6B4u;
    {
        const bool branch_taken_0x48f6b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F6B4u;
        // 0x48f6b8: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f6b4) {
            ctx->pc = 0x48F780u;
            goto label_48f780;
        }
    }
    ctx->pc = 0x48F6BCu;
    // 0x48f6bc: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x48F6BCu;
    {
        const bool branch_taken_0x48f6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F6BCu;
        // 0x48f6c0: 0x26434c28  addiu       $v1, $s2, 0x4C28 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 19496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f6bc) {
            ctx->pc = 0x48F784u;
            goto label_48f784;
        }
    }
    ctx->pc = 0x48F6C4u;
    // 0x48f6c4: 0x94820082  lhu         $v0, 0x82($a0)
    ctx->pc = 0x48f6c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 130)));
    // 0x48f6c8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x48F6C8u;
    {
        const bool branch_taken_0x48f6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F6C8u;
        // 0x48f6cc: 0x2402004b  addiu       $v0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f6c8) {
            ctx->pc = 0x48F6FCu;
            goto label_48f6fc;
        }
    }
    ctx->pc = 0x48F6D0u;
    // 0x48f6d0: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x48f6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x48f6d4: 0xa4820050  sh          $v0, 0x50($a0)
    ctx->pc = 0x48f6d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 80), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f6d8: 0xa483006e  sh          $v1, 0x6E($a0)
    ctx->pc = 0x48f6d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 110), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f6dc: 0xa4820048  sh          $v0, 0x48($a0)
    ctx->pc = 0x48f6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f6e0: 0xa482004a  sh          $v0, 0x4A($a0)
    ctx->pc = 0x48f6e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f6e4: 0xa482004c  sh          $v0, 0x4C($a0)
    ctx->pc = 0x48f6e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 76), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f6e8: 0xa482004e  sh          $v0, 0x4E($a0)
    ctx->pc = 0x48f6e8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 78), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f6ec: 0xa4830066  sh          $v1, 0x66($a0)
    ctx->pc = 0x48f6ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 102), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f6f0: 0xa4830068  sh          $v1, 0x68($a0)
    ctx->pc = 0x48f6f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 104), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f6f4: 0xa483006a  sh          $v1, 0x6A($a0)
    ctx->pc = 0x48f6f4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 106), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f6f8: 0xa483006c  sh          $v1, 0x6C($a0)
    ctx->pc = 0x48f6f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 108), (uint16_t)GPR_U32(ctx, 3));
label_48f6fc:
    // 0x48f6fc: 0x94820084  lhu         $v0, 0x84($a0)
    ctx->pc = 0x48f6fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x48f700: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x48F700u;
    {
        const bool branch_taken_0x48f700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F700u;
        // 0x48f704: 0x2402004b  addiu       $v0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f700) {
            ctx->pc = 0x48F724u;
            goto label_48f724;
        }
    }
    ctx->pc = 0x48F708u;
    // 0x48f708: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x48f708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x48f70c: 0xa482003e  sh          $v0, 0x3E($a0)
    ctx->pc = 0x48f70cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 62), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f710: 0xa483005c  sh          $v1, 0x5C($a0)
    ctx->pc = 0x48f710u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 92), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f714: 0xa4820034  sh          $v0, 0x34($a0)
    ctx->pc = 0x48f714u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f718: 0xa4820036  sh          $v0, 0x36($a0)
    ctx->pc = 0x48f718u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f71c: 0xa4830052  sh          $v1, 0x52($a0)
    ctx->pc = 0x48f71cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f720: 0xa4830054  sh          $v1, 0x54($a0)
    ctx->pc = 0x48f720u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 84), (uint16_t)GPR_U32(ctx, 3));
label_48f724:
    // 0x48f724: 0x94820086  lhu         $v0, 0x86($a0)
    ctx->pc = 0x48f724u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 134)));
    // 0x48f728: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x48F728u;
    {
        const bool branch_taken_0x48f728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F728u;
        // 0x48f72c: 0x2402004b  addiu       $v0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f728) {
            ctx->pc = 0x48F764u;
            goto label_48f764;
        }
    }
    ctx->pc = 0x48F730u;
    // 0x48f730: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x48f730u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x48f734: 0xa4820046  sh          $v0, 0x46($a0)
    ctx->pc = 0x48f734u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f738: 0xa4830064  sh          $v1, 0x64($a0)
    ctx->pc = 0x48f738u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 100), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f73c: 0xa482003a  sh          $v0, 0x3A($a0)
    ctx->pc = 0x48f73cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 58), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f740: 0xa482003c  sh          $v0, 0x3C($a0)
    ctx->pc = 0x48f740u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f744: 0xa4820040  sh          $v0, 0x40($a0)
    ctx->pc = 0x48f744u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f748: 0xa4820042  sh          $v0, 0x42($a0)
    ctx->pc = 0x48f748u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 66), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f74c: 0xa4820044  sh          $v0, 0x44($a0)
    ctx->pc = 0x48f74cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f750: 0xa4830058  sh          $v1, 0x58($a0)
    ctx->pc = 0x48f750u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 88), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f754: 0xa483005a  sh          $v1, 0x5A($a0)
    ctx->pc = 0x48f754u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 90), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f758: 0xa483005e  sh          $v1, 0x5E($a0)
    ctx->pc = 0x48f758u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 94), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f75c: 0xa4830060  sh          $v1, 0x60($a0)
    ctx->pc = 0x48f75cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 96), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f760: 0xa4830062  sh          $v1, 0x62($a0)
    ctx->pc = 0x48f760u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 98), (uint16_t)GPR_U32(ctx, 3));
label_48f764:
    // 0x48f764: 0x94820080  lhu         $v0, 0x80($a0)
    ctx->pc = 0x48f764u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x48f768: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x48F768u;
    {
        const bool branch_taken_0x48f768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F768u;
        // 0x48f76c: 0x2403004b  addiu       $v1, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f768) {
            ctx->pc = 0x48F7BCu;
            goto label_48f7bc;
        }
    }
    ctx->pc = 0x48F770u;
    // 0x48f770: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x48f770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x48f774: 0xa4820056  sh          $v0, 0x56($a0)
    ctx->pc = 0x48f774u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 86), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f778: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x48F778u;
    {
        const bool branch_taken_0x48f778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F778u;
        // 0x48f77c: 0xa4830038  sh          $v1, 0x38($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 56), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f778) {
            ctx->pc = 0x48F7BCu;
            goto label_48f7bc;
        }
    }
    ctx->pc = 0x48F780u;
label_48f780:
    // 0x48f780: 0x26434c28  addiu       $v1, $s2, 0x4C28
    ctx->pc = 0x48f780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 19496));
label_48f784:
    // 0x48f784: 0xa4600110  sh          $zero, 0x110($v1)
    ctx->pc = 0x48f784u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 272), (uint16_t)GPR_U32(ctx, 0));
    // 0x48f788: 0xa4600100  sh          $zero, 0x100($v1)
    ctx->pc = 0x48f788u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 256), (uint16_t)GPR_U32(ctx, 0));
    // 0x48f78c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48F78Cu;
    {
        const bool branch_taken_0x48f78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F78Cu;
        // 0x48f790: 0xa460007a  sh          $zero, 0x7A($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 122), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f78c) {
            ctx->pc = 0x48F7A0u;
            goto label_48f7a0;
        }
    }
    ctx->pc = 0x48F794u;
    // 0x48f794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48f794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48f798: 0xa462007e  sh          $v0, 0x7E($v1)
    ctx->pc = 0x48f798u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 126), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f79c: 0xa462007c  sh          $v0, 0x7C($v1)
    ctx->pc = 0x48f79cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 124), (uint16_t)GPR_U32(ctx, 2));
label_48f7a0:
    // 0x48f7a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48f7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48f7a4: 0xa4600080  sh          $zero, 0x80($v1)
    ctx->pc = 0x48f7a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 128), (uint16_t)GPR_U32(ctx, 0));
    // 0x48f7a8: 0xa4620008  sh          $v0, 0x8($v1)
    ctx->pc = 0x48f7a8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x48f7ac: 0xa4600082  sh          $zero, 0x82($v1)
    ctx->pc = 0x48f7acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 130), (uint16_t)GPR_U32(ctx, 0));
    // 0x48f7b0: 0xa4600084  sh          $zero, 0x84($v1)
    ctx->pc = 0x48f7b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 132), (uint16_t)GPR_U32(ctx, 0));
    // 0x48f7b4: 0xa4600086  sh          $zero, 0x86($v1)
    ctx->pc = 0x48f7b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 134), (uint16_t)GPR_U32(ctx, 0));
    // 0x48f7b8: 0xa4600016  sh          $zero, 0x16($v1)
    ctx->pc = 0x48f7b8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 22), (uint16_t)GPR_U32(ctx, 0));
label_48f7bc:
    // 0x48f7bc: 0x26434c28  addiu       $v1, $s2, 0x4C28
    ctx->pc = 0x48f7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 19496));
    // 0x48f7c0: 0x9462007c  lhu         $v0, 0x7C($v1)
    ctx->pc = 0x48f7c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 124)));
    // 0x48f7c4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x48F7C4u;
    {
        const bool branch_taken_0x48f7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48f7c4) {
            ctx->pc = 0x48F7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48F7C4u;
            // 0x48f7c8: 0xa460007e  sh          $zero, 0x7E($v1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 3), 126), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48F7CCu;
            goto label_48f7cc;
        }
    }
    ctx->pc = 0x48F7CCu;
label_48f7cc:
    // 0x48f7cc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x48F7CCu;
    SET_GPR_U32(ctx, 31, 0x48F7D4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x48F7CCu, 0x48F7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F7D4u;
label_48f7d4:
    // 0x48f7d4: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x48f7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x48f7d8: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x48F7D8u;
    {
        const bool branch_taken_0x48f7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x48F7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F7D8u;
        // 0x48f7dc: 0x26574c28  addiu       $s7, $s2, 0x4C28 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 19496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f7d8) {
            ctx->pc = 0x48F818u;
            goto label_48f818;
        }
    }
    ctx->pc = 0x48F7E0u;
    // 0x48f7e0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x48f7e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x48f7e4: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x48F7E4u;
    SET_GPR_U32(ctx, 31, 0x48F7ECu);
    ctx->pc = 0x48F7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F7E4u;
    // 0x48f7e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x48F7E4u, 0x48F7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F7ECu;
label_48f7ec:
    // 0x48f7ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48F7ECu;
    {
        const bool branch_taken_0x48f7ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F7ECu;
        // 0x48f7f0: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f7ec) {
            ctx->pc = 0x48F7FCu;
            goto label_48f7fc;
        }
    }
    ctx->pc = 0x48F7F4u;
    // 0x48f7f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48F7F4u;
    {
        const bool branch_taken_0x48f7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F7F4u;
        // 0x48f7f8: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f7f4) {
            ctx->pc = 0x48F80Cu;
            goto label_48f80c;
        }
    }
    ctx->pc = 0x48F7FCu;
label_48f7fc:
    // 0x48f7fc: 0xc154cd2  jal         func_553348
    ctx->pc = 0x48F7FCu;
    SET_GPR_U32(ctx, 31, 0x48F804u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x48F7FCu, 0x48F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F804u;
label_48f804:
    // 0x48f804: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48F804u;
    {
        const bool branch_taken_0x48f804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F804u;
        // 0x48f808: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f804) {
            ctx->pc = 0x48F814u;
            goto label_48f814;
        }
    }
    ctx->pc = 0x48F80Cu;
label_48f80c:
    // 0x48f80c: 0xc123e82  jal         func_48FA08
    ctx->pc = 0x48F80Cu;
    SET_GPR_U32(ctx, 31, 0x48F814u);
    ctx->pc = 0x48F810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F80Cu;
    // 0x48f810: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA08u, 0x48F80Cu, 0x48F814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F814u;
label_48f814:
    // 0x48f814: 0x26574c28  addiu       $s7, $s2, 0x4C28
    ctx->pc = 0x48f814u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 19496));
label_48f818:
    // 0x48f818: 0x27c24d48  addiu       $v0, $fp, 0x4D48
    ctx->pc = 0x48f818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 19784));
    // 0x48f81c: 0x96e600f6  lhu         $a2, 0xF6($s7)
    ctx->pc = 0x48f81cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 246)));
    // 0x48f820: 0x96e700f8  lhu         $a3, 0xF8($s7)
    ctx->pc = 0x48f820u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 248)));
    // 0x48f824: 0x96e800fa  lhu         $t0, 0xFA($s7)
    ctx->pc = 0x48f824u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 250)));
    // 0x48f828: 0x96e900fc  lhu         $t1, 0xFC($s7)
    ctx->pc = 0x48f828u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 252)));
    // 0x48f82c: 0x96ea00fe  lhu         $t2, 0xFE($s7)
    ctx->pc = 0x48f82cu;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 254)));
    // 0x48f830: 0x96eb0100  lhu         $t3, 0x100($s7)
    ctx->pc = 0x48f830u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 256)));
    // 0x48f834: 0x96ec0102  lhu         $t4, 0x102($s7)
    ctx->pc = 0x48f834u;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 258)));
    // 0x48f838: 0x96ed0104  lhu         $t5, 0x104($s7)
    ctx->pc = 0x48f838u;
    SET_GPR_U32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 260)));
    // 0x48f83c: 0x96ee0106  lhu         $t6, 0x106($s7)
    ctx->pc = 0x48f83cu;
    SET_GPR_U32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 262)));
    // 0x48f840: 0x96ef0108  lhu         $t7, 0x108($s7)
    ctx->pc = 0x48f840u;
    SET_GPR_U32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 264)));
    // 0x48f844: 0x96f0010a  lhu         $s0, 0x10A($s7)
    ctx->pc = 0x48f844u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 266)));
    // 0x48f848: 0x96f1010c  lhu         $s1, 0x10C($s7)
    ctx->pc = 0x48f848u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 268)));
    // 0x48f84c: 0x96f2010e  lhu         $s2, 0x10E($s7)
    ctx->pc = 0x48f84cu;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 270)));
    // 0x48f850: 0x96f30110  lhu         $s3, 0x110($s7)
    ctx->pc = 0x48f850u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 272)));
    // 0x48f854: 0x96f40112  lhu         $s4, 0x112($s7)
    ctx->pc = 0x48f854u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 274)));
    // 0x48f858: 0x96f50114  lhu         $s5, 0x114($s7)
    ctx->pc = 0x48f858u;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 276)));
    // 0x48f85c: 0x96f60116  lhu         $s6, 0x116($s7)
    ctx->pc = 0x48f85cu;
    SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 278)));
    // 0x48f860: 0xa7c64d48  sh          $a2, 0x4D48($fp)
    ctx->pc = 0x48f860u;
    WRITE16(ADD32(GPR_U32(ctx, 30), 19784), (uint16_t)GPR_U32(ctx, 6));
    // 0x48f864: 0xa4470002  sh          $a3, 0x2($v0)
    ctx->pc = 0x48f864u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x48f868: 0xa4480004  sh          $t0, 0x4($v0)
    ctx->pc = 0x48f868u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 8));
    // 0x48f86c: 0xa4490006  sh          $t1, 0x6($v0)
    ctx->pc = 0x48f86cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 9));
    // 0x48f870: 0xa44a0008  sh          $t2, 0x8($v0)
    ctx->pc = 0x48f870u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 10));
    // 0x48f874: 0xa44b000a  sh          $t3, 0xA($v0)
    ctx->pc = 0x48f874u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 11));
    // 0x48f878: 0xa44c000c  sh          $t4, 0xC($v0)
    ctx->pc = 0x48f878u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 12));
    // 0x48f87c: 0xa44d000e  sh          $t5, 0xE($v0)
    ctx->pc = 0x48f87cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 13));
    // 0x48f880: 0xa44e0010  sh          $t6, 0x10($v0)
    ctx->pc = 0x48f880u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 14));
    // 0x48f884: 0xa44f0012  sh          $t7, 0x12($v0)
    ctx->pc = 0x48f884u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 15));
    // 0x48f888: 0xa4500014  sh          $s0, 0x14($v0)
    ctx->pc = 0x48f888u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 16));
    // 0x48f88c: 0xa4510016  sh          $s1, 0x16($v0)
    ctx->pc = 0x48f88cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 17));
    // 0x48f890: 0xa4520018  sh          $s2, 0x18($v0)
    ctx->pc = 0x48f890u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 18));
    // 0x48f894: 0xa453001a  sh          $s3, 0x1A($v0)
    ctx->pc = 0x48f894u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 19));
    // 0x48f898: 0xa454001c  sh          $s4, 0x1C($v0)
    ctx->pc = 0x48f898u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 20));
    // 0x48f89c: 0xa455001e  sh          $s5, 0x1E($v0)
    ctx->pc = 0x48f89cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 30), (uint16_t)GPR_U32(ctx, 21));
    // 0x48f8a0: 0xa4560020  sh          $s6, 0x20($v0)
    ctx->pc = 0x48f8a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 22));
    // 0x48f8a4: 0x96e30118  lhu         $v1, 0x118($s7)
    ctx->pc = 0x48f8a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 280)));
    // 0x48f8a8: 0x96e4011a  lhu         $a0, 0x11A($s7)
    ctx->pc = 0x48f8a8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 282)));
    // 0x48f8ac: 0x96e5011c  lhu         $a1, 0x11C($s7)
    ctx->pc = 0x48f8acu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 284)));
    // 0x48f8b0: 0xa443004a  sh          $v1, 0x4A($v0)
    ctx->pc = 0x48f8b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 74), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f8b4: 0xa4430022  sh          $v1, 0x22($v0)
    ctx->pc = 0x48f8b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x48f8b8: 0xa4460028  sh          $a2, 0x28($v0)
    ctx->pc = 0x48f8b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 6));
    // 0x48f8bc: 0xa445004e  sh          $a1, 0x4E($v0)
    ctx->pc = 0x48f8bcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 78), (uint16_t)GPR_U32(ctx, 5));
    // 0x48f8c0: 0xa447002a  sh          $a3, 0x2A($v0)
    ctx->pc = 0x48f8c0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 42), (uint16_t)GPR_U32(ctx, 7));
    // 0x48f8c4: 0xa448002c  sh          $t0, 0x2C($v0)
    ctx->pc = 0x48f8c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 8));
    // 0x48f8c8: 0xa449002e  sh          $t1, 0x2E($v0)
    ctx->pc = 0x48f8c8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 9));
    // 0x48f8cc: 0xa44a0030  sh          $t2, 0x30($v0)
    ctx->pc = 0x48f8ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 10));
    // 0x48f8d0: 0xa44b0032  sh          $t3, 0x32($v0)
    ctx->pc = 0x48f8d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 11));
    // 0x48f8d4: 0xa44c0034  sh          $t4, 0x34($v0)
    ctx->pc = 0x48f8d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 52), (uint16_t)GPR_U32(ctx, 12));
    // 0x48f8d8: 0xa44d0036  sh          $t5, 0x36($v0)
    ctx->pc = 0x48f8d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 13));
    // 0x48f8dc: 0xa44e0038  sh          $t6, 0x38($v0)
    ctx->pc = 0x48f8dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 56), (uint16_t)GPR_U32(ctx, 14));
    // 0x48f8e0: 0xa44f003a  sh          $t7, 0x3A($v0)
    ctx->pc = 0x48f8e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 58), (uint16_t)GPR_U32(ctx, 15));
    // 0x48f8e4: 0xa450003c  sh          $s0, 0x3C($v0)
    ctx->pc = 0x48f8e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 60), (uint16_t)GPR_U32(ctx, 16));
    // 0x48f8e8: 0xa451003e  sh          $s1, 0x3E($v0)
    ctx->pc = 0x48f8e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 62), (uint16_t)GPR_U32(ctx, 17));
    // 0x48f8ec: 0xa4520040  sh          $s2, 0x40($v0)
    ctx->pc = 0x48f8ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 64), (uint16_t)GPR_U32(ctx, 18));
    // 0x48f8f0: 0xa4530042  sh          $s3, 0x42($v0)
    ctx->pc = 0x48f8f0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 66), (uint16_t)GPR_U32(ctx, 19));
    // 0x48f8f4: 0xa4540044  sh          $s4, 0x44($v0)
    ctx->pc = 0x48f8f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 68), (uint16_t)GPR_U32(ctx, 20));
    // 0x48f8f8: 0xa4550046  sh          $s5, 0x46($v0)
    ctx->pc = 0x48f8f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 70), (uint16_t)GPR_U32(ctx, 21));
    // 0x48f8fc: 0xa4560048  sh          $s6, 0x48($v0)
    ctx->pc = 0x48f8fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 72), (uint16_t)GPR_U32(ctx, 22));
    // 0x48f900: 0xa444004c  sh          $a0, 0x4C($v0)
    ctx->pc = 0x48f900u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x48f904: 0xa4440024  sh          $a0, 0x24($v0)
    ctx->pc = 0x48f904u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 4));
    // 0x48f908: 0xc1a246e  jal         func_6891B8
    ctx->pc = 0x48F908u;
    SET_GPR_U32(ctx, 31, 0x48F910u);
    ctx->pc = 0x48F90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F908u;
    // 0x48f90c: 0xa4450026  sh          $a1, 0x26($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 38), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6891B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6891B8u, 0x48F908u, 0x48F910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F910u;
label_48f910:
    // 0x48f910: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x48f910u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x48f914: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x48f914u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x48f918: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x48F918u;
    {
        const bool branch_taken_0x48f918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F918u;
        // 0x48f91c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f918) {
            ctx->pc = 0x48F928u;
            goto label_48f928;
        }
    }
    ctx->pc = 0x48F920u;
    // 0x48f920: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x48f920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x48f924: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x48f924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_48f928:
    // 0x48f928: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48F928u;
    {
        const bool branch_taken_0x48f928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x48f928) {
            ctx->pc = 0x48F93Cu;
            goto label_48f93c;
        }
    }
    ctx->pc = 0x48F930u;
    // 0x48f930: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x48F930u;
    SET_GPR_U32(ctx, 31, 0x48F938u);
    ctx->pc = 0x48F934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48F930u;
    // 0x48f934: 0x24040085  addiu       $a0, $zero, 0x85 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x48F930u, 0x48F938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F938u;
label_48f938:
    // 0x48f938: 0xa6e2011e  sh          $v0, 0x11E($s7)
    ctx->pc = 0x48f938u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 286), (uint16_t)GPR_U32(ctx, 2));
label_48f93c:
    // 0x48f93c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x48F93Cu;
    SET_GPR_U32(ctx, 31, 0x48F944u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x48F93Cu, 0x48F944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48F944u;
label_48f944:
    // 0x48f944: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x48f944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x48f948: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x48F948u;
    {
        const bool branch_taken_0x48f948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x48F94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F948u;
        // 0x48f94c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f948) {
            ctx->pc = 0x48F998u;
            goto label_48f998;
        }
    }
    ctx->pc = 0x48F950u;
    // 0x48f950: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x48f950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x48f954: 0x8c63eba8  lw          $v1, -0x1458($v1)
    ctx->pc = 0x48f954u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x48f958: 0x8c6202fc  lw          $v0, 0x2FC($v1)
    ctx->pc = 0x48f958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 764)));
    // 0x48f95c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x48f95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x48f960: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48F960u;
    {
        const bool branch_taken_0x48f960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F960u;
        // 0x48f964: 0x8c620300  lw          $v0, 0x300($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f960) {
            ctx->pc = 0x48F97Cu;
            goto label_48f97c;
        }
    }
    ctx->pc = 0x48F968u;
    // 0x48f968: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x48f968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x48f96c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48F96Cu;
    {
        const bool branch_taken_0x48f96c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F96Cu;
        // 0x48f970: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f96c) {
            ctx->pc = 0x48F988u;
            goto label_48f988;
        }
    }
    ctx->pc = 0x48F974u;
    // 0x48f974: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x48F974u;
    {
        const bool branch_taken_0x48f974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F974u;
        // 0x48f978: 0xa6e0000a  sh          $zero, 0xA($s7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 23), 10), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f974) {
            ctx->pc = 0x48F998u;
            goto label_48f998;
        }
    }
    ctx->pc = 0x48F97Cu;
label_48f97c:
    // 0x48f97c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x48f97cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x48f980: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x48F980u;
    {
        const bool branch_taken_0x48f980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F980u;
        // 0x48f984: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f980) {
            ctx->pc = 0x48F990u;
            goto label_48f990;
        }
    }
    ctx->pc = 0x48F988u;
label_48f988:
    // 0x48f988: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x48F988u;
    {
        const bool branch_taken_0x48f988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48F98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F988u;
        // 0x48f98c: 0xa6e2000a  sh          $v0, 0xA($s7) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 23), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48f988) {
            ctx->pc = 0x48F994u;
            goto label_48f994;
        }
    }
    ctx->pc = 0x48F990u;
label_48f990:
    // 0x48f990: 0xa6e0000a  sh          $zero, 0xA($s7)
    ctx->pc = 0x48f990u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 10), (uint16_t)GPR_U32(ctx, 0));
label_48f994:
    // 0x48f994: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x48f994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_48f998:
    // 0x48f998: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x48f998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x48f99c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x48f99cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x48f9a0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x48f9a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x48f9a4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x48f9a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x48f9a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x48f9a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x48f9ac: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x48f9acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48f9b0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x48f9b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48f9b4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x48f9b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48f9b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x48f9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48f9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x48F9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48F9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48F9BCu;
        // 0x48f9c0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48F9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48F9C4u;
    // 0x48f9c4: 0x0  nop
    ctx->pc = 0x48f9c4u;
    // NOP
}
