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

// Function: sub_00465F40
// Address: 0x465f40 - 0x465f78
void sub_00465F40_0x465f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00465F40_0x465f40");
#endif

    switch (ctx->pc) {
        case 0x465f54u: goto label_465f54;
        default: break;
    }

    ctx->pc = 0x465f40u;

    // 0x465f40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x465f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x465f44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x465f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x465f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x465f4c: 0xc0db2e0  jal         func_36CB80
    ctx->pc = 0x465F4Cu;
    SET_GPR_U32(ctx, 31, 0x465F54u);
    ctx->pc = 0x465F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465F4Cu;
    // 0x465f50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CB80u, 0x465F4Cu, 0x465F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465F54u;
label_465f54:
    // 0x465f54: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x465f54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x465f58: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x465f58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465f5c: 0x246345c8  addiu       $v1, $v1, 0x45C8
    ctx->pc = 0x465f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17864));
    // 0x465f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x465f64: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x465f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x465f68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x465f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x465f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x465F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465F6Cu;
        // 0x465f70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465F74u;
    // 0x465f74: 0x0  nop
    ctx->pc = 0x465f74u;
    // NOP
}
