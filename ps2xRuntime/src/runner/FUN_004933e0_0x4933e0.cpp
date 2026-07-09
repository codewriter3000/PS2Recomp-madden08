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

// Function: FUN_004933e0
// Address: 0x4933e0 - 0x493478
void FUN_004933e0_0x4933e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004933e0_0x4933e0");
#endif

    switch (ctx->pc) {
        case 0x493414u: goto label_493414;
        default: break;
    }

    ctx->pc = 0x4933e0u;

    // 0x4933e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4933e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4933e4: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4933e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4933e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4933e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4933ec: 0x24a5d978  addiu       $a1, $a1, -0x2688
    ctx->pc = 0x4933ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957432));
    // 0x4933f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4933f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4933f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4933f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4933f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4933f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4933fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4933fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493400: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x493400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x493404: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x493404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x493408: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x493408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x49340c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x49340Cu;
    SET_GPR_U32(ctx, 31, 0x493414u);
    ctx->pc = 0x493410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49340Cu;
    // 0x493410: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x49340Cu, 0x493414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x493414u;
label_493414:
    // 0x493414: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x493414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x493418: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x493418u;
    {
        const bool branch_taken_0x493418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493418u;
        // 0x49341c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493418) {
            ctx->pc = 0x493460u;
            goto label_493460;
        }
    }
    ctx->pc = 0x493420u;
    // 0x493420: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x493420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x493424: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x493424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x493428: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x493428u;
    {
        const bool branch_taken_0x493428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49342Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493428u;
        // 0x49342c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493428) {
            ctx->pc = 0x493464u;
            goto label_493464;
        }
    }
    ctx->pc = 0x493430u;
    // 0x493430: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x493430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x493434: 0x2232018  mult        $a0, $s1, $v1
    ctx->pc = 0x493434u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x493438: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x493438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x49343c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49343Cu;
    {
        const bool branch_taken_0x49343c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x493440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49343Cu;
        // 0x493440: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49343c) {
            ctx->pc = 0x493458u;
            goto label_493458;
        }
    }
    ctx->pc = 0x493444u;
    // 0x493444: 0x24020094  addiu       $v0, $zero, 0x94
    ctx->pc = 0x493444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x493448: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x493448u;
    {
        const bool branch_taken_0x493448 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x49344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493448u;
        // 0x49344c: 0x24020098  addiu       $v0, $zero, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493448) {
            ctx->pc = 0x493458u;
            goto label_493458;
        }
    }
    ctx->pc = 0x493450u;
    // 0x493450: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x493450u;
    {
        const bool branch_taken_0x493450 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x493454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493450u;
        // 0x493454: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x493450) {
            ctx->pc = 0x493460u;
            goto label_493460;
        }
    }
    ctx->pc = 0x493458u;
label_493458:
    // 0x493458: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x493458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49345c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x49345cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_493460:
    // 0x493460: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x493460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_493464:
    // 0x493464: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x493464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x493468: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x493468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49346c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x49346cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x493470: 0x3e00008  jr          $ra
    ctx->pc = 0x493470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x493474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x493470u;
        // 0x493474: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x493470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x493478u;
}
