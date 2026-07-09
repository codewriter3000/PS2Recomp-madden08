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

// Function: FUN_005496b0
// Address: 0x5496b0 - 0x549978
void FUN_005496b0_0x5496b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005496b0_0x5496b0");
#endif

    switch (ctx->pc) {
        case 0x549700u: goto label_549700;
        case 0x549708u: goto label_549708;
        case 0x549720u: goto label_549720;
        case 0x549728u: goto label_549728;
        case 0x549738u: goto label_549738;
        case 0x549784u: goto label_549784;
        case 0x54978cu: goto label_54978c;
        case 0x54979cu: goto label_54979c;
        case 0x549818u: goto label_549818;
        case 0x549858u: goto label_549858;
        case 0x54986cu: goto label_54986c;
        case 0x549908u: goto label_549908;
        case 0x549914u: goto label_549914;
        default: break;
    }

    ctx->pc = 0x5496b0u;

    // 0x5496b0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x5496b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x5496b4: 0xafa40090  sw          $a0, 0x90($sp)
    ctx->pc = 0x5496b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 4));
    // 0x5496b8: 0xafa50094  sw          $a1, 0x94($sp)
    ctx->pc = 0x5496b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 5));
    // 0x5496bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5496bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5496c0: 0xafa60098  sw          $a2, 0x98($sp)
    ctx->pc = 0x5496c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 6));
    // 0x5496c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5496c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5496c8: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x5496c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x5496cc: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x5496ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5496d0: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x5496d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x5496d4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5496d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5496d8: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x5496d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
    // 0x5496dc: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x5496dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
    // 0x5496e0: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x5496e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
    // 0x5496e4: 0x7fb500f0  sq          $s5, 0xF0($sp)
    ctx->pc = 0x5496e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 21));
    // 0x5496e8: 0x7fb600e0  sq          $s6, 0xE0($sp)
    ctx->pc = 0x5496e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 22));
    // 0x5496ec: 0x7fb700d0  sq          $s7, 0xD0($sp)
    ctx->pc = 0x5496ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 23));
    // 0x5496f0: 0x7fbe00c0  sq          $fp, 0xC0($sp)
    ctx->pc = 0x5496f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 30));
    // 0x5496f4: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x5496f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x5496f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5496F8u;
    SET_GPR_U32(ctx, 31, 0x549700u);
    ctx->pc = 0x5496FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5496F8u;
    // 0x5496fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5496F8u, 0x549700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549700u;
label_549700:
    // 0x549700: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x549700u;
    SET_GPR_U32(ctx, 31, 0x549708u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x549700u, 0x549708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549708u;
label_549708:
    // 0x549708: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x549708u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54970c: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x54970cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x549710: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x549710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x549714: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x549714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x549718: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x549718u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54971c: 0x0  nop
    ctx->pc = 0x54971cu;
    // NOP
label_549720:
    // 0x549720: 0xc12688e  jal         func_49A238
    ctx->pc = 0x549720u;
    SET_GPR_U32(ctx, 31, 0x549728u);
    ctx->pc = 0x549724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549720u;
    // 0x549724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x549720u, 0x549728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549728u;
label_549728:
    // 0x549728: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x549728u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54972c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54972cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549730: 0xc152582  jal         func_549608
    ctx->pc = 0x549730u;
    SET_GPR_U32(ctx, 31, 0x549738u);
    ctx->pc = 0x549734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549730u;
    // 0x549734: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549608u, 0x549730u, 0x549738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549738u;
label_549738:
    // 0x549738: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x549738u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x54973c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54973Cu;
    {
        const bool branch_taken_0x54973c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54973Cu;
        // 0x549740: 0x2631000d  addiu       $s1, $s1, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54973c) {
            ctx->pc = 0x549720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_549720;
        }
    }
    ctx->pc = 0x549744u;
    // 0x549744: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x549744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x549748: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x549748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x54974c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x54974Cu;
    {
        const bool branch_taken_0x54974c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54974Cu;
        // 0x549750: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54974c) {
            ctx->pc = 0x54977Cu;
            goto label_54977c;
        }
    }
    ctx->pc = 0x549754u;
    // 0x549754: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x549754u;
    {
        const bool branch_taken_0x549754 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x549758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549754u;
        // 0x549758: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549754) {
            ctx->pc = 0x54977Cu;
            goto label_54977c;
        }
    }
    ctx->pc = 0x54975Cu;
    // 0x54975c: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x54975Cu;
    {
        const bool branch_taken_0x54975c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x549760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54975Cu;
        // 0x549760: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54975c) {
            ctx->pc = 0x54977Cu;
            goto label_54977c;
        }
    }
    ctx->pc = 0x549764u;
    // 0x549764: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x549764u;
    {
        const bool branch_taken_0x549764 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x549768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549764u;
        // 0x549768: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549764) {
            ctx->pc = 0x54977Cu;
            goto label_54977c;
        }
    }
    ctx->pc = 0x54976Cu;
    // 0x54976c: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x54976Cu;
    {
        const bool branch_taken_0x54976c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x549770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54976Cu;
        // 0x549770: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54976c) {
            ctx->pc = 0x54977Cu;
            goto label_54977c;
        }
    }
    ctx->pc = 0x549774u;
    // 0x549774: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x549774u;
    {
        const bool branch_taken_0x549774 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x549778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549774u;
        // 0x549778: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549774) {
            ctx->pc = 0x549788u;
            goto label_549788;
        }
    }
    ctx->pc = 0x54977Cu;
