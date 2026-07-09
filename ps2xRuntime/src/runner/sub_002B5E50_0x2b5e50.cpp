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

// Function: sub_002B5E50
// Address: 0x2b5e50 - 0x2b5eb0
void sub_002B5E50_0x2b5e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B5E50_0x2b5e50");
#endif

    switch (ctx->pc) {
        case 0x2b5e74u: goto label_2b5e74;
        case 0x2b5e90u: goto label_2b5e90;
        default: break;
    }

    ctx->pc = 0x2b5e50u;

    // 0x2b5e50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b5e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b5e54: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x2b5e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x2b5e58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b5e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b5e5c: 0x8c626368  lw          $v0, 0x6368($v1)
    ctx->pc = 0x2b5e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x886368u));
    // 0x2b5e60: 0x24706368  addiu       $s0, $v1, 0x6368
    ctx->pc = 0x2b5e60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 25448));
    // 0x2b5e64: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B5E64u;
    {
        const bool branch_taken_0x2b5e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B5E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5E64u;
        // 0x2b5e68: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5e64) {
            ctx->pc = 0x2B5E74u;
            goto label_2b5e74;
        }
    }
    ctx->pc = 0x2B5E6Cu;
    // 0x2b5e6c: 0xc0ad7ac  jal         func_2B5EB0
    ctx->pc = 0x2B5E6Cu;
    SET_GPR_U32(ctx, 31, 0x2B5E74u);
    ctx->pc = 0x2B5E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5E6Cu;
    // 0x2b5e70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5EB0u, 0x2B5E6Cu, 0x2B5E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5E74u;
label_2b5e74:
    // 0x2b5e74: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b5e74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b5e78: 0x8f8702e0  lw          $a3, 0x2E0($gp)
    ctx->pc = 0x2b5e78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 736)));
    // 0x2b5e7c: 0x24a52f20  addiu       $a1, $a1, 0x2F20
    ctx->pc = 0x2b5e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12064));
    // 0x2b5e80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b5e80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b5e84: 0xaf8002dc  sw          $zero, 0x2DC($gp)
    ctx->pc = 0x2b5e84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 732), GPR_U32(ctx, 0));
    // 0x2b5e88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B5E88u;
    SET_GPR_U32(ctx, 31, 0x2B5E90u);
    ctx->pc = 0x2B5E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B5E88u;
    // 0x2b5e8c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B5E88u, 0x2B5E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B5E90u;
label_2b5e90:
    // 0x2b5e90: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B5E90u;
    {
        const bool branch_taken_0x2b5e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B5E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5E90u;
        // 0x2b5e94: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b5e90) {
            ctx->pc = 0x2B5EA0u;
            goto label_2b5ea0;
        }
    }
    ctx->pc = 0x2B5E98u;
    // 0x2b5e98: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x2b5e98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b5e9c: 0xaf8202dc  sw          $v0, 0x2DC($gp)
    ctx->pc = 0x2b5e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 732), GPR_U32(ctx, 2));
label_2b5ea0:
    // 0x2b5ea0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b5ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b5ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B5EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B5EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B5EA4u;
        // 0x2b5ea8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B5EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B5EACu;
    // 0x2b5eac: 0x0  nop
    ctx->pc = 0x2b5eacu;
    // NOP
}
