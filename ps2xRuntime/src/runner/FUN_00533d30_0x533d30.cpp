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

// Function: FUN_00533d30
// Address: 0x533d30 - 0x533e00
void FUN_00533d30_0x533d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00533d30_0x533d30");
#endif

    switch (ctx->pc) {
        case 0x533d68u: goto label_533d68;
        case 0x533d98u: goto label_533d98;
        case 0x533dc0u: goto label_533dc0;
        case 0x533de0u: goto label_533de0;
        default: break;
    }

    ctx->pc = 0x533d30u;

    // 0x533d30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x533d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x533d34: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x533d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x533d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x533d3c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x533d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x533d40: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x533d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x533d44: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x533d44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x533d48: 0x1464000a  bne         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x533D48u;
    {
        const bool branch_taken_0x533d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x533D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533D48u;
        // 0x533d4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533d48) {
            ctx->pc = 0x533D74u;
            goto label_533d74;
        }
    }
    ctx->pc = 0x533D50u;
    // 0x533d50: 0x84a20000  lh          $v0, 0x0($a1)
    ctx->pc = 0x533d50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x533d54: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x533D54u;
    {
        const bool branch_taken_0x533d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x533d54) {
            ctx->pc = 0x533D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x533D54u;
            // 0x533d58: 0x8ca20008  lw          $v0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x533D74u;
            goto label_533d74;
        }
    }
    ctx->pc = 0x533D5Cu;
    // 0x533d5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x533d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533d60: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x533D60u;
    SET_GPR_U32(ctx, 31, 0x533D68u);
    ctx->pc = 0x533D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533D60u;
    // 0x533d64: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x533D60u, 0x533D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533D68u;
label_533d68:
    // 0x533d68: 0x27838d80  addiu       $v1, $gp, -0x7280
    ctx->pc = 0x533d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937984));
    // 0x533d6c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x533D6Cu;
    {
        const bool branch_taken_0x533d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533D6Cu;
        // 0x533d70: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533d6c) {
            ctx->pc = 0x533DE8u;
            goto label_533de8;
        }
    }
    ctx->pc = 0x533D74u;
label_533d74:
    // 0x533d74: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x533d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x533d78: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x533d78u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x533d7c: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x533D7Cu;
    {
        const bool branch_taken_0x533d7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x533D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533D7Cu;
        // 0x533d80: 0x94a50000  lhu         $a1, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533d7c) {
            ctx->pc = 0x533DA4u;
            goto label_533da4;
        }
    }
    ctx->pc = 0x533D84u;
    // 0x533d84: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x533D84u;
    {
        const bool branch_taken_0x533d84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x533D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533D84u;
        // 0x533d88: 0x51400  sll         $v0, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533d84) {
            ctx->pc = 0x533DA8u;
            goto label_533da8;
        }
    }
    ctx->pc = 0x533D8Cu;
    // 0x533d8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x533d8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533d90: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x533D90u;
    SET_GPR_U32(ctx, 31, 0x533D98u);
    ctx->pc = 0x533D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533D90u;
    // 0x533d94: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x533D90u, 0x533D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533D98u;
label_533d98:
    // 0x533d98: 0x27838d98  addiu       $v1, $gp, -0x7268
    ctx->pc = 0x533d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938008));
    // 0x533d9c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x533D9Cu;
    {
        const bool branch_taken_0x533d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533D9Cu;
        // 0x533da0: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533d9c) {
            ctx->pc = 0x533DE8u;
            goto label_533de8;
        }
    }
    ctx->pc = 0x533DA4u;
label_533da4:
    // 0x533da4: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x533da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
label_533da8:
    // 0x533da8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x533da8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x533dac: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x533dacu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x533db0: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x533DB0u;
    {
        const bool branch_taken_0x533db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x533DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533DB0u;
        // 0x533db4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533db0) {
            ctx->pc = 0x533DCCu;
            goto label_533dcc;
        }
    }
    ctx->pc = 0x533DB8u;
    // 0x533db8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x533DB8u;
    SET_GPR_U32(ctx, 31, 0x533DC0u);
    ctx->pc = 0x533DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533DB8u;
    // 0x533dbc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x533DB8u, 0x533DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533DC0u;
label_533dc0:
    // 0x533dc0: 0x27838db0  addiu       $v1, $gp, -0x7250
    ctx->pc = 0x533dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938032));
    // 0x533dc4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x533DC4u;
    {
        const bool branch_taken_0x533dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x533DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533DC4u;
        // 0x533dc8: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533dc4) {
            ctx->pc = 0x533DE8u;
            goto label_533de8;
        }
    }
    ctx->pc = 0x533DCCu;
label_533dcc:
    // 0x533dcc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x533DCCu;
    {
        const bool branch_taken_0x533dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x533DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533DCCu;
        // 0x533dd0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x533dcc) {
            ctx->pc = 0x533DF4u;
            goto label_533df4;
        }
    }
    ctx->pc = 0x533DD4u;
    // 0x533dd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x533dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533dd8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x533DD8u;
    SET_GPR_U32(ctx, 31, 0x533DE0u);
    ctx->pc = 0x533DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x533DD8u;
    // 0x533ddc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x533DD8u, 0x533DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x533DE0u;
label_533de0:
    // 0x533de0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x533de0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x533de4: 0x27838db8  addiu       $v1, $gp, -0x7248
    ctx->pc = 0x533de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938040));
label_533de8:
    // 0x533de8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x533de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x533dec: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x533decu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x533df0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x533df0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_533df4:
    // 0x533df4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x533df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x533df8: 0x3e00008  jr          $ra
    ctx->pc = 0x533DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x533DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x533DF8u;
        // 0x533dfc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x533DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x533E00u;
}
