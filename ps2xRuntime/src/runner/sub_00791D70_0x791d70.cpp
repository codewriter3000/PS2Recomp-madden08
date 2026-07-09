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

// Function: sub_00791D70
// Address: 0x791d70 - 0x791f08
void sub_00791D70_0x791d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00791D70_0x791d70");
#endif

    switch (ctx->pc) {
        case 0x791db8u: goto label_791db8;
        default: break;
    }

    ctx->pc = 0x791d70u;

    // 0x791d70: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x791d70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x791d74: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x791d74u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791d78: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x791d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x791d7c: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x791d7cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791d80: 0x1431818  mult        $v1, $t2, $v1
    ctx->pc = 0x791d80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x791d84: 0x244201f8  addiu       $v0, $v0, 0x1F8
    ctx->pc = 0x791d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x791d88: 0x8c4701d4  lw          $a3, 0x1D4($v0)
    ctx->pc = 0x791d88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 468)));
    // 0x791d8c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x791d8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791d90: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x791d90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x791d94: 0x90c50026  lbu         $a1, 0x26($a2)
    ctx->pc = 0x791d94u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 38)));
    // 0x791d98: 0x10a00054  beqz        $a1, . + 4 + (0x54 << 2)
    ctx->pc = 0x791D98u;
    {
        const bool branch_taken_0x791d98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x791D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791D98u;
        // 0x791d9c: 0x2408ffff  addiu       $t0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791d98) {
            ctx->pc = 0x791EECu;
            goto label_791eec;
        }
    }
    ctx->pc = 0x791DA0u;
    // 0x791da0: 0x8442016c  lh          $v0, 0x16C($v0)
    ctx->pc = 0x791da0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 364)));
    // 0x791da4: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x791DA4u;
    {
        const bool branch_taken_0x791da4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x791DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791DA4u;
        // 0x791da8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791da4) {
            ctx->pc = 0x791DF8u;
            goto label_791df8;
        }
    }
    ctx->pc = 0x791DACu;
    // 0x791dac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x791dacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791db0: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x791db0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x791db4: 0x0  nop
    ctx->pc = 0x791db4u;
    // NOP
label_791db8:
    // 0x791db8: 0x90620026  lbu         $v0, 0x26($v1)
    ctx->pc = 0x791db8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 38)));
    // 0x791dbc: 0x5445000b  bnel        $v0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x791DBCu;
    {
        const bool branch_taken_0x791dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x791dbc) {
            ctx->pc = 0x791DC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791DBCu;
            // 0x791dc0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791DECu;
            goto label_791dec;
        }
    }
    ctx->pc = 0x791DC4u;
    // 0x791dc4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x791dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x791dc8: 0x4420008  bltzl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x791DC8u;
    {
        const bool branch_taken_0x791dc8 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x791dc8) {
            ctx->pc = 0x791DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791DC8u;
            // 0x791dcc: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791DECu;
            goto label_791dec;
        }
    }
    ctx->pc = 0x791DD0u;
    // 0x791dd0: 0x8062006d  lb          $v0, 0x6D($v1)
    ctx->pc = 0x791dd0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 109)));
    // 0x791dd4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x791DD4u;
    {
        const bool branch_taken_0x791dd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x791dd4) {
            ctx->pc = 0x791DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791DD4u;
            // 0x791dd8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791DECu;
            goto label_791dec;
        }
    }
    ctx->pc = 0x791DDCu;
    // 0x791ddc: 0x90620027  lbu         $v0, 0x27($v1)
    ctx->pc = 0x791ddcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 39)));
    // 0x791de0: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x791de0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x791de4: 0x82400b  movn        $t0, $a0, $v0
    ctx->pc = 0x791de4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 4));
    // 0x791de8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x791de8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_791dec:
    // 0x791dec: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x791decu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x791df0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x791DF0u;
    {
        const bool branch_taken_0x791df0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x791DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791DF0u;
        // 0x791df4: 0x24630090  addiu       $v1, $v1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791df0) {
            ctx->pc = 0x791DB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_791db8;
        }
    }
    ctx->pc = 0x791DF8u;
