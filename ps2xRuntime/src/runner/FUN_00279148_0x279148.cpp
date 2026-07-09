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

// Function: FUN_00279148
// Address: 0x279148 - 0x279338
void FUN_00279148_0x279148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00279148_0x279148");
#endif

    switch (ctx->pc) {
        case 0x279198u: goto label_279198;
        case 0x2791a4u: goto label_2791a4;
        case 0x2791d4u: goto label_2791d4;
        case 0x279208u: goto label_279208;
        case 0x279230u: goto label_279230;
        case 0x279258u: goto label_279258;
        case 0x27928cu: goto label_27928c;
        case 0x2792bcu: goto label_2792bc;
        case 0x2792dcu: goto label_2792dc;
        case 0x2792ecu: goto label_2792ec;
        case 0x2792fcu: goto label_2792fc;
        case 0x279304u: goto label_279304;
        default: break;
    }

    ctx->pc = 0x279148u;

    // 0x279148: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x279148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x27914c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x27914cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x279150: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x279150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x279154: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x279154u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x279158: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x279158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x27915c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x27915cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x279160: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x279160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x279164: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x279164u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279168: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x279168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x27916c: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x27916cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279170: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x279170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x279174: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x279174u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279178: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x279178u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27917c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x27917cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x279180: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x279180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x279184: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x279184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279188: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x279188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x27918c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x27918cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x279190: 0xc09e2d4  jal         func_278B50
    ctx->pc = 0x279190u;
    SET_GPR_U32(ctx, 31, 0x279198u);
    ctx->pc = 0x279194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279190u;
    // 0x279194: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B50u, 0x279190u, 0x279198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279198u;
label_279198:
    // 0x279198: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x279198u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27919c: 0xc09e2e4  jal         func_278B90
    ctx->pc = 0x27919Cu;
    SET_GPR_U32(ctx, 31, 0x2791A4u);
    ctx->pc = 0x2791A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27919Cu;
    // 0x2791a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278B90u, 0x27919Cu, 0x2791A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2791A4u;
label_2791a4:
    // 0x2791a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2791a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2791a8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2791a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2791ac: 0x24a50578  addiu       $a1, $a1, 0x578
    ctx->pc = 0x2791acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1400));
    // 0x2791b0: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x2791b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x2791b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2791b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2791b8: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x2791b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2791bc: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x2791bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2791c0: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x2791c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2791c4: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x2791c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2791c8: 0x27aa0024  addiu       $t2, $sp, 0x24
    ctx->pc = 0x2791c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2791cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2791CCu;
    SET_GPR_U32(ctx, 31, 0x2791D4u);
    ctx->pc = 0x2791D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2791CCu;
    // 0x2791d0: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2791CCu, 0x2791D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2791D4u;
label_2791d4:
    // 0x2791d4: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2791D4u;
    {
        const bool branch_taken_0x2791d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2791D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2791D4u;
        // 0x2791d8: 0x8f86f13c  lw          $a2, -0xEC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2791d4) {
            ctx->pc = 0x27925Cu;
            goto label_27925c;
        }
    }
    ctx->pc = 0x2791DCu;
    // 0x2791dc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x2791dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2791e0: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    ctx->pc = 0x2791e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2791e4: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2791E4u;
    {
        const bool branch_taken_0x2791e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2791E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2791E4u;
        // 0x2791e8: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2791e4) {
            ctx->pc = 0x279210u;
            goto label_279210;
        }
    }
    ctx->pc = 0x2791ECu;
    // 0x2791ec: 0x3c044448  lui         $a0, 0x4448
    ctx->pc = 0x2791ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17480 << 16));
    // 0x2791f0: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x2791f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2791f4: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x2791f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2791f8: 0x34847473  ori         $a0, $a0, 0x7473
    ctx->pc = 0x2791f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29811);
    // 0x2791fc: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x2791fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x279200: 0xc09e30c  jal         func_278C30
    ctx->pc = 0x279200u;
    SET_GPR_U32(ctx, 31, 0x279208u);
    ctx->pc = 0x279204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279200u;
    // 0x279204: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278C30u, 0x279200u, 0x279208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279208u;
label_279208:
    // 0x279208: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x279208u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x27920c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x27920cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_279210:
    // 0x279210: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x279210u;
    {
        const bool branch_taken_0x279210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x279214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279210u;
        // 0x279214: 0x3c045854  lui         $a0, 0x5854 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22612 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279210) {
            ctx->pc = 0x279234u;
            goto label_279234;
        }
    }
    ctx->pc = 0x279218u;
    // 0x279218: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x279218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x27921c: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x27921cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x279220: 0x34847473  ori         $a0, $a0, 0x7473
    ctx->pc = 0x279220u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29811);
    // 0x279224: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x279224u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x279228: 0xc09e30c  jal         func_278C30
    ctx->pc = 0x279228u;
    SET_GPR_U32(ctx, 31, 0x279230u);
    ctx->pc = 0x27922Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279228u;
    // 0x27922c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278C30u, 0x279228u, 0x279230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279230u;
