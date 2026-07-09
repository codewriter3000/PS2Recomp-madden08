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

// Function: sub_00814558
// Address: 0x814558 - 0x8145b0
void sub_00814558_0x814558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00814558_0x814558");
#endif

    switch (ctx->pc) {
        case 0x814578u: goto label_814578;
        case 0x81458cu: goto label_81458c;
        default: break;
    }

    ctx->pc = 0x814558u;

    // 0x814558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x814558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x81455c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x81455cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x814560: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x814560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x814564: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x814564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x814568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81456c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x81456Cu;
    {
        const bool branch_taken_0x81456c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x814570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81456Cu;
        // 0x814570: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81456c) {
            ctx->pc = 0x81458Cu;
            goto label_81458c;
        }
    }
    ctx->pc = 0x814574u;
    // 0x814574: 0x0  nop
    ctx->pc = 0x814574u;
    // NOP
label_814578:
    // 0x814578: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x814578u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x81457c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x81457cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814580: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x814580u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x814584: 0xc205140  jal         func_814500
    ctx->pc = 0x814584u;
    SET_GPR_U32(ctx, 31, 0x81458Cu);
    ctx->pc = 0x814588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814584u;
    // 0x814588: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x814584u, 0x81458Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81458Cu;
label_81458c:
    // 0x81458c: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x81458cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x814590: 0x441fff9  bgez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x814590u;
    {
        const bool branch_taken_0x814590 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x814594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814590u;
        // 0x814594: 0x96050000  lhu         $a1, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814590) {
            ctx->pc = 0x814578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814578;
        }
    }
    ctx->pc = 0x814598u;
    // 0x814598: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x814598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81459c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x81459cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8145a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8145a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8145a4: 0x3e00008  jr          $ra
    ctx->pc = 0x8145A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8145A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8145A4u;
        // 0x8145a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8145A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8145ACu;
    // 0x8145ac: 0x0  nop
    ctx->pc = 0x8145acu;
    // NOP
}
