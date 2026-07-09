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

// Function: sub_00246530
// Address: 0x246530 - 0x2465a8
void sub_00246530_0x246530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246530_0x246530");
#endif

    switch (ctx->pc) {
        case 0x246530u: goto label_246530;
        case 0x246534u: goto label_246534;
        case 0x246538u: goto label_246538;
        case 0x24653cu: goto label_24653c;
        case 0x246540u: goto label_246540;
        case 0x246544u: goto label_246544;
        case 0x246548u: goto label_246548;
        case 0x24654cu: goto label_24654c;
        case 0x246550u: goto label_246550;
        case 0x246554u: goto label_246554;
        case 0x246558u: goto label_246558;
        case 0x24655cu: goto label_24655c;
        case 0x246560u: goto label_246560;
        case 0x246564u: goto label_246564;
        case 0x246568u: goto label_246568;
        case 0x24656cu: goto label_24656c;
        case 0x246570u: goto label_246570;
        case 0x246574u: goto label_246574;
        case 0x246578u: goto label_246578;
        case 0x24657cu: goto label_24657c;
        case 0x246580u: goto label_246580;
        case 0x246584u: goto label_246584;
        case 0x246588u: goto label_246588;
        case 0x24658cu: goto label_24658c;
        case 0x246590u: goto label_246590;
        case 0x246594u: goto label_246594;
        case 0x246598u: goto label_246598;
        case 0x24659cu: goto label_24659c;
        case 0x2465a0u: goto label_2465a0;
        case 0x2465a4u: goto label_2465a4;
        default: break;
    }

    ctx->pc = 0x246530u;

label_246530:
    // 0x246530: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x246530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_246534:
    // 0x246534: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x246534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_246538:
    // 0x246538: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x246538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_24653c:
    // 0x24653c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24653cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_246540:
    // 0x246540: 0xc091a92  jal         func_246A48
label_246544:
    if (ctx->pc == 0x246544u) {
        ctx->pc = 0x246548u;
        goto label_246548;
    }
    ctx->pc = 0x246540u;
    SET_GPR_U32(ctx, 31, 0x246548u);
    ctx->pc = 0x246A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x246A48u, 0x246540u, 0x246548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246548u;
label_246548:
    // 0x246548: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x246548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24654c:
    // 0x24654c: 0xc1c8c28  jal         func_7230A0
label_246550:
    if (ctx->pc == 0x246550u) {
        ctx->pc = 0x246550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24654Cu;
        // 0x246550: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246554u;
        goto label_246554;
    }
    ctx->pc = 0x24654Cu;
    SET_GPR_U32(ctx, 31, 0x246554u);
    ctx->pc = 0x246550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24654Cu;
    // 0x246550: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7230A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7230A0u, 0x24654Cu, 0x246554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246554u;
label_246554:
    // 0x246554: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x246554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246558:
    // 0x246558: 0xc1c8c10  jal         func_723040
label_24655c:
    if (ctx->pc == 0x24655Cu) {
        ctx->pc = 0x24655Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246558u;
        // 0x24655c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246560u;
        goto label_246560;
    }
    ctx->pc = 0x246558u;
    SET_GPR_U32(ctx, 31, 0x246560u);
    ctx->pc = 0x24655Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246558u;
    // 0x24655c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x723040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x723040u, 0x246558u, 0x246560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246560u;
label_246560:
    // 0x246560: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x246560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246564:
    // 0x246564: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x246564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_246568:
    // 0x246568: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x246568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24656c:
    // 0x24656c: 0xc1e84ae  jal         func_7A12B8
label_246570:
    if (ctx->pc == 0x246570u) {
        ctx->pc = 0x246570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24656Cu;
        // 0x246570: 0x3406e000  ori         $a2, $zero, 0xE000 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
        ctx->in_delay_slot = false;
        ctx->pc = 0x246574u;
        goto label_246574;
    }
    ctx->pc = 0x24656Cu;
    SET_GPR_U32(ctx, 31, 0x246574u);
    ctx->pc = 0x246570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24656Cu;
    // 0x246570: 0x3406e000  ori         $a2, $zero, 0xE000 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)57344);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x24656Cu, 0x246574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246574u;
label_246574:
    // 0x246574: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x246574u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_246578:
    // 0x246578: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x246578u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_24657c:
    // 0x24657c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x24657cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_246580:
    // 0x246580: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x246580u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_246584:
    // 0x246584: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x246584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_246588:
    // 0x246588: 0x60f809  jalr        $v1
label_24658c:
    if (ctx->pc == 0x24658Cu) {
        ctx->pc = 0x24658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246588u;
        // 0x24658c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246590u;
        goto label_246590;
    }
    ctx->pc = 0x246588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x246590u);
        ctx->pc = 0x24658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246588u;
        // 0x24658c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246588u, 0x246590u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246590u;
label_246590:
    // 0x246590: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x246590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_246594:
    // 0x246594: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x246594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_246598:
    // 0x246598: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246598u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24659c:
    // 0x24659c: 0x3e00008  jr          $ra
label_2465a0:
    if (ctx->pc == 0x2465A0u) {
        ctx->pc = 0x2465A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24659Cu;
        // 0x2465a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2465A4u;
        goto label_2465a4;
    }
    ctx->pc = 0x24659Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2465A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24659Cu;
        // 0x2465a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24659Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2465A4u;
label_2465a4:
    // 0x2465a4: 0x0  nop
    ctx->pc = 0x2465a4u;
    // NOP
}
