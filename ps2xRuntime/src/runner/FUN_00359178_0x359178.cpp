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

// Function: FUN_00359178
// Address: 0x359178 - 0x3591d4
void FUN_00359178_0x359178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359178_0x359178");
#endif

    switch (ctx->pc) {
        case 0x3591a8u: goto label_3591a8;
        case 0x3591b8u: goto label_3591b8;
        default: break;
    }

    ctx->pc = 0x359178u;

    // 0x359178: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x359178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35917c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35917cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x359180: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x359180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x359184: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x359184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35918c: 0xae250010  sw          $a1, 0x10($s1)
    ctx->pc = 0x35918cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
    // 0x359190: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x359190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x359194: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x359194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x359198: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x359198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x35919c: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x35919cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x3591a0: 0xc0d652a  jal         func_3594A8
    ctx->pc = 0x3591A0u;
    SET_GPR_U32(ctx, 31, 0x3591A8u);
    ctx->pc = 0x3591A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3591A0u;
    // 0x3591a4: 0x8cc40014  lw          $a0, 0x14($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3594A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3594A8u, 0x3591A0u, 0x3591A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3591A8u;
label_3591a8:
    // 0x3591a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3591a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3591ac: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x3591acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3591b0: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3591B0u;
    SET_GPR_U32(ctx, 31, 0x3591B8u);
    ctx->pc = 0x3591B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3591B0u;
    // 0x3591b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3591B0u, 0x3591B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3591B8u;
label_3591b8:
    // 0x3591b8: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x3591b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    // 0x3591bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3591bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3591c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3591c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3591c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3591c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3591c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3591c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3591cc: 0x3e00008  jr          $ra
    ctx->pc = 0x3591CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3591D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3591CCu;
        // 0x3591d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3591CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3591D4u;
}
