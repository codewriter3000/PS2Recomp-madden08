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

// Function: FUN_00678400
// Address: 0x678400 - 0x6784d0
void FUN_00678400_0x678400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00678400_0x678400");
#endif

    switch (ctx->pc) {
        case 0x678430u: goto label_678430;
        case 0x678450u: goto label_678450;
        default: break;
    }

    ctx->pc = 0x678400u;

    // 0x678400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x678400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x678404: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x678404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x678408: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x678408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67840c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67840cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x678410: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x678410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678414: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x678414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x678418: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x678418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67841c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67841cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x678420: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x678420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678424: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x678424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x678428: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x678428u;
    SET_GPR_U32(ctx, 31, 0x678430u);
    ctx->pc = 0x67842Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678428u;
    // 0x67842c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x678428u, 0x678430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678430u;
label_678430:
    // 0x678430: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x678430u;
    {
        const bool branch_taken_0x678430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x678434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678430u;
        // 0x678434: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678430) {
            ctx->pc = 0x6784BCu;
            goto label_6784bc;
        }
    }
    ctx->pc = 0x678438u;
    // 0x678438: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x678438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x67843c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67843cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678440: 0x24a57570  addiu       $a1, $a1, 0x7570
    ctx->pc = 0x678440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30064));
    // 0x678444: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x678444u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x678448: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x678448u;
    SET_GPR_U32(ctx, 31, 0x678450u);
    ctx->pc = 0x67844Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678448u;
    // 0x67844c: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x678448u, 0x678450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678450u;
label_678450:
    // 0x678450: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x678450u;
    {
        const bool branch_taken_0x678450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x678454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678450u;
        // 0x678454: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678450) {
            ctx->pc = 0x6784BCu;
            goto label_6784bc;
        }
    }
    ctx->pc = 0x678458u;
    // 0x678458: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x678458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67845c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x67845cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x678460: 0x54c40007  bnel        $a2, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x678460u;
    {
        const bool branch_taken_0x678460 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x678460) {
            ctx->pc = 0x678464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x678460u;
            // 0x678464: 0x224001b  divu        $zero, $s1, $a0 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x678480u;
            goto label_678480;
        }
    }
    ctx->pc = 0x678468u;
    // 0x678468: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x678468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x67846c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x67846cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x678470: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x678470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x678474: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x678474u;
    {
        const bool branch_taken_0x678474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x678478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678474u;
        // 0x678478: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x678474) {
            ctx->pc = 0x6784BCu;
            goto label_6784bc;
        }
    }
    ctx->pc = 0x67847Cu;
    // 0x67847c: 0x224001b  divu        $zero, $s1, $a0
    ctx->pc = 0x67847cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
label_678480:
    // 0x678480: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x678480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x678484: 0x24427768  addiu       $v0, $v0, 0x7768
    ctx->pc = 0x678484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30568));
    // 0x678488: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x678488u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x67848c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x67848cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x678490: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x678490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x678494: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x678494u;
    {
        const bool branch_taken_0x678494 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x678494) {
            ctx->pc = 0x678498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x678494u;
            // 0x678498: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x67849Cu;
            goto label_67849c;
        }
    }
    ctx->pc = 0x67849Cu;
label_67849c:
    // 0x67849c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x67849cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6784a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6784a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6784a4: 0x2812  mflo        $a1
    ctx->pc = 0x6784a4u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x6784a8: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x6784a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x6784ac: 0x858021  addu        $s0, $a0, $a1
    ctx->pc = 0x6784acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6784b0: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x6784b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6784b4: 0xc2800a  movz        $s0, $a2, $v0
    ctx->pc = 0x6784b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x6784b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6784b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6784bc:
    // 0x6784bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6784bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6784c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6784c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6784c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6784c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6784c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6784C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6784CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6784C8u;
        // 0x6784cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6784C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6784D0u;
}
