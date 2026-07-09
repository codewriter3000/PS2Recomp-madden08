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

// Function: sub_00459600
// Address: 0x459600 - 0x459668
void sub_00459600_0x459600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00459600_0x459600");
#endif

    switch (ctx->pc) {
        case 0x459630u: goto label_459630;
        case 0x459648u: goto label_459648;
        default: break;
    }

    ctx->pc = 0x459600u;

    // 0x459600: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x459600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x459604: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x459604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x459608: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x459608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x45960c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45960cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459610: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x459610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x459614: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x459614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459618: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x459618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x45961c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x45961cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459620: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x459624: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x459624u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459628: 0xc0f713c  jal         func_3DC4F0
    ctx->pc = 0x459628u;
    SET_GPR_U32(ctx, 31, 0x459630u);
    ctx->pc = 0x45962Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459628u;
    // 0x45962c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC4F0u, 0x459628u, 0x459630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459630u;
label_459630:
    // 0x459630: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x459630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x459634: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x459634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459638: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x459638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x45963c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x45963cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459640: 0xc0f76a6  jal         func_3DDA98
    ctx->pc = 0x459640u;
    SET_GPR_U32(ctx, 31, 0x459648u);
    ctx->pc = 0x459644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459640u;
    // 0x459644: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DDA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DDA98u, 0x459640u, 0x459648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459648u;
label_459648:
    // 0x459648: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x459648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x45964c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45964cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x459650: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x459650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x459654: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x459654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x459658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45965c: 0x3e00008  jr          $ra
    ctx->pc = 0x45965Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45965Cu;
        // 0x459660: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45965Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x459664u;
    // 0x459664: 0x0  nop
    ctx->pc = 0x459664u;
    // NOP
}
