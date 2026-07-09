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

// Function: FUN_0069c520
// Address: 0x69c520 - 0x69c5b8
void FUN_0069c520_0x69c520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069c520_0x69c520");
#endif

    switch (ctx->pc) {
        case 0x69c580u: goto label_69c580;
        case 0x69c590u: goto label_69c590;
        case 0x69c5a0u: goto label_69c5a0;
        default: break;
    }

    ctx->pc = 0x69c520u;

    // 0x69c520: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69c520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69c524: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69c524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x69c528: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69c528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69c52c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x69c52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x69c530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69c530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69c534: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x69C534u;
    {
        const bool branch_taken_0x69c534 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C534u;
        // 0x69c538: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c534) {
            ctx->pc = 0x69C578u;
            goto label_69c578;
        }
    }
    ctx->pc = 0x69C53Cu;
    // 0x69c53c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x69c53cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x69c540: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69C540u;
    {
        const bool branch_taken_0x69c540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x69c540) {
            ctx->pc = 0x69C560u;
            goto label_69c560;
        }
    }
    ctx->pc = 0x69C548u;
    // 0x69c548: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69c548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x69c54c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x69c54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x69c550: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x69C550u;
    {
        const bool branch_taken_0x69c550 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C550u;
        // 0x69c554: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c550) {
            ctx->pc = 0x69C598u;
            goto label_69c598;
        }
    }
    ctx->pc = 0x69C558u;
    // 0x69c558: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x69C558u;
    {
        const bool branch_taken_0x69c558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C558u;
        // 0x69c55c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c558) {
            ctx->pc = 0x69C5ACu;
            goto label_69c5ac;
        }
    }
    ctx->pc = 0x69C560u;
label_69c560:
    // 0x69c560: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69c560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x69c564: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x69c564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x69c568: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x69C568u;
    {
        const bool branch_taken_0x69c568 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C568u;
        // 0x69c56c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c568) {
            ctx->pc = 0x69C588u;
            goto label_69c588;
        }
    }
    ctx->pc = 0x69C570u;
    // 0x69c570: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x69C570u;
    {
        const bool branch_taken_0x69c570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C570u;
        // 0x69c574: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c570) {
            ctx->pc = 0x69C5ACu;
            goto label_69c5ac;
        }
    }
    ctx->pc = 0x69C578u;
label_69c578:
    // 0x69c578: 0xc1a7074  jal         func_69C1D0
    ctx->pc = 0x69C578u;
    SET_GPR_U32(ctx, 31, 0x69C580u);
    ctx->pc = 0x69C1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C1D0u, 0x69C578u, 0x69C580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C580u;
label_69c580:
    // 0x69c580: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x69C580u;
    {
        const bool branch_taken_0x69c580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C580u;
        // 0x69c584: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c580) {
            ctx->pc = 0x69C5A8u;
            goto label_69c5a8;
        }
    }
    ctx->pc = 0x69C588u;
label_69c588:
    // 0x69c588: 0xc1a70e2  jal         func_69C388
    ctx->pc = 0x69C588u;
    SET_GPR_U32(ctx, 31, 0x69C590u);
    ctx->pc = 0x69C388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C388u, 0x69C588u, 0x69C590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C590u;
label_69c590:
    // 0x69c590: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x69C590u;
    {
        const bool branch_taken_0x69c590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C590u;
        // 0x69c594: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c590) {
            ctx->pc = 0x69C5A8u;
            goto label_69c5a8;
        }
    }
    ctx->pc = 0x69C598u;
label_69c598:
    // 0x69c598: 0xc1a70f8  jal         func_69C3E0
    ctx->pc = 0x69C598u;
    SET_GPR_U32(ctx, 31, 0x69C5A0u);
    ctx->pc = 0x69C3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69C3E0u, 0x69C598u, 0x69C5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C5A0u;
label_69c5a0:
    // 0x69c5a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x69c5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x69c5a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69c5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69c5a8:
    // 0x69c5a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69c5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_69c5ac:
    // 0x69c5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69c5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69c5b0: 0x3e00008  jr          $ra
    ctx->pc = 0x69C5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69C5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C5B0u;
        // 0x69c5b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69C5B8u;
}
