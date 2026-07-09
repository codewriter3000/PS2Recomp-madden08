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

// Function: FUN_003ddba0
// Address: 0x3ddba0 - 0x3ddd90
void FUN_003ddba0_0x3ddba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ddba0_0x3ddba0");
#endif

    switch (ctx->pc) {
        case 0x3ddbe8u: goto label_3ddbe8;
        case 0x3ddc30u: goto label_3ddc30;
        case 0x3ddcc8u: goto label_3ddcc8;
        case 0x3ddd40u: goto label_3ddd40;
        default: break;
    }

    ctx->pc = 0x3ddba0u;

    // 0x3ddba0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x3ddba0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddba4: 0x10800035  beqz        $a0, . + 4 + (0x35 << 2)
    ctx->pc = 0x3DDBA4u;
    {
        const bool branch_taken_0x3ddba4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDBA4u;
        // 0x3ddba8: 0x1065821  addu        $t3, $t0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddba4) {
            ctx->pc = 0x3DDC7Cu;
            goto label_3ddc7c;
        }
    }
    ctx->pc = 0x3DDBACu;
    // 0x3ddbac: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3ddbacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3ddbb0: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x3ddbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3ddbb4: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x3ddbb4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3ddbb8: 0x10e30004  beq         $a3, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DDBB8u;
    {
        const bool branch_taken_0x3ddbb8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x3DDBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDBB8u;
        // 0x3ddbbc: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddbb8) {
            ctx->pc = 0x3DDBCCu;
            goto label_3ddbcc;
        }
    }
    ctx->pc = 0x3DDBC0u;
    // 0x3ddbc0: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x3ddbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x3ddbc4: 0x14e2002d  bne         $a3, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x3DDBC4u;
    {
        const bool branch_taken_0x3ddbc4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ddbc4) {
            ctx->pc = 0x3DDC7Cu;
            goto label_3ddc7c;
        }
    }
    ctx->pc = 0x3DDBCCu;
label_3ddbcc:
    // 0x3ddbcc: 0x14a00029  bnez        $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x3DDBCCu;
    {
        const bool branch_taken_0x3ddbcc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDBCCu;
        // 0x3ddbd0: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddbcc) {
            ctx->pc = 0x3DDC74u;
            goto label_3ddc74;
        }
    }
    ctx->pc = 0x3DDBD4u;
    // 0x3ddbd4: 0x55220012  bnel        $t1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3DDBD4u;
    {
        const bool branch_taken_0x3ddbd4 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ddbd4) {
            ctx->pc = 0x3DDBD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDBD4u;
            // 0x3ddbd8: 0x80820001  lb          $v0, 0x1($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDC20u;
            goto label_3ddc20;
        }
    }
    ctx->pc = 0x3DDBDCu;
    // 0x3ddbdc: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x3ddbdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x3ddbe0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3DDBE0u;
    {
        const bool branch_taken_0x3ddbe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDBE0u;
        // 0x3ddbe4: 0x24870001  addiu       $a3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddbe0) {
            ctx->pc = 0x3DDBECu;
            goto label_3ddbec;
        }
    }
    ctx->pc = 0x3DDBE8u;
