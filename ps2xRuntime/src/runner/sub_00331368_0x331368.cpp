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

// Function: sub_00331368
// Address: 0x331368 - 0x3314c0
void sub_00331368_0x331368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00331368_0x331368");
#endif

    switch (ctx->pc) {
        case 0x3313a4u: goto label_3313a4;
        case 0x3313b0u: goto label_3313b0;
        case 0x3313e0u: goto label_3313e0;
        case 0x3313ecu: goto label_3313ec;
        case 0x3313f8u: goto label_3313f8;
        case 0x331400u: goto label_331400;
        case 0x331408u: goto label_331408;
        case 0x331410u: goto label_331410;
        default: break;
    }

    ctx->pc = 0x331368u;

    // 0x331368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x331368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33136c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x33136cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x331370: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x331370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x331374: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x331374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x331378: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x331378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33137c: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x33137cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x331380: 0x96020008  lhu         $v0, 0x8($s0)
    ctx->pc = 0x331380u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x331384: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x331384u;
    {
        const bool branch_taken_0x331384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x331388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331384u;
        // 0x331388: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x331384) {
            ctx->pc = 0x3313B4u;
            goto label_3313b4;
        }
    }
    ctx->pc = 0x33138Cu;
    // 0x33138c: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x33138cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x331390: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x331390u;
    {
        const bool branch_taken_0x331390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x331394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331390u;
        // 0x331394: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x331390) {
            ctx->pc = 0x3313B4u;
            goto label_3313b4;
        }
    }
    ctx->pc = 0x331398u;
    // 0x331398: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x331398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x33139c: 0xc0cba6c  jal         func_32E9B0
    ctx->pc = 0x33139Cu;
    SET_GPR_U32(ctx, 31, 0x3313A4u);
    ctx->pc = 0x3313A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33139Cu;
    // 0x3313a0: 0x96050008  lhu         $a1, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E9B0u, 0x33139Cu, 0x3313A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3313A4u;
label_3313a4:
    // 0x3313a4: 0x9605000a  lhu         $a1, 0xA($s0)
    ctx->pc = 0x3313a4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x3313a8: 0xc0cb5ce  jal         func_32D738
    ctx->pc = 0x3313A8u;
    SET_GPR_U32(ctx, 31, 0x3313B0u);
    ctx->pc = 0x3313ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3313A8u;
    // 0x3313ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32D738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32D738u, 0x3313A8u, 0x3313B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3313B0u;
label_3313b0:
    // 0x3313b0: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x3313b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_3313b4:
    // 0x3313b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3313b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3313b8: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x3313b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x3313bc: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x3313bcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x3313c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3313c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3313c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3313C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3313C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3313C4u;
        // 0x3313c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3313C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3313CCu;
    // 0x3313cc: 0x0  nop
    ctx->pc = 0x3313ccu;
    // NOP
    // 0x3313d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3313d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3313d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3313d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3313d8: 0xc1f07f6  jal         func_7C1FD8
    ctx->pc = 0x3313D8u;
    SET_GPR_U32(ctx, 31, 0x3313E0u);
    ctx->pc = 0x3313DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3313D8u;
    // 0x3313dc: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FD8u, 0x3313D8u, 0x3313E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3313E0u;
label_3313e0:
    // 0x3313e0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x3313e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x3313e4: 0xc1f0674  jal         func_7C19D0
    ctx->pc = 0x3313E4u;
    SET_GPR_U32(ctx, 31, 0x3313ECu);
    ctx->pc = 0x3313E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3313E4u;
    // 0x3313e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C19D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C19D0u, 0x3313E4u, 0x3313ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3313ECu;
label_3313ec:
    // 0x3313ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3313ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3313f0: 0xc1f0636  jal         func_7C18D8
    ctx->pc = 0x3313F0u;
    SET_GPR_U32(ctx, 31, 0x3313F8u);
    ctx->pc = 0x3313F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3313F0u;
    // 0x3313f4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C18D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C18D8u, 0x3313F0u, 0x3313F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3313F8u;
label_3313f8:
    // 0x3313f8: 0xc0cae78  jal         func_32B9E0
    ctx->pc = 0x3313F8u;
    SET_GPR_U32(ctx, 31, 0x331400u);
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x3313F8u, 0x331400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331400u;
label_331400:
    // 0x331400: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x331400u;
    SET_GPR_U32(ctx, 31, 0x331408u);
    ctx->pc = 0x331404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331400u;
    // 0x331404: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x331400u, 0x331408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331408u;
