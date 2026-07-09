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

// Function: FUN_00522df0
// Address: 0x522df0 - 0x522ea8
void FUN_00522df0_0x522df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522df0_0x522df0");
#endif

    switch (ctx->pc) {
        case 0x522e40u: goto label_522e40;
        case 0x522e54u: goto label_522e54;
        default: break;
    }

    ctx->pc = 0x522df0u;

    // 0x522df0: 0x8c830098  lw          $v1, 0x98($a0)
    ctx->pc = 0x522df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x522df4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x522df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x522df8: 0x50620019  beql        $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x522DF8u;
    {
        const bool branch_taken_0x522df8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x522df8) {
            ctx->pc = 0x522DFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522DF8u;
            // 0x522dfc: 0x8c8300d0  lw          $v1, 0xD0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x522E60u;
            goto label_522e60;
        }
    }
    ctx->pc = 0x522E00u;
    // 0x522e00: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x522E00u;
    {
        const bool branch_taken_0x522e00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x522E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522E00u;
        // 0x522e04: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522e00) {
            ctx->pc = 0x522E10u;
            goto label_522e10;
        }
    }
    ctx->pc = 0x522E08u;
    // 0x522e08: 0x14620025  bne         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x522E08u;
    {
        const bool branch_taken_0x522e08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x522e08) {
            ctx->pc = 0x522EA0u;
            goto label_522ea0;
        }
    }
    ctx->pc = 0x522E10u;
label_522e10:
    // 0x522e10: 0x8c8300d0  lw          $v1, 0xD0($a0)
    ctx->pc = 0x522e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 208)));
    // 0x522e14: 0x8c820094  lw          $v0, 0x94($a0)
    ctx->pc = 0x522e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x522e18: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x522e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x522e1c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x522e1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x522e20: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x522E20u;
    {
        const bool branch_taken_0x522e20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x522E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522E20u;
        // 0x522e24: 0xac8300d0  sw          $v1, 0xD0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522e20) {
            ctx->pc = 0x522E90u;
            goto label_522e90;
        }
    }
    ctx->pc = 0x522E28u;
    // 0x522e28: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x522e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x522e2c: 0x34425b05  ori         $v0, $v0, 0x5B05
    ctx->pc = 0x522e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23301);
    // 0x522e30: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x522e30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x522e34: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x522E34u;
    {
        const bool branch_taken_0x522e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x522e34) {
            ctx->pc = 0x522E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522E34u;
            // 0x522e38: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x522E54u;
            goto label_522e54;
        }
    }
    ctx->pc = 0x522E3Cu;
    // 0x522e3c: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x522e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
label_522e40:
    // 0x522e40: 0x3442a4fb  ori         $v0, $v0, 0xA4FB
    ctx->pc = 0x522e40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42235);
    // 0x522e44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x522e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522e48: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x522e48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x522e4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x522E4Cu;
    {
        const bool branch_taken_0x522e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x522E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522E4Cu;
        // 0x522e50: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522e4c) {
            ctx->pc = 0x522E58u;
            goto label_522e58;
        }
    }
    ctx->pc = 0x522E54u;
label_522e54:
    // 0x522e54: 0x34c65b06  ori         $a2, $a2, 0x5B06
    ctx->pc = 0x522e54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)23302);
label_522e58:
    // 0x522e58: 0x3e00008  jr          $ra
    ctx->pc = 0x522E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522E58u;
        // 0x522e5c: 0xac8600d0  sw          $a2, 0xD0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522E60u;
label_522e60:
    // 0x522e60: 0x8c820094  lw          $v0, 0x94($a0)
    ctx->pc = 0x522e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 148)));
    // 0x522e64: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x522e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x522e68: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x522e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x522e6c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x522E6Cu;
    {
        const bool branch_taken_0x522e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x522E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522E6Cu;
        // 0x522e70: 0xac8300d0  sw          $v1, 0xD0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522e6c) {
            ctx->pc = 0x522E90u;
            goto label_522e90;
        }
    }
    ctx->pc = 0x522E74u;
    // 0x522e74: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x522e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x522e78: 0x34425b05  ori         $v0, $v0, 0x5B05
    ctx->pc = 0x522e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23301);
    // 0x522e7c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x522e7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x522e80: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x522E80u;
    {
        const bool branch_taken_0x522e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x522E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522E80u;
        // 0x522e84: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522e80) {
            ctx->pc = 0x522E40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_522e40;
        }
    }
    ctx->pc = 0x522E88u;
    // 0x522e88: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x522E88u;
    {
        const bool branch_taken_0x522e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x522E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522E88u;
        // 0x522e8c: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522e88) {
            ctx->pc = 0x522E54u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_522e54;
        }
    }
    ctx->pc = 0x522E90u;
label_522e90:
    // 0x522e90: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x522e90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x522e94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x522e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x522e98: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x522e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x522e9c: 0xac8200d0  sw          $v0, 0xD0($a0)
    ctx->pc = 0x522e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 2));
label_522ea0:
    // 0x522ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x522EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522EA8u;
}