label_3ddbe8:
    // 0x3ddbe8: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x3ddbe8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_3ddbec:
    // 0x3ddbec: 0x2c420030  sltiu       $v0, $v0, 0x30
    ctx->pc = 0x3ddbecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x3ddbf0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DDBF0u;
    {
        const bool branch_taken_0x3ddbf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDBF0u;
        // 0x3ddbf4: 0xe41023  subu        $v0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddbf0) {
            ctx->pc = 0x3DDC0Cu;
            goto label_3ddc0c;
        }
    }
    ctx->pc = 0x3DDBF8u;
    // 0x3ddbf8: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x3ddbf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x3ddbfc: 0x2c420030  sltiu       $v0, $v0, 0x30
    ctx->pc = 0x3ddbfcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x3ddc00: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3DDC00u;
    {
        const bool branch_taken_0x3ddc00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ddc00) {
            ctx->pc = 0x3DDC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDC00u;
            // 0x3ddc04: 0x24e70002  addiu       $a3, $a3, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ddbe8;
        }
    }
    ctx->pc = 0x3DDC08u;
    // 0x3ddc08: 0xe41023  subu        $v0, $a3, $a0
    ctx->pc = 0x3ddc08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_3ddc0c:
    // 0x3ddc0c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3ddc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3ddc10: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x3ddc10u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x3ddc14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3ddc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3ddc18: 0x3e00008  jr          $ra
    ctx->pc = 0x3DDC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DDC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDC18u;
        // 0x3ddc1c: 0x21043  sra         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DDC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DDC20u;
label_3ddc20:
    // 0x3ddc20: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3DDC20u;
    {
        const bool branch_taken_0x3ddc20 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3DDC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDC20u;
        // 0x3ddc24: 0x24870001  addiu       $a3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddc20) {
            ctx->pc = 0x3DDC4Cu;
            goto label_3ddc4c;
        }
    }
    ctx->pc = 0x3DDC28u;
    // 0x3ddc28: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3ddc28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3ddc2c: 0x0  nop
    ctx->pc = 0x3ddc2cu;
    // NOP
label_3ddc30:
    // 0x3ddc30: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3ddc30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3ddc34: 0x0  nop
    ctx->pc = 0x3ddc34u;
    // NOP
    // 0x3ddc38: 0x0  nop
    ctx->pc = 0x3ddc38u;
    // NOP
    // 0x3ddc3c: 0x0  nop
    ctx->pc = 0x3ddc3cu;
    // NOP
    // 0x3ddc40: 0x0  nop
    ctx->pc = 0x3ddc40u;
    // NOP
    // 0x3ddc44: 0x442fffa  bltzl       $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DDC44u;
    {
        const bool branch_taken_0x3ddc44 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x3ddc44) {
            ctx->pc = 0x3DDC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDC44u;
            // 0x3ddc48: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ddc30;
        }
    }
    ctx->pc = 0x3DDC4Cu;
label_3ddc4c:
    // 0x3ddc4c: 0xe41023  subu        $v0, $a3, $a0
    ctx->pc = 0x3ddc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x3ddc50: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3ddc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3ddc54: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x3ddc54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3ddc58: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x3ddc58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x3ddc5c: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3ddc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3ddc60: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x3ddc60u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3ddc64: 0x24620007  addiu       $v0, $v1, 0x7
    ctx->pc = 0x3ddc64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 7));
    // 0x3ddc68: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x3ddc68u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x3ddc6c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DDC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DDC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDC6Cu;
        // 0x3ddc70: 0x210c3  sra         $v0, $v0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DDC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DDC74u;
label_3ddc74:
    // 0x3ddc74: 0x1cc00003  bgtz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DDC74u;
    {
        const bool branch_taken_0x3ddc74 = (GPR_S32(ctx, 6) > 0);
        if (branch_taken_0x3ddc74) {
            ctx->pc = 0x3DDC84u;
            goto label_3ddc84;
        }
    }
    ctx->pc = 0x3DDC7Cu;
label_3ddc7c:
    // 0x3ddc7c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DDC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DDC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDC7Cu;
        // 0x3ddc80: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DDC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DDC84u;
