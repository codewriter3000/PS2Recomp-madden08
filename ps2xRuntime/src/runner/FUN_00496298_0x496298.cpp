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

// Function: FUN_00496298
// Address: 0x496298 - 0x4963e0
void FUN_00496298_0x496298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00496298_0x496298");
#endif

    switch (ctx->pc) {
        case 0x4962c4u: goto label_4962c4;
        case 0x49630cu: goto label_49630c;
        case 0x496314u: goto label_496314;
        case 0x496328u: goto label_496328;
        case 0x496354u: goto label_496354;
        case 0x496380u: goto label_496380;
        case 0x496390u: goto label_496390;
        default: break;
    }

    ctx->pc = 0x496298u;

    // 0x496298: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x496298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x49629c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x49629cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4962a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4962a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4962a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4962a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4962a8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4962a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4962ac: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4962acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4962b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4962b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4962b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4962b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4962b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4962b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4962bc: 0xc181888  jal         func_606220
    ctx->pc = 0x4962BCu;
    SET_GPR_U32(ctx, 31, 0x4962C4u);
    ctx->pc = 0x4962C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4962BCu;
    // 0x4962c0: 0x8e12031c  lw          $s2, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x4962BCu, 0x4962C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4962C4u;
label_4962c4:
    // 0x4962c4: 0x5440003e  bnel        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x4962C4u;
    {
        const bool branch_taken_0x4962c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4962c4) {
            ctx->pc = 0x4962C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4962C4u;
            // 0x4962c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4963C0u;
            goto label_4963c0;
        }
    }
    ctx->pc = 0x4962CCu;
    // 0x4962cc: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x4962ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4962d0: 0x2444fff6  addiu       $a0, $v0, -0xA
    ctx->pc = 0x4962d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x4962d4: 0x2c83005a  sltiu       $v1, $a0, 0x5A
    ctx->pc = 0x4962d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x4962d8: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x4962D8u;
    {
        const bool branch_taken_0x4962d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4962DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4962D8u;
        // 0x4962dc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4962d8) {
            ctx->pc = 0x4963B4u;
            goto label_4963b4;
        }
    }
    ctx->pc = 0x4962E0u;
    // 0x4962e0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4962e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4962e4: 0x2442de40  addiu       $v0, $v0, -0x21C0
    ctx->pc = 0x4962e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958656));
    // 0x4962e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4962e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4962ec: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4962ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4962f0: 0x800008  jr          $a0
    ctx->pc = 0x4962F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4962F8u: goto label_4962f8;
            case 0x496334u: goto label_496334;
            case 0x49634Cu: goto label_49634c;
            case 0x496388u: goto label_496388;
            case 0x496398u: goto label_496398;
            case 0x4963B4u: goto label_4963b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4962F0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4962F8u;
label_4962f8:
    // 0x4962f8: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x4962f8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4962fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4962fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496300: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x496300u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x496304: 0xc1827bc  jal         func_609EF0
    ctx->pc = 0x496304u;
    SET_GPR_U32(ctx, 31, 0x49630Cu);
    ctx->pc = 0x496308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496304u;
    // 0x496308: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x609EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609EF0u, 0x496304u, 0x49630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49630Cu;
label_49630c:
    // 0x49630c: 0xc182720  jal         func_609C80
    ctx->pc = 0x49630Cu;
    SET_GPR_U32(ctx, 31, 0x496314u);
    ctx->pc = 0x496310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49630Cu;
    // 0x496310: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x49630Cu, 0x496314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496314u;
label_496314:
    // 0x496314: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x496314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x496318: 0x10430029  beq         $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x496318u;
    {
        const bool branch_taken_0x496318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x49631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496318u;
        // 0x49631c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496318) {
            ctx->pc = 0x4963C0u;
            goto label_4963c0;
        }
    }
    ctx->pc = 0x496320u;
    // 0x496320: 0xc182720  jal         func_609C80
    ctx->pc = 0x496320u;
    SET_GPR_U32(ctx, 31, 0x496328u);
    ctx->pc = 0x496324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496320u;
    // 0x496324: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609C80u, 0x496320u, 0x496328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496328u;
