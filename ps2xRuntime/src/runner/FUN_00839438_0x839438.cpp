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

// Function: FUN_00839438
// Address: 0x839438 - 0x8395f8
void FUN_00839438_0x839438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00839438_0x839438");
#endif

    switch (ctx->pc) {
        case 0x839474u: goto label_839474;
        case 0x839498u: goto label_839498;
        case 0x8394c0u: goto label_8394c0;
        case 0x8394e0u: goto label_8394e0;
        case 0x8394e8u: goto label_8394e8;
        case 0x8394f8u: goto label_8394f8;
        case 0x839518u: goto label_839518;
        case 0x839520u: goto label_839520;
        case 0x839548u: goto label_839548;
        case 0x83955cu: goto label_83955c;
        case 0x83957cu: goto label_83957c;
        case 0x839584u: goto label_839584;
        case 0x8395a8u: goto label_8395a8;
        case 0x8395b0u: goto label_8395b0;
        case 0x8395d4u: goto label_8395d4;
        default: break;
    }

    ctx->pc = 0x839438u;

    // 0x839438: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x839438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x83943c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83943cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x839440: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x839440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x839444: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x839444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x839448: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x839448u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x83944c: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x83944cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839450: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x839450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x839454: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x839454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x839458: 0x2610b498  addiu       $s0, $s0, -0x4B68
    ctx->pc = 0x839458u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947992));
    // 0x83945c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x83945cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x839460: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x839460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x839464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x839464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x839468: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x839468u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x97B4A4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x97B4A4u, _value); } while (0);
    // 0x83946c: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x83946Cu;
    SET_GPR_U32(ctx, 31, 0x839474u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x83946Cu, 0x839474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839474u;
label_839474:
    // 0x839474: 0x8e100028  lw          $s0, 0x28($s0)
    ctx->pc = 0x839474u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x839478: 0x52000046  beql        $s0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x839478u;
    {
        const bool branch_taken_0x839478 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x839478) {
            ctx->pc = 0x83947Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839478u;
            // 0x83947c: 0x26b0b498  addiu       $s0, $s5, -0x4B68 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294947992));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839594u;
            goto label_839594;
        }
    }
    ctx->pc = 0x839480u;
    // 0x839480: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x839480u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x839484: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x839484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x839488: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x839488u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83948c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x83948cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x839490: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x839490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x839494: 0x0  nop
    ctx->pc = 0x839494u;
    // NOP
label_839498:
    // 0x839498: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x839498u;
    {
        const bool branch_taken_0x839498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x839498) {
            ctx->pc = 0x839528u;
            goto label_839528;
        }
    }
    ctx->pc = 0x8394A0u;
    // 0x8394a0: 0xae14001c  sw          $s4, 0x1C($s0)
    ctx->pc = 0x8394a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 20));
    // 0x8394a4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x8394a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x8394a8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x8394a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x8394ac: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x8394acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8394b0: 0x1471000f  bne         $v1, $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x8394B0u;
    {
        const bool branch_taken_0x8394b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x8394b0) {
            ctx->pc = 0x8394F0u;
            goto label_8394f0;
        }
    }
    ctx->pc = 0x8394B8u;
    // 0x8394b8: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x8394B8u;
    SET_GPR_U32(ctx, 31, 0x8394C0u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8394B8u, 0x8394C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8394C0u;
label_8394c0:
    // 0x8394c0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x8394c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x8394c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x8394c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8394c8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x8394c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x8394cc: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x8394ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x8394d0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x8394d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x8394d4: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x8394d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x8394d8: 0xc1e32ae  jal         func_78CAB8
    ctx->pc = 0x8394D8u;
    SET_GPR_U32(ctx, 31, 0x8394E0u);
    ctx->pc = 0x8394DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8394D8u;
    // 0x8394dc: 0x673821  addu        $a3, $v1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAB8u, 0x8394D8u, 0x8394E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8394E0u;
label_8394e0:
    // 0x8394e0: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x8394E0u;
    SET_GPR_U32(ctx, 31, 0x8394E8u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x8394E0u, 0x8394E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8394E8u;
label_8394e8:
    // 0x8394e8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x8394E8u;
    {
        const bool branch_taken_0x8394e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8394ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8394E8u;
        // 0x8394ec: 0xa2130014  sb          $s3, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8394e8) {
            ctx->pc = 0x839524u;
            goto label_839524;
        }
    }
    ctx->pc = 0x8394F0u;
label_8394f0:
    // 0x8394f0: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x8394F0u;
    SET_GPR_U32(ctx, 31, 0x8394F8u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8394F0u, 0x8394F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8394F8u;
label_8394f8:
    // 0x8394f8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x8394f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x8394fc: 0x240503e8  addiu       $a1, $zero, 0x3E8
    ctx->pc = 0x8394fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x839500: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x839500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x839504: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x839504u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x839508: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x839508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x83950c: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x83950cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x839510: 0xc1e32ae  jal         func_78CAB8
    ctx->pc = 0x839510u;
    SET_GPR_U32(ctx, 31, 0x839518u);
    ctx->pc = 0x839514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839510u;
    // 0x839514: 0x673821  addu        $a3, $v1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAB8u, 0x839510u, 0x839518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839518u;
label_839518:
    // 0x839518: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x839518u;
    SET_GPR_U32(ctx, 31, 0x839520u);
    ctx->pc = 0x83951Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839518u;
    // 0x83951c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x839518u, 0x839520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839520u;
label_839520:
    // 0x839520: 0xa2130014  sb          $s3, 0x14($s0)
    ctx->pc = 0x839520u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 19));
