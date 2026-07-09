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

// Function: FUN_0039ee60
// Address: 0x39ee60 - 0x39eedc
void FUN_0039ee60_0x39ee60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ee60_0x39ee60");
#endif

    switch (ctx->pc) {
        case 0x39ee7cu: goto label_39ee7c;
        case 0x39ee90u: goto label_39ee90;
        case 0x39ee9cu: goto label_39ee9c;
        case 0x39eeacu: goto label_39eeac;
        case 0x39eebcu: goto label_39eebc;
        default: break;
    }

    ctx->pc = 0x39ee60u;

    // 0x39ee60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x39ee60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x39ee64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ee68: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x39ee68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x39ee6c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39EE6Cu;
    {
        const bool branch_taken_0x39ee6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39EE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE6Cu;
        // 0x39ee70: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ee6c) {
            ctx->pc = 0x39EE84u;
            goto label_39ee84;
        }
    }
    ctx->pc = 0x39EE74u;
    // 0x39ee74: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39EE74u;
    SET_GPR_U32(ctx, 31, 0x39EE7Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39EE74u, 0x39EE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE7Cu;
label_39ee7c:
    // 0x39ee7c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x39EE7Cu;
    {
        const bool branch_taken_0x39ee7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EE7Cu;
        // 0x39ee80: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ee7c) {
            ctx->pc = 0x39EED0u;
            goto label_39eed0;
        }
    }
    ctx->pc = 0x39EE84u;
label_39ee84:
    // 0x39ee84: 0x8f903bc0  lw          $s0, 0x3BC0($gp)
    ctx->pc = 0x39ee84u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
    // 0x39ee88: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39EE88u;
    SET_GPR_U32(ctx, 31, 0x39EE90u);
    ctx->pc = 0x39EE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EE88u;
    // 0x39ee8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39EE88u, 0x39EE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE90u;
label_39ee90:
    // 0x39ee90: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x39ee90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x39ee94: 0xc0e2866  jal         func_38A198
    ctx->pc = 0x39EE94u;
    SET_GPR_U32(ctx, 31, 0x39EE9Cu);
    ctx->pc = 0x39EE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EE94u;
    // 0x39ee98: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38A198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38A198u, 0x39EE94u, 0x39EE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EE9Cu;
label_39ee9c:
    // 0x39ee9c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x39ee9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x39eea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39eea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39eea4: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39EEA4u;
    SET_GPR_U32(ctx, 31, 0x39EEACu);
    ctx->pc = 0x39EEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EEA4u;
    // 0x39eea8: 0x24841318  addiu       $a0, $a0, 0x1318 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EEA4u, 0x39EEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EEACu;
label_39eeac:
    // 0x39eeac: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39EEACu;
    {
        const bool branch_taken_0x39eeac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x39EEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EEACu;
        // 0x39eeb0: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39eeac) {
            ctx->pc = 0x39EEC4u;
            goto label_39eec4;
        }
    }
    ctx->pc = 0x39EEB4u;
    // 0x39eeb4: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39EEB4u;
    SET_GPR_U32(ctx, 31, 0x39EEBCu);
    ctx->pc = 0x39EEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39EEB4u;
    // 0x39eeb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39EEB4u, 0x39EEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39EEBCu;
label_39eebc:
    // 0x39eebc: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x39eebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x39eec0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39eec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_39eec4:
    // 0x39eec4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39eec4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39eec8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39eec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39eecc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x39eeccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_39eed0:
    // 0x39eed0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39eed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39eed4: 0x3e00008  jr          $ra
    ctx->pc = 0x39EED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39EED4u;
        // 0x39eed8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39EED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39EEDCu;
}
