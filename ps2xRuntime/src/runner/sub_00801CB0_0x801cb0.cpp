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

// Function: sub_00801CB0
// Address: 0x801cb0 - 0x801f70
void sub_00801CB0_0x801cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00801CB0_0x801cb0");
#endif

    switch (ctx->pc) {
        case 0x801d30u: goto label_801d30;
        case 0x801de8u: goto label_801de8;
        case 0x801e28u: goto label_801e28;
        case 0x801e48u: goto label_801e48;
        case 0x801e50u: goto label_801e50;
        case 0x801e5cu: goto label_801e5c;
        case 0x801e68u: goto label_801e68;
        case 0x801e74u: goto label_801e74;
        case 0x801eb0u: goto label_801eb0;
        case 0x801ed8u: goto label_801ed8;
        default: break;
    }

    ctx->pc = 0x801cb0u;

    // 0x801cb0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x801cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x801cb4: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x801cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x801cb8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x801cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x801cbc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x801cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x801cc0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x801cc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801cc4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x801cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x801cc8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x801cc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801ccc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x801cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x801cd0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x801cd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801cd4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x801cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x801cd8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x801cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x801cdc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x801cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x801ce0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x801ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x801ce4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x801ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x801ce8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x801ce8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x801cec: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x801cecu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x801cf0: 0x14620031  bne         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x801CF0u;
    {
        const bool branch_taken_0x801cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x801CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801CF0u;
        // 0x801cf4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801cf0) {
            ctx->pc = 0x801DB8u;
            goto label_801db8;
        }
    }
    ctx->pc = 0x801CF8u;
    // 0x801cf8: 0x82230001  lb          $v1, 0x1($s1)
    ctx->pc = 0x801cf8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x801cfc: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x801cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x801d00: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x801D00u;
    {
        const bool branch_taken_0x801d00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x801D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801D00u;
        // 0x801d04: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801d00) {
            ctx->pc = 0x801D10u;
            goto label_801d10;
        }
    }
    ctx->pc = 0x801D08u;
    // 0x801d08: 0x5462002d  bnel        $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x801D08u;
    {
        const bool branch_taken_0x801d08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x801d08) {
            ctx->pc = 0x801D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801D08u;
            // 0x801d0c: 0x82230000  lb          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x801DC0u;
            goto label_801dc0;
        }
    }
    ctx->pc = 0x801D10u;
label_801d10:
    // 0x801d10: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x801d10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x801d14: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x801d14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x801d18: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x801d18u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x801d1c: 0x26760004  addiu       $s6, $s3, 0x4
    ctx->pc = 0x801d1cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x801d20: 0x8e750020  lw          $s5, 0x20($s3)
    ctx->pc = 0x801d20u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x801d24: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x801D24u;
    {
        const bool branch_taken_0x801d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801D24u;
        // 0x801d28: 0x26770008  addiu       $s7, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801d24) {
            ctx->pc = 0x801D74u;
            goto label_801d74;
        }
    }
    ctx->pc = 0x801D2Cu;
    // 0x801d2c: 0x0  nop
    ctx->pc = 0x801d2cu;
    // NOP
label_801d30:
    // 0x801d30: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x801d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x801d34: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x801d34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x801d38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x801D38u;
    {
        const bool branch_taken_0x801d38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x801D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801D38u;
        // 0x801d3c: 0x24140010  addiu       $s4, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801d38) {
            ctx->pc = 0x801D48u;
            goto label_801d48;
        }
    }
    ctx->pc = 0x801D40u;
    // 0x801d40: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x801D40u;
    {
        const bool branch_taken_0x801d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801D40u;
        // 0x801d44: 0x24a2ffd0  addiu       $v0, $a1, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801d40) {
            ctx->pc = 0x801D68u;
            goto label_801d68;
        }
    }
    ctx->pc = 0x801D48u;
