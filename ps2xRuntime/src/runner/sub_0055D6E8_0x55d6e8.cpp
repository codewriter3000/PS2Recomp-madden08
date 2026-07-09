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

// Function: sub_0055D6E8
// Address: 0x55d6e8 - 0x55d7d0
void sub_0055D6E8_0x55d6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055D6E8_0x55d6e8");
#endif

    switch (ctx->pc) {
        case 0x55d718u: goto label_55d718;
        case 0x55d728u: goto label_55d728;
        case 0x55d730u: goto label_55d730;
        case 0x55d740u: goto label_55d740;
        case 0x55d74cu: goto label_55d74c;
        case 0x55d754u: goto label_55d754;
        case 0x55d75cu: goto label_55d75c;
        case 0x55d768u: goto label_55d768;
        case 0x55d79cu: goto label_55d79c;
        case 0x55d7b0u: goto label_55d7b0;
        default: break;
    }

    ctx->pc = 0x55d6e8u;

    // 0x55d6e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55d6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55d6ec: 0x8f858ffc  lw          $a1, -0x7004($gp)
    ctx->pc = 0x55d6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55d6f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55d6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55d6f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55d6f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55d6f8: 0x90a30054  lbu         $v1, 0x54($a1)
    ctx->pc = 0x55d6f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x55d6fc: 0x2c62003d  sltiu       $v0, $v1, 0x3D
    ctx->pc = 0x55d6fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x55d700: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x55D700u;
    {
        const bool branch_taken_0x55d700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D700u;
        // 0x55d704: 0x2462000f  addiu       $v0, $v1, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d700) {
            ctx->pc = 0x55D7B8u;
            goto label_55d7b8;
        }
    }
    ctx->pc = 0x55D708u;
    // 0x55d708: 0x2462ffc4  addiu       $v0, $v1, -0x3C
    ctx->pc = 0x55d708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967236));
    // 0x55d70c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55d70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d710: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x55D710u;
    SET_GPR_U32(ctx, 31, 0x55D718u);
    ctx->pc = 0x55D714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D710u;
    // 0x55d714: 0xa0a20054  sb          $v0, 0x54($a1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 5), 84), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x55D710u, 0x55D718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D718u;
label_55d718:
    // 0x55d718: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x55d718u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x55d71c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55d71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d720: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x55D720u;
    SET_GPR_U32(ctx, 31, 0x55D728u);
    ctx->pc = 0x55D724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D720u;
    // 0x55d724: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x55D720u, 0x55D728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D728u;
label_55d728:
    // 0x55d728: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x55D728u;
    SET_GPR_U32(ctx, 31, 0x55D730u);
    ctx->pc = 0x55D72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D728u;
    // 0x55d72c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x55D728u, 0x55D730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D730u;
label_55d730:
    // 0x55d730: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x55D730u;
    {
        const bool branch_taken_0x55d730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55d730) {
            ctx->pc = 0x55D754u;
            goto label_55d754;
        }
    }
    ctx->pc = 0x55D738u;
    // 0x55d738: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x55D738u;
    SET_GPR_U32(ctx, 31, 0x55D740u);
    ctx->pc = 0x55D73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D738u;
    // 0x55d73c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x55D738u, 0x55D740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D740u;
label_55d740:
    // 0x55d740: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55d740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55d744: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x55D744u;
    SET_GPR_U32(ctx, 31, 0x55D74Cu);
    ctx->pc = 0x55D748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D744u;
    // 0x55d748: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x55D744u, 0x55D74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D74Cu;
label_55d74c:
    // 0x55d74c: 0xc1798c2  jal         func_5E6308
    ctx->pc = 0x55D74Cu;
    SET_GPR_U32(ctx, 31, 0x55D754u);
    ctx->pc = 0x55D750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D74Cu;
    // 0x55d750: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6308u, 0x55D74Cu, 0x55D754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D754u;
label_55d754:
    // 0x55d754: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x55D754u;
    SET_GPR_U32(ctx, 31, 0x55D75Cu);
    ctx->pc = 0x55D758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D754u;
    // 0x55d758: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x55D754u, 0x55D75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D75Cu;
label_55d75c:
    // 0x55d75c: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x55d75cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x55d760: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x55D760u;
    SET_GPR_U32(ctx, 31, 0x55D768u);
    ctx->pc = 0x55D764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D760u;
    // 0x55d764: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x55D760u, 0x55D768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D768u;
label_55d768:
    // 0x55d768: 0x2a020015  slti        $v0, $s0, 0x15
    ctx->pc = 0x55d768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x55d76c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x55D76Cu;
    {
        const bool branch_taken_0x55d76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D76Cu;
        // 0x55d770: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d76c) {
            ctx->pc = 0x55D7BCu;
            goto label_55d7bc;
        }
    }
    ctx->pc = 0x55D774u;
    // 0x55d774: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x55d774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x55d778: 0x3463ffbf  ori         $v1, $v1, 0xFFBF
    ctx->pc = 0x55d778u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65471);
    // 0x55d77c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x55d77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x55d780: 0x90850057  lbu         $a1, 0x57($a0)
    ctx->pc = 0x55d780u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 87)));
    // 0x55d784: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x55d784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x55d788: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x55d788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x55d78c: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x55D78Cu;
    {
        const bool branch_taken_0x55d78c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D78Cu;
        // 0x55d790: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d78c) {
            ctx->pc = 0x55D7BCu;
            goto label_55d7bc;
        }
    }
    ctx->pc = 0x55D794u;
    // 0x55d794: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x55D794u;
    SET_GPR_U32(ctx, 31, 0x55D79Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x55D794u, 0x55D79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D79Cu;
label_55d79c:
    // 0x55d79c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55d79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55d7a0: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x55d7a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x55d7a4: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x55d7a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x55d7a8: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x55D7A8u;
    SET_GPR_U32(ctx, 31, 0x55D7B0u);
    ctx->pc = 0x55D7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55D7A8u;
    // 0x55d7ac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x55D7A8u, 0x55D7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55D7B0u;
label_55d7b0:
    // 0x55d7b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x55D7B0u;
    {
        const bool branch_taken_0x55d7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55D7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D7B0u;
        // 0x55d7b4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55d7b0) {
            ctx->pc = 0x55D7C0u;
            goto label_55d7c0;
        }
    }
    ctx->pc = 0x55D7B8u;
label_55d7b8:
    // 0x55d7b8: 0xa0a20054  sb          $v0, 0x54($a1)
    ctx->pc = 0x55d7b8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 84), (uint8_t)GPR_U32(ctx, 2));
label_55d7bc:
    // 0x55d7bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55d7bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55d7c0:
    // 0x55d7c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55d7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55d7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x55D7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55D7C4u;
        // 0x55d7c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55D7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55D7CCu;
    // 0x55d7cc: 0x0  nop
    ctx->pc = 0x55d7ccu;
    // NOP
}
