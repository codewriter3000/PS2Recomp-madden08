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

// Function: sub_002C7E08
// Address: 0x2c7e08 - 0x2c7f60
void sub_002C7E08_0x2c7e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7E08_0x2c7e08");
#endif

    switch (ctx->pc) {
        case 0x2c7e18u: goto label_2c7e18;
        case 0x2c7e24u: goto label_2c7e24;
        case 0x2c7e2cu: goto label_2c7e2c;
        case 0x2c7e38u: goto label_2c7e38;
        case 0x2c7e40u: goto label_2c7e40;
        case 0x2c7e48u: goto label_2c7e48;
        case 0x2c7e54u: goto label_2c7e54;
        case 0x2c7eecu: goto label_2c7eec;
        case 0x2c7efcu: goto label_2c7efc;
        case 0x2c7f0cu: goto label_2c7f0c;
        case 0x2c7f1cu: goto label_2c7f1c;
        case 0x2c7f30u: goto label_2c7f30;
        case 0x2c7f40u: goto label_2c7f40;
        default: break;
    }

    ctx->pc = 0x2c7e08u;

    // 0x2c7e08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c7e0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7e0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c7e10: 0xc0b1fdc  jal         func_2C7F70
    ctx->pc = 0x2C7E10u;
    SET_GPR_U32(ctx, 31, 0x2C7E18u);
    ctx->pc = 0x2C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7F70u, 0x2C7E10u, 0x2C7E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7E18u;
label_2c7e18:
    // 0x2c7e18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c7e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7e1c: 0xc1b6dfe  jal         func_6DB7F8
    ctx->pc = 0x2C7E1Cu;
    SET_GPR_U32(ctx, 31, 0x2C7E24u);
    ctx->pc = 0x2C7E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7E1Cu;
    // 0x2c7e20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB7F8u, 0x2C7E1Cu, 0x2C7E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7E24u;
label_2c7e24:
    // 0x2c7e24: 0xc1b6d7a  jal         func_6DB5E8
    ctx->pc = 0x2C7E24u;
    SET_GPR_U32(ctx, 31, 0x2C7E2Cu);
    ctx->pc = 0x2C7E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7E24u;
    // 0x2c7e28: 0x8f840704  lw          $a0, 0x704($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB5E8u, 0x2C7E24u, 0x2C7E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7E2Cu;
label_2c7e2c:
    // 0x2c7e2c: 0x24040025  addiu       $a0, $zero, 0x25
    ctx->pc = 0x2c7e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x2c7e30: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x2C7E30u;
    SET_GPR_U32(ctx, 31, 0x2C7E38u);
    ctx->pc = 0x2C7E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7E30u;
    // 0x2c7e34: 0xaf800704  sw          $zero, 0x704($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1796), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x2C7E30u, 0x2C7E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7E38u;
label_2c7e38:
    // 0x2c7e38: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x2C7E38u;
    SET_GPR_U32(ctx, 31, 0x2C7E40u);
    ctx->pc = 0x2C7E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7E38u;
    // 0x2c7e3c: 0x24040024  addiu       $a0, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x2C7E38u, 0x2C7E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7E40u;
label_2c7e40:
    // 0x2c7e40: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x2C7E40u;
    SET_GPR_U32(ctx, 31, 0x2C7E48u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x2C7E40u, 0x2C7E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7E48u;
label_2c7e48:
    // 0x2c7e48: 0x8f84070c  lw          $a0, 0x70C($gp)
    ctx->pc = 0x2c7e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1804)));
    // 0x2c7e4c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x2C7E4Cu;
    SET_GPR_U32(ctx, 31, 0x2C7E54u);
    ctx->pc = 0x2C7E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7E4Cu;
    // 0x2c7e50: 0xa3800700  sb          $zero, 0x700($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 1792), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2C7E4Cu, 0x2C7E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7E54u;