label_839524:
    // 0x839524: 0x92020014  lbu         $v0, 0x14($s0)
    ctx->pc = 0x839524u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
label_839528:
    // 0x839528: 0x54510017  bnel        $v0, $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x839528u;
    {
        const bool branch_taken_0x839528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x839528) {
            ctx->pc = 0x83952Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839528u;
            // 0x83952c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839588u;
            goto label_839588;
        }
    }
    ctx->pc = 0x839530u;
    // 0x839530: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x839530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x839534: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x839534u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x839538: 0x54720013  bnel        $v1, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x839538u;
    {
        const bool branch_taken_0x839538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x839538) {
            ctx->pc = 0x83953Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839538u;
            // 0x83953c: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839588u;
            goto label_839588;
        }
    }
    ctx->pc = 0x839540u;
    // 0x839540: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x839540u;
    SET_GPR_U32(ctx, 31, 0x839548u);
    ctx->pc = 0x839544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839540u;
    // 0x839544: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x839540u, 0x839548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839548u;
label_839548:
    // 0x839548: 0x8c430134  lw          $v1, 0x134($v0)
    ctx->pc = 0x839548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 308)));
    // 0x83954c: 0x5860000e  blezl       $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x83954Cu;
    {
        const bool branch_taken_0x83954c = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x83954c) {
            ctx->pc = 0x839550u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83954Cu;
            // 0x839550: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839588u;
            goto label_839588;
        }
    }
    ctx->pc = 0x839554u;
    // 0x839554: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x839554u;
    SET_GPR_U32(ctx, 31, 0x83955Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x839554u, 0x83955Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83955Cu;
label_83955c:
    // 0x83955c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x83955cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x839560: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x839560u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x839564: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x839564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x839568: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x839568u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x83956c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x83956cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x839570: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x839570u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x839574: 0xc1e32ae  jal         func_78CAB8
    ctx->pc = 0x839574u;
    SET_GPR_U32(ctx, 31, 0x83957Cu);
    ctx->pc = 0x839578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x839574u;
    // 0x839578: 0x673821  addu        $a3, $v1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CAB8u, 0x839574u, 0x83957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83957Cu;
label_83957c:
    // 0x83957c: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x83957Cu;
    SET_GPR_U32(ctx, 31, 0x839584u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x83957Cu, 0x839584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x839584u;
label_839584:
    // 0x839584: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x839584u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_839588:
    // 0x839588: 0x5600ffc3  bnel        $s0, $zero, . + 4 + (-0x3D << 2)
    ctx->pc = 0x839588u;
    {
        const bool branch_taken_0x839588 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x839588) {
            ctx->pc = 0x83958Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x839588u;
            // 0x83958c: 0x92020014  lbu         $v0, 0x14($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x839498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_839498;
        }
    }
    ctx->pc = 0x839590u;
    // 0x839590: 0x26b0b498  addiu       $s0, $s5, -0x4B68
    ctx->pc = 0x839590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294947992));
label_839594:
    // 0x839594: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x839594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x839598: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x839598u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x83959c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x83959cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x8395a0: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x8395A0u;
    {
        const bool branch_taken_0x8395a0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x8395a0) {
            ctx->pc = 0x8395CCu;
            goto label_8395cc;
        }
    }
    ctx->pc = 0x8395A8u;
label_8395a8:
    // 0x8395a8: 0xc20e650  jal         func_839940
    ctx->pc = 0x8395A8u;
    SET_GPR_U32(ctx, 31, 0x8395B0u);
    ctx->pc = 0x8395ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8395A8u;
    // 0x8395ac: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839940u, 0x8395A8u, 0x8395B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8395B0u;
label_8395b0:
    // 0x8395b0: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x8395b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x8395b4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x8395b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8395b8: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x8395b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x8395bc: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x8395bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x8395c0: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x8395c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x8395c4: 0x1c60fff8  bgtz        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x8395C4u;
    {
        const bool branch_taken_0x8395c4 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x8395c4) {
            ctx->pc = 0x8395A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8395a8;
        }
    }
    ctx->pc = 0x8395CCu;
label_8395cc:
    // 0x8395cc: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x8395CCu;
    SET_GPR_U32(ctx, 31, 0x8395D4u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x8395CCu, 0x8395D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8395D4u;
label_8395d4:
    // 0x8395d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x8395d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8395d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x8395d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8395dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x8395dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8395e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8395e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8395e4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x8395e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8395e8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x8395e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8395ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8395ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8395f0: 0x3e00008  jr          $ra
    ctx->pc = 0x8395F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8395F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8395F0u;
        // 0x8395f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8395F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8395F8u;
}