label_279230:
    // 0x279230: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x279230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_279234:
    // 0x279234: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x279234u;
    {
        const bool branch_taken_0x279234 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x279238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279234u;
        // 0x279238: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279234) {
            ctx->pc = 0x279258u;
            goto label_279258;
        }
    }
    ctx->pc = 0x27923Cu;
    // 0x27923c: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x27923cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x279240: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x279240u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x279244: 0x24a50608  addiu       $a1, $a1, 0x608
    ctx->pc = 0x279244u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1544));
    // 0x279248: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27924c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x27924cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279250: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x279250u;
    SET_GPR_U32(ctx, 31, 0x279258u);
    ctx->pc = 0x279254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279250u;
    // 0x279254: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x279250u, 0x279258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279258u;
label_279258:
    // 0x279258: 0x8f86f13c  lw          $a2, -0xEC4($gp)
    ctx->pc = 0x279258u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
label_27925c:
    // 0x27925c: 0x3a4303ff  xori        $v1, $s2, 0x3FF
    ctx->pc = 0x27925cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1023);
    // 0x279260: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x279260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x279264: 0x24070060  addiu       $a3, $zero, 0x60
    ctx->pc = 0x279264u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x279268: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x279268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x27926c: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x27926cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x279270: 0x8cc50014  lw          $a1, 0x14($a2)
    ctx->pc = 0x279270u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x279274: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x279274u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x279278: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x279278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x27927c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x27927cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x279280: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x279280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x279284: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x279284u;
    SET_GPR_U32(ctx, 31, 0x27928Cu);
    ctx->pc = 0x279288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279284u;
    // 0x279288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x279284u, 0x27928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27928Cu;
label_27928c:
    // 0x27928c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27928Cu;
    {
        const bool branch_taken_0x27928c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x279290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27928Cu;
        // 0x279290: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27928c) {
            ctx->pc = 0x27929Cu;
            goto label_27929c;
        }
    }
    ctx->pc = 0x279294u;
    // 0x279294: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x279294u;
    {
        const bool branch_taken_0x279294 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x279298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279294u;
        // 0x279298: 0x8f82f13c  lw          $v0, -0xEC4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x279294) {
            ctx->pc = 0x2792C0u;
            goto label_2792c0;
        }
    }
    ctx->pc = 0x27929Cu;
label_27929c:
    // 0x27929c: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x27929cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x2792a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2792a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2792a4: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x2792a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x2792a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2792a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2792ac: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x2792acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2792b0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2792b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2792b4: 0xc09e11a  jal         func_278468
    ctx->pc = 0x2792B4u;
    SET_GPR_U32(ctx, 31, 0x2792BCu);
    ctx->pc = 0x2792B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2792B4u;
    // 0x2792b8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278468u, 0x2792B4u, 0x2792BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2792BCu;
label_2792bc:
    // 0x2792bc: 0x8f82f13c  lw          $v0, -0xEC4($gp)
    ctx->pc = 0x2792bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
label_2792c0:
    // 0x2792c0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2792c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2792c4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2792c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2792c8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2792c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2792cc: 0x8c460024  lw          $a2, 0x24($v0)
    ctx->pc = 0x2792ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x2792d0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2792d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2792d4: 0xc09e11a  jal         func_278468
    ctx->pc = 0x2792D4u;
    SET_GPR_U32(ctx, 31, 0x2792DCu);
    ctx->pc = 0x2792D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2792D4u;
    // 0x2792d8: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x278468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x278468u, 0x2792D4u, 0x2792DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2792DCu;
label_2792dc:
    // 0x2792dc: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x2792dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2792e0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2792e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2792e4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2792E4u;
    SET_GPR_U32(ctx, 31, 0x2792ECu);
    ctx->pc = 0x2792E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2792E4u;
    // 0x2792e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2792E4u, 0x2792ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2792ECu;
label_2792ec:
    // 0x2792ec: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x2792ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2792f0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2792f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2792f4: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x2792F4u;
    SET_GPR_U32(ctx, 31, 0x2792FCu);
    ctx->pc = 0x2792F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2792F4u;
    // 0x2792f8: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x2792F4u, 0x2792FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2792FCu;
label_2792fc:
    // 0x2792fc: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2792FCu;
    SET_GPR_U32(ctx, 31, 0x279304u);
    ctx->pc = 0x279300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2792FCu;
    // 0x279300: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2792FCu, 0x279304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279304u;
label_279304:
    // 0x279304: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x279304u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x279308: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x279308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x27930c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x27930cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x279310: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x279310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x279314: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x279314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x279318: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x279318u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x27931c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x27931cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x279320: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x279320u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x279324: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x279324u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x279328: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x279328u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27932c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x27932cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x279330: 0x3e00008  jr          $ra
    ctx->pc = 0x279330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279330u;
        // 0x279334: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279338u;
}
