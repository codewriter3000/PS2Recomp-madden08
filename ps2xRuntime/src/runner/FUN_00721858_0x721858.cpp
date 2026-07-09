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

// Function: FUN_00721858
// Address: 0x721858 - 0x721914
void FUN_00721858_0x721858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00721858_0x721858");
#endif

    switch (ctx->pc) {
        case 0x72189cu: goto label_72189c;
        case 0x7218a4u: goto label_7218a4;
        case 0x7218c0u: goto label_7218c0;
        case 0x7218f0u: goto label_7218f0;
        default: break;
    }

    ctx->pc = 0x721858u;

    // 0x721858: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x721858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72185c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72185cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x721860: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x721860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x721864: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x721864u;
    {
        const bool branch_taken_0x721864 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x721868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721864u;
        // 0x721868: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721864) {
            ctx->pc = 0x721880u;
            goto label_721880;
        }
    }
    ctx->pc = 0x72186Cu;
    // 0x72186c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72186cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x721870: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x721870u;
    {
        const bool branch_taken_0x721870 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x721874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721870u;
        // 0x721874: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721870) {
            ctx->pc = 0x721894u;
            goto label_721894;
        }
    }
    ctx->pc = 0x721878u;
    // 0x721878: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x721878u;
    {
        const bool branch_taken_0x721878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x721878u;
        // 0x72187c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x721878) {
            ctx->pc = 0x721908u;
            goto label_721908;
        }
    }
    ctx->pc = 0x721880u;
label_721880:
    // 0x721880: 0x8f83cc4c  lw          $v1, -0x33B4($gp)
    ctx->pc = 0x721880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954060)));
    // 0x721884: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x721884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x721888: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x721888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x72188c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x72188Cu;
    {
        const bool branch_taken_0x72188c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x721890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72188Cu;
        // 0x721890: 0xa3100a  movz        $v0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72188c) {
            ctx->pc = 0x721904u;
            goto label_721904;
        }
    }
    ctx->pc = 0x721894u;
label_721894:
    // 0x721894: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x721894u;
    SET_GPR_U32(ctx, 31, 0x72189Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x721894u, 0x72189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72189Cu;
label_72189c:
    // 0x72189c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x72189Cu;
    SET_GPR_U32(ctx, 31, 0x7218A4u);
    ctx->pc = 0x7218A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72189Cu;
    // 0x7218a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x72189Cu, 0x7218A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7218A4u;
label_7218a4:
    // 0x7218a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7218a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7218a8: 0x3c056170  lui         $a1, 0x6170
    ctx->pc = 0x7218a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24944 << 16));
    // 0x7218ac: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7218acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7218b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7218b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7218b4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x7218b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x7218b8: 0xc190256  jal         func_640958
    ctx->pc = 0x7218B8u;
    SET_GPR_U32(ctx, 31, 0x7218C0u);
    ctx->pc = 0x7218BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7218B8u;
    // 0x7218bc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x7218B8u, 0x7218C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7218C0u;
label_7218c0:
    // 0x7218c0: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x7218c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x7218c4: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x7218C4u;
    {
        const bool branch_taken_0x7218c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7218C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7218C4u;
        // 0x7218c8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7218c4) {
            ctx->pc = 0x721900u;
            goto label_721900;
        }
    }
    ctx->pc = 0x7218CCu;
    // 0x7218cc: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x7218ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x7218d0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7218D0u;
    {
        const bool branch_taken_0x7218d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7218D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7218D0u;
        // 0x7218d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7218d0) {
            ctx->pc = 0x721904u;
            goto label_721904;
        }
    }
    ctx->pc = 0x7218D8u;
    // 0x7218d8: 0x3c056172  lui         $a1, 0x6172
    ctx->pc = 0x7218d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24946 << 16));
    // 0x7218dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7218dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7218e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7218e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7218e4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x7218e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x7218e8: 0xc190256  jal         func_640958
    ctx->pc = 0x7218E8u;
    SET_GPR_U32(ctx, 31, 0x7218F0u);
    ctx->pc = 0x7218ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7218E8u;
    // 0x7218ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640958u, 0x7218E8u, 0x7218F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7218F0u;
label_7218f0:
    // 0x7218f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7218f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7218f4: 0x2863000a  slti        $v1, $v1, 0xA
    ctx->pc = 0x7218f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x7218f8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7218F8u;
    {
        const bool branch_taken_0x7218f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7218FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7218F8u;
        // 0x7218fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7218f8) {
            ctx->pc = 0x721904u;
            goto label_721904;
        }
    }
    ctx->pc = 0x721900u;
label_721900:
    // 0x721900: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x721900u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_721904:
    // 0x721904: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x721904u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_721908:
    // 0x721908: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x721908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72190c: 0x3e00008  jr          $ra
    ctx->pc = 0x72190Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x721910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72190Cu;
        // 0x721910: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72190Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x721914u;
}
