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

// Function: FUN_0037ee68
// Address: 0x37ee68 - 0x37eef0
void FUN_0037ee68_0x37ee68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037ee68_0x37ee68");
#endif

    switch (ctx->pc) {
        case 0x37ee98u: goto label_37ee98;
        case 0x37eeb0u: goto label_37eeb0;
        case 0x37eebcu: goto label_37eebc;
        case 0x37eed0u: goto label_37eed0;
        default: break;
    }

    ctx->pc = 0x37ee68u;

    // 0x37ee68: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37ee68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x37ee6c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37ee6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x37ee70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37ee70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x37ee74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x37ee74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ee78: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37ee78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x37ee7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37ee7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ee80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37ee80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x37ee84: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x37ee84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ee88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ee88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37ee8c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37ee8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x37ee90: 0x8e530044  lw          $s3, 0x44($s2)
    ctx->pc = 0x37ee90u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x37ee94: 0x0  nop
    ctx->pc = 0x37ee94u;
    // NOP
label_37ee98:
    // 0x37ee98: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x37ee98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x37ee9c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x37EE9Cu;
    {
        const bool branch_taken_0x37ee9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37EEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EE9Cu;
        // 0x37eea0: 0x26500038  addiu       $s0, $s2, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ee9c) {
            ctx->pc = 0x37EED0u;
            goto label_37eed0;
        }
    }
    ctx->pc = 0x37EEA4u;
    // 0x37eea4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37eea4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37eea8: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x37EEA8u;
    SET_GPR_U32(ctx, 31, 0x37EEB0u);
    ctx->pc = 0x37EEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EEA8u;
    // 0x37eeac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37EEA8u, 0x37EEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EEB0u;
label_37eeb0:
    // 0x37eeb0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x37eeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x37eeb4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x37EEB4u;
    SET_GPR_U32(ctx, 31, 0x37EEBCu);
    ctx->pc = 0x37EEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EEB4u;
    // 0x37eeb8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37EEB4u, 0x37EEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EEBCu;
label_37eebc:
    // 0x37eebc: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x37EEBCu;
    {
        const bool branch_taken_0x37eebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37eebc) {
            ctx->pc = 0x37EEC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37EEBCu;
            // 0x37eec0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37EE98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37ee98;
        }
    }
    ctx->pc = 0x37EEC4u;
    // 0x37eec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37eec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37eec8: 0xc116fbc  jal         func_45BEF0
    ctx->pc = 0x37EEC8u;
    SET_GPR_U32(ctx, 31, 0x37EED0u);
    ctx->pc = 0x37EECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37EEC8u;
    // 0x37eecc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEF0u, 0x37EEC8u, 0x37EED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37EED0u;
label_37eed0:
    // 0x37eed0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37eed0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x37eed4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37eed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x37eed8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37eed8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37eedc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37eedcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37eee0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37eee0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37eee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37eee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37eee8: 0x3e00008  jr          $ra
    ctx->pc = 0x37EEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37EEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37EEE8u;
        // 0x37eeec: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37EEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37EEF0u;
}
