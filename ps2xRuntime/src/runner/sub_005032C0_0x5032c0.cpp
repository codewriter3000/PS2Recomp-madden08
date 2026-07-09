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

// Function: sub_005032C0
// Address: 0x5032c0 - 0x5034e0
void sub_005032C0_0x5032c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005032C0_0x5032c0");
#endif

    switch (ctx->pc) {
        case 0x5032f0u: goto label_5032f0;
        case 0x503304u: goto label_503304;
        case 0x503320u: goto label_503320;
        case 0x503338u: goto label_503338;
        case 0x50334cu: goto label_50334c;
        case 0x5033f8u: goto label_5033f8;
        case 0x50340cu: goto label_50340c;
        case 0x503414u: goto label_503414;
        case 0x503484u: goto label_503484;
        case 0x503490u: goto label_503490;
        default: break;
    }

    ctx->pc = 0x5032c0u;

label_5032c0:
    // 0x5032c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5032c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5032c4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5032c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5032c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5032c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5032cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5032ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5032d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5032d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5032d4: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x5032d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5032d8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5032d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5032dc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5032dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5032e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5032e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5032e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5032e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5032e8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5032E8u;
    SET_GPR_U32(ctx, 31, 0x5032F0u);
    ctx->pc = 0x5032ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5032E8u;
    // 0x5032ec: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5032E8u, 0x5032F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5032F0u;
label_5032f0:
    // 0x5032f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5032f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5032f4: 0x50430006  beql        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5032F4u;
    {
        const bool branch_taken_0x5032f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5032f4) {
            ctx->pc = 0x5032F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5032F4u;
            // 0x5032f8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x503310u;
            goto label_503310;
        }
    }
    ctx->pc = 0x5032FCu;
    // 0x5032fc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5032FCu;
    SET_GPR_U32(ctx, 31, 0x503304u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5032FCu, 0x503304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503304u;
label_503304:
    // 0x503304: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x503304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x503308: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x503308u;
    {
        const bool branch_taken_0x503308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x503308) {
            ctx->pc = 0x50330Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503308u;
            // 0x50330c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x503310u;
            goto label_503310;
        }
    }
    ctx->pc = 0x503310u;
label_503310:
    // 0x503310: 0x12000023  beqz        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x503310u;
    {
        const bool branch_taken_0x503310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x503314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503310u;
        // 0x503314: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503310) {
            ctx->pc = 0x5033A0u;
            goto label_5033a0;
        }
    }
    ctx->pc = 0x503318u;
    // 0x503318: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x503318u;
    SET_GPR_U32(ctx, 31, 0x503320u);
    ctx->pc = 0x50331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503318u;
    // 0x50331c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x503318u, 0x503320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503320u;
label_503320:
    // 0x503320: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x503320u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x503324: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x503324u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x503328: 0x24060066  addiu       $a2, $zero, 0x66
    ctx->pc = 0x503328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x50332c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x50332cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x503330: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x503330u;
    SET_GPR_U32(ctx, 31, 0x503338u);
    ctx->pc = 0x503334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503330u;
    // 0x503334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x503330u, 0x503338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503338u;
label_503338:
    // 0x503338: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x503338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x50333c: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x50333cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x503340: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x503340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503344: 0xc178362  jal         func_5E0D88
    ctx->pc = 0x503344u;
    SET_GPR_U32(ctx, 31, 0x50334Cu);
    ctx->pc = 0x503348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503344u;
    // 0x503348: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D88u, 0x503344u, 0x50334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50334Cu;
label_50334c:
    // 0x50334c: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x50334cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x503350: 0x28450003  slti        $a1, $v0, 0x3
    ctx->pc = 0x503350u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x503354: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x503354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x503358: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x503358u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x50335c: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50335Cu;
    {
        const bool branch_taken_0x50335c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x503360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50335Cu;
        // 0x503360: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50335c) {
            ctx->pc = 0x503370u;
            goto label_503370;
        }
    }
    ctx->pc = 0x503364u;
    // 0x503364: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x503364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x503368: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x503368u;
    {
        const bool branch_taken_0x503368 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x503368) {
            ctx->pc = 0x50336Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503368u;
            // 0x50336c: 0x96220018  lhu         $v0, 0x18($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x503378u;
            goto label_503378;
        }
    }
    ctx->pc = 0x503370u;
label_503370:
    // 0x503370: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x503370u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x503374: 0x96220018  lhu         $v0, 0x18($s1)
    ctx->pc = 0x503374u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
