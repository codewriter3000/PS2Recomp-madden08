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

// Function: sub_003E9EF0
// Address: 0x3e9ef0 - 0x3e9f60
void sub_003E9EF0_0x3e9ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9EF0_0x3e9ef0");
#endif

    switch (ctx->pc) {
        case 0x3e9f14u: goto label_3e9f14;
        case 0x3e9f24u: goto label_3e9f24;
        case 0x3e9f30u: goto label_3e9f30;
        default: break;
    }

    ctx->pc = 0x3e9ef0u;

    // 0x3e9ef0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e9ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e9ef4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e9ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e9ef8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e9ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e9efc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e9efcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9f00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e9f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3e9f04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3e9f04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e9f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e9f0c: 0xc0f9aa4  jal         func_3E6A90
    ctx->pc = 0x3E9F0Cu;
    SET_GPR_U32(ctx, 31, 0x3E9F14u);
    ctx->pc = 0x3E9F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9F0Cu;
    // 0x3e9f10: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6A90u, 0x3E9F0Cu, 0x3E9F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9F14u;
label_3e9f14:
    // 0x3e9f14: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E9F14u;
    {
        const bool branch_taken_0x3e9f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9F14u;
        // 0x3e9f18: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9f14) {
            ctx->pc = 0x3E9F3Cu;
            goto label_3e9f3c;
        }
    }
    ctx->pc = 0x3E9F1Cu;
    // 0x3e9f1c: 0xc0f9aa4  jal         func_3E6A90
    ctx->pc = 0x3E9F1Cu;
    SET_GPR_U32(ctx, 31, 0x3E9F24u);
    ctx->pc = 0x3E9F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9F1Cu;
    // 0x3e9f20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6A90u, 0x3E9F1Cu, 0x3E9F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9F24u;
label_3e9f24:
    // 0x3e9f24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e9f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9f28: 0xc0f6ae6  jal         func_3DAB98
    ctx->pc = 0x3E9F28u;
    SET_GPR_U32(ctx, 31, 0x3E9F30u);
    ctx->pc = 0x3E9F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9F28u;
    // 0x3e9f2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3E9F28u, 0x3E9F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9F30u;
label_3e9f30:
    // 0x3e9f30: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E9F30u;
    {
        const bool branch_taken_0x3e9f30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e9f30) {
            ctx->pc = 0x3E9F34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E9F30u;
            // 0x3e9f34: 0x8c5200ec  lw          $s2, 0xEC($v0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E9F38u;
            goto label_3e9f38;
        }
    }
    ctx->pc = 0x3E9F38u;
label_3e9f38:
    // 0x3e9f38: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3e9f38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e9f3c:
    // 0x3e9f3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e9f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e9f40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e9f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e9f44: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e9f44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E9F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9F4Cu;
        // 0x3e9f50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E9F54u;
    // 0x3e9f54: 0x0  nop
    ctx->pc = 0x3e9f54u;
    // NOP
    // 0x3e9f58: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x3e9f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3e9f5c: 0x0  nop
    ctx->pc = 0x3e9f5cu;
    // NOP
}
