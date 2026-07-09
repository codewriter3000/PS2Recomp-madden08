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

// Function: FUN_00256e10
// Address: 0x256e10 - 0x256e78
void FUN_00256e10_0x256e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256e10_0x256e10");
#endif

    switch (ctx->pc) {
        case 0x256e30u: goto label_256e30;
        case 0x256e48u: goto label_256e48;
        case 0x256e60u: goto label_256e60;
        default: break;
    }

    ctx->pc = 0x256e10u;

    // 0x256e10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x256e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x256e14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x256e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x256e18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x256e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x256e1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x256e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256e20: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x256e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x256e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x256e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x256e28: 0xc095a74  jal         func_2569D0
    ctx->pc = 0x256E28u;
    SET_GPR_U32(ctx, 31, 0x256E30u);
    ctx->pc = 0x256E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256E28u;
    // 0x256e2c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2569D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2569D0u, 0x256E28u, 0x256E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256E30u;
label_256e30:
    // 0x256e30: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x256e30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x256e34: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x256e34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x256e38: 0x24637218  addiu       $v1, $v1, 0x7218
    ctx->pc = 0x256e38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29208));
    // 0x256e3c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x256e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x256e40: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x256E40u;
    SET_GPR_U32(ctx, 31, 0x256E48u);
    ctx->pc = 0x256E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256E40u;
    // 0x256e44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x256E40u, 0x256E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256E48u;
label_256e48:
    // 0x256e48: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x256e48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x256e4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x256E4Cu;
    {
        const bool branch_taken_0x256e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x256E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E4Cu;
        // 0x256e50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256e4c) {
            ctx->pc = 0x256E60u;
            goto label_256e60;
        }
    }
    ctx->pc = 0x256E54u;
    // 0x256e54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x256e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256e58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x256E58u;
    SET_GPR_U32(ctx, 31, 0x256E60u);
    ctx->pc = 0x256E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256E58u;
    // 0x256e5c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x256E58u, 0x256E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256E60u;
label_256e60:
    // 0x256e60: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x256e60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x256e64: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x256e64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256e68: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x256e68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256e6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256e70: 0x3e00008  jr          $ra
    ctx->pc = 0x256E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E70u;
        // 0x256e74: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256E78u;
}
