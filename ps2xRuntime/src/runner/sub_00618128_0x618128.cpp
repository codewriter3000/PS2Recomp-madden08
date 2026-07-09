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

// Function: sub_00618128
// Address: 0x618128 - 0x618180
void sub_00618128_0x618128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00618128_0x618128");
#endif

    switch (ctx->pc) {
        case 0x618138u: goto label_618138;
        case 0x618148u: goto label_618148;
        case 0x618158u: goto label_618158;
        default: break;
    }

    ctx->pc = 0x618128u;

    // 0x618128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x618128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61812c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61812cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x618130: 0xc18606e  jal         func_6181B8
    ctx->pc = 0x618130u;
    SET_GPR_U32(ctx, 31, 0x618138u);
    ctx->pc = 0x6181B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6181B8u, 0x618130u, 0x618138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618138u;
label_618138:
    // 0x618138: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x618138u;
    {
        const bool branch_taken_0x618138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618138u;
        // 0x61813c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618138) {
            ctx->pc = 0x618174u;
            goto label_618174;
        }
    }
    ctx->pc = 0x618140u;
    // 0x618140: 0xc185fae  jal         func_617EB8
    ctx->pc = 0x618140u;
    SET_GPR_U32(ctx, 31, 0x618148u);
    ctx->pc = 0x617EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617EB8u, 0x618140u, 0x618148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618148u;
label_618148:
    // 0x618148: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x618148u;
    {
        const bool branch_taken_0x618148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618148u;
        // 0x61814c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618148) {
            ctx->pc = 0x618160u;
            goto label_618160;
        }
    }
    ctx->pc = 0x618150u;
    // 0x618150: 0xc186072  jal         func_6181C8
    ctx->pc = 0x618150u;
    SET_GPR_U32(ctx, 31, 0x618158u);
    ctx->pc = 0x6181C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6181C8u, 0x618150u, 0x618158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x618158u;
label_618158:
    // 0x618158: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x618158u;
    {
        const bool branch_taken_0x618158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618158u;
        // 0x61815c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x618158) {
            ctx->pc = 0x618174u;
            goto label_618174;
        }
    }
    ctx->pc = 0x618160u;
label_618160:
    // 0x618160: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x618160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x618164: 0x9042287c  lbu         $v0, 0x287C($v0)
    ctx->pc = 0x618164u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x91287Cu));
    // 0x618168: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x618168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x61816c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x61816cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x618170: 0xa022287c  sb          $v0, 0x287C($at)
    ctx->pc = 0x618170u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91287Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91287Cu, _value); } while (0);
label_618174:
    // 0x618174: 0x3e00008  jr          $ra
    ctx->pc = 0x618174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x618178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x618174u;
        // 0x618178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x618174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61817Cu;
    // 0x61817c: 0x0  nop
    ctx->pc = 0x61817cu;
    // NOP
}
