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

// Function: sub_00245508
// Address: 0x245508 - 0x245570
void sub_00245508_0x245508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00245508_0x245508");
#endif

    switch (ctx->pc) {
        case 0x245524u: goto label_245524;
        case 0x24553cu: goto label_24553c;
        default: break;
    }

    ctx->pc = 0x245508u;

    // 0x245508: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x245508u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24550c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24550cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x245510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x245510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x245514: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x245514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x245518: 0x2786e2e0  addiu       $a2, $gp, -0x1D20
    ctx->pc = 0x245518u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294959840));
    // 0x24551c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24551Cu;
    SET_GPR_U32(ctx, 31, 0x245524u);
    ctx->pc = 0x245520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24551Cu;
    // 0x245520: 0x24a5f460  addiu       $a1, $a1, -0xBA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24551Cu, 0x245524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x245524u;
label_245524:
    // 0x245524: 0x9783e2e0  lhu         $v1, -0x1D20($gp)
    ctx->pc = 0x245524u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
    // 0x245528: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x245528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x24552c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24552Cu;
    {
        const bool branch_taken_0x24552c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x245530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24552Cu;
        // 0x245530: 0x9383e2b4  lbu         $v1, -0x1D4C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24552c) {
            ctx->pc = 0x245558u;
            goto label_245558;
        }
    }
    ctx->pc = 0x245534u;
    // 0x245534: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x245534u;
    SET_GPR_U32(ctx, 31, 0x24553Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x245534u, 0x24553Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24553Cu;
label_24553c:
    // 0x24553c: 0x9783e2e0  lhu         $v1, -0x1D20($gp)
    ctx->pc = 0x24553cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959840)));
    // 0x245540: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x245540u;
    {
        const bool branch_taken_0x245540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x245540) {
            ctx->pc = 0x245544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x245540u;
            // 0x245544: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x245548u;
            goto label_245548;
        }
    }
    ctx->pc = 0x245548u;
label_245548:
    // 0x245548: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x245548u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x24554c: 0x1812  mflo        $v1
    ctx->pc = 0x24554cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x245550: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x245550u;
    {
        const bool branch_taken_0x245550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x245554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245550u;
        // 0x245554: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x245550) {
            ctx->pc = 0x245560u;
            goto label_245560;
        }
    }
    ctx->pc = 0x245558u;
label_245558:
    // 0x245558: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x245558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x24555c: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x24555cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_245560:
    // 0x245560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x245560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x245564: 0x3e00008  jr          $ra
    ctx->pc = 0x245564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x245568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x245564u;
        // 0x245568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x245564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24556Cu;
    // 0x24556c: 0x0  nop
    ctx->pc = 0x24556cu;
    // NOP
}
