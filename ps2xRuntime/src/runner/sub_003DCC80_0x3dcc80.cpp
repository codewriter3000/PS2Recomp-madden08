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

// Function: sub_003DCC80
// Address: 0x3dcc80 - 0x3dcd40
void sub_003DCC80_0x3dcc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DCC80_0x3dcc80");
#endif

    switch (ctx->pc) {
        case 0x3dcc98u: goto label_3dcc98;
        case 0x3dccf0u: goto label_3dccf0;
        default: break;
    }

    ctx->pc = 0x3dcc80u;

    // 0x3dcc80: 0x14800012  bnez        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3DCC80u;
    {
        const bool branch_taken_0x3dcc80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DCC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCC80u;
        // 0x3dcc84: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcc80) {
            ctx->pc = 0x3DCCCCu;
            goto label_3dcccc;
        }
    }
    ctx->pc = 0x3DCC88u;
    // 0x3dcc88: 0x14e00007  bnez        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DCC88u;
    {
        const bool branch_taken_0x3dcc88 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DCC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCC88u;
        // 0x3dcc8c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcc88) {
            ctx->pc = 0x3DCCA8u;
            goto label_3dcca8;
        }
    }
    ctx->pc = 0x3DCC90u;
    // 0x3dcc90: 0x3e00008  jr          $ra
    ctx->pc = 0x3DCC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DCC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DCC98u;
label_3dcc98:
    // 0x3dcc98: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3dcc98u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dcc9c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3dcc9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3dcca0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3dcca0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3dcca4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3dcca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_3dcca8:
    // 0x3dcca8: 0x106102a  slt         $v0, $t0, $a2
    ctx->pc = 0x3dcca8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3dccac: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DCCACu;
    {
        const bool branch_taken_0x3dccac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dccac) {
            ctx->pc = 0x3DCCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DCCACu;
            // 0x3dccb0: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DCCC4u;
            goto label_3dccc4;
        }
    }
    ctx->pc = 0x3DCCB4u;
    // 0x3dccb4: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3dccb4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3dccb8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3DCCB8u;
    {
        const bool branch_taken_0x3dccb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DCCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCCB8u;
        // 0x3dccbc: 0x90e30000  lbu         $v1, 0x0($a3) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dccb8) {
            ctx->pc = 0x3DCC98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dcc98;
        }
    }
    ctx->pc = 0x3DCCC0u;
    // 0x3dccc0: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x3dccc0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_3dccc4:
    // 0x3dccc4: 0x3e00008  jr          $ra
    ctx->pc = 0x3DCCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DCCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCCC4u;
        // 0x3dccc8: 0x2502ffff  addiu       $v0, $t0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DCCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DCCCCu;
label_3dcccc:
    // 0x3dcccc: 0x106102a  slt         $v0, $t0, $a2
    ctx->pc = 0x3dccccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3dccd0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3DCCD0u;
    {
        const bool branch_taken_0x3dccd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCCD0u;
        // 0x3dccd4: 0x24090021  addiu       $t1, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dccd0) {
            ctx->pc = 0x3DCD30u;
            goto label_3dcd30;
        }
    }
    ctx->pc = 0x3DCCD8u;
    // 0x3dccd8: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x3dccd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dccdc: 0x2c620021  sltiu       $v0, $v1, 0x21
    ctx->pc = 0x3dccdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x3dcce0: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x3DCCE0u;
    {
        const bool branch_taken_0x3dcce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dcce0) {
            ctx->pc = 0x3DCCE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DCCE0u;
            // 0x3dcce4: 0xa0a00000  sb          $zero, 0x0($a1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DCD34u;
            goto label_3dcd34;
        }
    }
    ctx->pc = 0x3DCCE8u;
    // 0x3dcce8: 0x240a0022  addiu       $t2, $zero, 0x22
    ctx->pc = 0x3dcce8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x3dccec: 0x0  nop
    ctx->pc = 0x3dccecu;
    // NOP
label_3dccf0:
    // 0x3dccf0: 0x146a0003  bne         $v1, $t2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DCCF0u;
    {
        const bool branch_taken_0x3dccf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 10));
        ctx->pc = 0x3DCCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCCF0u;
        // 0x3dccf4: 0x312700ff  andi        $a3, $t1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dccf0) {
            ctx->pc = 0x3DCD00u;
            goto label_3dcd00;
        }
    }
    ctx->pc = 0x3DCCF8u;
    // 0x3dccf8: 0x39220001  xori        $v0, $t1, 0x1
    ctx->pc = 0x3dccf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)1);
    // 0x3dccfc: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x3dccfcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_3dcd00:
    // 0x3dcd00: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x3dcd00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dcd04: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x3dcd04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x3dcd08: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x3dcd08u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dcd0c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3dcd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3dcd10: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x3dcd10u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3dcd14: 0x106102a  slt         $v0, $t0, $a2
    ctx->pc = 0x3dcd14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x3dcd18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DCD18u;
    {
        const bool branch_taken_0x3dcd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DCD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCD18u;
        // 0x3dcd1c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dcd18) {
            ctx->pc = 0x3DCD30u;
            goto label_3dcd30;
        }
    }
    ctx->pc = 0x3DCD20u;
    // 0x3dcd20: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x3dcd20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3dcd24: 0x67102b  sltu        $v0, $v1, $a3
    ctx->pc = 0x3dcd24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x3dcd28: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x3DCD28u;
    {
        const bool branch_taken_0x3dcd28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3dcd28) {
            ctx->pc = 0x3DCCF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dccf0;
        }
    }
    ctx->pc = 0x3DCD30u;
label_3dcd30:
    // 0x3dcd30: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x3dcd30u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
label_3dcd34:
    // 0x3dcd34: 0x3e00008  jr          $ra
    ctx->pc = 0x3DCD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DCD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DCD34u;
        // 0x3dcd38: 0x2502ffff  addiu       $v0, $t0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DCD34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DCD3Cu;
    // 0x3dcd3c: 0x0  nop
    ctx->pc = 0x3dcd3cu;
    // NOP
}
