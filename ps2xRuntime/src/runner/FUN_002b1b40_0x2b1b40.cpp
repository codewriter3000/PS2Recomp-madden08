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

// Function: FUN_002b1b40
// Address: 0x2b1b40 - 0x2b1ba8
void FUN_002b1b40_0x2b1b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b1b40_0x2b1b40");
#endif

    switch (ctx->pc) {
        case 0x2b1b7cu: goto label_2b1b7c;
        case 0x2b1b94u: goto label_2b1b94;
        default: break;
    }

    ctx->pc = 0x2b1b40u;

    // 0x2b1b40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b1b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b1b44: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b1b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b1b48: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b1b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b1b4c: 0x244262b8  addiu       $v0, $v0, 0x62B8
    ctx->pc = 0x2b1b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25272));
    // 0x2b1b50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b1b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b1b54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b1b54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1b58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b1b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b1b5c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2b1b5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1b60: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2b1b60u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8862BCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8862BCu, _value); } while (0);
    // 0x2b1b64: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b1b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b1b68: 0x24a518f8  addiu       $a1, $a1, 0x18F8
    ctx->pc = 0x2b1b68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6392));
    // 0x2b1b6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b1b6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1b70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b1b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1b74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B1B74u;
    SET_GPR_U32(ctx, 31, 0x2B1B7Cu);
    ctx->pc = 0x2B1B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1B74u;
    // 0x2b1b78: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B1B74u, 0x2B1B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1B7Cu;
label_2b1b7c:
    // 0x2b1b7c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B1B7Cu;
    {
        const bool branch_taken_0x2b1b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b1b7c) {
            ctx->pc = 0x2B1B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B1B7Cu;
            // 0x2b1b80: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B1B98u;
            goto label_2b1b98;
        }
    }
    ctx->pc = 0x2B1B84u;
    // 0x2b1b84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b1b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1b88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b1b88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1b8c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B1B8Cu;
    SET_GPR_U32(ctx, 31, 0x2B1B94u);
    ctx->pc = 0x2B1B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1B8Cu;
    // 0x2b1b90: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B1B8Cu, 0x2B1B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1B94u;
label_2b1b94:
    // 0x2b1b94: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b1b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b1b98:
    // 0x2b1b98: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b1b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b1b9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b1b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b1ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1BA0u;
        // 0x2b1ba4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1BA8u;
}
