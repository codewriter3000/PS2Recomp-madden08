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

// Function: FUN_004c0b80
// Address: 0x4c0b80 - 0x4c0c58
void FUN_004c0b80_0x4c0b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c0b80_0x4c0b80");
#endif

    switch (ctx->pc) {
        case 0x4c0ba4u: goto label_4c0ba4;
        case 0x4c0bb8u: goto label_4c0bb8;
        case 0x4c0c3cu: goto label_4c0c3c;
        default: break;
    }

    ctx->pc = 0x4c0b80u;

    // 0x4c0b80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4c0b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4c0b84: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4c0b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4c0b88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4c0b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0b8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c0b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0b90: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4c0b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4c0b94: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4c0b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4c0b98: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4c0b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4c0b9c: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x4C0B9Cu;
    SET_GPR_U32(ctx, 31, 0x4C0BA4u);
    ctx->pc = 0x4C0BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0B9Cu;
    // 0x4c0ba0: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x4C0B9Cu, 0x4C0BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0BA4u;
label_4c0ba4:
    // 0x4c0ba4: 0x24120007  addiu       $s2, $zero, 0x7
    ctx->pc = 0x4c0ba4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4c0ba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c0ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0bac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4c0bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0bb0: 0xc151888  jal         func_546220
    ctx->pc = 0x4C0BB0u;
    SET_GPR_U32(ctx, 31, 0x4C0BB8u);
    ctx->pc = 0x4C0BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0BB0u;
    // 0x4c0bb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x4C0BB0u, 0x4C0BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0BB8u;
label_4c0bb8:
    // 0x4c0bb8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4c0bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4c0bbc: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x4c0bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x4c0bc0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4c0bc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4c0bc4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4C0BC4u;
    {
        const bool branch_taken_0x4c0bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C0BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0BC4u;
        // 0x4c0bc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0bc4) {
            ctx->pc = 0x4C0C14u;
            goto label_4c0c14;
        }
    }
    ctx->pc = 0x4C0BCCu;
    // 0x4c0bcc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x4c0bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x4c0bd0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4c0bd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4c0bd4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C0BD4u;
    {
        const bool branch_taken_0x4c0bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C0BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0BD4u;
        // 0x4c0bd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0bd4) {
            ctx->pc = 0x4C0BF0u;
            goto label_4c0bf0;
        }
    }
    ctx->pc = 0x4C0BDCu;
    // 0x4c0bdc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4c0bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4c0be0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0BE0u;
    {
        const bool branch_taken_0x4c0be0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C0BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0BE0u;
        // 0x4c0be4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0be0) {
            ctx->pc = 0x4C0BF0u;
            goto label_4c0bf0;
        }
    }
    ctx->pc = 0x4C0BE8u;
    // 0x4c0be8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0BE8u;
    {
        const bool branch_taken_0x4c0be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C0BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0BE8u;
        // 0x4c0bec: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0be8) {
            ctx->pc = 0x4C0BF8u;
            goto label_4c0bf8;
        }
    }
    ctx->pc = 0x4C0BF0u;
label_4c0bf0:
    // 0x4c0bf0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4c0bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c0bf4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4c0bf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4c0bf8:
    // 0x4c0bf8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0BF8u;
    {
        const bool branch_taken_0x4c0bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0BF8u;
        // 0x4c0bfc: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0bf8) {
            ctx->pc = 0x4C0C08u;
            goto label_4c0c08;
        }
    }
    ctx->pc = 0x4C0C00u;
    // 0x4c0c00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0C00u;
    {
        const bool branch_taken_0x4c0c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0C00u;
        // 0x4c0c04: 0x210c2  srl         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0c00) {
            ctx->pc = 0x4C0C10u;
            goto label_4c0c10;
        }
    }
    ctx->pc = 0x4C0C08u;
label_4c0c08:
    // 0x4c0c08: 0x93a20063  lbu         $v0, 0x63($sp)
    ctx->pc = 0x4c0c08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 99)));
    // 0x4c0c0c: 0x24120078  addiu       $s2, $zero, 0x78
    ctx->pc = 0x4c0c0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_4c0c10:
    // 0x4c0c10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c0c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_4c0c14:
    // 0x4c0c14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C0C14u;
    {
        const bool branch_taken_0x4c0c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0C14u;
        // 0x4c0c18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0c14) {
            ctx->pc = 0x4C0C2Cu;
            goto label_4c0c2c;
        }
    }
    ctx->pc = 0x4C0C1Cu;
    // 0x4c0c1c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x4c0c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4c0c20: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x4c0c20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4c0c24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0C24u;
    {
        const bool branch_taken_0x4c0c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0C24u;
        // 0x4c0c28: 0x245282b  sltu        $a1, $s2, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0c24) {
            ctx->pc = 0x4C0C34u;
            goto label_4c0c34;
        }
    }
    ctx->pc = 0x4C0C2Cu;
label_4c0c2c:
    // 0x4c0c2c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x4c0c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4c0c30: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4c0c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c0c34:
    // 0x4c0c34: 0xc130266  jal         func_4C0998
    ctx->pc = 0x4C0C34u;
    SET_GPR_U32(ctx, 31, 0x4C0C3Cu);
    ctx->pc = 0x4C0998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0998u, 0x4C0C34u, 0x4C0C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0C3Cu;
label_4c0c3c:
    // 0x4c0c3c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x4c0c3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4c0c40: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4c0c40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4c0c44: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4c0c44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4c0c48: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4c0c48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c0c4c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4c0c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c0c50: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0C50u;
        // 0x4c0c54: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0C58u;
}
