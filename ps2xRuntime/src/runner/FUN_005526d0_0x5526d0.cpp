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

// Function: FUN_005526d0
// Address: 0x5526d0 - 0x552788
void FUN_005526d0_0x5526d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005526d0_0x5526d0");
#endif

    switch (ctx->pc) {
        case 0x5526ecu: goto label_5526ec;
        case 0x5526f8u: goto label_5526f8;
        case 0x55273cu: goto label_55273c;
        default: break;
    }

    ctx->pc = 0x5526d0u;

    // 0x5526d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5526d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5526d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5526d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5526d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5526d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5526dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5526dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5526e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5526e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5526e4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5526E4u;
    SET_GPR_U32(ctx, 31, 0x5526ECu);
    ctx->pc = 0x5526E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5526E4u;
    // 0x5526e8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5526E4u, 0x5526ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5526ECu;
label_5526ec:
    // 0x5526ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5526ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5526f0: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5526F0u;
    SET_GPR_U32(ctx, 31, 0x5526F8u);
    ctx->pc = 0x5526F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5526F0u;
    // 0x5526f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5526F0u, 0x5526F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5526F8u;
label_5526f8:
    // 0x5526f8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5526f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5526fc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x5526fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x552700: 0x24636550  addiu       $v1, $v1, 0x6550
    ctx->pc = 0x552700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25936));
    // 0x552704: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x552704u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x552708: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x552708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x55270c: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x55270cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x552710: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x552710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x552714: 0x2487c448  addiu       $a3, $a0, -0x3BB8
    ctx->pc = 0x552714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952008));
    // 0x552718: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x552718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x55271c: 0x14700006  bne         $v1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55271Cu;
    {
        const bool branch_taken_0x55271c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x552720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55271Cu;
        // 0x552720: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55271c) {
            ctx->pc = 0x552738u;
            goto label_552738;
        }
    }
    ctx->pc = 0x552724u;
    // 0x552724: 0x8c83c448  lw          $v1, -0x3BB8($a0)
    ctx->pc = 0x552724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294952008)));
    // 0x552728: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x552728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x55272c: 0x511025  or          $v0, $v0, $s1
    ctx->pc = 0x55272cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x552730: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x552730u;
    {
        const bool branch_taken_0x552730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x552734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552730u;
        // 0x552734: 0xac620028  sw          $v0, 0x28($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552730) {
            ctx->pc = 0x552774u;
            goto label_552774;
        }
    }
    ctx->pc = 0x552738u;
label_552738:
    // 0x552738: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x552738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_55273c:
    // 0x55273c: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x55273cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x552740: 0x2ca30008  sltiu       $v1, $a1, 0x8
    ctx->pc = 0x552740u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x552744: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x552744u;
    {
        const bool branch_taken_0x552744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x552748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552744u;
        // 0x552748: 0x52080  sll         $a0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552744) {
            ctx->pc = 0x552774u;
            goto label_552774;
        }
    }
    ctx->pc = 0x55274Cu;
    // 0x55274c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x55274cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x552750: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x552750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x552754: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x552754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x552758: 0x1470fff8  bne         $v1, $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x552758u;
    {
        const bool branch_taken_0x552758 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x55275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552758u;
        // 0x55275c: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x552758) {
            ctx->pc = 0x55273Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_55273c;
        }
    }
    ctx->pc = 0x552760u;
    // 0x552760: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x552760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x552764: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x552764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x552768: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x552768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x55276c: 0x711825  or          $v1, $v1, $s1
    ctx->pc = 0x55276cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 17));
    // 0x552770: 0xac830028  sw          $v1, 0x28($a0)
    ctx->pc = 0x552770u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 3));
label_552774:
    // 0x552774: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x552774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x552778: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x552778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55277c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55277cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x552780: 0x3e00008  jr          $ra
    ctx->pc = 0x552780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x552784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x552780u;
        // 0x552784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x552780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x552788u;
}
