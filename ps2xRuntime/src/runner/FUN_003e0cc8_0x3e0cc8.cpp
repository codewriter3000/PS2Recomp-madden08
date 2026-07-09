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

// Function: FUN_003e0cc8
// Address: 0x3e0cc8 - 0x3e0de0
void FUN_003e0cc8_0x3e0cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e0cc8_0x3e0cc8");
#endif

    switch (ctx->pc) {
        case 0x3e0d10u: goto label_3e0d10;
        default: break;
    }

    ctx->pc = 0x3e0cc8u;

    // 0x3e0cc8: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x3e0cc8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0ccc: 0x1cc00003  bgtz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E0CCCu;
    {
        const bool branch_taken_0x3e0ccc = (GPR_S32(ctx, 6) > 0);
        ctx->pc = 0x3E0CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0CCCu;
        // 0x3e0cd0: 0x160382d  daddu       $a3, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0ccc) {
            ctx->pc = 0x3E0CDCu;
            goto label_3e0cdc;
        }
    }
    ctx->pc = 0x3E0CD4u;
    // 0x3e0cd4: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0CD4u;
        // 0x3e0cd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0CDCu;
label_3e0cdc:
    // 0x3e0cdc: 0x28c20010  slti        $v0, $a2, 0x10
    ctx->pc = 0x3e0cdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x3e0ce0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E0CE0u;
    {
        const bool branch_taken_0x3e0ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0CE0u;
        // 0x3e0ce4: 0x248c0002  addiu       $t4, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0ce0) {
            ctx->pc = 0x3E0CF4u;
            goto label_3e0cf4;
        }
    }
    ctx->pc = 0x3E0CE8u;
    // 0x3e0ce8: 0xa1600000  sb          $zero, 0x0($t3)
    ctx->pc = 0x3e0ce8u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e0cec: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0CECu;
        // 0x3e0cf0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0CF4u;
label_3e0cf4:
    // 0x3e0cf4: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x3e0cf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3e0cf8: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x3e0cf8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3e0cfc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e0cfcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0d00: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x3e0d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3e0d04: 0x240d002e  addiu       $t5, $zero, 0x2E
    ctx->pc = 0x3e0d04u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x3e0d08: 0x1891021  addu        $v0, $t4, $t1
    ctx->pc = 0x3e0d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 9)));
    // 0x3e0d0c: 0x0  nop
    ctx->pc = 0x3e0d0cu;
    // NOP
label_3e0d10:
    // 0x3e0d10: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x3e0d10u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3e0d14: 0x28a30064  slti        $v1, $a1, 0x64
    ctx->pc = 0x3e0d14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x3e0d18: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x3E0D18u;
    {
        const bool branch_taken_0x3e0d18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E0D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0D18u;
        // 0x3e0d1c: 0x28a2000a  slti        $v0, $a1, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0d18) {
            ctx->pc = 0x3E0D74u;
            goto label_3e0d74;
        }
    }
    ctx->pc = 0x3E0D20u;
    // 0x3e0d20: 0xaa001a  div         $zero, $a1, $t2
    ctx->pc = 0x3e0d20u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e0d24: 0x51480001  beql        $t2, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E0D24u;
    {
        const bool branch_taken_0x3e0d24 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        if (branch_taken_0x3e0d24) {
            ctx->pc = 0x3E0D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0D24u;
            // 0x3e0d28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0D2Cu;
            goto label_3e0d2c;
        }
    }
    ctx->pc = 0x3E0D2Cu;
label_3e0d2c:
    // 0x3e0d2c: 0x1812  mflo        $v1
    ctx->pc = 0x3e0d2cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x3e0d30: 0x1010  mfhi        $v0
    ctx->pc = 0x3e0d30u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x3e0d34: 0x24630030  addiu       $v1, $v1, 0x30
    ctx->pc = 0x3e0d34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x3e0d38: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x3e0d38u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3e0d3c: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x3e0d3cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e0d40: 0x51480001  beql        $t2, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E0D40u;
    {
        const bool branch_taken_0x3e0d40 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 8));
        if (branch_taken_0x3e0d40) {
            ctx->pc = 0x3E0D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0D40u;
            // 0x3e0d44: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0D48u;
            goto label_3e0d48;
        }
    }
    ctx->pc = 0x3E0D48u;
label_3e0d48:
    // 0x3e0d48: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3e0d48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3e0d4c: 0x50c80001  beql        $a2, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E0D4Cu;
    {
        const bool branch_taken_0x3e0d4c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        if (branch_taken_0x3e0d4c) {
            ctx->pc = 0x3E0D50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0D4Cu;
            // 0x3e0d50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0D54u;
            goto label_3e0d54;
        }
    }
    ctx->pc = 0x3E0D54u;