label_801d48:
    // 0x801d48: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x801d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x801d4c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x801d4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x801d50: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x801D50u;
    {
        const bool branch_taken_0x801d50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x801D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801D50u;
        // 0x801d54: 0x24a2ffc9  addiu       $v0, $a1, -0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967241));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801d50) {
            ctx->pc = 0x801D68u;
            goto label_801d68;
        }
    }
    ctx->pc = 0x801D58u;
    // 0x801d58: 0x2462ff9f  addiu       $v0, $v1, -0x61
    ctx->pc = 0x801d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x801d5c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x801d5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x801d60: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x801D60u;
    {
        const bool branch_taken_0x801d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x801D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801D60u;
        // 0x801d64: 0x24a2ffa9  addiu       $v0, $a1, -0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967209));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801d60) {
            ctx->pc = 0x801D6Cu;
            goto label_801d6c;
        }
    }
    ctx->pc = 0x801D68u;
label_801d68:
    // 0x801d68: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x801d68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_801d6c:
    // 0x801d6c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x801d6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x801d70: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x801d70u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_801d74:
    // 0x801d74: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x801d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x801d78: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x801d78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x801d7c: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x801D7Cu;
    {
        const bool branch_taken_0x801d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x801d7c) {
            ctx->pc = 0x801D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801D7Cu;
            // 0x801d80: 0xb42818  mult        $a1, $a1, $s4 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x801D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_801d30;
        }
    }
    ctx->pc = 0x801D84u;
    // 0x801d84: 0x2462ffbf  addiu       $v0, $v1, -0x41
    ctx->pc = 0x801d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967231));
    // 0x801d88: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x801d88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x801d8c: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x801D8Cu;
    {
        const bool branch_taken_0x801d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x801d8c) {
            ctx->pc = 0x801D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801D8Cu;
            // 0x801d90: 0xb42818  mult        $a1, $a1, $s4 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x801D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_801d30;
        }
    }
    ctx->pc = 0x801D94u;
    // 0x801d94: 0x2462ff9f  addiu       $v0, $v1, -0x61
    ctx->pc = 0x801d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967199));
    // 0x801d98: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x801d98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x801d9c: 0x5440ffe4  bnel        $v0, $zero, . + 4 + (-0x1C << 2)
    ctx->pc = 0x801D9Cu;
    {
        const bool branch_taken_0x801d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x801d9c) {
            ctx->pc = 0x801DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801D9Cu;
            // 0x801da0: 0xb42818  mult        $a1, $a1, $s4 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x801D30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_801d30;
        }
    }
    ctx->pc = 0x801DA4u;
    // 0x801da4: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x801da4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x801da8: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x801da8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x801dac: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x801dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x801db0: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x801DB0u;
    {
        const bool branch_taken_0x801db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801DB0u;
        // 0x801db4: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801db0) {
            ctx->pc = 0x801F10u;
            goto label_801f10;
        }
    }
    ctx->pc = 0x801DB8u;
label_801db8:
    // 0x801db8: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x801db8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x801dbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x801dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_801dc0:
    // 0x801dc0: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x801dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x801dc4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x801DC4u;
    {
        const bool branch_taken_0x801dc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x801DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801DC4u;
        // 0x801dc8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801dc4) {
            ctx->pc = 0x801DD4u;
            goto label_801dd4;
        }
    }
    ctx->pc = 0x801DCCu;
    // 0x801dcc: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x801dccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x801dd0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x801dd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_801dd4:
    // 0x801dd4: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x801dd4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x801dd8: 0x26760004  addiu       $s6, $s3, 0x4
    ctx->pc = 0x801dd8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x801ddc: 0x8e750020  lw          $s5, 0x20($s3)
    ctx->pc = 0x801ddcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x801de0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x801DE0u;
    {
        const bool branch_taken_0x801de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801DE0u;
        // 0x801de4: 0x26770008  addiu       $s7, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801de0) {
            ctx->pc = 0x801DFCu;
            goto label_801dfc;
        }
    }
    ctx->pc = 0x801DE8u;
