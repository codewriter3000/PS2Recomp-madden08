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

// Function: sub_00594138
// Address: 0x594138 - 0x594198
void sub_00594138_0x594138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00594138_0x594138");
#endif

    switch (ctx->pc) {
        case 0x594158u: goto label_594158;
        case 0x594160u: goto label_594160;
        case 0x594168u: goto label_594168;
        case 0x59417cu: goto label_59417c;
        default: break;
    }

    ctx->pc = 0x594138u;

    // 0x594138: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x594138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59413c: 0x8f8296e0  lw          $v0, -0x6920($gp)
    ctx->pc = 0x59413cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940384)));
    // 0x594140: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x594140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x594144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x594144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x594148: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x594148u;
    {
        const bool branch_taken_0x594148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594148u;
        // 0x59414c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594148) {
            ctx->pc = 0x594180u;
            goto label_594180;
        }
    }
    ctx->pc = 0x594150u;
    // 0x594150: 0xc1da078  jal         func_7681E0
    ctx->pc = 0x594150u;
    SET_GPR_U32(ctx, 31, 0x594158u);
    ctx->pc = 0x7681E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7681E0u, 0x594150u, 0x594158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594158u;
label_594158:
    // 0x594158: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x594158u;
    SET_GPR_U32(ctx, 31, 0x594160u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x594158u, 0x594160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594160u;
label_594160:
    // 0x594160: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x594160u;
    SET_GPR_U32(ctx, 31, 0x594168u);
    ctx->pc = 0x594164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594160u;
    // 0x594164: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x594160u, 0x594168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594168u;
label_594168:
    // 0x594168: 0x8f8396e0  lw          $v1, -0x6920($gp)
    ctx->pc = 0x594168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940384)));
    // 0x59416c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59416cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594170: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x594170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594174: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x594174u;
    SET_GPR_U32(ctx, 31, 0x59417Cu);
    ctx->pc = 0x594178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594174u;
    // 0x594178: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x594174u, 0x59417Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59417Cu;
label_59417c:
    // 0x59417c: 0xaf8096e0  sw          $zero, -0x6920($gp)
    ctx->pc = 0x59417cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940384), GPR_U32(ctx, 0));
label_594180:
    // 0x594180: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x594180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x594184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x594188: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x594188u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59418c: 0x3e00008  jr          $ra
    ctx->pc = 0x59418Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59418Cu;
        // 0x594190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59418Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594194u;
    // 0x594194: 0x0  nop
    ctx->pc = 0x594194u;
    // NOP
}
