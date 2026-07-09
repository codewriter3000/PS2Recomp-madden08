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

// Function: sub_007A9EE0
// Address: 0x7a9ee0 - 0x7a9f50
void sub_007A9EE0_0x7a9ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A9EE0_0x7a9ee0");
#endif

    switch (ctx->pc) {
        case 0x7a9f0cu: goto label_7a9f0c;
        case 0x7a9f14u: goto label_7a9f14;
        case 0x7a9f30u: goto label_7a9f30;
        default: break;
    }

    ctx->pc = 0x7a9ee0u;

    // 0x7a9ee0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a9ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a9ee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7a9ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9ee8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a9ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a9eec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7a9eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9ef0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a9ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a9ef4: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x7a9ef4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a9ef8: 0x108880  sll         $s1, $s0, 2
    ctx->pc = 0x7a9ef8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7a9efc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7a9efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7a9f00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a9f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a9f04: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7A9F04u;
    SET_GPR_U32(ctx, 31, 0x7A9F0Cu);
    ctx->pc = 0x7A9F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9F04u;
    // 0x7a9f08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7A9F04u, 0x7A9F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9F0Cu;
label_7a9f0c:
    // 0x7a9f0c: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7A9F0Cu;
    SET_GPR_U32(ctx, 31, 0x7A9F14u);
    ctx->pc = 0x7A9F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9F0Cu;
    // 0x7a9f10: 0xaf821a20  sw          $v0, 0x1A20($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 6688), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7A9F0Cu, 0x7A9F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9F14u;
label_7a9f14:
    // 0x7a9f14: 0x8f841a20  lw          $a0, 0x1A20($gp)
    ctx->pc = 0x7a9f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6688)));
    // 0x7a9f18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7a9f18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9f1c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A9F1Cu;
    {
        const bool branch_taken_0x7a9f1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9F1Cu;
        // 0x7a9f20: 0xaf9058b8  sw          $s0, 0x58B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22712), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9f1c) {
            ctx->pc = 0x7A9F30u;
            goto label_7a9f30;
        }
    }
    ctx->pc = 0x7A9F24u;
    // 0x7a9f24: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7a9f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9f28: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7A9F28u;
    SET_GPR_U32(ctx, 31, 0x7A9F30u);
    ctx->pc = 0x7A9F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9F28u;
    // 0x7a9f2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7A9F28u, 0x7A9F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9F30u;
label_7a9f30:
    // 0x7a9f30: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7a9f30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9f34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a9f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a9f38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a9f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a9f3c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7a9f3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a9f40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a9f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a9f44: 0x3e00008  jr          $ra
    ctx->pc = 0x7A9F44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A9F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9F44u;
        // 0x7a9f48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A9F44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A9F4Cu;
    // 0x7a9f4c: 0x0  nop
    ctx->pc = 0x7a9f4cu;
    // NOP
}
