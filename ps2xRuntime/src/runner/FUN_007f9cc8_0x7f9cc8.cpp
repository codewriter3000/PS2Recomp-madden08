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

// Function: FUN_007f9cc8
// Address: 0x7f9cc8 - 0x7f9dc8
void FUN_007f9cc8_0x7f9cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f9cc8_0x7f9cc8");
#endif

    switch (ctx->pc) {
        case 0x7f9cf4u: goto label_7f9cf4;
        case 0x7f9d00u: goto label_7f9d00;
        case 0x7f9d20u: goto label_7f9d20;
        case 0x7f9d5cu: goto label_7f9d5c;
        case 0x7f9d88u: goto label_7f9d88;
        default: break;
    }

    ctx->pc = 0x7f9cc8u;

    // 0x7f9cc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f9cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f9ccc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f9cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f9cd0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f9cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9cd4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F9CD4u;
    {
        const bool branch_taken_0x7f9cd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9CD4u;
        // 0x7f9cd8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9cd4) {
            ctx->pc = 0x7F9CE4u;
            goto label_7f9ce4;
        }
    }
    ctx->pc = 0x7F9CDCu;
    // 0x7f9cdc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x7F9CDCu;
    {
        const bool branch_taken_0x7f9cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9CDCu;
        // 0x7f9ce0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9cdc) {
            ctx->pc = 0x7F9DB8u;
            goto label_7f9db8;
        }
    }
    ctx->pc = 0x7F9CE4u;
label_7f9ce4:
    // 0x7f9ce4: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x7F9CE4u;
    {
        const bool branch_taken_0x7f9ce4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9CE4u;
        // 0x7f9ce8: 0x8f832058  lw          $v1, 0x2058($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9ce4) {
            ctx->pc = 0x7F9D20u;
            goto label_7f9d20;
        }
    }
    ctx->pc = 0x7F9CECu;
    // 0x7f9cec: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x7F9CECu;
    SET_GPR_U32(ctx, 31, 0x7F9CF4u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x7F9CECu, 0x7F9CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9CF4u;
label_7f9cf4:
    // 0x7f9cf4: 0x8f832058  lw          $v1, 0x2058($gp)
    ctx->pc = 0x7f9cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f9cf8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f9cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9cfc: 0x0  nop
    ctx->pc = 0x7f9cfcu;
    // NOP
label_7f9d00:
    // 0x7f9d00: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7F9D00u;
    {
        const bool branch_taken_0x7f9d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9D00u;
        // 0x7f9d04: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9d00) {
            ctx->pc = 0x7F9D4Cu;
            goto label_7f9d4c;
        }
    }
    ctx->pc = 0x7F9D08u;
    // 0x7f9d08: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f9d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7f9d0c: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F9D0Cu;
    {
        const bool branch_taken_0x7f9d0c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f9d0c) {
            ctx->pc = 0x7F9D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9D0Cu;
            // 0x7f9d10: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9D00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9d00;
        }
    }
    ctx->pc = 0x7F9D14u;
    // 0x7f9d14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7F9D14u;
    {
        const bool branch_taken_0x7f9d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f9d14) {
            ctx->pc = 0x7F9D34u;
            goto label_7f9d34;
        }
    }
    ctx->pc = 0x7F9D1Cu;
    // 0x7f9d1c: 0x0  nop
    ctx->pc = 0x7f9d1cu;
    // NOP
label_7f9d20:
    // 0x7f9d20: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7F9D20u;
    {
        const bool branch_taken_0x7f9d20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9D20u;
        // 0x7f9d24: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9d20) {
            ctx->pc = 0x7F9D4Cu;
            goto label_7f9d4c;
        }
    }
    ctx->pc = 0x7F9D28u;
    // 0x7f9d28: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7f9d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7f9d2c: 0x5482fffc  bnel        $a0, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F9D2Cu;
    {
        const bool branch_taken_0x7f9d2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f9d2c) {
            ctx->pc = 0x7F9D30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9D2Cu;
            // 0x7f9d30: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9D20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9d20;
        }
    }
    ctx->pc = 0x7F9D34u;
