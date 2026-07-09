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

// Function: FUN_00396550
// Address: 0x396550 - 0x3965c4
void FUN_00396550_0x396550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396550_0x396550");
#endif

    switch (ctx->pc) {
        case 0x396550u: goto label_396550;
        case 0x396554u: goto label_396554;
        case 0x396558u: goto label_396558;
        case 0x39655cu: goto label_39655c;
        case 0x396560u: goto label_396560;
        case 0x396564u: goto label_396564;
        case 0x396568u: goto label_396568;
        case 0x39656cu: goto label_39656c;
        case 0x396570u: goto label_396570;
        case 0x396574u: goto label_396574;
        case 0x396578u: goto label_396578;
        case 0x39657cu: goto label_39657c;
        case 0x396580u: goto label_396580;
        case 0x396584u: goto label_396584;
        case 0x396588u: goto label_396588;
        case 0x39658cu: goto label_39658c;
        case 0x396590u: goto label_396590;
        case 0x396594u: goto label_396594;
        case 0x396598u: goto label_396598;
        case 0x39659cu: goto label_39659c;
        case 0x3965a0u: goto label_3965a0;
        case 0x3965a4u: goto label_3965a4;
        case 0x3965a8u: goto label_3965a8;
        case 0x3965acu: goto label_3965ac;
        case 0x3965b0u: goto label_3965b0;
        case 0x3965b4u: goto label_3965b4;
        case 0x3965b8u: goto label_3965b8;
        case 0x3965bcu: goto label_3965bc;
        case 0x3965c0u: goto label_3965c0;
        default: break;
    }

    ctx->pc = 0x396550u;

label_396550:
    // 0x396550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x396550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_396554:
    // 0x396554: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x396554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_396558:
    // 0x396558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39655c:
    // 0x39655c: 0xc0df54c  jal         func_37D530
label_396560:
    if (ctx->pc == 0x396560u) {
        ctx->pc = 0x396560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39655Cu;
        // 0x396560: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396564u;
        goto label_396564;
    }
    ctx->pc = 0x39655Cu;
    SET_GPR_U32(ctx, 31, 0x396564u);
    ctx->pc = 0x396560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39655Cu;
    // 0x396560: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x39655Cu, 0x396564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396564u;
label_396564:
    // 0x396564: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x396564u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_396568:
    // 0x396568: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x396568u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39656c:
    // 0x39656c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x39656cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_396570:
    // 0x396570: 0xa0f809  jalr        $a1
label_396574:
    if (ctx->pc == 0x396574u) {
        ctx->pc = 0x396574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396570u;
        // 0x396574: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396578u;
        goto label_396578;
    }
    ctx->pc = 0x396570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x396578u);
        ctx->pc = 0x396574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396570u;
        // 0x396574: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396570u, 0x396578u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396578u;
label_396578:
    // 0x396578: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x396578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39657c:
    // 0x39657c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39657cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_396580:
    // 0x396580: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x396580u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_396584:
    // 0x396584: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x396584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_396588:
    // 0x396588: 0xc0f809  jalr        $a2
label_39658c:
    if (ctx->pc == 0x39658Cu) {
        ctx->pc = 0x39658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396588u;
        // 0x39658c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396590u;
        goto label_396590;
    }
    ctx->pc = 0x396588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x396590u);
        ctx->pc = 0x39658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396588u;
        // 0x39658c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396588u, 0x396590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396590u;
label_396590:
    // 0x396590: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_396594:
    if (ctx->pc == 0x396594u) {
        ctx->pc = 0x396594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396590u;
        // 0x396594: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396598u;
        goto label_396598;
    }
    ctx->pc = 0x396590u;
    {
        const bool branch_taken_0x396590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x396590) {
            ctx->pc = 0x396594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396590u;
            // 0x396594: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3965B0u;
            goto label_3965b0;
        }
    }
    ctx->pc = 0x396598u;
label_396598:
    // 0x396598: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x396598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_39659c:
    // 0x39659c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_3965a0:
    if (ctx->pc == 0x3965A0u) {
        ctx->pc = 0x3965A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39659Cu;
        // 0x3965a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3965A4u;
        goto label_3965a4;
    }
    ctx->pc = 0x39659Cu;
    {
        const bool branch_taken_0x39659c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3965A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39659Cu;
        // 0x3965a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39659c) {
            ctx->pc = 0x3965B8u;
            goto label_3965b8;
        }
    }
    ctx->pc = 0x3965A4u;
label_3965a4:
    // 0x3965a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3965a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3965a8:
    // 0x3965a8: 0x10000003  b           . + 4 + (0x3 << 2)
label_3965ac:
    if (ctx->pc == 0x3965ACu) {
        ctx->pc = 0x3965ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3965A8u;
        // 0x3965ac: 0x24420708  addiu       $v0, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3965B0u;
        goto label_3965b0;
    }
    ctx->pc = 0x3965A8u;
    {
        const bool branch_taken_0x3965a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3965ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3965A8u;
        // 0x3965ac: 0x24420708  addiu       $v0, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3965a8) {
            ctx->pc = 0x3965B8u;
            goto label_3965b8;
        }
    }
    ctx->pc = 0x3965B0u;
label_3965b0:
    // 0x3965b0: 0x24420708  addiu       $v0, $v0, 0x708
    ctx->pc = 0x3965b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
label_3965b4:
    // 0x3965b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3965b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3965b8:
    // 0x3965b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3965b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3965bc:
    // 0x3965bc: 0x3e00008  jr          $ra
label_3965c0:
    if (ctx->pc == 0x3965C0u) {
        ctx->pc = 0x3965C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3965BCu;
        // 0x3965c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3965C4u;
        goto label_fallthrough_0x3965bc;
    }
    ctx->pc = 0x3965BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3965C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3965BCu;
        // 0x3965c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3965BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3965bc:
    ctx->pc = 0x3965C4u;
}
