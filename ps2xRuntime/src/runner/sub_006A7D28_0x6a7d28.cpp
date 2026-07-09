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

// Function: sub_006A7D28
// Address: 0x6a7d28 - 0x6a7d90
void sub_006A7D28_0x6a7d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A7D28_0x6a7d28");
#endif

    switch (ctx->pc) {
        case 0x6a7d4cu: goto label_6a7d4c;
        case 0x6a7d54u: goto label_6a7d54;
        case 0x6a7d74u: goto label_6a7d74;
        default: break;
    }

    ctx->pc = 0x6a7d28u;

    // 0x6a7d28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a7d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a7d2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a7d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a7d30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a7d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a7d34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6a7d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7d38: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6a7d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6a7d3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6a7d3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a7d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a7d44: 0xc1a9e64  jal         func_6A7990
    ctx->pc = 0x6A7D44u;
    SET_GPR_U32(ctx, 31, 0x6A7D4Cu);
    ctx->pc = 0x6A7D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7D44u;
    // 0x6a7d48: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A7990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A7990u, 0x6A7D44u, 0x6A7D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7D4Cu;
label_6a7d4c:
    // 0x6a7d4c: 0xc1a9e32  jal         func_6A78C8
    ctx->pc = 0x6A7D4Cu;
    SET_GPR_U32(ctx, 31, 0x6A7D54u);
    ctx->pc = 0x6A7D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7D4Cu;
    // 0x6a7d50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A78C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A78C8u, 0x6A7D4Cu, 0x6A7D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7D54u;
label_6a7d54:
    // 0x6a7d54: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x6a7d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x6a7d58: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6a7d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6a7d5c: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x6a7d5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x6a7d60: 0x24a54128  addiu       $a1, $a1, 0x4128
    ctx->pc = 0x6a7d60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16680));
    // 0x6a7d64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6a7d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7d68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6a7d68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a7d6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6A7D6Cu;
    SET_GPR_U32(ctx, 31, 0x6A7D74u);
    ctx->pc = 0x6A7D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A7D6Cu;
    // 0x6a7d70: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6A7D6Cu, 0x6A7D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A7D74u;
label_6a7d74:
    // 0x6a7d74: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a7d74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a7d78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a7d78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a7d7c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6a7d7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a7d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a7d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a7d84: 0x3e00008  jr          $ra
    ctx->pc = 0x6A7D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A7D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A7D84u;
        // 0x6a7d88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A7D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A7D8Cu;
    // 0x6a7d8c: 0x0  nop
    ctx->pc = 0x6a7d8cu;
    // NOP
}
