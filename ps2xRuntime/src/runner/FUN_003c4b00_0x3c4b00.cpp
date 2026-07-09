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

// Function: FUN_003c4b00
// Address: 0x3c4b00 - 0x3c4b54
void FUN_003c4b00_0x3c4b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4b00_0x3c4b00");
#endif

    switch (ctx->pc) {
        case 0x3c4b28u: goto label_3c4b28;
        case 0x3c4b3cu: goto label_3c4b3c;
        default: break;
    }

    ctx->pc = 0x3c4b00u;

    // 0x3c4b00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3c4b04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c4b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3c4b08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c4b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4b0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c4b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3c4b10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c4b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3c4b14: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3c4b14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4b18: 0x8f844a78  lw          $a0, 0x4A78($gp)
    ctx->pc = 0x3c4b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19064)));
    // 0x3c4b1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c4b20: 0xc0f0ae2  jal         func_3C2B88
    ctx->pc = 0x3C4B20u;
    SET_GPR_U32(ctx, 31, 0x3C4B28u);
    ctx->pc = 0x3C4B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4B20u;
    // 0x3c4b24: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B88u, 0x3C4B20u, 0x3C4B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4B28u;
label_3c4b28:
    // 0x3c4b28: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c4b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4b2c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3c4b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4b30: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3c4b30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4b34: 0xc0f0e60  jal         func_3C3980
    ctx->pc = 0x3C4B34u;
    SET_GPR_U32(ctx, 31, 0x3C4B3Cu);
    ctx->pc = 0x3C4B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4B34u;
    // 0x3c4b38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C3980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C3980u, 0x3C4B34u, 0x3C4B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4B3Cu;
label_3c4b3c:
    // 0x3c4b3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c4b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c4b40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c4b40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c4b44: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c4b44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c4b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c4b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4B4Cu;
        // 0x3c4b50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4B54u;
}