label_3e0d54:
    // 0x3e0d54: 0x2012  mflo        $a0
    ctx->pc = 0x3e0d54u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x3e0d58: 0x2810  mfhi        $a1
    ctx->pc = 0x3e0d58u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x3e0d5c: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x3e0d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x3e0d60: 0xa0e40000  sb          $a0, 0x0($a3)
    ctx->pc = 0x3e0d60u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x3e0d64: 0x50c80001  beql        $a2, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E0D64u;
    {
        const bool branch_taken_0x3e0d64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        if (branch_taken_0x3e0d64) {
            ctx->pc = 0x3E0D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0D64u;
            // 0x3e0d68: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0D6Cu;
            goto label_3e0d6c;
        }
    }
    ctx->pc = 0x3E0D6Cu;
label_3e0d6c:
    // 0x3e0d6c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3e0d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3e0d70: 0x28a2000a  slti        $v0, $a1, 0xA
    ctx->pc = 0x3e0d70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)10) ? 1 : 0);
label_3e0d74:
    // 0x3e0d74: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3E0D74u;
    {
        const bool branch_taken_0x3e0d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E0D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0D74u;
        // 0x3e0d78: 0x24a20030  addiu       $v0, $a1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0d74) {
            ctx->pc = 0x3E0DACu;
            goto label_3e0dac;
        }
    }
    ctx->pc = 0x3E0D7Cu;
    // 0x3e0d7c: 0xa6001a  div         $zero, $a1, $a2
    ctx->pc = 0x3e0d7cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3e0d80: 0x50c80001  beql        $a2, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E0D80u;
    {
        const bool branch_taken_0x3e0d80 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        if (branch_taken_0x3e0d80) {
            ctx->pc = 0x3E0D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0D80u;
            // 0x3e0d84: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0D88u;
            goto label_3e0d88;
        }
    }
    ctx->pc = 0x3E0D88u;
label_3e0d88:
    // 0x3e0d88: 0x1012  mflo        $v0
    ctx->pc = 0x3e0d88u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x3e0d8c: 0x1810  mfhi        $v1
    ctx->pc = 0x3e0d8cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x3e0d90: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x3e0d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x3e0d94: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x3e0d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0d98: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x3e0d98u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3e0d9c: 0x50c80001  beql        $a2, $t0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E0D9Cu;
    {
        const bool branch_taken_0x3e0d9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        if (branch_taken_0x3e0d9c) {
            ctx->pc = 0x3E0DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0D9Cu;
            // 0x3e0da0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0DA4u;
            goto label_3e0da4;
        }
    }
    ctx->pc = 0x3E0DA4u;
label_3e0da4:
    // 0x3e0da4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3e0da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3e0da8: 0x24a20030  addiu       $v0, $a1, 0x30
    ctx->pc = 0x3e0da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
label_3e0dac:
    // 0x3e0dac: 0x29230005  slti        $v1, $t1, 0x5
    ctx->pc = 0x3e0dacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3e0db0: 0xa0e20000  sb          $v0, 0x0($a3)
    ctx->pc = 0x3e0db0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3e0db4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E0DB4u;
    {
        const bool branch_taken_0x3e0db4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0DB4u;
        // 0x3e0db8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0db4) {
            ctx->pc = 0x3E0DC4u;
            goto label_3e0dc4;
        }
    }
    ctx->pc = 0x3E0DBCu;
    // 0x3e0dbc: 0xa0ed0000  sb          $t5, 0x0($a3)
    ctx->pc = 0x3e0dbcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 13));
    // 0x3e0dc0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3e0dc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_3e0dc4:
    // 0x3e0dc4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x3e0dc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x3e0dc8: 0x29220006  slti        $v0, $t1, 0x6
    ctx->pc = 0x3e0dc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x3e0dcc: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x3E0DCCu;
    {
        const bool branch_taken_0x3e0dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E0DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0DCCu;
        // 0x3e0dd0: 0x1891021  addu        $v0, $t4, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0dcc) {
            ctx->pc = 0x3E0D10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0d10;
        }
    }
    ctx->pc = 0x3E0DD4u;
    // 0x3e0dd4: 0xa0e00000  sb          $zero, 0x0($a3)
    ctx->pc = 0x3e0dd4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e0dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E0DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0DD8u;
        // 0x3e0ddc: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0DE0u;
}
