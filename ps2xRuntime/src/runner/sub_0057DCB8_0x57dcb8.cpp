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

// Function: sub_0057DCB8
// Address: 0x57dcb8 - 0x57ddb8
void sub_0057DCB8_0x57dcb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057DCB8_0x57dcb8");
#endif

    switch (ctx->pc) {
        case 0x57dcd4u: goto label_57dcd4;
        case 0x57dcecu: goto label_57dcec;
        case 0x57dd28u: goto label_57dd28;
        case 0x57dd40u: goto label_57dd40;
        case 0x57dd48u: goto label_57dd48;
        case 0x57dd74u: goto label_57dd74;
        case 0x57dd88u: goto label_57dd88;
        case 0x57dd90u: goto label_57dd90;
        case 0x57dd98u: goto label_57dd98;
        default: break;
    }

    ctx->pc = 0x57dcb8u;

    // 0x57dcb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57dcb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57dcbc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57dcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57dcc0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57dcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57dcc4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x57dcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x57dcc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57dcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57dccc: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x57DCCCu;
    SET_GPR_U32(ctx, 31, 0x57DCD4u);
    ctx->pc = 0x57DCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DCCCu;
    // 0x57dcd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x57DCCCu, 0x57DCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DCD4u;
label_57dcd4:
    // 0x57dcd4: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x57dcd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x57dcd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57dcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57dcdc: 0x5062002f  beql        $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x57DCDCu;
    {
        const bool branch_taken_0x57dcdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x57dcdc) {
            ctx->pc = 0x57DCE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57DCDCu;
            // 0x57dce0: 0xaf919370  sw          $s1, -0x6C90($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294939504), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57DD9Cu;
            goto label_57dd9c;
        }
    }
    ctx->pc = 0x57DCE4u;
    // 0x57dce4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x57DCE4u;
    SET_GPR_U32(ctx, 31, 0x57DCECu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x57DCE4u, 0x57DCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DCECu;
label_57dcec:
    // 0x57dcec: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x57dcecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x57dcf0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x57dcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x57dcf4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x57dcf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x57dcf8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x57DCF8u;
    {
        const bool branch_taken_0x57dcf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DCF8u;
        // 0x57dcfc: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dcf8) {
            ctx->pc = 0x57DD78u;
            goto label_57dd78;
        }
    }
    ctx->pc = 0x57DD00u;
    // 0x57dd00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x57dd00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x57dd04: 0x244279f0  addiu       $v0, $v0, 0x79F0
    ctx->pc = 0x57dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31216));
    // 0x57dd08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x57dd08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57dd0c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x57dd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57dd10: 0x800008  jr          $a0
    ctx->pc = 0x57DD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x57DD18u: goto label_57dd18;
            case 0x57DD64u: goto label_57dd64;
            case 0x57DD78u: goto label_57dd78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DD10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x57DD18u;
label_57dd18:
    // 0x57dd18: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x57dd18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x57dd1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57dd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57dd20: 0xc15eb52  jal         func_57AD48
    ctx->pc = 0x57DD20u;
    SET_GPR_U32(ctx, 31, 0x57DD28u);
    ctx->pc = 0x57DD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DD20u;
    // 0x57dd24: 0x24a50680  addiu       $a1, $a1, 0x680 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57AD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57AD48u, 0x57DD20u, 0x57DD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DD28u;
label_57dd28:
    // 0x57dd28: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x57dd28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x57dd2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57dd2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57dd30: 0x247006f0  addiu       $s0, $v1, 0x6F0
    ctx->pc = 0x57dd30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1776));
    // 0x57dd34: 0x26120118  addiu       $s2, $s0, 0x118
    ctx->pc = 0x57dd34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 280));
    // 0x57dd38: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57dd38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57dd3c: 0x0  nop
    ctx->pc = 0x57dd3cu;
    // NOP
label_57dd40:
    // 0x57dd40: 0xc15ebe6  jal         func_57AF98
    ctx->pc = 0x57DD40u;
    SET_GPR_U32(ctx, 31, 0x57DD48u);
    ctx->pc = 0x57DD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DD40u;
    // 0x57dd44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57AF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57AF98u, 0x57DD40u, 0x57DD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DD48u;
label_57dd48:
    // 0x57dd48: 0x2610001c  addiu       $s0, $s0, 0x1C
    ctx->pc = 0x57dd48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x57dd4c: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x57dd4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x57dd50: 0x0  nop
    ctx->pc = 0x57dd50u;
    // NOP
    // 0x57dd54: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57DD54u;
    {
        const bool branch_taken_0x57dd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DD54u;
        // 0x57dd58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dd54) {
            ctx->pc = 0x57DD40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57dd40;
        }
    }
    ctx->pc = 0x57DD5Cu;
    // 0x57dd5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x57DD5Cu;
    {
        const bool branch_taken_0x57dd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x57dd5c) {
            ctx->pc = 0x57DD78u;
            goto label_57dd78;
        }
    }
    ctx->pc = 0x57DD64u;
label_57dd64:
    // 0x57dd64: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x57dd64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x57dd68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57dd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57dd6c: 0xc15eb52  jal         func_57AD48
    ctx->pc = 0x57DD6Cu;
    SET_GPR_U32(ctx, 31, 0x57DD74u);
    ctx->pc = 0x57DD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DD6Cu;
    // 0x57dd70: 0x24a506b8  addiu       $a1, $a1, 0x6B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57AD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57AD48u, 0x57DD6Cu, 0x57DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DD74u;
label_57dd74:
    // 0x57dd74: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57dd74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_57dd78:
    // 0x57dd78: 0x52200008  beql        $s1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x57DD78u;
    {
        const bool branch_taken_0x57dd78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x57dd78) {
            ctx->pc = 0x57DD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57DD78u;
            // 0x57dd7c: 0xaf919370  sw          $s1, -0x6C90($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294939504), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57DD9Cu;
            goto label_57dd9c;
        }
    }
    ctx->pc = 0x57DD80u;
    // 0x57dd80: 0xc15f6a6  jal         func_57DA98
    ctx->pc = 0x57DD80u;
    SET_GPR_U32(ctx, 31, 0x57DD88u);
    ctx->pc = 0x57DD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DD80u;
    // 0x57dd84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DA98u, 0x57DD80u, 0x57DD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DD88u;
label_57dd88:
    // 0x57dd88: 0xc15f6d6  jal         func_57DB58
    ctx->pc = 0x57DD88u;
    SET_GPR_U32(ctx, 31, 0x57DD90u);
    ctx->pc = 0x57DD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DD88u;
    // 0x57dd8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57DB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DB58u, 0x57DD88u, 0x57DD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DD90u;
label_57dd90:
    // 0x57dd90: 0xc15f70a  jal         func_57DC28
    ctx->pc = 0x57DD90u;
    SET_GPR_U32(ctx, 31, 0x57DD98u);
    ctx->pc = 0x57DC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57DC28u, 0x57DD90u, 0x57DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DD98u;
label_57dd98:
    // 0x57dd98: 0xaf919370  sw          $s1, -0x6C90($gp)
    ctx->pc = 0x57dd98u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939504), GPR_U32(ctx, 17));
label_57dd9c:
    // 0x57dd9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57dd9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57dda0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57dda0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57dda4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x57dda4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57dda8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57dda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57ddac: 0x3e00008  jr          $ra
    ctx->pc = 0x57DDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DDACu;
        // 0x57ddb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DDB4u;
    // 0x57ddb4: 0x0  nop
    ctx->pc = 0x57ddb4u;
    // NOP
}
