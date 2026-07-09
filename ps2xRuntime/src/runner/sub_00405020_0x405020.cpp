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

// Function: sub_00405020
// Address: 0x405020 - 0x405078
void sub_00405020_0x405020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00405020_0x405020");
#endif

    switch (ctx->pc) {
        case 0x405048u: goto label_405048;
        default: break;
    }

    ctx->pc = 0x405020u;

    // 0x405020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x405020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x405024: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x405024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x405028: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x405028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x40502c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x40502cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405030: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x405030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405034: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x405034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x405038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40503c: 0x260404f0  addiu       $a0, $s0, 0x4F0
    ctx->pc = 0x40503cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1264));
    // 0x405040: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x405040u;
    SET_GPR_U32(ctx, 31, 0x405048u);
    ctx->pc = 0x405044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405040u;
    // 0x405044: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x405040u, 0x405048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405048u;
label_405048:
    // 0x405048: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x405048u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40504c: 0xae110530  sw          $s1, 0x530($s0)
    ctx->pc = 0x40504cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1328), GPR_U32(ctx, 17));
    // 0x405050: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x405050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x405054: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x405054u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405058: 0xae0001b8  sw          $zero, 0x1B8($s0)
    ctx->pc = 0x405058u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 440), GPR_U32(ctx, 0));
    // 0x40505c: 0xae0301b0  sw          $v1, 0x1B0($s0)
    ctx->pc = 0x40505cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 3));
    // 0x405060: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x405060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x405064: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x405064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x405068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x405068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40506c: 0x3e00008  jr          $ra
    ctx->pc = 0x40506Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x405070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40506Cu;
        // 0x405070: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40506Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x405074u;
    // 0x405074: 0x0  nop
    ctx->pc = 0x405074u;
    // NOP
}