label_791df8:
    // 0x791df8: 0x24040090  addiu       $a0, $zero, 0x90
    ctx->pc = 0x791df8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x791dfc: 0x256701f8  addiu       $a3, $t3, 0x1F8
    ctx->pc = 0x791dfcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 11), 504));
    // 0x791e00: 0x1441818  mult        $v1, $t2, $a0
    ctx->pc = 0x791e00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 10) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x791e04: 0x8ce501d4  lw          $a1, 0x1D4($a3)
    ctx->pc = 0x791e04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
    // 0x791e08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x791e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x791e0c: 0x15220007  bne         $t1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x791E0Cu;
    {
        const bool branch_taken_0x791e0c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x791E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791E0Cu;
        // 0x791e10: 0xa33021  addu        $a2, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791e0c) {
            ctx->pc = 0x791E2Cu;
            goto label_791e2c;
        }
    }
    ctx->pc = 0x791E14u;
    // 0x791e14: 0xa0c0006d  sb          $zero, 0x6D($a2)
    ctx->pc = 0x791e14u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 109), (uint8_t)GPR_U32(ctx, 0));
    // 0x791e18: 0xa0c00026  sb          $zero, 0x26($a2)
    ctx->pc = 0x791e18u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x791e1c: 0xa0c00027  sb          $zero, 0x27($a2)
    ctx->pc = 0x791e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x791e20: 0x8ce20170  lw          $v0, 0x170($a3)
    ctx->pc = 0x791e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 368)));
    // 0x791e24: 0x3e00008  jr          $ra
    ctx->pc = 0x791E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791E24u;
        // 0x791e28: 0xacc2002c  sw          $v0, 0x2C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791E2Cu;
label_791e2c:
    // 0x791e2c: 0x1042018  mult        $a0, $t0, $a0
    ctx->pc = 0x791e2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x791e30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x791e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x791e34: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x791e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x791e38: 0x8042006d  lb          $v0, 0x6D($v0)
    ctx->pc = 0x791e38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 109)));
    // 0x791e3c: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x791E3Cu;
    {
        const bool branch_taken_0x791e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x791E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791E3Cu;
        // 0x791e40: 0x24030090  addiu       $v1, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791e3c) {
            ctx->pc = 0x791EA0u;
            goto label_791ea0;
        }
    }
    ctx->pc = 0x791E44u;
    // 0x791e44: 0x51480017  beql        $t2, $t0, . + 4 + (0x17 << 2)
    ctx->pc = 0x791E44u;
    {
        const bool branch_taken_0x791e44 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        if (branch_taken_0x791e44) {
            ctx->pc = 0x791E48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791E44u;
            // 0x791e48: 0x256201f8  addiu       $v0, $t3, 0x1F8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 504));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791EA4u;
            goto label_791ea4;
        }
    }
    ctx->pc = 0x791E4Cu;
    // 0x791e4c: 0x15220015  bne         $t1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x791E4Cu;
    {
        const bool branch_taken_0x791e4c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x791E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791E4Cu;
        // 0x791e50: 0x256201f8  addiu       $v0, $t3, 0x1F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 504));
        ctx->in_delay_slot = false;
        if (branch_taken_0x791e4c) {
            ctx->pc = 0x791EA4u;
            goto label_791ea4;
        }
    }
    ctx->pc = 0x791E54u;
    // 0x791e54: 0xa0c0006d  sb          $zero, 0x6D($a2)
    ctx->pc = 0x791e54u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 109), (uint8_t)GPR_U32(ctx, 0));
    // 0x791e58: 0xa0c00026  sb          $zero, 0x26($a2)
    ctx->pc = 0x791e58u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x791e5c: 0xa0c00027  sb          $zero, 0x27($a2)
    ctx->pc = 0x791e5cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x791e60: 0x8ce30170  lw          $v1, 0x170($a3)
    ctx->pc = 0x791e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 368)));
    // 0x791e64: 0xacc3002c  sw          $v1, 0x2C($a2)
    ctx->pc = 0x791e64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 3));
    // 0x791e68: 0x8ce201d4  lw          $v0, 0x1D4($a3)
    ctx->pc = 0x791e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
    // 0x791e6c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x791e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x791e70: 0xa040006d  sb          $zero, 0x6D($v0)
    ctx->pc = 0x791e70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 109), (uint8_t)GPR_U32(ctx, 0));
    // 0x791e74: 0x8ce301d4  lw          $v1, 0x1D4($a3)
    ctx->pc = 0x791e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
    // 0x791e78: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x791e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x791e7c: 0xa0600026  sb          $zero, 0x26($v1)
    ctx->pc = 0x791e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x791e80: 0x8ce201d4  lw          $v0, 0x1D4($a3)
    ctx->pc = 0x791e80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
    // 0x791e84: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x791e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x791e88: 0xa0400027  sb          $zero, 0x27($v0)
    ctx->pc = 0x791e88u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x791e8c: 0x8ce301d4  lw          $v1, 0x1D4($a3)
    ctx->pc = 0x791e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
    // 0x791e90: 0x8ce20170  lw          $v0, 0x170($a3)
    ctx->pc = 0x791e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 368)));
    // 0x791e94: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x791e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x791e98: 0x3e00008  jr          $ra
    ctx->pc = 0x791E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791E98u;
        // 0x791e9c: 0xac62002c  sw          $v0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791EA0u;
