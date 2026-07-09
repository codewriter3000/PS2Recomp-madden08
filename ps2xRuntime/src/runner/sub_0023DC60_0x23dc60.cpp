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

// Function: sub_0023DC60
// Address: 0x23dc60 - 0x23dd20
void sub_0023DC60_0x23dc60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DC60_0x23dc60");
#endif

    switch (ctx->pc) {
        case 0x23dc84u: goto label_23dc84;
        case 0x23dcb4u: goto label_23dcb4;
        case 0x23dcbcu: goto label_23dcbc;
        case 0x23dcd4u: goto label_23dcd4;
        case 0x23dcf0u: goto label_23dcf0;
        case 0x23dd08u: goto label_23dd08;
        default: break;
    }

    ctx->pc = 0x23dc60u;

    // 0x23dc60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23dc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23dc64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23dc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23dc68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23dc68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23dc6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23dc6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dc70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23dc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23dc74: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x23dc74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dc78: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x23dc78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x23dc7c: 0xc1b711a  jal         func_6DC468
    ctx->pc = 0x23DC7Cu;
    SET_GPR_U32(ctx, 31, 0x23DC84u);
    ctx->pc = 0x23DC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DC7Cu;
    // 0x23dc80: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC468u, 0x23DC7Cu, 0x23DC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DC84u;
label_23dc84:
    // 0x23dc84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23dc84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23dc88: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x23DC88u;
    {
        const bool branch_taken_0x23dc88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x23DC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC88u;
        // 0x23dc8c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dc88) {
            ctx->pc = 0x23DCF8u;
            goto label_23dcf8;
        }
    }
    ctx->pc = 0x23DC90u;
    // 0x23dc90: 0x8f83df0c  lw          $v1, -0x20F4($gp)
    ctx->pc = 0x23dc90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23dc94: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x23dc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x23dc98: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x23DC98u;
    {
        const bool branch_taken_0x23dc98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DC98u;
        // 0x23dc9c: 0x3c050015  lui         $a1, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dc98) {
            ctx->pc = 0x23DCDCu;
            goto label_23dcdc;
        }
    }
    ctx->pc = 0x23DCA0u;
    // 0x23dca0: 0x8c67002c  lw          $a3, 0x2C($v1)
    ctx->pc = 0x23dca0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x23dca4: 0x24a5c868  addiu       $a1, $a1, -0x3798
    ctx->pc = 0x23dca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953064));
    // 0x23dca8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23dca8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dcac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23DCACu;
    SET_GPR_U32(ctx, 31, 0x23DCB4u);
    ctx->pc = 0x23DCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DCACu;
    // 0x23dcb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23DCACu, 0x23DCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DCB4u;
label_23dcb4:
    // 0x23dcb4: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x23DCB4u;
    SET_GPR_U32(ctx, 31, 0x23DCBCu);
    ctx->pc = 0x23DCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DCB4u;
    // 0x23dcb8: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x23DCB4u, 0x23DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DCBCu;
label_23dcbc:
    // 0x23dcbc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23dcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23dcc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23dcc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dcc4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x23dcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23dcc8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x23dcc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dccc: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x23DCCCu;
    SET_GPR_U32(ctx, 31, 0x23DCD4u);
    ctx->pc = 0x23DCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DCCCu;
    // 0x23dcd0: 0x642023  subu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x23DCCCu, 0x23DCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DCD4u;
label_23dcd4:
    // 0x23dcd4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x23DCD4u;
    {
        const bool branch_taken_0x23dcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DCD4u;
        // 0x23dcd8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dcd4) {
            ctx->pc = 0x23DD0Cu;
            goto label_23dd0c;
        }
    }
    ctx->pc = 0x23DCDCu;
label_23dcdc:
    // 0x23dcdc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x23dcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x23dce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23dce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dce4: 0x24a5b698  addiu       $a1, $a1, -0x4968
    ctx->pc = 0x23dce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948504));
    // 0x23dce8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x23DCE8u;
    SET_GPR_U32(ctx, 31, 0x23DCF0u);
    ctx->pc = 0x23DCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DCE8u;
    // 0x23dcec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x23DCE8u, 0x23DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DCF0u;
label_23dcf0:
    // 0x23dcf0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23DCF0u;
    {
        const bool branch_taken_0x23dcf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DCF0u;
        // 0x23dcf4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dcf0) {
            ctx->pc = 0x23DD0Cu;
            goto label_23dd0c;
        }
    }
    ctx->pc = 0x23DCF8u;
label_23dcf8:
    // 0x23dcf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23dcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dcfc: 0x24a5b6a0  addiu       $a1, $a1, -0x4960
    ctx->pc = 0x23dcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948512));
    // 0x23dd00: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x23DD00u;
    SET_GPR_U32(ctx, 31, 0x23DD08u);
    ctx->pc = 0x23DD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DD00u;
    // 0x23dd04: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x23DD00u, 0x23DD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DD08u;
label_23dd08:
    // 0x23dd08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23dd08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23dd0c:
    // 0x23dd0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23dd0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23dd10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23dd10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23dd14: 0x3e00008  jr          $ra
    ctx->pc = 0x23DD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DD14u;
        // 0x23dd18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DD1Cu;
    // 0x23dd1c: 0x0  nop
    ctx->pc = 0x23dd1cu;
    // NOP
}
