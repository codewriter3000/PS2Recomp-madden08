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

// Function: sub_0022AE20
// Address: 0x22ae20 - 0x22aed0
void sub_0022AE20_0x22ae20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AE20_0x22ae20");
#endif

    switch (ctx->pc) {
        case 0x22ae3cu: goto label_22ae3c;
        case 0x22ae5cu: goto label_22ae5c;
        case 0x22ae64u: goto label_22ae64;
        case 0x22ae7cu: goto label_22ae7c;
        case 0x22ae8cu: goto label_22ae8c;
        case 0x22ae98u: goto label_22ae98;
        case 0x22aea0u: goto label_22aea0;
        case 0x22aeb4u: goto label_22aeb4;
        default: break;
    }

    ctx->pc = 0x22ae20u;

    // 0x22ae20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22ae20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22ae24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22ae24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22ae28: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22ae28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ae2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22ae2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ae30: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22ae30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22ae34: 0xc08a9d0  jal         func_22A740
    ctx->pc = 0x22AE34u;
    SET_GPR_U32(ctx, 31, 0x22AE3Cu);
    ctx->pc = 0x22AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AE34u;
    // 0x22ae38: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x22A740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22A740u, 0x22AE34u, 0x22AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AE3Cu;
label_22ae3c:
    // 0x22ae3c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x22ae3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ae40: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22ae40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22ae44: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x22ae44u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22ae48: 0x24a56708  addiu       $a1, $a1, 0x6708
    ctx->pc = 0x22ae48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26376));
    // 0x22ae4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ae4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ae50: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x22ae50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x22ae54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22AE54u;
    SET_GPR_U32(ctx, 31, 0x22AE5Cu);
    ctx->pc = 0x22AE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AE54u;
    // 0x22ae58: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22AE54u, 0x22AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AE5Cu;
label_22ae5c:
    // 0x22ae5c: 0xc08abda  jal         func_22AF68
    ctx->pc = 0x22AE5Cu;
    SET_GPR_U32(ctx, 31, 0x22AE64u);
    ctx->pc = 0x22AE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AE5Cu;
    // 0x22ae60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22AF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22AF68u, 0x22AE5Cu, 0x22AE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AE64u;
label_22ae64:
    // 0x22ae64: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x22ae64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x22ae68: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22AE68u;
    {
        const bool branch_taken_0x22ae68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22AE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AE68u;
        // 0x22ae6c: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ae68) {
            ctx->pc = 0x22AE84u;
            goto label_22ae84;
        }
    }
    ctx->pc = 0x22AE70u;
    // 0x22ae70: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x22ae70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x22ae74: 0xc0a16ec  jal         func_285BB0
    ctx->pc = 0x22AE74u;
    SET_GPR_U32(ctx, 31, 0x22AE7Cu);
    ctx->pc = 0x22AE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AE74u;
    // 0x22ae78: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BB0u, 0x22AE74u, 0x22AE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AE7Cu;
label_22ae7c:
    // 0x22ae7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22AE7Cu;
    {
        const bool branch_taken_0x22ae7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22AE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AE7Cu;
        // 0x22ae80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22ae7c) {
            ctx->pc = 0x22AE90u;
            goto label_22ae90;
        }
    }
    ctx->pc = 0x22AE84u;
label_22ae84:
    // 0x22ae84: 0xc0a16ec  jal         func_285BB0
    ctx->pc = 0x22AE84u;
    SET_GPR_U32(ctx, 31, 0x22AE8Cu);
    ctx->pc = 0x22AE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AE84u;
    // 0x22ae88: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BB0u, 0x22AE84u, 0x22AE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AE8Cu;
label_22ae8c:
    // 0x22ae8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22ae8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_22ae90:
    // 0x22ae90: 0xc0a16f2  jal         func_285BC8
    ctx->pc = 0x22AE90u;
    SET_GPR_U32(ctx, 31, 0x22AE98u);
    ctx->pc = 0x22AE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AE90u;
    // 0x22ae94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x285BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x285BC8u, 0x22AE90u, 0x22AE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AE98u;
label_22ae98:
    // 0x22ae98: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x22AE98u;
    SET_GPR_U32(ctx, 31, 0x22AEA0u);
    ctx->pc = 0x22AE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AE98u;
    // 0x22ae9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x22AE98u, 0x22AEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AEA0u;
label_22aea0:
    // 0x22aea0: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x22aea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x22aea4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22AEA4u;
    {
        const bool branch_taken_0x22aea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AEA4u;
        // 0x22aea8: 0x3a020001  xori        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22aea4) {
            ctx->pc = 0x22AEBCu;
            goto label_22aebc;
        }
    }
    ctx->pc = 0x22AEACu;
    // 0x22aeac: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x22AEACu;
    SET_GPR_U32(ctx, 31, 0x22AEB4u);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x22AEACu, 0x22AEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AEB4u;
label_22aeb4:
    // 0x22aeb4: 0x2c50001b  sltiu       $s0, $v0, 0x1B
    ctx->pc = 0x22aeb4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x22aeb8: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x22aeb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
label_22aebc:
    // 0x22aebc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22aebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22aec0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22aec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22aec4: 0x3e00008  jr          $ra
    ctx->pc = 0x22AEC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AEC4u;
        // 0x22aec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AEC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AECCu;
    // 0x22aecc: 0x0  nop
    ctx->pc = 0x22aeccu;
    // NOP
}