label_54977c:
    // 0x54977c: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x54977Cu;
    SET_GPR_U32(ctx, 31, 0x549784u);
    ctx->pc = 0x549780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54977Cu;
    // 0x549780: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x54977Cu, 0x549784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549784u;
label_549784:
    // 0x549784: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x549784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
label_549788:
    // 0x549788: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x549788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_54978c:
    // 0x54978c: 0x261e0006  addiu       $fp, $s0, 0x6
    ctx->pc = 0x54978cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x549790: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x549790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
    // 0x549794: 0xc165af2  jal         func_596BC8
    ctx->pc = 0x549794u;
    SET_GPR_U32(ctx, 31, 0x54979Cu);
    ctx->pc = 0x549798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549794u;
    // 0x549798: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596BC8u, 0x549794u, 0x54979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54979Cu;
label_54979c:
    // 0x54979c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x54979cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5497a0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5497a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5497a4: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x5497a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5497a8: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x5497a8u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5497ac: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x5497acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5497b0: 0x3a31021  addu        $v0, $sp, $v1
    ctx->pc = 0x5497b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x5497b4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5497b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5497b8: 0x5085005e  beql        $a0, $a1, . + 4 + (0x5E << 2)
    ctx->pc = 0x5497B8u;
    {
        const bool branch_taken_0x5497b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x5497b8) {
            ctx->pc = 0x5497BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5497B8u;
            // 0x5497bc: 0x8fb000ac  lw          $s0, 0xAC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549934u;
            goto label_549934;
        }
    }
    ctx->pc = 0x5497C0u;
    // 0x5497c0: 0x12c0005b  beqz        $s6, . + 4 + (0x5B << 2)
    ctx->pc = 0x5497C0u;
    {
        const bool branch_taken_0x5497c0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5497C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5497C0u;
        // 0x5497c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5497c0) {
            ctx->pc = 0x549930u;
            goto label_549930;
        }
    }
    ctx->pc = 0x5497C8u;
    // 0x5497c8: 0x3c08008b  lui         $t0, 0x8B
    ctx->pc = 0x5497c8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)139 << 16));
    // 0x5497cc: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x5497ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x5497d0: 0x250843f4  addiu       $t0, $t0, 0x43F4
    ctx->pc = 0x5497d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17396));
    // 0x5497d4: 0x3c09008b  lui         $t1, 0x8B
    ctx->pc = 0x5497d4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)139 << 16));
    // 0x5497d8: 0x484021  addu        $t0, $v0, $t0
    ctx->pc = 0x5497d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x5497dc: 0x252943f0  addiu       $t1, $t1, 0x43F0
    ctx->pc = 0x5497dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 17392));
    // 0x5497e0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x5497e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x5497e4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5497e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5497e8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5497e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5497ec: 0x1418c0  sll         $v1, $s4, 3
    ctx->pc = 0x5497ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 3));
    // 0x5497f0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x5497f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x5497f4: 0x2642018  mult        $a0, $s3, $a0
    ctx->pc = 0x5497f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5497f8: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x5497f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x5497fc: 0x200b82d  daddu       $s7, $s0, $zero
    ctx->pc = 0x5497fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549800: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x549800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x549804: 0xafa800a4  sw          $t0, 0xA4($sp)
    ctx->pc = 0x549804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 8));
    // 0x549808: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x549808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54980c: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x54980cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x549810: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x549810u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x549814: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x549814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_549818:
    // 0x549818: 0x284102b  sltu        $v0, $s4, $a0
    ctx->pc = 0x549818u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x54981c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x54981Cu;
    {
        const bool branch_taken_0x54981c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x549820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54981Cu;
        // 0x549820: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54981c) {
            ctx->pc = 0x549838u;
            goto label_549838;
        }
    }
    ctx->pc = 0x549824u;
    // 0x549824: 0x8fa500a4  lw          $a1, 0xA4($sp)
    ctx->pc = 0x549824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x549828: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x549828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54982c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x54982cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x549830: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x549830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x549834: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x549834u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_549838:
    // 0x549838: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x549838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54983c: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x54983Cu;
    {
        const bool branch_taken_0x54983c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x549840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54983Cu;
        // 0x549840: 0x2e820008  sltiu       $v0, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54983c) {
            ctx->pc = 0x549920u;
            goto label_549920;
        }
    }
    ctx->pc = 0x549844u;
    // 0x549844: 0x50400037  beql        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x549844u;
    {
        const bool branch_taken_0x549844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x549844) {
            ctx->pc = 0x549848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549844u;
            // 0x549848: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549924u;
            goto label_549924;
        }
    }
    ctx->pc = 0x54984Cu;
    // 0x54984c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x54984cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549850: 0xc165afc  jal         func_596BF0
    ctx->pc = 0x549850u;
    SET_GPR_U32(ctx, 31, 0x549858u);
    ctx->pc = 0x549854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549850u;
    // 0x549854: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x596BF0u, 0x549850u, 0x549858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549858u;