label_801de8:
    // 0x801de8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x801de8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x801dec: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x801decu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x801df0: 0x24a2ffd0  addiu       $v0, $a1, -0x30
    ctx->pc = 0x801df0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967248));
    // 0x801df4: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x801df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x801df8: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x801df8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_801dfc:
    // 0x801dfc: 0x2462ffd0  addiu       $v0, $v1, -0x30
    ctx->pc = 0x801dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x801e00: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x801e00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x801e04: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x801E04u;
    {
        const bool branch_taken_0x801e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x801e04) {
            ctx->pc = 0x801E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x801E04u;
            // 0x801e08: 0xb42818  mult        $a1, $a1, $s4 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x801DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_801de8;
        }
    }
    ctx->pc = 0x801E0Cu;
    // 0x801e0c: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x801e0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x801e10: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x801e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x801e14: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x801E14u;
    {
        const bool branch_taken_0x801e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x801E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801E14u;
        // 0x801e18: 0x151100  sll         $v0, $s5, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801e14) {
            ctx->pc = 0x801EF8u;
            goto label_801ef8;
        }
    }
    ctx->pc = 0x801E1Cu;
    // 0x801e1c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x801e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801e20: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x801E20u;
    SET_GPR_U32(ctx, 31, 0x801E28u);
    ctx->pc = 0x801E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801E20u;
    // 0x801e24: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x801E20u, 0x801E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801E28u;
label_801e28:
    // 0x801e28: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x801e28u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x801e2c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x801e2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801e30: 0x2464ffd0  addiu       $a0, $v1, -0x30
    ctx->pc = 0x801e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x801e34: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x801e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x801e38: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x801e38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x801e3c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x801E3Cu;
    {
        const bool branch_taken_0x801e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x801E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801E3Cu;
        // 0x801e40: 0x2414000a  addiu       $s4, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801e3c) {
            ctx->pc = 0x801E90u;
            goto label_801e90;
        }
    }
    ctx->pc = 0x801E44u;
    // 0x801e44: 0x241e000a  addiu       $fp, $zero, 0xA
    ctx->pc = 0x801e44u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_801e48:
    // 0x801e48: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x801E48u;
    SET_GPR_U32(ctx, 31, 0x801E50u);
    ctx->pc = 0x801E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801E48u;
    // 0x801e4c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x801E48u, 0x801E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801E50u;
label_801e50:
    // 0x801e50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x801e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801e54: 0xc1e0e7a  jal         func_7839E8
    ctx->pc = 0x801E54u;
    SET_GPR_U32(ctx, 31, 0x801E5Cu);
    ctx->pc = 0x801E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801E54u;
    // 0x801e58: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7839E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7839E8u, 0x801E54u, 0x801E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801E5Cu;
label_801e5c:
    // 0x801e5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x801e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801e60: 0xc1e0dc6  jal         func_783718
    ctx->pc = 0x801E60u;
    SET_GPR_U32(ctx, 31, 0x801E68u);
    ctx->pc = 0x801E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801E60u;
    // 0x801e64: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783718u, 0x801E60u, 0x801E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801E68u;
label_801e68:
    // 0x801e68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x801e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801e6c: 0xc1e0cec  jal         func_7833B0
    ctx->pc = 0x801E6Cu;
    SET_GPR_U32(ctx, 31, 0x801E74u);
    ctx->pc = 0x801E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801E6Cu;
    // 0x801e70: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7833B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7833B0u, 0x801E6Cu, 0x801E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801E74u;