label_2c7e54:
    // 0x2c7e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7e58: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7E58u;
        // 0x2c7e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7E60u;
    // 0x2c7e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c7e64: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2c7e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2c7e68: 0x10a20033  beq         $a1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2C7E68u;
    {
        const bool branch_taken_0x2c7e68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C7E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7E68u;
        // 0x2c7e6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7e68) {
            ctx->pc = 0x2C7F38u;
            goto label_2c7f38;
        }
    }
    ctx->pc = 0x2C7E70u;
    // 0x2c7e70: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x2c7e70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2c7e74: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C7E74u;
    {
        const bool branch_taken_0x2c7e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7E74u;
        // 0x2c7e78: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7e74) {
            ctx->pc = 0x2C7E9Cu;
            goto label_2c7e9c;
        }
    }
    ctx->pc = 0x2C7E7Cu;
    // 0x2c7e7c: 0x10a20029  beq         $a1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2C7E7Cu;
    {
        const bool branch_taken_0x2c7e7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C7E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7E7Cu;
        // 0x2c7e80: 0x2ca20003  sltiu       $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7e7c) {
            ctx->pc = 0x2C7F24u;
            goto label_2c7f24;
        }
    }
    ctx->pc = 0x2C7E84u;
    // 0x2c7e84: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2C7E84u;
    {
        const bool branch_taken_0x2c7e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7E84u;
        // 0x2c7e88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7e84) {
            ctx->pc = 0x2C7F58u;
            goto label_2c7f58;
        }
    }
    ctx->pc = 0x2C7E8Cu;
    // 0x2c7e8c: 0x50a00021  beql        $a1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x2C7E8Cu;
    {
        const bool branch_taken_0x2c7e8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7e8c) {
            ctx->pc = 0x2C7E90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C7E8Cu;
            // 0x2c7e90: 0x8ce60004  lw          $a2, 0x4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C7F14u;
            goto label_2c7f14;
        }
    }
    ctx->pc = 0x2C7E94u;
    // 0x2c7e94: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2C7E94u;
    {
        const bool branch_taken_0x2c7e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7e94) {
            ctx->pc = 0x2C7F58u;
            goto label_2c7f58;
        }
    }
    ctx->pc = 0x2C7E9Cu;
label_2c7e9c:
    // 0x2c7e9c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c7e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2c7ea0: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x2c7ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x2c7ea4: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2C7EA4u;
    {
        const bool branch_taken_0x2c7ea4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C7EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EA4u;
        // 0x2c7ea8: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7ea4) {
            ctx->pc = 0x2C7EF4u;
            goto label_2c7ef4;
        }
    }
    ctx->pc = 0x2C7EACu;
    // 0x2c7eac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C7EACu;
    {
        const bool branch_taken_0x2c7eac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EACu;
        // 0x2c7eb0: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7eac) {
            ctx->pc = 0x2C7EC4u;
            goto label_2c7ec4;
        }
    }
    ctx->pc = 0x2C7EB4u;
    // 0x2c7eb4: 0x10a20024  beq         $a1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2C7EB4u;
    {
        const bool branch_taken_0x2c7eb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C7EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EB4u;
        // 0x2c7eb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7eb4) {
            ctx->pc = 0x2C7F48u;
            goto label_2c7f48;
        }
    }
    ctx->pc = 0x2C7EBCu;
    // 0x2c7ebc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2C7EBCu;
    {
        const bool branch_taken_0x2c7ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7ebc) {
            ctx->pc = 0x2C7F58u;
            goto label_2c7f58;
        }
    }
    ctx->pc = 0x2C7EC4u;
label_2c7ec4:
    // 0x2c7ec4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c7ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2c7ec8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x2c7ec8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x2c7ecc: 0x10a2000d  beq         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2C7ECCu;
    {
        const bool branch_taken_0x2c7ecc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c7ecc) {
            ctx->pc = 0x2C7F04u;
            goto label_2c7f04;
        }
    }
    ctx->pc = 0x2C7ED4u;
    // 0x2c7ed4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2c7ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2c7ed8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2c7ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2c7edc: 0x14a2001e  bne         $a1, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2C7EDCu;
    {
        const bool branch_taken_0x2c7edc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C7EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EDCu;
        // 0x2c7ee0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7edc) {
            ctx->pc = 0x2C7F58u;
            goto label_2c7f58;
        }
    }
    ctx->pc = 0x2C7EE4u;
    // 0x2c7ee4: 0xc0b1e48  jal         func_2C7920
    ctx->pc = 0x2C7EE4u;
    SET_GPR_U32(ctx, 31, 0x2C7EECu);
    ctx->pc = 0x2C7920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7920u, 0x2C7EE4u, 0x2C7EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7EECu;
label_2c7eec:
    // 0x2c7eec: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2C7EECu;
    {
        const bool branch_taken_0x2c7eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EECu;
        // 0x2c7ef0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7eec) {
            ctx->pc = 0x2C7F58u;
            goto label_2c7f58;
        }
    }
    ctx->pc = 0x2C7EF4u;
