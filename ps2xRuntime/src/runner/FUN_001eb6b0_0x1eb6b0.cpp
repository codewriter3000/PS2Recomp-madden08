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

// Function: FUN_001eb6b0
// Address: 0x1eb6b0 - 0x1eb788
void FUN_001eb6b0_0x1eb6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001eb6b0_0x1eb6b0");
#endif

    switch (ctx->pc) {
        case 0x1eb6fcu: goto label_1eb6fc;
        case 0x1eb738u: goto label_1eb738;
        default: break;
    }

    ctx->pc = 0x1eb6b0u;

    // 0x1eb6b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1eb6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1eb6b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1eb6b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb6b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1eb6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1eb6bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1eb6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1eb6c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1eb6c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb6c4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1eb6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1eb6c8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1eb6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1eb6cc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1eb6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1eb6d0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1eb6d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1eb6d4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1eb6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1eb6d8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x1eb6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x1eb6dc: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1EB6DCu;
    {
        const bool branch_taken_0x1eb6dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EB6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB6DCu;
        // 0x1eb6e0: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1eb6dc) {
            ctx->pc = 0x1EB774u;
            goto label_1eb774;
        }
    }
    ctx->pc = 0x1EB6E4u;
    // 0x1eb6e4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1eb6e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb6e8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1eb6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1eb6ec: 0x24a5f088  addiu       $a1, $a1, -0xF78
    ctx->pc = 0x1eb6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963336));
    // 0x1eb6f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb6f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB6F4u;
    SET_GPR_U32(ctx, 31, 0x1EB6FCu);
    ctx->pc = 0x1EB6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB6F4u;
    // 0x1eb6f8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB6F4u, 0x1EB6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB6FCu;
label_1eb6fc:
    // 0x1eb6fc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1eb6fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb700: 0x5500001d  bnel        $t0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x1EB700u;
    {
        const bool branch_taken_0x1eb700 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb700) {
            ctx->pc = 0x1EB704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB700u;
            // 0x1eb704: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB778u;
            goto label_1eb778;
        }
    }
    ctx->pc = 0x1EB708u;
    // 0x1eb708: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1eb708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1eb70c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1eb70cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1eb710: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x1eb710u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x1eb714: 0x24a5d690  addiu       $a1, $a1, -0x2970
    ctx->pc = 0x1eb714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956688));
    // 0x1eb718: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1eb718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb71c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1eb71cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1eb720: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x1eb720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1eb724: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x1eb724u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1eb728: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x1eb728u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1eb72c: 0x27aa0024  addiu       $t2, $sp, 0x24
    ctx->pc = 0x1eb72cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1eb730: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EB730u;
    SET_GPR_U32(ctx, 31, 0x1EB738u);
    ctx->pc = 0x1EB734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EB730u;
    // 0x1eb734: 0x27ab0028  addiu       $t3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EB730u, 0x1EB738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EB738u;
label_1eb738:
    // 0x1eb738: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1eb738u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb73c: 0x5500000e  bnel        $t0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1EB73Cu;
    {
        const bool branch_taken_0x1eb73c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1eb73c) {
            ctx->pc = 0x1EB740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1EB73Cu;
            // 0x1eb740: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1EB778u;
            goto label_1eb778;
        }
    }
    ctx->pc = 0x1EB744u;
    // 0x1eb744: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1eb744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1eb748: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1eb748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1eb74c: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x1eb74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1eb750: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eb750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eb754: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x1eb754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1eb758: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x1eb758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1eb75c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1eb75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1eb760: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1eb760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1eb764: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1eb764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1eb768: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1eb768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1eb76c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1eb76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eb770: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1eb770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1eb774:
    // 0x1eb774: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1eb774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1eb778:
    // 0x1eb778: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x1eb778u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eb77c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1eb77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1eb780: 0x3e00008  jr          $ra
    ctx->pc = 0x1EB780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EB784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EB780u;
        // 0x1eb784: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EB780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EB788u;
}