label_801e74:
    // 0x801e74: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x801e74u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x801e78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x801e78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801e7c: 0x2464ffd0  addiu       $a0, $v1, -0x30
    ctx->pc = 0x801e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x801e80: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x801e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x801e84: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x801e84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x801e88: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x801E88u;
    {
        const bool branch_taken_0x801e88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x801E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801E88u;
        // 0x801e8c: 0x29ea018  mult        $s4, $s4, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x801e88) {
            ctx->pc = 0x801E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_801e48;
        }
    }
    ctx->pc = 0x801E90u;
label_801e90:
    // 0x801e90: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x801e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x801e94: 0x38630066  xori        $v1, $v1, 0x66
    ctx->pc = 0x801e94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)102);
    // 0x801e98: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x801e98u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x801e9c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x801e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x801ea0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x801EA0u;
    {
        const bool branch_taken_0x801ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x801EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801EA0u;
        // 0x801ea4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801ea0) {
            ctx->pc = 0x801EB4u;
            goto label_801eb4;
        }
    }
    ctx->pc = 0x801EA8u;
    // 0x801ea8: 0xc1e0d02  jal         func_783408
    ctx->pc = 0x801EA8u;
    SET_GPR_U32(ctx, 31, 0x801EB0u);
    ctx->pc = 0x801EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801EA8u;
    // 0x801eac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783408u, 0x801EA8u, 0x801EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801EB0u;
label_801eb0:
    // 0x801eb0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x801eb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_801eb4:
    // 0x801eb4: 0x151100  sll         $v0, $s5, 4
    ctx->pc = 0x801eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x801eb8: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x801eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x801ebc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x801ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x801ec0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x801ec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801ec4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x801ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x801ec8: 0x8e700020  lw          $s0, 0x20($s3)
    ctx->pc = 0x801ec8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x801ecc: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x801eccu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x801ed0: 0xc1e0f02  jal         func_783C08
    ctx->pc = 0x801ED0u;
    SET_GPR_U32(ctx, 31, 0x801ED8u);
    ctx->pc = 0x801ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x801ED0u;
    // 0x801ed4: 0x2d08021  addu        $s0, $s6, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783C08u, 0x801ED0u, 0x801ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x801ED8u;
label_801ed8:
    // 0x801ed8: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x801ed8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x801edc: 0x36240000  ori         $a0, $s1, 0x0
    ctx->pc = 0x801edcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)0);
    // 0x801ee0: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x801ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x801ee4: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x801ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x801ee8: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x801ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x801eec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x801eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x801ef0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x801EF0u;
    {
        const bool branch_taken_0x801ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x801EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801EF0u;
        // 0x801ef4: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x801ef0) {
            ctx->pc = 0x801F34u;
            goto label_801f34;
        }
    }
    ctx->pc = 0x801EF8u;
label_801ef8:
    // 0x801ef8: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x801ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x801efc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x801efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x801f00: 0x51823  negu        $v1, $a1
    ctx->pc = 0x801f00u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x801f04: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x801f04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x801f08: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x801f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x801f0c: 0x62280b  movn        $a1, $v1, $v0
    ctx->pc = 0x801f0cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_801f10:
    // 0x801f10: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x801f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x801f14: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x801f14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x801f18: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x801f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x801f1c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x801f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x801f20: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x801f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x801f24: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x801f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x801f28: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x801f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x801f2c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x801f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x801f30: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x801f30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_801f34:
    // 0x801f34: 0xae630020  sw          $v1, 0x20($s3)
    ctx->pc = 0x801f34u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 3));
    // 0x801f38: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x801f38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x801f3c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x801f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x801f40: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x801f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x801f44: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x801f44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x801f48: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x801f48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x801f4c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x801f4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x801f50: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x801f50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x801f54: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x801f54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x801f58: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x801f58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x801f5c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x801f5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x801f60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x801f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x801f64: 0x3e00008  jr          $ra
    ctx->pc = 0x801F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x801F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x801F64u;
        // 0x801f68: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x801F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x801F6Cu;
    // 0x801f6c: 0x0  nop
    ctx->pc = 0x801f6cu;
    // NOP
}