label_3ddc84:
    // 0x3ddc84: 0x55220026  bnel        $t1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x3DDC84u;
    {
        const bool branch_taken_0x3ddc84 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        if (branch_taken_0x3ddc84) {
            ctx->pc = 0x3DDC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDC84u;
            // 0x3ddc88: 0x80820001  lb          $v0, 0x1($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDD20u;
            goto label_3ddd20;
        }
    }
    ctx->pc = 0x3DDC8Cu;
    // 0x3ddc8c: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x3ddc8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x3ddc90: 0x2c420030  sltiu       $v0, $v0, 0x30
    ctx->pc = 0x3ddc90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x3ddc94: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x3DDC94u;
    {
        const bool branch_taken_0x3ddc94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDC94u;
        // 0x3ddc98: 0x24870001  addiu       $a3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddc94) {
            ctx->pc = 0x3DDD84u;
            goto label_3ddd84;
        }
    }
    ctx->pc = 0x3DDC9Cu;
    // 0x3ddc9c: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x3ddc9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x3ddca0: 0x2c420030  sltiu       $v0, $v0, 0x30
    ctx->pc = 0x3ddca0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x3ddca4: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x3DDCA4u;
    {
        const bool branch_taken_0x3ddca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDCA4u;
        // 0x3ddca8: 0x1681023  subu        $v0, $t3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddca4) {
            ctx->pc = 0x3DDD88u;
            goto label_3ddd88;
        }
    }
    ctx->pc = 0x3DDCACu;
    // 0x3ddcac: 0xab102b  sltu        $v0, $a1, $t3
    ctx->pc = 0x3ddcacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x3ddcb0: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x3DDCB0u;
    {
        const bool branch_taken_0x3ddcb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDCB0u;
        // 0x3ddcb4: 0x1681023  subu        $v0, $t3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddcb0) {
            ctx->pc = 0x3DDD88u;
            goto label_3ddd88;
        }
    }
    ctx->pc = 0x3DDCB8u;
    // 0x3ddcb8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3ddcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3ddcbc: 0x24450790  addiu       $a1, $v0, 0x790
    ctx->pc = 0x3ddcbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1936));
    // 0x3ddcc0: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x3ddcc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3ddcc4: 0x0  nop
    ctx->pc = 0x3ddcc4u;
    // NOP
label_3ddcc8:
    // 0x3ddcc8: 0x90e40001  lbu         $a0, 0x1($a3)
    ctx->pc = 0x3ddcc8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x3ddccc: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x3ddcccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3ddcd0: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x3ddcd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x3ddcd4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3ddcd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3ddcd8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x3ddcd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x3ddcdc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3ddcdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3ddce0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x3ddce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x3ddce4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3ddce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x3ddce8: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x3ddce8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3ddcec: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x3ddcecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3ddcf0: 0x2c420030  sltiu       $v0, $v0, 0x30
    ctx->pc = 0x3ddcf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x3ddcf4: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x3DDCF4u;
    {
        const bool branch_taken_0x3ddcf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDCF4u;
        // 0x3ddcf8: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddcf4) {
            ctx->pc = 0x3DDD84u;
            goto label_3ddd84;
        }
    }
    ctx->pc = 0x3DDCFCu;
    // 0x3ddcfc: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x3ddcfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x3ddd00: 0x2c420030  sltiu       $v0, $v0, 0x30
    ctx->pc = 0x3ddd00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)48) ? 1 : 0);
    // 0x3ddd04: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x3DDD04u;
    {
        const bool branch_taken_0x3ddd04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDD04u;
        // 0x3ddd08: 0x1681023  subu        $v0, $t3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddd04) {
            ctx->pc = 0x3DDD88u;
            goto label_3ddd88;
        }
    }
    ctx->pc = 0x3DDD0Cu;
    // 0x3ddd0c: 0x10b102b  sltu        $v0, $t0, $t3
    ctx->pc = 0x3ddd0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x3ddd10: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x3DDD10u;
    {
        const bool branch_taken_0x3ddd10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ddd10) {
            ctx->pc = 0x3DDD14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDD10u;
            // 0x3ddd14: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDCC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ddcc8;
        }
    }
    ctx->pc = 0x3DDD18u;
    // 0x3ddd18: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x3DDD18u;
    {
        const bool branch_taken_0x3ddd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDD18u;
        // 0x3ddd1c: 0x1681023  subu        $v0, $t3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddd18) {
            ctx->pc = 0x3DDD88u;
            goto label_3ddd88;
        }
    }
    ctx->pc = 0x3DDD20u;