label_496328:
    // 0x496328: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x496328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x49632c: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x49632Cu;
    {
        const bool branch_taken_0x49632c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x496330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49632Cu;
        // 0x496330: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49632c) {
            ctx->pc = 0x4963C0u;
            goto label_4963c0;
        }
    }
    ctx->pc = 0x496334u;
label_496334:
    // 0x496334: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x496334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x496338: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x496338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x49633c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x49633cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x496340: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x496340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x496344: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x496344u;
    {
        const bool branch_taken_0x496344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496344u;
        // 0x496348: 0x2c510001  sltiu       $s1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x496344) {
            ctx->pc = 0x4963C0u;
            goto label_4963c0;
        }
    }
    ctx->pc = 0x49634Cu;
label_49634c:
    // 0x49634c: 0xc1457a4  jal         func_515E90
    ctx->pc = 0x49634Cu;
    SET_GPR_U32(ctx, 31, 0x496354u);
    ctx->pc = 0x496350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49634Cu;
    // 0x496350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515E90u, 0x49634Cu, 0x496354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496354u;
label_496354:
    // 0x496354: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x496354u;
    {
        const bool branch_taken_0x496354 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x496358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496354u;
        // 0x496358: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496354) {
            ctx->pc = 0x496370u;
            goto label_496370;
        }
    }
    ctx->pc = 0x49635Cu;
    // 0x49635c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x49635cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x496360: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x496360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x496364: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x496364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x496368: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x496368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x49636c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x49636cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_496370:
    // 0x496370: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x496370u;
    {
        const bool branch_taken_0x496370 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x496374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496370u;
        // 0x496374: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496370) {
            ctx->pc = 0x4963C4u;
            goto label_4963c4;
        }
    }
    ctx->pc = 0x496378u;
    // 0x496378: 0xc1456d4  jal         func_515B50
    ctx->pc = 0x496378u;
    SET_GPR_U32(ctx, 31, 0x496380u);
    ctx->pc = 0x49637Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496378u;
    // 0x49637c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515B50u, 0x496378u, 0x496380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496380u;
label_496380:
    // 0x496380: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x496380u;
    {
        const bool branch_taken_0x496380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496380u;
        // 0x496384: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496380) {
            ctx->pc = 0x4963C0u;
            goto label_4963c0;
        }
    }
    ctx->pc = 0x496388u;
label_496388:
    // 0x496388: 0xc12f5d6  jal         func_4BD758
    ctx->pc = 0x496388u;
    SET_GPR_U32(ctx, 31, 0x496390u);
    ctx->pc = 0x49638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496388u;
    // 0x49638c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BD758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BD758u, 0x496388u, 0x496390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496390u;
label_496390:
    // 0x496390: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x496390u;
    {
        const bool branch_taken_0x496390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x496394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496390u;
        // 0x496394: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496390) {
            ctx->pc = 0x4963C0u;
            goto label_4963c0;
        }
    }
    ctx->pc = 0x496398u;
label_496398:
    // 0x496398: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x496398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x49639c: 0x12620003  beq         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49639Cu;
    {
        const bool branch_taken_0x49639c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x4963A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49639Cu;
        // 0x4963a0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49639c) {
            ctx->pc = 0x4963ACu;
            goto label_4963ac;
        }
    }
    ctx->pc = 0x4963A4u;
    // 0x4963a4: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4963A4u;
    {
        const bool branch_taken_0x4963a4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4963A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4963A4u;
        // 0x4963a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4963a4) {
            ctx->pc = 0x4963C4u;
            goto label_4963c4;
        }
    }
    ctx->pc = 0x4963ACu;
label_4963ac:
    // 0x4963ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4963ACu;
    {
        const bool branch_taken_0x4963ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4963B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4963ACu;
        // 0x4963b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4963ac) {
            ctx->pc = 0x4963C0u;
            goto label_4963c0;
        }
    }
    ctx->pc = 0x4963B4u;
label_4963b4:
    // 0x4963b4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4963b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4963b8: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x4963b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x4963bc: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x4963bcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4963c0:
    // 0x4963c0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4963c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4963c4:
    // 0x4963c4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4963c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4963c8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4963c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4963cc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4963ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4963d0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4963d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4963d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4963d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4963d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4963D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4963DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4963D8u;
        // 0x4963dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4963D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4963E0u;
}