label_549858:
    // 0x549858: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x549858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x54985c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54985cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x549860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x549864: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x549864u;
    SET_GPR_U32(ctx, 31, 0x54986Cu);
    ctx->pc = 0x549868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549864u;
    // 0x549868: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x549864u, 0x54986Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54986Cu;
label_54986c:
    // 0x54986c: 0x8fa80098  lw          $t0, 0x98($sp)
    ctx->pc = 0x54986cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x549870: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x549870u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x549874: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x549874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x549878: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x549878u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54987c: 0xafa80060  sw          $t0, 0x60($sp)
    ctx->pc = 0x54987cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 8));
    // 0x549880: 0x6a090007  ldl         $t1, 0x7($s0)
    ctx->pc = 0x549880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x549884: 0x6e090000  ldr         $t1, 0x0($s0)
    ctx->pc = 0x549884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x549888: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x549888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x54988c: 0xb3a9006b  sdl         $t1, 0x6B($sp)
    ctx->pc = 0x54988cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 107); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x549890: 0xb7a90064  sdr         $t1, 0x64($sp)
    ctx->pc = 0x549890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 100); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x549894: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x549894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    // 0x549898: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x549898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x54989c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x54989cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5498a0: 0x8fa8009c  lw          $t0, 0x9C($sp)
    ctx->pc = 0x5498a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x5498a4: 0xafb40078  sw          $s4, 0x78($sp)
    ctx->pc = 0x5498a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 20));
    // 0x5498a8: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x5498a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x5498ac: 0xafb30074  sw          $s3, 0x74($sp)
    ctx->pc = 0x5498acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 19));
    // 0x5498b0: 0xafa8007c  sw          $t0, 0x7C($sp)
    ctx->pc = 0x5498b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 8));
    // 0x5498b4: 0xafb50080  sw          $s5, 0x80($sp)
    ctx->pc = 0x5498b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 21));
    // 0x5498b8: 0x6ba90067  ldl         $t1, 0x67($sp)
    ctx->pc = 0x5498b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5498bc: 0x6fa90060  ldr         $t1, 0x60($sp)
    ctx->pc = 0x5498bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5498c0: 0x6ba2006f  ldl         $v0, 0x6F($sp)
    ctx->pc = 0x5498c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 111); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5498c4: 0x6fa20068  ldr         $v0, 0x68($sp)
    ctx->pc = 0x5498c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 104); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5498c8: 0x6ba30077  ldl         $v1, 0x77($sp)
    ctx->pc = 0x5498c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5498cc: 0x6fa30070  ldr         $v1, 0x70($sp)
    ctx->pc = 0x5498ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5498d0: 0x6ba8007f  ldl         $t0, 0x7F($sp)
    ctx->pc = 0x5498d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 127); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5498d4: 0x6fa80078  ldr         $t0, 0x78($sp)
    ctx->pc = 0x5498d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 120); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5498d8: 0xb3a90037  sdl         $t1, 0x37($sp)
    ctx->pc = 0x5498d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5498dc: 0xb7a90030  sdr         $t1, 0x30($sp)
    ctx->pc = 0x5498dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5498e0: 0xb3a2003f  sdl         $v0, 0x3F($sp)
    ctx->pc = 0x5498e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5498e4: 0xb7a20038  sdr         $v0, 0x38($sp)
    ctx->pc = 0x5498e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5498e8: 0xb3a30047  sdl         $v1, 0x47($sp)
    ctx->pc = 0x5498e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5498ec: 0xb7a30040  sdr         $v1, 0x40($sp)
    ctx->pc = 0x5498ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5498f0: 0xb3a8004f  sdl         $t0, 0x4F($sp)
    ctx->pc = 0x5498f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5498f4: 0xb7a80048  sdr         $t0, 0x48($sp)
    ctx->pc = 0x5498f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5498f8: 0x8fa90080  lw          $t1, 0x80($sp)
    ctx->pc = 0x5498f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5498fc: 0xafa90050  sw          $t1, 0x50($sp)
    ctx->pc = 0x5498fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 9));
    // 0x549900: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x549900u;
    SET_GPR_U32(ctx, 31, 0x549908u);
    ctx->pc = 0x549904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x549900u;
    // 0x549904: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x549900u, 0x549908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549908u;
