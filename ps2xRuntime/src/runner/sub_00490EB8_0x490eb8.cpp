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

// Function: sub_00490EB8
// Address: 0x490eb8 - 0x490f18
void sub_00490EB8_0x490eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00490EB8_0x490eb8");
#endif

    switch (ctx->pc) {
        case 0x490edcu: goto label_490edc;
        case 0x490ef4u: goto label_490ef4;
        default: break;
    }

    ctx->pc = 0x490eb8u;

    // 0x490eb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x490eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x490ebc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x490ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x490ec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x490ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x490ec4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x490ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490ec8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x490ec8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490ecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x490eccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x490ed0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x490ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490ed4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x490ED4u;
    SET_GPR_U32(ctx, 31, 0x490EDCu);
    ctx->pc = 0x490ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490ED4u;
    // 0x490ed8: 0x26250060  addiu       $a1, $s1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x490ED4u, 0x490EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490EDCu;
label_490edc:
    // 0x490edc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x490EDCu;
    {
        const bool branch_taken_0x490edc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x490EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490EDCu;
        // 0x490ee0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490edc) {
            ctx->pc = 0x490EFCu;
            goto label_490efc;
        }
    }
    ctx->pc = 0x490EE4u;
    // 0x490ee4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x490ee4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x490ee8: 0xae22005c  sw          $v0, 0x5C($s1)
    ctx->pc = 0x490ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
    // 0x490eec: 0xc1241d6  jal         func_490758
    ctx->pc = 0x490EECu;
    SET_GPR_U32(ctx, 31, 0x490EF4u);
    ctx->pc = 0x490EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490EECu;
    // 0x490ef0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490758u, 0x490EECu, 0x490EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490EF4u;
label_490ef4:
    // 0x490ef4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x490EF4u;
    {
        const bool branch_taken_0x490ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x490EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490EF4u;
        // 0x490ef8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490ef4) {
            ctx->pc = 0x490F04u;
            goto label_490f04;
        }
    }
    ctx->pc = 0x490EFCu;
label_490efc:
    // 0x490efc: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x490efcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
    // 0x490f00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x490f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_490f04:
    // 0x490f04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x490f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x490f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x490f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x490f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x490F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490F0Cu;
        // 0x490f10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490F14u;
    // 0x490f14: 0x0  nop
    ctx->pc = 0x490f14u;
    // NOP
}
