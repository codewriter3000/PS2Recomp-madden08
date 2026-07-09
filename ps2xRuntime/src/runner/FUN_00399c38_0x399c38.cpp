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

// Function: FUN_00399c38
// Address: 0x399c38 - 0x399c84
void FUN_00399c38_0x399c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399c38_0x399c38");
#endif

    switch (ctx->pc) {
        case 0x399c58u: goto label_399c58;
        case 0x399c74u: goto label_399c74;
        default: break;
    }

    ctx->pc = 0x399c38u;

    // 0x399c38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x399c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x399c3c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399c40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x399c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x399c44: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x399C44u;
    {
        const bool branch_taken_0x399c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C44u;
        // 0x399c48: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399c44) {
            ctx->pc = 0x399C6Cu;
            goto label_399c6c;
        }
    }
    ctx->pc = 0x399C4Cu;
    // 0x399c4c: 0x8f903740  lw          $s0, 0x3740($gp)
    ctx->pc = 0x399c4cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14144)));
    // 0x399c50: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x399C50u;
    SET_GPR_U32(ctx, 31, 0x399C58u);
    ctx->pc = 0x399C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399C50u;
    // 0x399c54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399C50u, 0x399C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399C58u;
label_399c58:
    // 0x399c58: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x399c58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x399c5c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x399c5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399c60: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x399c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x399c64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x399C64u;
    {
        const bool branch_taken_0x399c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C64u;
        // 0x399c68: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399c64) {
            ctx->pc = 0x399C74u;
            goto label_399c74;
        }
    }
    ctx->pc = 0x399C6Cu;
label_399c6c:
    // 0x399c6c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399C6Cu;
    SET_GPR_U32(ctx, 31, 0x399C74u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399C6Cu, 0x399C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399C74u;
label_399c74:
    // 0x399c74: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x399c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x399c78: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x399c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x399c7c: 0x3e00008  jr          $ra
    ctx->pc = 0x399C7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399C7Cu;
        // 0x399c80: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399C7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399C84u;
}
