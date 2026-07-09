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

// Function: sub_003C2558
// Address: 0x3c2558 - 0x3c2600
void sub_003C2558_0x3c2558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C2558_0x3c2558");
#endif

    switch (ctx->pc) {
        case 0x3c2558u: goto label_3c2558;
        case 0x3c255cu: goto label_3c255c;
        case 0x3c2560u: goto label_3c2560;
        case 0x3c2564u: goto label_3c2564;
        case 0x3c2568u: goto label_3c2568;
        case 0x3c256cu: goto label_3c256c;
        case 0x3c2570u: goto label_3c2570;
        case 0x3c2574u: goto label_3c2574;
        case 0x3c2578u: goto label_3c2578;
        case 0x3c257cu: goto label_3c257c;
        case 0x3c2580u: goto label_3c2580;
        case 0x3c2584u: goto label_3c2584;
        case 0x3c2588u: goto label_3c2588;
        case 0x3c258cu: goto label_3c258c;
        case 0x3c2590u: goto label_3c2590;
        case 0x3c2594u: goto label_3c2594;
        case 0x3c2598u: goto label_3c2598;
        case 0x3c259cu: goto label_3c259c;
        case 0x3c25a0u: goto label_3c25a0;
        case 0x3c25a4u: goto label_3c25a4;
        case 0x3c25a8u: goto label_3c25a8;
        case 0x3c25acu: goto label_3c25ac;
        case 0x3c25b0u: goto label_3c25b0;
        case 0x3c25b4u: goto label_3c25b4;
        case 0x3c25b8u: goto label_3c25b8;
        case 0x3c25bcu: goto label_3c25bc;
        case 0x3c25c0u: goto label_3c25c0;
        case 0x3c25c4u: goto label_3c25c4;
        case 0x3c25c8u: goto label_3c25c8;
        case 0x3c25ccu: goto label_3c25cc;
        case 0x3c25d0u: goto label_3c25d0;
        case 0x3c25d4u: goto label_3c25d4;
        case 0x3c25d8u: goto label_3c25d8;
        case 0x3c25dcu: goto label_3c25dc;
        case 0x3c25e0u: goto label_3c25e0;
        case 0x3c25e4u: goto label_3c25e4;
        case 0x3c25e8u: goto label_3c25e8;
        case 0x3c25ecu: goto label_3c25ec;
        case 0x3c25f0u: goto label_3c25f0;
        case 0x3c25f4u: goto label_3c25f4;
        case 0x3c25f8u: goto label_3c25f8;
        case 0x3c25fcu: goto label_3c25fc;
        default: break;
    }

    ctx->pc = 0x3c2558u;

label_3c2558:
    // 0x3c2558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c2558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c255c:
    // 0x3c255c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c255cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c2560:
    // 0x3c2560: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c2560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c2564:
    // 0x3c2564: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2568:
    // 0x3c2568: 0xc115ad6  jal         func_456B58
label_3c256c:
    if (ctx->pc == 0x3C256Cu) {
        ctx->pc = 0x3C256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2568u;
        // 0x3c256c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2570u;
        goto label_3c2570;
    }
    ctx->pc = 0x3C2568u;
    SET_GPR_U32(ctx, 31, 0x3C2570u);
    ctx->pc = 0x3C256Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2568u;
    // 0x3c256c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C2568u, 0x3C2570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2570u;
label_3c2570:
    // 0x3c2570: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c2570u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2574:
    // 0x3c2574: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x3c2574u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
label_3c2578:
    // 0x3c2578: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_3c257c:
    if (ctx->pc == 0x3C257Cu) {
        ctx->pc = 0x3C257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2578u;
        // 0x3c257c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2580u;
        goto label_3c2580;
    }
    ctx->pc = 0x3C2578u;
    {
        const bool branch_taken_0x3c2578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2578u;
        // 0x3c257c: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c2578) {
            ctx->pc = 0x3C25ACu;
            goto label_3c25ac;
        }
    }
    ctx->pc = 0x3C2580u;
label_3c2580:
    // 0x3c2580: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c2580u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c2584:
    // 0x3c2584: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x3c2584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c2588:
    // 0x3c2588: 0x40f809  jalr        $v0
