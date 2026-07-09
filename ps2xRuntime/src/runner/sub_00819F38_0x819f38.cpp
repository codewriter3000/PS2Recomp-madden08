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

// Function: sub_00819F38
// Address: 0x819f38 - 0x819f90
void sub_00819F38_0x819f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00819F38_0x819f38");
#endif

    switch (ctx->pc) {
        case 0x819f5cu: goto label_819f5c;
        default: break;
    }

    ctx->pc = 0x819f38u;

    // 0x819f38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x819f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x819f3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x819f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x819f40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x819f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x819f44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x819f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x819f48: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x819f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x819f4c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x819F4Cu;
    {
        const bool branch_taken_0x819f4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x819f4c) {
            ctx->pc = 0x819F50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x819F4Cu;
            // 0x819f50: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x819F64u;
            goto label_819f64;
        }
    }
    ctx->pc = 0x819F54u;
    // 0x819f54: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x819F54u;
    SET_GPR_U32(ctx, 31, 0x819F5Cu);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x819F54u, 0x819F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x819F5Cu;
label_819f5c:
    // 0x819f5c: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x819f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x819f60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x819f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_819f64:
    // 0x819f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x819f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x819f68: 0x3e00008  jr          $ra
    ctx->pc = 0x819F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x819F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x819F68u;
        // 0x819f6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x819F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x819F70u;
    // 0x819f70: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x819f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x819f74: 0x0  nop
    ctx->pc = 0x819f74u;
    // NOP
    // 0x819f78: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x819f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x819f7c: 0x0  nop
    ctx->pc = 0x819f7cu;
    // NOP
    // 0x819f80: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x819f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x819f84: 0x0  nop
    ctx->pc = 0x819f84u;
    // NOP
    // 0x819f88: 0x27bd04e0  addiu       $sp, $sp, 0x4E0
    ctx->pc = 0x819f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1248));
    // 0x819f8c: 0x0  nop
    ctx->pc = 0x819f8cu;
    // NOP
}
