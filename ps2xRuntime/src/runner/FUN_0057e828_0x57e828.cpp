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

// Function: FUN_0057e828
// Address: 0x57e828 - 0x57e900
void FUN_0057e828_0x57e828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057e828_0x57e828");
#endif

    switch (ctx->pc) {
        case 0x57e844u: goto label_57e844;
        case 0x57e860u: goto label_57e860;
        case 0x57e87cu: goto label_57e87c;
        case 0x57e8a8u: goto label_57e8a8;
        default: break;
    }

    ctx->pc = 0x57e828u;

    // 0x57e828: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57e828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57e82c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57e82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57e830: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57e830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57e834: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x57e834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x57e838: 0x94840b1c  lhu         $a0, 0xB1C($a0)
    ctx->pc = 0x57e838u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2844)));
    // 0x57e83c: 0xc15f9e0  jal         func_57E780
    ctx->pc = 0x57E83Cu;
    SET_GPR_U32(ctx, 31, 0x57E844u);
    ctx->pc = 0x57E840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E83Cu;
    // 0x57e840: 0x90500f7b  lbu         $s0, 0xF7B($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3963)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E780u, 0x57E83Cu, 0x57E844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E844u;
label_57e844:
    // 0x57e844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57e844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e848: 0x2c820019  sltiu       $v0, $a0, 0x19
    ctx->pc = 0x57e848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x57e84c: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x57E84Cu;
    {
        const bool branch_taken_0x57e84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57e84c) {
            ctx->pc = 0x57E850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E84Cu;
            // 0x57e850: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E8F0u;
            goto label_57e8f0;
        }
    }
    ctx->pc = 0x57E854u;
    // 0x57e854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57e854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e858: 0xc15f9f2  jal         func_57E7C8
    ctx->pc = 0x57E858u;
    SET_GPR_U32(ctx, 31, 0x57E860u);
    ctx->pc = 0x57E85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E858u;
    // 0x57e85c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E7C8u, 0x57E858u, 0x57E860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E860u;
label_57e860:
    // 0x57e860: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57e860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e864: 0x2c820019  sltiu       $v0, $a0, 0x19
    ctx->pc = 0x57e864u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x57e868: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x57E868u;
    {
        const bool branch_taken_0x57e868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57e868) {
            ctx->pc = 0x57E86Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E868u;
            // 0x57e86c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E8F0u;
            goto label_57e8f0;
        }
    }
    ctx->pc = 0x57E870u;
    // 0x57e870: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57e870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e874: 0xc15f9f2  jal         func_57E7C8
    ctx->pc = 0x57E874u;
    SET_GPR_U32(ctx, 31, 0x57E87Cu);
    ctx->pc = 0x57E878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57E874u;
    // 0x57e878: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57E7C8u, 0x57E874u, 0x57E87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E87Cu;
label_57e87c:
    // 0x57e87c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57e87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e880: 0x2c820019  sltiu       $v0, $a0, 0x19
    ctx->pc = 0x57e880u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x57e884: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x57E884u;
    {
        const bool branch_taken_0x57e884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57e884) {
            ctx->pc = 0x57E888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E884u;
            // 0x57e888: 0x2200a  movz        $a0, $zero, $v0 (Delay Slot)
            if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E8ECu;
            goto label_57e8ec;
        }
    }
    ctx->pc = 0x57E88Cu;
    // 0x57e88c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57e88cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57e890: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x57e890u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x57e894: 0x2442d6c0  addiu       $v0, $v0, -0x2940
    ctx->pc = 0x57e894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x57e898: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x57e898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e89c: 0x2446000c  addiu       $a2, $v0, 0xC
    ctx->pc = 0x57e89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x57e8a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x57e8a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e8a4: 0x0  nop
    ctx->pc = 0x57e8a4u;
    // NOP
label_57e8a8:
    // 0x57e8a8: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x57e8a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x57e8ac: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x57e8acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x57e8b0: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x57E8B0u;
    {
        const bool branch_taken_0x57e8b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57e8b0) {
            ctx->pc = 0x57E8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E8B0u;
            // 0x57e8b4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E8D8u;
            goto label_57e8d8;
        }
    }
    ctx->pc = 0x57E8B8u;
    // 0x57e8b8: 0x54700007  bnel        $v1, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x57E8B8u;
    {
        const bool branch_taken_0x57e8b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x57e8b8) {
            ctx->pc = 0x57E8BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E8B8u;
            // 0x57e8bc: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E8D8u;
            goto label_57e8d8;
        }
    }
    ctx->pc = 0x57E8C0u;
    // 0x57e8c0: 0x107102a  slt         $v0, $t0, $a3
    ctx->pc = 0x57e8c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x57e8c4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57E8C4u;
    {
        const bool branch_taken_0x57e8c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57e8c4) {
            ctx->pc = 0x57E8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E8C4u;
            // 0x57e8c8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E8D8u;
            goto label_57e8d8;
        }
    }
    ctx->pc = 0x57E8CCu;
    // 0x57e8cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57e8ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e8d0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x57e8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e8d4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x57e8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_57e8d8:
    // 0x57e8d8: 0x2ca20019  sltiu       $v0, $a1, 0x19
    ctx->pc = 0x57e8d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x57e8dc: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x57E8DCu;
    {
        const bool branch_taken_0x57e8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57E8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E8DCu;
        // 0x57e8e0: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e8dc) {
            ctx->pc = 0x57E8A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57e8a8;
        }
    }
    ctx->pc = 0x57E8E4u;
    // 0x57e8e4: 0x2c820019  sltiu       $v0, $a0, 0x19
    ctx->pc = 0x57e8e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x57e8e8: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x57e8e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_57e8ec:
    // 0x57e8ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57e8ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_57e8f0:
    // 0x57e8f0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x57e8f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57e8f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57e8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57e8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x57E8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E8F8u;
        // 0x57e8fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E900u;
}
