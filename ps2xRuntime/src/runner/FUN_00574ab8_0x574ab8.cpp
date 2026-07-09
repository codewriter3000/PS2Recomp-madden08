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

// Function: FUN_00574ab8
// Address: 0x574ab8 - 0x574b80
void FUN_00574ab8_0x574ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00574ab8_0x574ab8");
#endif

    switch (ctx->pc) {
        case 0x574b64u: goto label_574b64;
        default: break;
    }

    ctx->pc = 0x574ab8u;

    // 0x574ab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x574ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x574abc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x574abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x574ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x574ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x574ac4: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x574ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x574ac8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x574ac8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x574acc: 0x2463fffd  addiu       $v1, $v1, -0x3
    ctx->pc = 0x574accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x574ad0: 0x2c62005a  sltiu       $v0, $v1, 0x5A
    ctx->pc = 0x574ad0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x574ad4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x574AD4u;
    {
        const bool branch_taken_0x574ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x574AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574AD4u;
        // 0x574ad8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574ad4) {
            ctx->pc = 0x574AF4u;
            goto label_574af4;
        }
    }
    ctx->pc = 0x574ADCu;
    // 0x574adc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x574adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x574ae0: 0x24427100  addiu       $v0, $v0, 0x7100
    ctx->pc = 0x574ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28928));
    // 0x574ae4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x574ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x574ae8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x574ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x574aec: 0x800008  jr          $a0
    ctx->pc = 0x574AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x574AF4u: goto label_574af4;
            case 0x574B3Cu: goto label_574b3c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x574AECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x574AF4u;
label_574af4:
    // 0x574af4: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x574af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x574af8: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x574af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x574afc: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x574afcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x574b00: 0x10830008  beq         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x574B00u;
    {
        const bool branch_taken_0x574b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x574B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574B00u;
        // 0x574b04: 0x2882001a  slti        $v0, $a0, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)26) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x574b00) {
            ctx->pc = 0x574B24u;
            goto label_574b24;
        }
    }
    ctx->pc = 0x574B08u;
    // 0x574b08: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x574B08u;
    {
        const bool branch_taken_0x574b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x574B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574B08u;
        // 0x574b0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574b08) {
            ctx->pc = 0x574B30u;
            goto label_574b30;
        }
    }
    ctx->pc = 0x574B10u;
    // 0x574b10: 0x28820063  slti        $v0, $a0, 0x63
    ctx->pc = 0x574b10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)99) ? 1 : 0);
    // 0x574b14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x574B14u;
    {
        const bool branch_taken_0x574b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x574B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574B14u;
        // 0x574b18: 0x28820060  slti        $v0, $a0, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)96) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x574b14) {
            ctx->pc = 0x574B2Cu;
            goto label_574b2c;
        }
    }
    ctx->pc = 0x574B1Cu;
    // 0x574b1c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x574B1Cu;
    {
        const bool branch_taken_0x574b1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x574B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574B1Cu;
        // 0x574b20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574b1c) {
            ctx->pc = 0x574B30u;
            goto label_574b30;
        }
    }
    ctx->pc = 0x574B24u;
label_574b24:
    // 0x574b24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x574B24u;
    {
        const bool branch_taken_0x574b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x574B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574B24u;
        // 0x574b28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574b24) {
            ctx->pc = 0x574B30u;
            goto label_574b30;
        }
    }
    ctx->pc = 0x574B2Cu;
label_574b2c:
    // 0x574b2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x574b2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_574b30:
    // 0x574b30: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x574b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x574b34: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x574B34u;
    {
        const bool branch_taken_0x574b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x574b34) {
            ctx->pc = 0x574B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x574B34u;
            // 0x574b38: 0x90a20225  lbu         $v0, 0x225($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x574B44u;
            goto label_574b44;
        }
    }
    ctx->pc = 0x574B3Cu;
label_574b3c:
    // 0x574b3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x574B3Cu;
    {
        const bool branch_taken_0x574b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x574B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574B3Cu;
        // 0x574b40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574b3c) {
            ctx->pc = 0x574B54u;
            goto label_574b54;
        }
    }
    ctx->pc = 0x574B44u;
label_574b44:
    // 0x574b44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x574b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x574b48: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x574b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x574b4c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x574b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x574b50: 0x62802b  sltu        $s0, $v1, $v0
    ctx->pc = 0x574b50u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_574b54:
    // 0x574b54: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x574B54u;
    {
        const bool branch_taken_0x574b54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x574B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574B54u;
        // 0x574b58: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x574b54) {
            ctx->pc = 0x574B70u;
            goto label_574b70;
        }
    }
    ctx->pc = 0x574B5Cu;
    // 0x574b5c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x574B5Cu;
    SET_GPR_U32(ctx, 31, 0x574B64u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x574B5Cu, 0x574B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x574B64u;
label_574b64:
    // 0x574b64: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x574b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x574b68: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x574b68u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x574b6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x574b6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_574b70:
    // 0x574b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x574b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x574b74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x574b74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x574b78: 0x3e00008  jr          $ra
    ctx->pc = 0x574B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x574B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574B78u;
        // 0x574b7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x574B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x574B80u;
}
