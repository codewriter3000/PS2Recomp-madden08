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

// Function: sub_0053AEA0
// Address: 0x53aea0 - 0x53aef8
void sub_0053AEA0_0x53aea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053AEA0_0x53aea0");
#endif

    switch (ctx->pc) {
        case 0x53aed0u: goto label_53aed0;
        default: break;
    }

    ctx->pc = 0x53aea0u;

    // 0x53aea0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x53aea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53aea4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53aea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x53aea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53aea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53aeac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x53aeacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53aeb0: 0x8e020754  lw          $v0, 0x754($s0)
    ctx->pc = 0x53aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1876)));
    // 0x53aeb4: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x53aeb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
    // 0x53aeb8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53aeb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x53aebc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x53AEBCu;
    {
        const bool branch_taken_0x53aebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53aebc) {
            ctx->pc = 0x53AEC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53AEBCu;
            // 0x53aec0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53AEE8u;
            goto label_53aee8;
        }
    }
    ctx->pc = 0x53AEC4u;
    // 0x53aec4: 0x24850b28  addiu       $a1, $a0, 0xB28
    ctx->pc = 0x53aec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2856));
    // 0x53aec8: 0xc1615a4  jal         func_585690
    ctx->pc = 0x53AEC8u;
    SET_GPR_U32(ctx, 31, 0x53AED0u);
    ctx->pc = 0x53AECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AEC8u;
    // 0x53aecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585690u, 0x53AEC8u, 0x53AED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AED0u;
label_53aed0:
    // 0x53aed0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x53AED0u;
    {
        const bool branch_taken_0x53aed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x53aed0) {
            ctx->pc = 0x53AED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53AED0u;
            // 0x53aed4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53AEE8u;
            goto label_53aee8;
        }
    }
    ctx->pc = 0x53AED8u;
    // 0x53aed8: 0x8e020754  lw          $v0, 0x754($s0)
    ctx->pc = 0x53aed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1876)));
    // 0x53aedc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x53aedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x53aee0: 0xae020754  sw          $v0, 0x754($s0)
    ctx->pc = 0x53aee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1876), GPR_U32(ctx, 2));
    // 0x53aee4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53aee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_53aee8:
    // 0x53aee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53aee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53aeec: 0x3e00008  jr          $ra
    ctx->pc = 0x53AEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53AEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AEECu;
        // 0x53aef0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53AEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53AEF4u;
    // 0x53aef4: 0x0  nop
    ctx->pc = 0x53aef4u;
    // NOP
}
