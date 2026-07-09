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

// Function: FUN_00825140
// Address: 0x825140 - 0x825188
void FUN_00825140_0x825140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00825140_0x825140");
#endif

    switch (ctx->pc) {
        case 0x825158u: goto label_825158;
        case 0x825160u: goto label_825160;
        default: break;
    }

    ctx->pc = 0x825140u;

    // 0x825140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x825140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x825144: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x825144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x825148: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x825148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82514c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x82514cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x825150: 0xc209408  jal         func_825020
    ctx->pc = 0x825150u;
    SET_GPR_U32(ctx, 31, 0x825158u);
    ctx->pc = 0x825154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825150u;
    // 0x825154: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825020u, 0x825150u, 0x825158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825158u;
label_825158:
    // 0x825158: 0xc20944e  jal         func_825138
    ctx->pc = 0x825158u;
    SET_GPR_U32(ctx, 31, 0x825160u);
    ctx->pc = 0x82515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825158u;
    // 0x82515c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825138u, 0x825158u, 0x825160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x825160u;
label_825160:
    // 0x825160: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x825160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x825164: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x825164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825168: 0x8c461050  lw          $a2, 0x1050($v0)
    ctx->pc = 0x825168u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x891050u));
    // 0x82516c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x82516cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x825170: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x825170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x825174: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x825174u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x825178: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x825178u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x82517c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82517cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x825180: 0x8207cf8  j           func_81F3E0
    ctx->pc = 0x825180u;
    ctx->pc = 0x825184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x825180u;
    // 0x825184: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F3E0u;
    ps2__LoadExecPS2_0x81f3e0(rdram, ctx, runtime); return;
    ctx->pc = 0x825188u;
}