label_3c258c:
    if (ctx->pc == 0x3C258Cu) {
        ctx->pc = 0x3C258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2588u;
        // 0x3c258c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2590u;
        goto label_3c2590;
    }
    ctx->pc = 0x3C2588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2590u);
        ctx->pc = 0x3C258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2588u;
        // 0x3c258c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2588u, 0x3C2590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2590u;
label_3c2590:
    // 0x3c2590: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c2590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c2594:
    // 0x3c2594: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3c2594u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3c2598:
    // 0x3c2598: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3c2598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3c259c:
    // 0x3c259c: 0xa0f809  jalr        $a1
label_3c25a0:
    if (ctx->pc == 0x3C25A0u) {
        ctx->pc = 0x3C25A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C259Cu;
        // 0x3c25a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C25A4u;
        goto label_3c25a4;
    }
    ctx->pc = 0x3C259Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C25A4u);
        ctx->pc = 0x3C25A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C259Cu;
        // 0x3c25a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C259Cu, 0x3C25A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C25A4u;
label_3c25a4:
    // 0x3c25a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c25a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c25a8:
    // 0x3c25a8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3c25a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3c25ac:
    // 0x3c25ac: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3c25acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3c25b0:
    // 0x3c25b0: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x3c25b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3c25b4:
    // 0x3c25b4: 0x40f809  jalr        $v0
label_3c25b8:
    if (ctx->pc == 0x3C25B8u) {
        ctx->pc = 0x3C25B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C25B4u;
        // 0x3c25b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C25BCu;
        goto label_3c25bc;
    }
    ctx->pc = 0x3C25B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C25BCu);
        ctx->pc = 0x3C25B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C25B4u;
        // 0x3c25b8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C25B4u, 0x3C25BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C25BCu;
label_3c25bc:
    // 0x3c25bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c25bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c25c0:
    // 0x3c25c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c25c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c25c4:
    // 0x3c25c4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c25c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c25c8:
    // 0x3c25c8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3c25c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c25cc:
    // 0x3c25cc: 0xc0f809  jalr        $a2
label_3c25d0:
    if (ctx->pc == 0x3C25D0u) {
        ctx->pc = 0x3C25D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C25CCu;
        // 0x3c25d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C25D4u;
        goto label_3c25d4;
    }
    ctx->pc = 0x3C25CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3C25D4u);
        ctx->pc = 0x3C25D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C25CCu;
        // 0x3c25d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C25CCu, 0x3C25D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C25D4u;
label_3c25d4:
    // 0x3c25d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c25d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c25d8:
    // 0x3c25d8: 0x8f845ac8  lw          $a0, 0x5AC8($gp)
    ctx->pc = 0x3c25d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23240)));
label_3c25dc:
    // 0x3c25dc: 0xc115d5a  jal         func_457568
label_3c25e0:
    if (ctx->pc == 0x3C25E0u) {
        ctx->pc = 0x3C25E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C25DCu;
        // 0x3c25e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C25E4u;
        goto label_3c25e4;
    }
    ctx->pc = 0x3C25DCu;
    SET_GPR_U32(ctx, 31, 0x3C25E4u);
    ctx->pc = 0x3C25E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C25DCu;
    // 0x3c25e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C25DCu, 0x3C25E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C25E4u;
label_3c25e4:
    // 0x3c25e4: 0xaf905ac8  sw          $s0, 0x5AC8($gp)
    ctx->pc = 0x3c25e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23240), GPR_U32(ctx, 16));
label_3c25e8:
    // 0x3c25e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c25e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c25ec:
    // 0x3c25ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c25ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c25f0:
    // 0x3c25f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c25f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c25f4:
    // 0x3c25f4: 0x3e00008  jr          $ra
label_3c25f8:
    if (ctx->pc == 0x3C25F8u) {
        ctx->pc = 0x3C25F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C25F4u;
        // 0x3c25f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C25FCu;
        goto label_3c25fc;
    }
    ctx->pc = 0x3C25F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C25F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C25F4u;
        // 0x3c25f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C25F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C25FCu;
label_3c25fc:
    // 0x3c25fc: 0x0  nop
    ctx->pc = 0x3c25fcu;
    // NOP
}