label_549908:
    // 0x549908: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x549908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54990c: 0xc152594  jal         func_549650
    ctx->pc = 0x54990Cu;
    SET_GPR_U32(ctx, 31, 0x549914u);
    ctx->pc = 0x549910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54990Cu;
    // 0x549910: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549650u, 0x54990Cu, 0x549914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x549914u;
label_549914:
    // 0x549914: 0xae30fffc  sw          $s0, -0x4($s1)
    ctx->pc = 0x549914u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294967292), GPR_U32(ctx, 16));
    // 0x549918: 0xae370000  sw          $s7, 0x0($s1)
    ctx->pc = 0x549918u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 23));
    // 0x54991c: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x54991cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_549920:
    // 0x549920: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x549920u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_549924:
    // 0x549924: 0x256102b  sltu        $v0, $s2, $s6
    ctx->pc = 0x549924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x549928: 0x5440ffbb  bnel        $v0, $zero, . + 4 + (-0x45 << 2)
    ctx->pc = 0x549928u;
    {
        const bool branch_taken_0x549928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x549928) {
            ctx->pc = 0x54992Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x549928u;
            // 0x54992c: 0x8fa400a0  lw          $a0, 0xA0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x549818u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_549818;
        }
    }
    ctx->pc = 0x549930u;
label_549930:
    // 0x549930: 0x8fb000ac  lw          $s0, 0xAC($sp)
    ctx->pc = 0x549930u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_549934:
    // 0x549934: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x549934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x549938: 0x1440ff94  bnez        $v0, . + 4 + (-0x6C << 2)
    ctx->pc = 0x549938u;
    {
        const bool branch_taken_0x549938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549938u;
        // 0x54993c: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x549938) {
            ctx->pc = 0x54978Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54978c;
        }
    }
    ctx->pc = 0x549940u;
    // 0x549940: 0x8fa90090  lw          $t1, 0x90($sp)
    ctx->pc = 0x549940u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x549944: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x549944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x549948: 0xad340000  sw          $s4, 0x0($t1)
    ctx->pc = 0x549948u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 20));
    // 0x54994c: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x54994cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x549950: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x549950u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x549954: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x549954u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x549958: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x549958u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x54995c: 0x7bb500f0  lq          $s5, 0xF0($sp)
    ctx->pc = 0x54995cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x549960: 0x7bb600e0  lq          $s6, 0xE0($sp)
    ctx->pc = 0x549960u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x549964: 0x7bb700d0  lq          $s7, 0xD0($sp)
    ctx->pc = 0x549964u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x549968: 0x7bbe00c0  lq          $fp, 0xC0($sp)
    ctx->pc = 0x549968u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x54996c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x54996cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x549970: 0x3e00008  jr          $ra
    ctx->pc = 0x549970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x549974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x549970u;
        // 0x549974: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x549970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x549978u;
}