label_331408:
    // 0x331408: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x331408u;
    SET_GPR_U32(ctx, 31, 0x331410u);
    ctx->pc = 0x33140Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x331408u;
    // 0x33140c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x331408u, 0x331410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x331410u;
label_331410:
    // 0x331410: 0x244d0060  addiu       $t5, $v0, 0x60
    ctx->pc = 0x331410u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x331414: 0x24480010  addiu       $t0, $v0, 0x10
    ctx->pc = 0x331414u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x331418: 0x1a22023  subu        $a0, $t5, $v0
    ctx->pc = 0x331418u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x33141c: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x33141cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x331420: 0x31b7c  dsll32      $v1, $v1, 13
    ctx->pc = 0x331420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
    // 0x331424: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x331424u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x331428: 0xfc430010  sd          $v1, 0x10($v0)
    ctx->pc = 0x331428u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 16), GPR_U64(ctx, 3));
    // 0x33142c: 0x1a82823  subu        $a1, $t5, $t0
    ctx->pc = 0x33142cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 13), GPR_U32(ctx, 8)));
    // 0x331430: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x331430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x331434: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x331434u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x331438: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x331438u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x33143c: 0x863025  or          $a2, $a0, $a2
    ctx->pc = 0x33143cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x331440: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x331440u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x331444: 0x52903  sra         $a1, $a1, 4
    ctx->pc = 0x331444u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 4));
    // 0x331448: 0xfd070008  sd          $a3, 0x8($t0)
    ctx->pc = 0x331448u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 8), GPR_U64(ctx, 7));
    // 0x33144c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x33144cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x331450: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x331450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x331454: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x331454u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x331458: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x331458u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
    // 0x33145c: 0x34a58000  ori         $a1, $a1, 0x8000
    ctx->pc = 0x33145cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)32768);
    // 0x331460: 0x6303e  dsrl32      $a2, $a2, 0
    ctx->pc = 0x331460u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> (32 + 0));
    // 0x331464: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x331464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x331468: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x331468u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33146c: 0x24080046  addiu       $t0, $zero, 0x46
    ctx->pc = 0x33146cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x331470: 0x24090058  addiu       $t1, $zero, 0x58
    ctx->pc = 0x331470u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x331474: 0x240a001b  addiu       $t2, $zero, 0x1B
    ctx->pc = 0x331474u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x331478: 0x240b0005  addiu       $t3, $zero, 0x5
    ctx->pc = 0x331478u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x33147c: 0x240c0008  addiu       $t4, $zero, 0x8
    ctx->pc = 0x33147cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x331480: 0xfc430028  sd          $v1, 0x28($v0)
    ctx->pc = 0x331480u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 40), GPR_U64(ctx, 3));
    // 0x331484: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x331484u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x331488: 0xfc470030  sd          $a3, 0x30($v0)
    ctx->pc = 0x331488u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 48), GPR_U64(ctx, 7));
    // 0x33148c: 0xfc480038  sd          $t0, 0x38($v0)
    ctx->pc = 0x33148cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 56), GPR_U64(ctx, 8));
    // 0x331490: 0xfc490040  sd          $t1, 0x40($v0)
    ctx->pc = 0x331490u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 64), GPR_U64(ctx, 9));
    // 0x331494: 0xfc4a0048  sd          $t2, 0x48($v0)
    ctx->pc = 0x331494u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 72), GPR_U64(ctx, 10));
    // 0x331498: 0xfc4b0050  sd          $t3, 0x50($v0)
    ctx->pc = 0x331498u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 80), GPR_U64(ctx, 11));
    // 0x33149c: 0xfc4c0058  sd          $t4, 0x58($v0)
    ctx->pc = 0x33149cu;
    WRITE64(ADD32(GPR_U32(ctx, 2), 88), GPR_U64(ctx, 12));
    // 0x3314a0: 0xa4450010  sh          $a1, 0x10($v0)
    ctx->pc = 0x3314a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x3314a4: 0xfc460000  sd          $a2, 0x0($v0)
    ctx->pc = 0x3314a4u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 6));
    // 0x3314a8: 0xfc400020  sd          $zero, 0x20($v0)
    ctx->pc = 0x3314a8u;
    WRITE64(ADD32(GPR_U32(ctx, 2), 32), GPR_U64(ctx, 0));
    // 0x3314ac: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x3314acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x3314b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3314b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3314b4: 0xac8df3b0  sw          $t5, -0xC50($a0)
    ctx->pc = 0x3314b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x3314b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3314B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3314BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3314B8u;
        // 0x3314bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3314B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3314C0u;
}
