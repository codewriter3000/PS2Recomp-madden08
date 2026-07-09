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

// Function: sub_0069F830
// Address: 0x69f830 - 0x69f8b0
void sub_0069F830_0x69f830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069F830_0x69f830");
#endif

    switch (ctx->pc) {
        case 0x69f848u: goto label_69f848;
        case 0x69f860u: goto label_69f860;
        case 0x69f868u: goto label_69f868;
        default: break;
    }

    ctx->pc = 0x69f830u;

    // 0x69f830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x69f830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x69f834: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x69f834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x69f838: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x69f838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x69f83c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69f83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69f840: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x69F840u;
    SET_GPR_U32(ctx, 31, 0x69F848u);
    ctx->pc = 0x69F844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F840u;
    // 0x69f844: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x69F840u, 0x69F848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F848u;
label_69f848:
    // 0x69f848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x69f848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f84c: 0x2a220017  slti        $v0, $s1, 0x17
    ctx->pc = 0x69f84cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x69f850: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x69F850u;
    {
        const bool branch_taken_0x69f850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69F854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F850u;
        // 0x69f854: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f850) {
            ctx->pc = 0x69F898u;
            goto label_69f898;
        }
    }
    ctx->pc = 0x69F858u;
    // 0x69f858: 0xc1f29e0  jal         func_7CA780
    ctx->pc = 0x69F858u;
    SET_GPR_U32(ctx, 31, 0x69F860u);
    ctx->pc = 0x69F85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F858u;
    // 0x69f85c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA780u, 0x69F858u, 0x69F860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F860u;
label_69f860:
    // 0x69f860: 0xc1f2ab6  jal         func_7CAAD8
    ctx->pc = 0x69F860u;
    SET_GPR_U32(ctx, 31, 0x69F868u);
    ctx->pc = 0x69F864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F860u;
    // 0x69f864: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAAD8u, 0x69F860u, 0x69F868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F868u;
label_69f868:
    // 0x69f868: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x69f868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f86c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x69f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x69f870: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69F870u;
    {
        const bool branch_taken_0x69f870 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F870u;
        // 0x69f874: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f870) {
            ctx->pc = 0x69F888u;
            goto label_69f888;
        }
    }
    ctx->pc = 0x69F878u;
    // 0x69f878: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69F878u;
    {
        const bool branch_taken_0x69f878 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x69F87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F878u;
        // 0x69f87c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f878) {
            ctx->pc = 0x69F888u;
            goto label_69f888;
        }
    }
    ctx->pc = 0x69F880u;
    // 0x69f880: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69F880u;
    {
        const bool branch_taken_0x69f880 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x69F884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F880u;
        // 0x69f884: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f880) {
            ctx->pc = 0x69F898u;
            goto label_69f898;
        }
    }
    ctx->pc = 0x69F888u;
label_69f888:
    // 0x69f888: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x69f888u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x69f88c: 0x12230002  beq         $s1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x69F88Cu;
    {
        const bool branch_taken_0x69f88c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x69F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F88Cu;
        // 0x69f890: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69f88c) {
            ctx->pc = 0x69F898u;
            goto label_69f898;
        }
    }
    ctx->pc = 0x69F894u;
    // 0x69f894: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x69f894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_69f898:
    // 0x69f898: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x69f898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69f89c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x69f89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69f8a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69f8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69f8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x69F8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F8A4u;
        // 0x69f8a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F8ACu;
    // 0x69f8ac: 0x0  nop
    ctx->pc = 0x69f8acu;
    // NOP
}
