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

// Function: FUN_007def30
// Address: 0x7def30 - 0x7defc0
void FUN_007def30_0x7def30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007def30_0x7def30");
#endif

    switch (ctx->pc) {
        case 0x7def4cu: goto label_7def4c;
        case 0x7def5cu: goto label_7def5c;
        case 0x7def78u: goto label_7def78;
        case 0x7def80u: goto label_7def80;
        case 0x7def90u: goto label_7def90;
        case 0x7defb0u: goto label_7defb0;
        default: break;
    }

    ctx->pc = 0x7def30u;

    // 0x7def30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7def30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7def34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7def34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7def38: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7def38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7def3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7def3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7def40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7def40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7def44: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DEF44u;
    SET_GPR_U32(ctx, 31, 0x7DEF4Cu);
    ctx->pc = 0x7DEF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEF44u;
    // 0x7def48: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DEF44u, 0x7DEF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEF4Cu;
label_7def4c:
    // 0x7def4c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x7DEF4Cu;
    {
        const bool branch_taken_0x7def4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7def4c) {
            ctx->pc = 0x7DEF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DEF4Cu;
            // 0x7def50: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DEFB4u;
            goto label_7defb4;
        }
    }
    ctx->pc = 0x7DEF54u;
    // 0x7def54: 0xc1f7d8e  jal         func_7DF638
    ctx->pc = 0x7DEF54u;
    SET_GPR_U32(ctx, 31, 0x7DEF5Cu);
    ctx->pc = 0x7DEF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEF54u;
    // 0x7def58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF638u, 0x7DEF54u, 0x7DEF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEF5Cu;
label_7def5c:
    // 0x7def5c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7def5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7def60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7def60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7def64: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x7def64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x7def68: 0x5464000e  bnel        $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x7DEF68u;
    {
        const bool branch_taken_0x7def68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7def68) {
            ctx->pc = 0x7DEF6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DEF68u;
            // 0x7def6c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DEFA4u;
            goto label_7defa4;
        }
    }
    ctx->pc = 0x7DEF70u;
    // 0x7def70: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7def70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7def74: 0x0  nop
    ctx->pc = 0x7def74u;
    // NOP
label_7def78:
    // 0x7def78: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x7DEF78u;
    SET_GPR_U32(ctx, 31, 0x7DEF80u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7DEF78u, 0x7DEF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEF80u;
label_7def80:
    // 0x7def80: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DEF80u;
    {
        const bool branch_taken_0x7def80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEF80u;
        // 0x7def84: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7def80) {
            ctx->pc = 0x7DEF94u;
            goto label_7def94;
        }
    }
    ctx->pc = 0x7DEF88u;
    // 0x7def88: 0xc1ee00a  jal         func_7B8028
    ctx->pc = 0x7DEF88u;
    SET_GPR_U32(ctx, 31, 0x7DEF90u);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x7DEF88u, 0x7DEF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEF90u;
label_7def90:
    // 0x7def90: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7def90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7def94:
    // 0x7def94: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x7def94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x7def98: 0x1070fff7  beq         $v1, $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7DEF98u;
    {
        const bool branch_taken_0x7def98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x7DEF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEF98u;
        // 0x7def9c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7def98) {
            ctx->pc = 0x7DEF78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7def78;
        }
    }
    ctx->pc = 0x7DEFA0u;
    // 0x7defa0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7defa0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_7defa4:
    // 0x7defa4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7defa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7defa8: 0xc1f7ed8  jal         func_7DFB60
    ctx->pc = 0x7DEFA8u;
    SET_GPR_U32(ctx, 31, 0x7DEFB0u);
    ctx->pc = 0x7DEFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEFA8u;
    // 0x7defac: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB60u, 0x7DEFA8u, 0x7DEFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEFB0u;
label_7defb0:
    // 0x7defb0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7defb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7defb4:
    // 0x7defb4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7defb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7defb8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DEFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DEFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEFB8u;
        // 0x7defbc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DEFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DEFC0u;
}