label_3ddd20:
    // 0x3ddd20: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3ddd20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddd24: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3ddd24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ddd28: 0x4410016  bgez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3DDD28u;
    {
        const bool branch_taken_0x3ddd28 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3DDD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDD28u;
        // 0x3ddd2c: 0x24870001  addiu       $a3, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddd28) {
            ctx->pc = 0x3DDD84u;
            goto label_3ddd84;
        }
    }
    ctx->pc = 0x3DDD30u;
    // 0x3ddd30: 0xab102b  sltu        $v0, $a1, $t3
    ctx->pc = 0x3ddd30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x3ddd34: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3DDD34u;
    {
        const bool branch_taken_0x3ddd34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DDD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDD34u;
        // 0x3ddd38: 0x1681023  subu        $v0, $t3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddd34) {
            ctx->pc = 0x3DDD88u;
            goto label_3ddd88;
        }
    }
    ctx->pc = 0x3DDD3Cu;
    // 0x3ddd3c: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x3ddd3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
label_3ddd40:
    // 0x3ddd40: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x3ddd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x3ddd44: 0x1221004  sllv        $v0, $v0, $t1
    ctx->pc = 0x3ddd44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 9) & 0x1F));
    // 0x3ddd48: 0x25290007  addiu       $t1, $t1, 0x7
    ctx->pc = 0x3ddd48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7));
    // 0x3ddd4c: 0x29230008  slti        $v1, $t1, 0x8
    ctx->pc = 0x3ddd4cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x3ddd50: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DDD50u;
    {
        const bool branch_taken_0x3ddd50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DDD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDD50u;
        // 0x3ddd54: 0x1425025  or          $t2, $t2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddd50) {
            ctx->pc = 0x3DDD68u;
            goto label_3ddd68;
        }
    }
    ctx->pc = 0x3DDD58u;
    // 0x3ddd58: 0xa10a0000  sb          $t2, 0x0($t0)
    ctx->pc = 0x3ddd58u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x3ddd5c: 0x2529fff8  addiu       $t1, $t1, -0x8
    ctx->pc = 0x3ddd5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967288));
    // 0x3ddd60: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3ddd60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3ddd64: 0xa5202  srl         $t2, $t2, 8
    ctx->pc = 0x3ddd64u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 10), 8));
label_3ddd68:
    // 0x3ddd68: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3ddd68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3ddd6c: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3ddd6cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3ddd70: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DDD70u;
    {
        const bool branch_taken_0x3ddd70 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3DDD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDD70u;
        // 0x3ddd74: 0x1681023  subu        $v0, $t3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ddd70) {
            ctx->pc = 0x3DDD88u;
            goto label_3ddd88;
        }
    }
    ctx->pc = 0x3DDD78u;
    // 0x3ddd78: 0x10b102b  sltu        $v0, $t0, $t3
    ctx->pc = 0x3ddd78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
    // 0x3ddd7c: 0x5440fff0  bnel        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x3DDD7Cu;
    {
        const bool branch_taken_0x3ddd7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3ddd7c) {
            ctx->pc = 0x3DDD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DDD7Cu;
            // 0x3ddd80: 0x90e20000  lbu         $v0, 0x0($a3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DDD40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ddd40;
        }
    }
    ctx->pc = 0x3DDD84u;
label_3ddd84:
    // 0x3ddd84: 0x1681023  subu        $v0, $t3, $t0
    ctx->pc = 0x3ddd84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
label_3ddd88:
    // 0x3ddd88: 0x3e00008  jr          $ra
    ctx->pc = 0x3DDD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DDD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DDD88u;
        // 0x3ddd8c: 0xc21023  subu        $v0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DDD88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DDD90u;
}
