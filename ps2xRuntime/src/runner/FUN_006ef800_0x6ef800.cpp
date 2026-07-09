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

// Function: FUN_006ef800
// Address: 0x6ef800 - 0x6ef8f0
void FUN_006ef800_0x6ef800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ef800_0x6ef800");
#endif

    switch (ctx->pc) {
        case 0x6ef828u: goto label_6ef828;
        case 0x6ef848u: goto label_6ef848;
        case 0x6ef85cu: goto label_6ef85c;
        case 0x6ef870u: goto label_6ef870;
        case 0x6ef890u: goto label_6ef890;
        case 0x6ef898u: goto label_6ef898;
        case 0x6ef8a4u: goto label_6ef8a4;
        default: break;
    }

    ctx->pc = 0x6ef800u;

    // 0x6ef800: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ef800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ef804: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ef804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ef808: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x6ef808u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x6ef80c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6ef80cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6ef810: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6ef810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6ef814: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6ef814u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ef818: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EF818u;
    {
        const bool branch_taken_0x6ef818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF818u;
        // 0x6ef81c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef818) {
            ctx->pc = 0x6EF830u;
            goto label_6ef830;
        }
    }
    ctx->pc = 0x6EF820u;
    // 0x6ef820: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x6EF820u;
    SET_GPR_U32(ctx, 31, 0x6EF828u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6EF820u, 0x6EF828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF828u;
label_6ef828:
    // 0x6ef828: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6EF828u;
    {
        const bool branch_taken_0x6ef828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF828u;
        // 0x6ef82c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef828) {
            ctx->pc = 0x6EF838u;
            goto label_6ef838;
        }
    }
    ctx->pc = 0x6EF830u;
label_6ef830:
    // 0x6ef830: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6ef830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ef834: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6ef834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6ef838:
    // 0x6ef838: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x6EF838u;
    {
        const bool branch_taken_0x6ef838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF838u;
        // 0x6ef83c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef838) {
            ctx->pc = 0x6EF8DCu;
            goto label_6ef8dc;
        }
    }
    ctx->pc = 0x6EF840u;
    // 0x6ef840: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6EF840u;
    SET_GPR_U32(ctx, 31, 0x6EF848u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6EF840u, 0x6EF848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF848u;
label_6ef848:
    // 0x6ef848: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x6ef848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6ef84c: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x6EF84Cu;
    {
        const bool branch_taken_0x6ef84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6EF850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF84Cu;
        // 0x6ef850: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef84c) {
            ctx->pc = 0x6EF8DCu;
            goto label_6ef8dc;
        }
    }
    ctx->pc = 0x6EF854u;
    // 0x6ef854: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6EF854u;
    SET_GPR_U32(ctx, 31, 0x6EF85Cu);
    ctx->pc = 0x6EF858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF854u;
    // 0x6ef858: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6EF854u, 0x6EF85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF85Cu;
label_6ef85c:
    // 0x6ef85c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6ef85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6ef860: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6ef860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ef864: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ef864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ef868: 0xc1bcb8a  jal         func_6F2E28
    ctx->pc = 0x6EF868u;
    SET_GPR_U32(ctx, 31, 0x6EF870u);
    ctx->pc = 0x6EF86Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF868u;
    // 0x6ef86c: 0x62280a  movz        $a1, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2E28u, 0x6EF868u, 0x6EF870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF870u;
label_6ef870:
    // 0x6ef870: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6ef870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6ef874: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6EF874u;
    {
        const bool branch_taken_0x6ef874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EF878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF874u;
        // 0x6ef878: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef874) {
            ctx->pc = 0x6EF8DCu;
            goto label_6ef8dc;
        }
    }
    ctx->pc = 0x6EF87Cu;
    // 0x6ef87c: 0x8f84c6b4  lw          $a0, -0x394C($gp)
    ctx->pc = 0x6ef87cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ef880: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6ef880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6ef884: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6ef884u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6ef888: 0xc1bcb54  jal         func_6F2D50
    ctx->pc = 0x6EF888u;
    SET_GPR_U32(ctx, 31, 0x6EF890u);
    ctx->pc = 0x6EF88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF888u;
    // 0x6ef88c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D50u, 0x6EF888u, 0x6EF890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF890u;
label_6ef890:
    // 0x6ef890: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6EF890u;
    SET_GPR_U32(ctx, 31, 0x6EF898u);
    ctx->pc = 0x6EF894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF890u;
    // 0x6ef894: 0x24100013  addiu       $s0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6EF890u, 0x6EF898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF898u;
label_6ef898:
    // 0x6ef898: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x6ef898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x6ef89c: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6EF89Cu;
    SET_GPR_U32(ctx, 31, 0x6EF8A4u);
    ctx->pc = 0x6EF8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EF89Cu;
    // 0x6ef8a0: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6EF89Cu, 0x6EF8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EF8A4u;
label_6ef8a4:
    // 0x6ef8a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6EF8A4u;
    {
        const bool branch_taken_0x6ef8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF8A4u;
        // 0x6ef8a8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef8a4) {
            ctx->pc = 0x6EF8C4u;
            goto label_6ef8c4;
        }
    }
    ctx->pc = 0x6EF8ACu;
    // 0x6ef8ac: 0x2602fffc  addiu       $v0, $s0, -0x4
    ctx->pc = 0x6ef8acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    // 0x6ef8b0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x6ef8b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6ef8b4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6EF8B4u;
    {
        const bool branch_taken_0x6ef8b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ef8b4) {
            ctx->pc = 0x6EF8B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EF8B4u;
            // 0x6ef8b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EF8D8u;
            goto label_6ef8d8;
        }
    }
    ctx->pc = 0x6EF8BCu;
    // 0x6ef8bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6EF8BCu;
    {
        const bool branch_taken_0x6ef8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF8BCu;
        // 0x6ef8c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef8bc) {
            ctx->pc = 0x6EF8DCu;
            goto label_6ef8dc;
        }
    }
    ctx->pc = 0x6EF8C4u;
label_6ef8c4:
    // 0x6ef8c4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6ef8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ef8c8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6ef8c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ef8cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6EF8CCu;
    {
        const bool branch_taken_0x6ef8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EF8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF8CCu;
        // 0x6ef8d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ef8cc) {
            ctx->pc = 0x6EF8DCu;
            goto label_6ef8dc;
        }
    }
    ctx->pc = 0x6EF8D4u;
    // 0x6ef8d4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6ef8d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ef8d8:
    // 0x6ef8d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6ef8d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6ef8dc:
    // 0x6ef8dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6ef8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ef8e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6ef8e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ef8e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ef8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ef8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6EF8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EF8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EF8E8u;
        // 0x6ef8ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EF8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EF8F0u;
}