label_2c7ef4:
    // 0x2c7ef4: 0xc0b1ec0  jal         func_2C7B00
    ctx->pc = 0x2C7EF4u;
    SET_GPR_U32(ctx, 31, 0x2C7EFCu);
    ctx->pc = 0x2C7B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7B00u, 0x2C7EF4u, 0x2C7EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7EFCu;
label_2c7efc:
    // 0x2c7efc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2C7EFCu;
    {
        const bool branch_taken_0x2c7efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7EFCu;
        // 0x2c7f00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7efc) {
            ctx->pc = 0x2C7F58u;
            goto label_2c7f58;
        }
    }
    ctx->pc = 0x2C7F04u;
label_2c7f04:
    // 0x2c7f04: 0xc0b1eda  jal         func_2C7B68
    ctx->pc = 0x2C7F04u;
    SET_GPR_U32(ctx, 31, 0x2C7F0Cu);
    ctx->pc = 0x2C7B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7B68u, 0x2C7F04u, 0x2C7F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7F0Cu;
label_2c7f0c:
    // 0x2c7f0c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2C7F0Cu;
    {
        const bool branch_taken_0x2c7f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F0Cu;
        // 0x2c7f10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7f0c) {
            ctx->pc = 0x2C7F58u;
            goto label_2c7f58;
        }
    }
    ctx->pc = 0x2C7F14u;
label_2c7f14:
    // 0x2c7f14: 0xc0b1ef6  jal         func_2C7BD8
    ctx->pc = 0x2C7F14u;
    SET_GPR_U32(ctx, 31, 0x2C7F1Cu);
    ctx->pc = 0x2C7F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7F14u;
    // 0x2c7f18: 0x8ce50000  lw          $a1, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7BD8u, 0x2C7F14u, 0x2C7F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7F1Cu;
label_2c7f1c:
    // 0x2c7f1c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2C7F1Cu;
    {
        const bool branch_taken_0x2c7f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F1Cu;
        // 0x2c7f20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7f1c) {
            ctx->pc = 0x2C7F58u;
            goto label_2c7f58;
        }
    }
    ctx->pc = 0x2C7F24u;
label_2c7f24:
    // 0x2c7f24: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x2c7f24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2c7f28: 0xc0b1f00  jal         func_2C7C00
    ctx->pc = 0x2C7F28u;
    SET_GPR_U32(ctx, 31, 0x2C7F30u);
    ctx->pc = 0x2C7F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7F28u;
    // 0x2c7f2c: 0x8ce50000  lw          $a1, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C00u, 0x2C7F28u, 0x2C7F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7F30u;
label_2c7f30:
    // 0x2c7f30: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2C7F30u;
    {
        const bool branch_taken_0x2c7f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F30u;
        // 0x2c7f34: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7f30) {
            ctx->pc = 0x2C7F58u;
            goto label_2c7f58;
        }
    }
    ctx->pc = 0x2C7F38u;
label_2c7f38:
    // 0x2c7f38: 0xc0b1f0a  jal         func_2C7C28
    ctx->pc = 0x2C7F38u;
    SET_GPR_U32(ctx, 31, 0x2C7F40u);
    ctx->pc = 0x2C7F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7F38u;
    // 0x2c7f3c: 0x8ce50000  lw          $a1, 0x0($a3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7C28u, 0x2C7F38u, 0x2C7F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7F40u;
label_2c7f40:
    // 0x2c7f40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C7F40u;
    {
        const bool branch_taken_0x2c7f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C7F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F40u;
        // 0x2c7f44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7f40) {
            ctx->pc = 0x2C7F58u;
            goto label_2c7f58;
        }
    }
    ctx->pc = 0x2C7F48u;
label_2c7f48:
    // 0x2c7f48: 0x84e20002  lh          $v0, 0x2($a3)
    ctx->pc = 0x2c7f48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x2c7f4c: 0xa482003c  sh          $v0, 0x3C($a0)
    ctx->pc = 0x2c7f4cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x2c7f50: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x2c7f50u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2c7f54: 0xa483003e  sh          $v1, 0x3E($a0)
    ctx->pc = 0x2c7f54u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 62), (uint16_t)GPR_U32(ctx, 3));
label_2c7f58:
    // 0x2c7f58: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7F58u;
        // 0x2c7f5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7F60u;
}