label_791ea0:
    // 0x791ea0: 0x256201f8  addiu       $v0, $t3, 0x1F8
    ctx->pc = 0x791ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 504));
label_791ea4:
    // 0x791ea4: 0x1031818  mult        $v1, $t0, $v1
    ctx->pc = 0x791ea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x791ea8: 0x8c4401d4  lw          $a0, 0x1D4($v0)
    ctx->pc = 0x791ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 468)));
    // 0x791eac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x791eacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x791eb0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x791eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x791eb4: 0x8062006d  lb          $v0, 0x6D($v1)
    ctx->pc = 0x791eb4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 109)));
    // 0x791eb8: 0x54450006  bnel        $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x791EB8u;
    {
        const bool branch_taken_0x791eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x791eb8) {
            ctx->pc = 0x791EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791EB8u;
            // 0x791ebc: 0xa0c0006d  sb          $zero, 0x6D($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 109), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791ED4u;
            goto label_791ed4;
        }
    }
    ctx->pc = 0x791EC0u;
    // 0x791ec0: 0x55480004  bnel        $t2, $t0, . + 4 + (0x4 << 2)
    ctx->pc = 0x791EC0u;
    {
        const bool branch_taken_0x791ec0 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 8));
        if (branch_taken_0x791ec0) {
            ctx->pc = 0x791EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x791EC0u;
            // 0x791ec4: 0xa0c0006d  sb          $zero, 0x6D($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 109), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x791ED4u;
            goto label_791ed4;
        }
    }
    ctx->pc = 0x791EC8u;
    // 0x791ec8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x791ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x791ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x791ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791ECCu;
        // 0x791ed0: 0xa062006d  sb          $v0, 0x6D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 109), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791ED4u;
label_791ed4:
    // 0x791ed4: 0x256301f8  addiu       $v1, $t3, 0x1F8
    ctx->pc = 0x791ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 504));
    // 0x791ed8: 0xa0c00026  sb          $zero, 0x26($a2)
    ctx->pc = 0x791ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x791edc: 0xa0c00027  sb          $zero, 0x27($a2)
    ctx->pc = 0x791edcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x791ee0: 0x8c620170  lw          $v0, 0x170($v1)
    ctx->pc = 0x791ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 368)));
    // 0x791ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x791EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791EE4u;
        // 0x791ee8: 0xacc2002c  sw          $v0, 0x2C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791EECu;
label_791eec:
    // 0x791eec: 0xa0c0006d  sb          $zero, 0x6D($a2)
    ctx->pc = 0x791eecu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 109), (uint8_t)GPR_U32(ctx, 0));
    // 0x791ef0: 0xa0c00026  sb          $zero, 0x26($a2)
    ctx->pc = 0x791ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x791ef4: 0xa0c00027  sb          $zero, 0x27($a2)
    ctx->pc = 0x791ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 39), (uint8_t)GPR_U32(ctx, 0));
    // 0x791ef8: 0x8c420170  lw          $v0, 0x170($v0)
    ctx->pc = 0x791ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 368)));
    // 0x791efc: 0x3e00008  jr          $ra
    ctx->pc = 0x791EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791EFCu;
        // 0x791f00: 0xacc2002c  sw          $v0, 0x2C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791EFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791F04u;
    // 0x791f04: 0x0  nop
    ctx->pc = 0x791f04u;
    // NOP
}
