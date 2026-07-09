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

// Function: FUN_007494b8
// Address: 0x7494b8 - 0x749508
void FUN_007494b8_0x7494b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007494b8_0x7494b8");
#endif

    switch (ctx->pc) {
        case 0x7494d8u: goto label_7494d8;
        default: break;
    }

    ctx->pc = 0x7494b8u;

    // 0x7494b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7494b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7494bc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7494bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7494c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7494c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7494c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7494c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7494c8: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x7494C8u;
    {
        const bool branch_taken_0x7494c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7494CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7494C8u;
        // 0x7494cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7494c8) {
            ctx->pc = 0x7494F4u;
            goto label_7494f4;
        }
    }
    ctx->pc = 0x7494D0u;
    // 0x7494d0: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7494D0u;
    SET_GPR_U32(ctx, 31, 0x7494D8u);
    ctx->pc = 0x7494D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7494D0u;
    // 0x7494d4: 0x8f84ce30  lw          $a0, -0x31D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954544)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7494D0u, 0x7494D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7494D8u;
label_7494d8:
    // 0x7494d8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7494d8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7494dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7494dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7494e0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x7494e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x7494e4: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x7494e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x7494e8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7494e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x7494ec: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x7494ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x7494f0: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x7494f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_7494f4:
    // 0x7494f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7494f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7494f8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7494f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7494fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7494fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x749500: 0x3e00008  jr          $ra
    ctx->pc = 0x749500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749500u;
        // 0x749504: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749508u;
}
