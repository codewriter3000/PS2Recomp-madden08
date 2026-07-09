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

// Function: sub_002BB558
// Address: 0x2bb558 - 0x2bb5b8
void sub_002BB558_0x2bb558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB558_0x2bb558");
#endif

    switch (ctx->pc) {
        case 0x2bb570u: goto label_2bb570;
        case 0x2bb588u: goto label_2bb588;
        default: break;
    }

    ctx->pc = 0x2bb558u;

    // 0x2bb558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bb558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bb55c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2bb55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2bb560: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2bb560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2bb564: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2bb564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bb568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bb56c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2bb56cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2bb570:
    // 0x2bb570: 0x8f8203d8  lw          $v0, 0x3D8($gp)
    ctx->pc = 0x2bb570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 984)));
    // 0x2bb574: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x2bb574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2bb578: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BB578u;
    {
        const bool branch_taken_0x2bb578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB578u;
        // 0x2bb57c: 0x8f8203d8  lw          $v0, 0x3D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 984)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb578) {
            ctx->pc = 0x2BB594u;
            goto label_2bb594;
        }
    }
    ctx->pc = 0x2BB580u;
    // 0x2bb580: 0xc0aed46  jal         func_2BB518
    ctx->pc = 0x2BB580u;
    SET_GPR_U32(ctx, 31, 0x2BB588u);
    ctx->pc = 0x2BB584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB580u;
    // 0x2bb584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BB518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BB518u, 0x2BB580u, 0x2BB588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB588u;
label_2bb588:
    // 0x2bb588: 0x5622fff9  bnel        $s1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2BB588u;
    {
        const bool branch_taken_0x2bb588 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bb588) {
            ctx->pc = 0x2BB58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BB588u;
            // 0x2bb58c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BB570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2bb570;
        }
    }
    ctx->pc = 0x2BB590u;
    // 0x2bb590: 0x8f8203d8  lw          $v0, 0x3D8($gp)
    ctx->pc = 0x2bb590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 984)));
label_2bb594:
    // 0x2bb594: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2bb594u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb598: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2bb598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2bb59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bb59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb5a0: 0x50182b  sltu        $v1, $v0, $s0
    ctx->pc = 0x2bb5a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2bb5a4: 0x203100a  movz        $v0, $s0, $v1
    ctx->pc = 0x2bb5a4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x2bb5a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2bb5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb5ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB5ACu;
        // 0x2bb5b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB5B4u;
    // 0x2bb5b4: 0x0  nop
    ctx->pc = 0x2bb5b4u;
    // NOP
}