label_7f9d34:
    // 0x7f9d34: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F9D34u;
    {
        const bool branch_taken_0x7f9d34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9D34u;
        // 0x7f9d38: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9d34) {
            ctx->pc = 0x7F9D4Cu;
            goto label_7f9d4c;
        }
    }
    ctx->pc = 0x7F9D3Cu;
    // 0x7f9d3c: 0x90620010  lbu         $v0, 0x10($v1)
    ctx->pc = 0x7f9d3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7f9d40: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f9d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f9d44: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7f9d44u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x7f9d48: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7f9d48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7f9d4c:
    // 0x7f9d4c: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F9D4Cu;
    {
        const bool branch_taken_0x7f9d4c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9D4Cu;
        // 0x7f9d50: 0x24020100  addiu       $v0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9d4c) {
            ctx->pc = 0x7F9D6Cu;
            goto label_7f9d6c;
        }
    }
    ctx->pc = 0x7F9D54u;
    // 0x7f9d54: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x7F9D54u;
    {
        const bool branch_taken_0x7f9d54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9D54u;
        // 0x7f9d58: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9d54) {
            ctx->pc = 0x7F9DB8u;
            goto label_7f9db8;
        }
    }
    ctx->pc = 0x7F9D5Cu;
label_7f9d5c:
    // 0x7f9d5c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7f9d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7f9d60: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7f9d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7f9d64: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7F9D64u;
    {
        const bool branch_taken_0x7f9d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9D64u;
        // 0x7f9d68: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9d64) {
            ctx->pc = 0x7F9DB8u;
            goto label_7f9db8;
        }
    }
    ctx->pc = 0x7F9D6Cu;
label_7f9d6c:
    // 0x7f9d6c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7f9d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7f9d70: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7f9d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7f9d74: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7F9D74u;
    {
        const bool branch_taken_0x7f9d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F9D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9D74u;
        // 0x7f9d78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9d74) {
            ctx->pc = 0x7F9DB8u;
            goto label_7f9db8;
        }
    }
    ctx->pc = 0x7F9D7Cu;
    // 0x7f9d7c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x7f9d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x7f9d80: 0x34a5fffe  ori         $a1, $a1, 0xFFFE
    ctx->pc = 0x7f9d80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65534);
    // 0x7f9d84: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x7f9d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_7f9d88:
    // 0x7f9d88: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7f9d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f9d8c: 0x54820007  bnel        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F9D8Cu;
    {
        const bool branch_taken_0x7f9d8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f9d8c) {
            ctx->pc = 0x7F9D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9D8Cu;
            // 0x7f9d90: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9DACu;
            goto label_7f9dac;
        }
    }
    ctx->pc = 0x7F9D94u;
    // 0x7f9d94: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x7f9d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7f9d98: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x7f9d98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7f9d9c: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7F9D9Cu;
    {
        const bool branch_taken_0x7f9d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F9DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9D9Cu;
        // 0x7f9da0: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f9d9c) {
            ctx->pc = 0x7F9D5Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9d5c;
        }
    }
    ctx->pc = 0x7F9DA4u;
    // 0x7f9da4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7f9da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x7f9da8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x7f9da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7f9dac:
    // 0x7f9dac: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x7F9DACu;
    {
        const bool branch_taken_0x7f9dac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f9dac) {
            ctx->pc = 0x7F9DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F9DACu;
            // 0x7f9db0: 0x8c64001c  lw          $a0, 0x1C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F9D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f9d88;
        }
    }
    ctx->pc = 0x7F9DB4u;
    // 0x7f9db4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f9db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f9db8:
    // 0x7f9db8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f9db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f9dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f9dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f9dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F9DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F9DC0u;
        // 0x7f9dc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F9DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F9DC8u;
}