label_503378:
    // 0x503378: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x503378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50337c: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x50337Cu;
    {
        const bool branch_taken_0x50337c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x503380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50337Cu;
        // 0x503380: 0x2c420259  sltiu       $v0, $v0, 0x259 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)601) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50337c) {
            ctx->pc = 0x5033A0u;
            goto label_5033a0;
        }
    }
    ctx->pc = 0x503384u;
    // 0x503384: 0x52400007  beql        $s2, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x503384u;
    {
        const bool branch_taken_0x503384 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x503384) {
            ctx->pc = 0x503388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503384u;
            // 0x503388: 0x271880a  movz        $s1, $s3, $s1 (Delay Slot)
            if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5033A4u;
            goto label_5033a4;
        }
    }
    ctx->pc = 0x50338Cu;
    // 0x50338c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x50338Cu;
    {
        const bool branch_taken_0x50338c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x503390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50338Cu;
        // 0x503390: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50338c) {
            ctx->pc = 0x5033A0u;
            goto label_5033a0;
        }
    }
    ctx->pc = 0x503394u;
    // 0x503394: 0x222180a  movz        $v1, $s1, $v0
    ctx->pc = 0x503394u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
    // 0x503398: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x503398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50339c: 0x46880b  movn        $s1, $v0, $a2
    ctx->pc = 0x50339cu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_5033a0:
    // 0x5033a0: 0x271880a  movz        $s1, $s3, $s1
    ctx->pc = 0x5033a0u;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_5033a4:
    // 0x5033a4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5033a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5033a8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5033a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5033ac: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5033acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5033b0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5033b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5033b4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5033b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5033b8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5033b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5033bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5033bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5033c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5033C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5033C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5033C0u;
        // 0x5033c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5033C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5033C8u;
    // 0x5033c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5033c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5033cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5033ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5033d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5033d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5033d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5033d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5033d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5033d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5033dc: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x5033DCu;
    {
        const bool branch_taken_0x5033dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5033E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5033DCu;
        // 0x5033e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5033dc) {
            ctx->pc = 0x50343Cu;
            goto label_50343c;
        }
    }
    ctx->pc = 0x5033E4u;
    // 0x5033e4: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x5033e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x5033e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5033e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5033ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5033ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5033f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5033F0u;
    SET_GPR_U32(ctx, 31, 0x5033F8u);
    ctx->pc = 0x5033F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5033F0u;
    // 0x5033f4: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5033F0u, 0x5033F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5033F8u;
label_5033f8:
    // 0x5033f8: 0x8e24031c  lw          $a0, 0x31C($s1)
    ctx->pc = 0x5033f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5033fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5033fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503400: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x503400u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x503404: 0xc140d38  jal         func_5034E0
    ctx->pc = 0x503404u;
    SET_GPR_U32(ctx, 31, 0x50340Cu);
    ctx->pc = 0x503408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503404u;
    // 0x503408: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5034E0u, 0x503404u, 0x50340Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50340Cu;
label_50340c:
    // 0x50340c: 0xc1398d2  jal         func_4E6348
    ctx->pc = 0x50340Cu;
    SET_GPR_U32(ctx, 31, 0x503414u);
    ctx->pc = 0x503410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50340Cu;
    // 0x503410: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6348u, 0x50340Cu, 0x503414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503414u;
label_503414:
    // 0x503414: 0xa6000018  sh          $zero, 0x18($s0)
    ctx->pc = 0x503414u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 0));
    // 0x503418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x503418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50341c: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x50341cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x503420: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x503420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503424: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x503424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x503428: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x503428u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x50342c: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x50342cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x503430: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x503430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x503434: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x503434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x503438: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x503438u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
label_50343c:
    // 0x50343c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x50343cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x503440: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x503440u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503444: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x503444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x503448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x503448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50344c: 0x3e00008  jr          $ra
    ctx->pc = 0x50344Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50344Cu;
        // 0x503450: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50344Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503454u;
    // 0x503454: 0x0  nop
    ctx->pc = 0x503454u;
    // NOP
    // 0x503458: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x503458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x50345c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50345cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x503460: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x503460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x503464: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x503464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503468: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x503468u;
    {
        const bool branch_taken_0x503468 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x50346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503468u;
        // 0x50346c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503468) {
            ctx->pc = 0x503484u;
            goto label_503484;
        }
    }
    ctx->pc = 0x503470u;
    // 0x503470: 0x26030150  addiu       $v1, $s0, 0x150
    ctx->pc = 0x503470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x503474: 0x94620018  lhu         $v0, 0x18($v1)
    ctx->pc = 0x503474u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x503478: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x503478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x50347c: 0xc13995a  jal         func_4E6568
    ctx->pc = 0x50347Cu;
    SET_GPR_U32(ctx, 31, 0x503484u);
    ctx->pc = 0x503480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50347Cu;
    // 0x503480: 0xa4620018  sh          $v0, 0x18($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6568u, 0x50347Cu, 0x503484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503484u;
label_503484:
    // 0x503484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x503484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503488: 0xc140cb0  jal         func_5032C0
    ctx->pc = 0x503488u;
    SET_GPR_U32(ctx, 31, 0x503490u);
    ctx->pc = 0x50348Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503488u;
    // 0x50348c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5032C0u;
    goto label_5032c0;
    ctx->pc = 0x503490u;
label_503490:
    // 0x503490: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x503490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x503494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x503494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x503498: 0x3e00008  jr          $ra
    ctx->pc = 0x503498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50349Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503498u;
        // 0x50349c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5034A0u;
    // 0x5034a0: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x5034a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x5034a4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5034a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5034a8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5034a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5034ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5034acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5034b0: 0x0  nop
    ctx->pc = 0x5034b0u;
    // NOP
    // 0x5034b4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5034b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5034b8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x5034b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x5034bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5034bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5034c0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5034c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5034c4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5034c4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5034c8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5034c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5034cc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5034ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5034d0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5034d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5034d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5034D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5034D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5034D4u;
        // 0x5034d8: 0xa0820001  sb          $v0, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5034D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5034DCu;
    // 0x5034dc: 0x0  nop
    ctx->pc = 0x5034dcu;
    // NOP
}
