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

// Function: FUN_00722a40
// Address: 0x722a40 - 0x722b38
void FUN_00722a40_0x722a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00722a40_0x722a40");
#endif

    switch (ctx->pc) {
        case 0x722a54u: goto label_722a54;
        case 0x722a5cu: goto label_722a5c;
        case 0x722a78u: goto label_722a78;
        case 0x722a90u: goto label_722a90;
        case 0x722aa8u: goto label_722aa8;
        case 0x722ac0u: goto label_722ac0;
        case 0x722ad8u: goto label_722ad8;
        case 0x722af0u: goto label_722af0;
        case 0x722b08u: goto label_722b08;
        case 0x722b20u: goto label_722b20;
        case 0x722b28u: goto label_722b28;
        default: break;
    }

    ctx->pc = 0x722a40u;

    // 0x722a40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x722a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x722a44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x722a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x722a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x722a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x722a4c: 0xc1f784a  jal         func_7DE128
    ctx->pc = 0x722A4Cu;
    SET_GPR_U32(ctx, 31, 0x722A54u);
    ctx->pc = 0x7DE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE128u, 0x722A4Cu, 0x722A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722A54u;
label_722a54:
    // 0x722a54: 0xc1f7802  jal         func_7DE008
    ctx->pc = 0x722A54u;
    SET_GPR_U32(ctx, 31, 0x722A5Cu);
    ctx->pc = 0x7DE008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE008u, 0x722A54u, 0x722A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722A5Cu;
label_722a5c:
    // 0x722a5c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x722a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x722a60: 0x24508c00  addiu       $s0, $v0, -0x7400
    ctx->pc = 0x722a60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937600));
    // 0x722a64: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x722a64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938C20u));
    // 0x722a68: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x722A68u;
    {
        const bool branch_taken_0x722a68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x722a68) {
            ctx->pc = 0x722A6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722A68u;
            // 0x722a6c: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722A80u;
            goto label_722a80;
        }
    }
    ctx->pc = 0x722A70u;
    // 0x722a70: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x722A70u;
    SET_GPR_U32(ctx, 31, 0x722A78u);
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x722A70u, 0x722A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722A78u;
label_722a78:
    // 0x722a78: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x722a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x722a7c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x722a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_722a80:
    // 0x722a80: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x722A80u;
    {
        const bool branch_taken_0x722a80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x722a80) {
            ctx->pc = 0x722A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722A80u;
            // 0x722a84: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722A98u;
            goto label_722a98;
        }
    }
    ctx->pc = 0x722A88u;
    // 0x722a88: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x722A88u;
    SET_GPR_U32(ctx, 31, 0x722A90u);
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x722A88u, 0x722A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722A90u;
label_722a90:
    // 0x722a90: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x722a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x722a94: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x722a94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_722a98:
    // 0x722a98: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x722A98u;
    {
        const bool branch_taken_0x722a98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x722a98) {
            ctx->pc = 0x722A9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722A98u;
            // 0x722a9c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722AB0u;
            goto label_722ab0;
        }
    }
    ctx->pc = 0x722AA0u;
    // 0x722aa0: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x722AA0u;
    SET_GPR_U32(ctx, 31, 0x722AA8u);
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x722AA0u, 0x722AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722AA8u;
label_722aa8:
    // 0x722aa8: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x722aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x722aac: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x722aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_722ab0:
    // 0x722ab0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x722AB0u;
    {
        const bool branch_taken_0x722ab0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x722ab0) {
            ctx->pc = 0x722AB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722AB0u;
            // 0x722ab4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722AC8u;
            goto label_722ac8;
        }
    }
    ctx->pc = 0x722AB8u;
    // 0x722ab8: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x722AB8u;
    SET_GPR_U32(ctx, 31, 0x722AC0u);
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x722AB8u, 0x722AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722AC0u;
label_722ac0:
    // 0x722ac0: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x722ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x722ac4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x722ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_722ac8:
    // 0x722ac8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x722AC8u;
    {
        const bool branch_taken_0x722ac8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x722ac8) {
            ctx->pc = 0x722ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722AC8u;
            // 0x722acc: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722AE0u;
            goto label_722ae0;
        }
    }
    ctx->pc = 0x722AD0u;
    // 0x722ad0: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x722AD0u;
    SET_GPR_U32(ctx, 31, 0x722AD8u);
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x722AD0u, 0x722AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722AD8u;
label_722ad8:
    // 0x722ad8: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x722ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x722adc: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x722adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_722ae0:
    // 0x722ae0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x722AE0u;
    {
        const bool branch_taken_0x722ae0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x722ae0) {
            ctx->pc = 0x722AE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722AE0u;
            // 0x722ae4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722AF8u;
            goto label_722af8;
        }
    }
    ctx->pc = 0x722AE8u;
    // 0x722ae8: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x722AE8u;
    SET_GPR_U32(ctx, 31, 0x722AF0u);
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x722AE8u, 0x722AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722AF0u;
label_722af0:
    // 0x722af0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x722af0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x722af4: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x722af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_722af8:
    // 0x722af8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x722AF8u;
    {
        const bool branch_taken_0x722af8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x722af8) {
            ctx->pc = 0x722AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x722AF8u;
            // 0x722afc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x722B10u;
            goto label_722b10;
        }
    }
    ctx->pc = 0x722B00u;
    // 0x722b00: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x722B00u;
    SET_GPR_U32(ctx, 31, 0x722B08u);
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x722B00u, 0x722B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722B08u;
label_722b08:
    // 0x722b08: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x722b08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x722b0c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x722b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_722b10:
    // 0x722b10: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x722B10u;
    {
        const bool branch_taken_0x722b10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x722b10) {
            ctx->pc = 0x722B20u;
            goto label_722b20;
        }
    }
    ctx->pc = 0x722B18u;
    // 0x722b18: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x722B18u;
    SET_GPR_U32(ctx, 31, 0x722B20u);
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x722B18u, 0x722B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722B20u;
label_722b20:
    // 0x722b20: 0xc1ca922  jal         func_72A488
    ctx->pc = 0x722B20u;
    SET_GPR_U32(ctx, 31, 0x722B28u);
    ctx->pc = 0x722B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722B20u;
    // 0x722b24: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A488u, 0x722B20u, 0x722B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722B28u;
label_722b28:
    // 0x722b28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x722b28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x722b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x722b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722b30: 0x3e00008  jr          $ra
    ctx->pc = 0x722B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722B30u;
        // 0x722b34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722B38u;
}
