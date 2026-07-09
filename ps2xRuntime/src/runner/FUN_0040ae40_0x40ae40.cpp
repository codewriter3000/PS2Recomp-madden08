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

// Function: FUN_0040ae40
// Address: 0x40ae40 - 0x40af00
void FUN_0040ae40_0x40ae40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040ae40_0x40ae40");
#endif

    switch (ctx->pc) {
        case 0x40ae74u: goto label_40ae74;
        case 0x40aea4u: goto label_40aea4;
        default: break;
    }

    ctx->pc = 0x40ae40u;

    // 0x40ae40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40ae40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x40ae44: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x40ae44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x40ae48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x40ae48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40ae4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x40ae4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x40ae50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x40ae50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ae54: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x40ae54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x40ae58: 0x10a2000b  beq         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x40AE58u;
    {
        const bool branch_taken_0x40ae58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x40AE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AE58u;
        // 0x40ae5c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ae58) {
            ctx->pc = 0x40AE88u;
            goto label_40ae88;
        }
    }
    ctx->pc = 0x40AE60u;
    // 0x40ae60: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x40ae60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x40ae64: 0x14b2000b  bne         $a1, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x40AE64u;
    {
        const bool branch_taken_0x40ae64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 18));
        ctx->pc = 0x40AE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AE64u;
        // 0x40ae68: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ae64) {
            ctx->pc = 0x40AE94u;
            goto label_40ae94;
        }
    }
    ctx->pc = 0x40AE6Cu;
    // 0x40ae6c: 0xc102818  jal         func_40A060
    ctx->pc = 0x40AE6Cu;
    SET_GPR_U32(ctx, 31, 0x40AE74u);
    ctx->pc = 0x40AE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AE6Cu;
    // 0x40ae70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A060u, 0x40AE6Cu, 0x40AE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AE74u;
label_40ae74:
    // 0x40ae74: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x40AE74u;
    {
        const bool branch_taken_0x40ae74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AE74u;
        // 0x40ae78: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ae74) {
            ctx->pc = 0x40AED0u;
            goto label_40aed0;
        }
    }
    ctx->pc = 0x40AE7Cu;
    // 0x40ae7c: 0x8e030dcc  lw          $v1, 0xDCC($s0)
    ctx->pc = 0x40ae7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3532)));
    // 0x40ae80: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x40AE80u;
    {
        const bool branch_taken_0x40ae80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AE80u;
        // 0x40ae84: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ae80) {
            ctx->pc = 0x40AED4u;
            goto label_40aed4;
        }
    }
    ctx->pc = 0x40AE88u;
label_40ae88:
    // 0x40ae88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40ae88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40ae8c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x40AE8Cu;
    {
        const bool branch_taken_0x40ae8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AE8Cu;
        // 0x40ae90: 0xae020da8  sw          $v0, 0xDA8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3496), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ae8c) {
            ctx->pc = 0x40AEE4u;
            goto label_40aee4;
        }
    }
    ctx->pc = 0x40AE94u;
label_40ae94:
    // 0x40ae94: 0x14b10011  bne         $a1, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x40AE94u;
    {
        const bool branch_taken_0x40ae94 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 17));
        ctx->pc = 0x40AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AE94u;
        // 0x40ae98: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ae94) {
            ctx->pc = 0x40AEDCu;
            goto label_40aedc;
        }
    }
    ctx->pc = 0x40AE9Cu;
    // 0x40ae9c: 0xc102818  jal         func_40A060
    ctx->pc = 0x40AE9Cu;
    SET_GPR_U32(ctx, 31, 0x40AEA4u);
    ctx->pc = 0x40AEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40AE9Cu;
    // 0x40aea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A060u, 0x40AE9Cu, 0x40AEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40AEA4u;
label_40aea4:
    // 0x40aea4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x40AEA4u;
    {
        const bool branch_taken_0x40aea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40AEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AEA4u;
        // 0x40aea8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40aea4) {
            ctx->pc = 0x40AED4u;
            goto label_40aed4;
        }
    }
    ctx->pc = 0x40AEACu;
    // 0x40aeac: 0x8e020dd8  lw          $v0, 0xDD8($s0)
    ctx->pc = 0x40aeacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3544)));
    // 0x40aeb0: 0x14510008  bne         $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x40AEB0u;
    {
        const bool branch_taken_0x40aeb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x40AEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AEB0u;
        // 0x40aeb4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40aeb0) {
            ctx->pc = 0x40AED4u;
            goto label_40aed4;
        }
    }
    ctx->pc = 0x40AEB8u;
    // 0x40aeb8: 0x8e020dcc  lw          $v0, 0xDCC($s0)
    ctx->pc = 0x40aeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3532)));
    // 0x40aebc: 0x2842ffff  slti        $v0, $v0, -0x1
    ctx->pc = 0x40aebcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x40aec0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40AEC0u;
    {
        const bool branch_taken_0x40aec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AEC0u;
        // 0x40aec4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40aec0) {
            ctx->pc = 0x40AED4u;
            goto label_40aed4;
        }
    }
    ctx->pc = 0x40AEC8u;
    // 0x40aec8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x40AEC8u;
    {
        const bool branch_taken_0x40aec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40AECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AEC8u;
        // 0x40aecc: 0xae120da8  sw          $s2, 0xDA8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3496), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40aec8) {
            ctx->pc = 0x40AEE4u;
            goto label_40aee4;
        }
    }
    ctx->pc = 0x40AED0u;
label_40aed0:
    // 0x40aed0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x40aed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_40aed4:
    // 0x40aed4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x40AED4u;
    {
        const bool branch_taken_0x40aed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40AED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AED4u;
        // 0x40aed8: 0xae020da8  sw          $v0, 0xDA8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3496), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40aed4) {
            ctx->pc = 0x40AEE4u;
            goto label_40aee4;
        }
    }
    ctx->pc = 0x40AEDCu;
label_40aedc:
    // 0x40aedc: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x40AEDCu;
    {
        const bool branch_taken_0x40aedc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x40aedc) {
            ctx->pc = 0x40AEE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40AEDCu;
            // 0x40aee0: 0xae110da8  sw          $s1, 0xDA8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 3496), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40AEE4u;
            goto label_40aee4;
        }
    }
    ctx->pc = 0x40AEE4u;
label_40aee4:
    // 0x40aee4: 0xae000db0  sw          $zero, 0xDB0($s0)
    ctx->pc = 0x40aee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3504), GPR_U32(ctx, 0));
    // 0x40aee8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x40aee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40aeec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x40aeecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40aef0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x40aef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40aef4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40aef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40aef8: 0x3e00008  jr          $ra
    ctx->pc = 0x40AEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40AEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40AEF8u;
        // 0x40aefc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40AEF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40AF00u;
}
