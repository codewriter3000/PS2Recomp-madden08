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

// Function: sub_00264338
// Address: 0x264338 - 0x264378
void sub_00264338_0x264338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00264338_0x264338");
#endif

    switch (ctx->pc) {
        case 0x26434cu: goto label_26434c;
        case 0x264364u: goto label_264364;
        default: break;
    }

    ctx->pc = 0x264338u;

    // 0x264338: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x264338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26433c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26433cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x264340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x264340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x264344: 0xc0997fe  jal         func_265FF8
    ctx->pc = 0x264344u;
    SET_GPR_U32(ctx, 31, 0x26434Cu);
    ctx->pc = 0x264348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264344u;
    // 0x264348: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265FF8u, 0x264344u, 0x26434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26434Cu;
label_26434c:
    // 0x26434c: 0x2610fff9  addiu       $s0, $s0, -0x7
    ctx->pc = 0x26434cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967289));
    // 0x264350: 0x2e100002  sltiu       $s0, $s0, 0x2
    ctx->pc = 0x264350u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x264354: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x264354u;
    {
        const bool branch_taken_0x264354 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x264358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264354u;
        // 0x264358: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264354) {
            ctx->pc = 0x264368u;
            goto label_264368;
        }
    }
    ctx->pc = 0x26435Cu;
    // 0x26435c: 0xc099038  jal         func_2640E0
    ctx->pc = 0x26435Cu;
    SET_GPR_U32(ctx, 31, 0x264364u);
    ctx->pc = 0x264360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26435Cu;
    // 0x264360: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2640E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2640E0u, 0x26435Cu, 0x264364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264364u;
label_264364:
    // 0x264364: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x264364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_264368:
    // 0x264368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26436c: 0x3e00008  jr          $ra
    ctx->pc = 0x26436Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26436Cu;
        // 0x264370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26436Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264374u;
    // 0x264374: 0x0  nop
    ctx->pc = 0x264374u;
    // NOP
}
