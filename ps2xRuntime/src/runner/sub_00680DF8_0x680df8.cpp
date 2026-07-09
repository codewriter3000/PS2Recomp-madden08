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

// Function: sub_00680DF8
// Address: 0x680df8 - 0x680ee0
void sub_00680DF8_0x680df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00680DF8_0x680df8");
#endif

    switch (ctx->pc) {
        case 0x680e0cu: goto label_680e0c;
        case 0x680e70u: goto label_680e70;
        case 0x680e78u: goto label_680e78;
        case 0x680e90u: goto label_680e90;
        case 0x680ea0u: goto label_680ea0;
        case 0x680ec4u: goto label_680ec4;
        case 0x680eccu: goto label_680ecc;
        default: break;
    }

    ctx->pc = 0x680df8u;

    // 0x680df8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x680df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x680dfc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x680dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x680e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x680e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x680e04: 0xc1a4eb8  jal         func_693AE0
    ctx->pc = 0x680E04u;
    SET_GPR_U32(ctx, 31, 0x680E0Cu);
    ctx->pc = 0x680E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680E04u;
    // 0x680e08: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x693AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693AE0u, 0x680E04u, 0x680E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680E0Cu;
label_680e0c:
    // 0x680e0c: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x680e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680e10: 0x90620049  lbu         $v0, 0x49($v1)
    ctx->pc = 0x680e10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 73)));
    // 0x680e14: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x680E14u;
    {
        const bool branch_taken_0x680e14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x680e14) {
            ctx->pc = 0x680E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x680E14u;
            // 0x680e18: 0x90620044  lbu         $v0, 0x44($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x680E4Cu;
            goto label_680e4c;
        }
    }
    ctx->pc = 0x680E1Cu;
    // 0x680e1c: 0xac600040  sw          $zero, 0x40($v1)
    ctx->pc = 0x680e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 0));
    // 0x680e20: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x680e20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x680e24: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x680e24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x680e28: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x680e28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x680e2c: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x680e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x680e30: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x680e30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x680e34: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x680e34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x680e38: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x680e38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    // 0x680e3c: 0xac600038  sw          $zero, 0x38($v1)
    ctx->pc = 0x680e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 0));
    // 0x680e40: 0xac60003c  sw          $zero, 0x3C($v1)
    ctx->pc = 0x680e40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0));
    // 0x680e44: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x680e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680e48: 0x90620044  lbu         $v0, 0x44($v1)
    ctx->pc = 0x680e48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 68)));
label_680e4c:
    // 0x680e4c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x680E4Cu;
    {
        const bool branch_taken_0x680e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x680E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680E4Cu;
        // 0x680e50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680e4c) {
            ctx->pc = 0x680E98u;
            goto label_680e98;
        }
    }
    ctx->pc = 0x680E54u;
    // 0x680e54: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x680e54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x680e58: 0xa0620044  sb          $v0, 0x44($v1)
    ctx->pc = 0x680e58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 68), (uint8_t)GPR_U32(ctx, 2));
    // 0x680e5c: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x680e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x680e60: 0x8f82a63c  lw          $v0, -0x59C4($gp)
    ctx->pc = 0x680e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680e64: 0xa0500047  sb          $s0, 0x47($v0)
    ctx->pc = 0x680e64u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 71), (uint8_t)GPR_U32(ctx, 16));
    // 0x680e68: 0xc1a02a0  jal         func_680A80
    ctx->pc = 0x680E68u;
    SET_GPR_U32(ctx, 31, 0x680E70u);
    ctx->pc = 0x680E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680E68u;
    // 0x680e6c: 0xa380a63a  sb          $zero, -0x59C6($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944314), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680A80u, 0x680E68u, 0x680E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680E70u;
label_680e70:
    // 0x680e70: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x680E70u;
    SET_GPR_U32(ctx, 31, 0x680E78u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x680E70u, 0x680E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680E78u;
label_680e78:
    // 0x680e78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x680e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680e7c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x680e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x680e80: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x680e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x680e84: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x680e84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680e88: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x680E88u;
    SET_GPR_U32(ctx, 31, 0x680E90u);
    ctx->pc = 0x680E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680E88u;
    // 0x680e8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x680E88u, 0x680E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680E90u;
label_680e90:
    // 0x680e90: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x680E90u;
    {
        const bool branch_taken_0x680e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x680e90) {
            ctx->pc = 0x680EC4u;
            goto label_680ec4;
        }
    }
    ctx->pc = 0x680E98u;
label_680e98:
    // 0x680e98: 0xc187750  jal         func_61DD40
    ctx->pc = 0x680E98u;
    SET_GPR_U32(ctx, 31, 0x680EA0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x680E98u, 0x680EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680EA0u;
label_680ea0:
    // 0x680ea0: 0x8f83a63c  lw          $v1, -0x59C4($gp)
    ctx->pc = 0x680ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944316)));
    // 0x680ea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x680ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x680ea8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x680ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x680eac: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x680EACu;
    {
        const bool branch_taken_0x680eac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x680EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680EACu;
        // 0x680eb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x680eac) {
            ctx->pc = 0x680EC4u;
            goto label_680ec4;
        }
    }
    ctx->pc = 0x680EB4u;
    // 0x680eb4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x680eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x680eb8: 0xac620034  sw          $v0, 0x34($v1)
    ctx->pc = 0x680eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 2));
    // 0x680ebc: 0xc16335e  jal         func_58CD78
    ctx->pc = 0x680EBCu;
    SET_GPR_U32(ctx, 31, 0x680EC4u);
    ctx->pc = 0x680EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680EBCu;
    // 0x680ec0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58CD78u, 0x680EBCu, 0x680EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680EC4u;
label_680ec4:
    // 0x680ec4: 0xc1a0cde  jal         func_683378
    ctx->pc = 0x680EC4u;
    SET_GPR_U32(ctx, 31, 0x680ECCu);
    ctx->pc = 0x680EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x680EC4u;
    // 0x680ec8: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683378u, 0x680EC4u, 0x680ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x680ECCu;
label_680ecc:
    // 0x680ecc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x680eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x680ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x680ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x680ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x680ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x680ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x680ED4u;
        // 0x680ed8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x680ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x680EDCu;
    // 0x680edc: 0x0  nop
    ctx->pc = 0x680edcu;
    // NOP
}
