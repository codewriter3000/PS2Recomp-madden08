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

// Function: FUN_00464e58
// Address: 0x464e58 - 0x464ed8
void FUN_00464e58_0x464e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00464e58_0x464e58");
#endif

    switch (ctx->pc) {
        case 0x464e98u: goto label_464e98;
        case 0x464ea4u: goto label_464ea4;
        case 0x464eb0u: goto label_464eb0;
        case 0x464ec4u: goto label_464ec4;
        default: break;
    }

    ctx->pc = 0x464e58u;

    // 0x464e58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x464e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x464e5c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x464e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x464e60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x464e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x464e64: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x464e64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x464e68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x464e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x464e6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x464e74: 0x24424330  addiu       $v0, $v0, 0x4330
    ctx->pc = 0x464e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17200));
    // 0x464e78: 0x24634350  addiu       $v1, $v1, 0x4350
    ctx->pc = 0x464e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17232));
    // 0x464e7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x464e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464e80: 0x8e040098  lw          $a0, 0x98($s0)
    ctx->pc = 0x464e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
    // 0x464e84: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x464e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x464e88: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x464E88u;
    {
        const bool branch_taken_0x464e88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x464E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464E88u;
        // 0x464e8c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464e88) {
            ctx->pc = 0x464E98u;
            goto label_464e98;
        }
    }
    ctx->pc = 0x464E90u;
    // 0x464e90: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x464E90u;
    SET_GPR_U32(ctx, 31, 0x464E98u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x464E90u, 0x464E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464E98u;
label_464e98:
    // 0x464e98: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x464e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x464e9c: 0xc11981e  jal         func_466078
    ctx->pc = 0x464E9Cu;
    SET_GPR_U32(ctx, 31, 0x464EA4u);
    ctx->pc = 0x464EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464E9Cu;
    // 0x464ea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466078u, 0x464E9Cu, 0x464EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464EA4u;
label_464ea4:
    // 0x464ea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x464ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x464ea8: 0xc119418  jal         func_465060
    ctx->pc = 0x464EA8u;
    SET_GPR_U32(ctx, 31, 0x464EB0u);
    ctx->pc = 0x464EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464EA8u;
    // 0x464eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465060u, 0x464EA8u, 0x464EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464EB0u;
label_464eb0:
    // 0x464eb0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x464eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x464eb4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x464EB4u;
    {
        const bool branch_taken_0x464eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x464eb4) {
            ctx->pc = 0x464EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x464EB4u;
            // 0x464eb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x464EC8u;
            goto label_464ec8;
        }
    }
    ctx->pc = 0x464EBCu;
    // 0x464ebc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x464EBCu;
    SET_GPR_U32(ctx, 31, 0x464EC4u);
    ctx->pc = 0x464EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464EBCu;
    // 0x464ec0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x464EBCu, 0x464EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464EC4u;
label_464ec4:
    // 0x464ec4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x464ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_464ec8:
    // 0x464ec8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x464ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x464ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x464eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x464ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x464ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464ED0u;
        // 0x464ed4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464ED8u;
}
