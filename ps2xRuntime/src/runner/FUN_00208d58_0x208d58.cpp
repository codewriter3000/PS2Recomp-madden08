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

// Function: FUN_00208d58
// Address: 0x208d58 - 0x20902c
void FUN_00208d58_0x208d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00208d58_0x208d58");
#endif

    ctx->pc = 0x208d58u;

    // 0x208d58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x208d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x208d5c: 0x8f85d8f8  lw          $a1, -0x2708($gp)
    ctx->pc = 0x208d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x208d60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x208d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x208d64: 0x80c02d  daddu       $t8, $a0, $zero
    ctx->pc = 0x208d64u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208d68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x208d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x208d6c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x208d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208d70: 0x7fb20000  sq          $s2, 0x0($sp)
    ctx->pc = 0x208d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 18));
    // 0x208d74: 0x8f020010  lw          $v0, 0x10($t8)
    ctx->pc = 0x208d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 16)));
    // 0x208d78: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x208d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x208d7c: 0x8f060080  lw          $a2, 0x80($t8)
    ctx->pc = 0x208d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 128)));
    // 0x208d80: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x208d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x208d84: 0x2cc4003c  sltiu       $a0, $a2, 0x3C
    ctx->pc = 0x208d84u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x208d88: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x208D88u;
    {
        const bool branch_taken_0x208d88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x208D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D88u;
        // 0x208d8c: 0x2c82b  sltu        $t9, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 25, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208d88) {
            ctx->pc = 0x208DCCu;
            goto label_208dcc;
        }
    }
    ctx->pc = 0x208D90u;
    // 0x208d90: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x208d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
    // 0x208d94: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x208d94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x208d98: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x208D98u;
    {
        const bool branch_taken_0x208d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D98u;
        // 0x208d9c: 0x240e0004  addiu       $t6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208d98) {
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
    ctx->pc = 0x208DA0u;
    // 0x208da0: 0x24c2ffba  addiu       $v0, $a2, -0x46
    ctx->pc = 0x208da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967226));
    // 0x208da4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x208da4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x208da8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x208DA8u;
    {
        const bool branch_taken_0x208da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DA8u;
        // 0x208dac: 0x240e0003  addiu       $t6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208da8) {
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
    ctx->pc = 0x208DB0u;
    // 0x208db0: 0x24c2ffb4  addiu       $v0, $a2, -0x4C
    ctx->pc = 0x208db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967220));
    // 0x208db4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x208db4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x208db8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x208DB8u;
    {
        const bool branch_taken_0x208db8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208db8) {
            ctx->pc = 0x208DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208DB8u;
            // 0x208dbc: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
    ctx->pc = 0x208DC0u;
    // 0x208dc0: 0x24ceffae  addiu       $t6, $a2, -0x52
    ctx->pc = 0x208dc0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967214));
    // 0x208dc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x208DC4u;
    {
        const bool branch_taken_0x208dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208DC4u;
        // 0x208dc8: 0x2dce0008  sltiu       $t6, $t6, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208dc4) {
            ctx->pc = 0x208DD0u;
            goto label_208dd0;
        }
    }
    ctx->pc = 0x208DCCu;
label_208dcc:
    // 0x208dcc: 0x240e0005  addiu       $t6, $zero, 0x5
    ctx->pc = 0x208dccu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_208dd0:
    // 0x208dd0: 0x8f0f0280  lw          $t7, 0x280($t8)
    ctx->pc = 0x208dd0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 640)));
    // 0x208dd4: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x208dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208dd8: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208DD8u;
    {
        const bool branch_taken_0x208dd8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x208dd8) {
            ctx->pc = 0x208DDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208DD8u;
            // 0x208ddc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208DE0u;
            goto label_208de0;
        }
    }
    ctx->pc = 0x208DE0u;
label_208de0:
    // 0x208de0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x208de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x208de4: 0x1e6001a  div         $zero, $t7, $a2
    ctx->pc = 0x208de4u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208de8: 0x8f0d0290  lw          $t5, 0x290($t8)
    ctx->pc = 0x208de8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 656)));
    // 0x208dec: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x208decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x208df0: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x208df0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x208df4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x208df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208df8: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x208df8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208dfc: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x208dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x208e00: 0x246344f8  addiu       $v1, $v1, 0x44F8
    ctx->pc = 0x208e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17656));
    // 0x208e04: 0x90440015  lbu         $a0, 0x15($v0)
    ctx->pc = 0x208e04u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x88447Du));
    // 0x208e08: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x208e08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884500u));
    // 0x208e0c: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x208e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x208e10: 0x8f030270  lw          $v1, 0x270($t8)
    ctx->pc = 0x208e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 624)));
    // 0x208e14: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x208e14u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208e18: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x208e18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208e1c: 0x29a90004  slti        $t1, $t5, 0x4
    ctx->pc = 0x208e1cu;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x208e20: 0x3012  mflo        $a2
    ctx->pc = 0x208e20u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x208e24: 0x1a5001a  div         $zero, $t5, $a1
    ctx->pc = 0x208e24u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208e28: 0x5012  mflo        $t2
    ctx->pc = 0x208e28u;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x208e2c: 0x1c42018  mult        $a0, $t6, $a0
    ctx->pc = 0x208e2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x208e30: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x208e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x208e34: 0x808b0000  lb          $t3, 0x0($a0)
    ctx->pc = 0x208e34u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x208e38: 0x1635818  mult        $t3, $t3, $v1
    ctx->pc = 0x208e38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208e3c: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208e40: 0x162600b  movn        $t4, $t3, $v0
    ctx->pc = 0x208e40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 11));
    // 0x208e44: 0x808b0001  lb          $t3, 0x1($a0)
    ctx->pc = 0x208e44u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x208e48: 0x1665818  mult        $t3, $t3, $a2
    ctx->pc = 0x208e48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208e4c: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208e4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208e50: 0xe2580a  movz        $t3, $a3, $v0
    ctx->pc = 0x208e50u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 7));
    // 0x208e54: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208e54u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208e58: 0x808b0002  lb          $t3, 0x2($a0)
    ctx->pc = 0x208e58u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x208e5c: 0x16a5818  mult        $t3, $t3, $t2
    ctx->pc = 0x208e5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208e60: 0x29620009  slti        $v0, $t3, 0x9
    ctx->pc = 0x208e60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x208e64: 0x102580a  movz        $t3, $t0, $v0
    ctx->pc = 0x208e64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 8));
    // 0x208e68: 0x15200022  bnez        $t1, . + 4 + (0x22 << 2)
    ctx->pc = 0x208E68u;
    {
        const bool branch_taken_0x208e68 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x208E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E68u;
        // 0x208e6c: 0x18b6021  addu        $t4, $t4, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e68) {
            ctx->pc = 0x208EF4u;
            goto label_208ef4;
        }
    }
    ctx->pc = 0x208E70u;
    // 0x208e70: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x208e70u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208e74: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208E74u;
    {
        const bool branch_taken_0x208e74 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x208e74) {
            ctx->pc = 0x208E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208E74u;
            // 0x208e78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208E7Cu;
            goto label_208e7c;
        }
    }
    ctx->pc = 0x208E7Cu;
label_208e7c:
    // 0x208e7c: 0x3012  mflo        $a2
    ctx->pc = 0x208e7cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x208e80: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x208e80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x208e84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208E84u;
    {
        const bool branch_taken_0x208e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E84u;
        // 0x208e88: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e84) {
            ctx->pc = 0x208E94u;
            goto label_208e94;
        }
    }
    ctx->pc = 0x208E8Cu;
    // 0x208e8c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x208E8Cu;
    {
        const bool branch_taken_0x208e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E8Cu;
        // 0x208e90: 0x808b0003  lb          $t3, 0x3($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e8c) {
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208E94u;
label_208e94:
    // 0x208e94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208E94u;
    {
        const bool branch_taken_0x208e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E94u;
        // 0x208e98: 0x28c20004  slti        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e94) {
            ctx->pc = 0x208EA4u;
            goto label_208ea4;
        }
    }
    ctx->pc = 0x208E9Cu;
    // 0x208e9c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x208E9Cu;
    {
        const bool branch_taken_0x208e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208E9Cu;
        // 0x208ea0: 0x808b0004  lb          $t3, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208e9c) {
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208EA4u;
label_208ea4:
    // 0x208ea4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208EA4u;
    {
        const bool branch_taken_0x208ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EA4u;
        // 0x208ea8: 0x28c20005  slti        $v0, $a2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ea4) {
            ctx->pc = 0x208EB4u;
            goto label_208eb4;
        }
    }
    ctx->pc = 0x208EACu;
    // 0x208eac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x208EACu;
    {
        const bool branch_taken_0x208eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EACu;
        // 0x208eb0: 0x808b0005  lb          $t3, 0x5($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208eac) {
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208EB4u;
label_208eb4:
    // 0x208eb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208EB4u;
    {
        const bool branch_taken_0x208eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EB4u;
        // 0x208eb8: 0x28c20006  slti        $v0, $a2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208eb4) {
            ctx->pc = 0x208EC4u;
            goto label_208ec4;
        }
    }
    ctx->pc = 0x208EBCu;
    // 0x208ebc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x208EBCu;
    {
        const bool branch_taken_0x208ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EBCu;
        // 0x208ec0: 0x808b0006  lb          $t3, 0x6($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ebc) {
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208EC4u;
label_208ec4:
    // 0x208ec4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208EC4u;
    {
        const bool branch_taken_0x208ec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EC4u;
        // 0x208ec8: 0x28c20007  slti        $v0, $a2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ec4) {
            ctx->pc = 0x208ED4u;
            goto label_208ed4;
        }
    }
    ctx->pc = 0x208ECCu;
    // 0x208ecc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x208ECCu;
    {
        const bool branch_taken_0x208ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208ECCu;
        // 0x208ed0: 0x808b0007  lb          $t3, 0x7($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ecc) {
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208ED4u;
label_208ed4:
    // 0x208ed4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208ED4u;
    {
        const bool branch_taken_0x208ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208ED4u;
        // 0x208ed8: 0x28c20008  slti        $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ed4) {
            ctx->pc = 0x208EE4u;
            goto label_208ee4;
        }
    }
    ctx->pc = 0x208EDCu;
    // 0x208edc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x208EDCu;
    {
        const bool branch_taken_0x208edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208EDCu;
        // 0x208ee0: 0x808b0008  lb          $t3, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208edc) {
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208EE4u;
label_208ee4:
    // 0x208ee4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x208EE4u;
    {
        const bool branch_taken_0x208ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208ee4) {
            ctx->pc = 0x208EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208EE4u;
            // 0x208ee8: 0x808b000a  lb          $t3, 0xA($a0) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208EF0u;
            goto label_208ef0;
        }
    }
    ctx->pc = 0x208EECu;
    // 0x208eec: 0x808b0009  lb          $t3, 0x9($a0)
    ctx->pc = 0x208eecu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_208ef0:
    // 0x208ef0: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208ef0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
label_208ef4:
    // 0x208ef4: 0x8f0602c0  lw          $a2, 0x2C0($t8)
    ctx->pc = 0x208ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 704)));
    // 0x208ef8: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x208ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208efc: 0x26424468  addiu       $v0, $s2, 0x4468
    ctx->pc = 0x208efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 17512));
    // 0x208f00: 0x262544f8  addiu       $a1, $s1, 0x44F8
    ctx->pc = 0x208f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 17656));
    // 0x208f04: 0xc4001a  div         $zero, $a2, $a0
    ctx->pc = 0x208f04u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208f08: 0x90430015  lbu         $v1, 0x15($v0)
    ctx->pc = 0x208f08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 21)));
    // 0x208f0c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x208f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x208f10: 0x8ca70008  lw          $a3, 0x8($a1)
    ctx->pc = 0x208f10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x208f14: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208F14u;
    {
        const bool branch_taken_0x208f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x208f14) {
            ctx->pc = 0x208F18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208F14u;
            // 0x208f18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208F1Cu;
            goto label_208f1c;
        }
    }
    ctx->pc = 0x208F1Cu;
label_208f1c:
    // 0x208f1c: 0x8f0502a0  lw          $a1, 0x2A0($t8)
    ctx->pc = 0x208f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 672)));
    // 0x208f20: 0x8f0802b0  lw          $t0, 0x2B0($t8)
    ctx->pc = 0x208f20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 688)));
    // 0x208f24: 0x2409001e  addiu       $t1, $zero, 0x1E
    ctx->pc = 0x208f24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x208f28: 0x3012  mflo        $a2
    ctx->pc = 0x208f28u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x208f2c: 0x3225018  mult        $t2, $t9, $v0
    ctx->pc = 0x208f2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x208f30: 0x1c31818  mult        $v1, $t6, $v1
    ctx->pc = 0x208f30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x208f34: 0x1506821  addu        $t5, $t2, $s0
    ctx->pc = 0x208f34u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x208f38: 0x8da40014  lw          $a0, 0x14($t5)
    ctx->pc = 0x208f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
    // 0x208f3c: 0x675021  addu        $t2, $v1, $a3
    ctx->pc = 0x208f3cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x208f40: 0x814b000b  lb          $t3, 0xB($t2)
    ctx->pc = 0x208f40u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 11)));
    // 0x208f44: 0x8da7001c  lw          $a3, 0x1C($t5)
    ctx->pc = 0x208f44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 28)));
    // 0x208f48: 0x1651018  mult        $v0, $t3, $a1
    ctx->pc = 0x208f48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x208f4c: 0x8da30020  lw          $v1, 0x20($t5)
    ctx->pc = 0x208f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
    // 0x208f50: 0x814b000c  lb          $t3, 0xC($t2)
    ctx->pc = 0x208f50u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x208f54: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x208f54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x208f58: 0x1685818  mult        $t3, $t3, $t0
    ctx->pc = 0x208f58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208f5c: 0x4c6021  addu        $t4, $v0, $t4
    ctx->pc = 0x208f5cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x208f60: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208f60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208f64: 0x122580a  movz        $t3, $t1, $v0
    ctx->pc = 0x208f64u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 9));
    // 0x208f68: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208f68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208f6c: 0x814b000d  lb          $t3, 0xD($t2)
    ctx->pc = 0x208f6cu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 13)));
    // 0x208f70: 0x1665818  mult        $t3, $t3, $a2
    ctx->pc = 0x208f70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208f74: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208f74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208f78: 0x122580a  movz        $t3, $t1, $v0
    ctx->pc = 0x208f78u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 9));
    // 0x208f7c: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208f7cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208f80: 0x814b000e  lb          $t3, 0xE($t2)
    ctx->pc = 0x208f80u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 14)));
    // 0x208f84: 0x1645818  mult        $t3, $t3, $a0
    ctx->pc = 0x208f84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208f88: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208f88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208f8c: 0x814b000f  lb          $t3, 0xF($t2)
    ctx->pc = 0x208f8cu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 15)));
    // 0x208f90: 0x1675818  mult        $t3, $t3, $a3
    ctx->pc = 0x208f90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208f94: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x208F94u;
    {
        const bool branch_taken_0x208f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x208F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208F94u;
        // 0x208f98: 0x18b6021  addu        $t4, $t4, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208f94) {
            ctx->pc = 0x209014u;
            goto label_209014;
        }
    }
    ctx->pc = 0x208F9Cu;
    // 0x208f9c: 0x8da50024  lw          $a1, 0x24($t5)
    ctx->pc = 0x208f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 36)));
    // 0x208fa0: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x208fa0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x208fa4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208FA4u;
    {
        const bool branch_taken_0x208fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FA4u;
        // 0x208fa8: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fa4) {
            ctx->pc = 0x208FB4u;
            goto label_208fb4;
        }
    }
    ctx->pc = 0x208FACu;
    // 0x208fac: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x208FACu;
    {
        const bool branch_taken_0x208fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FACu;
        // 0x208fb0: 0x814b0010  lb          $t3, 0x10($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fac) {
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x208FB4u;
label_208fb4:
    // 0x208fb4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208FB4u;
    {
        const bool branch_taken_0x208fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FB4u;
        // 0x208fb8: 0x28a20004  slti        $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fb4) {
            ctx->pc = 0x208FC4u;
            goto label_208fc4;
        }
    }
    ctx->pc = 0x208FBCu;
    // 0x208fbc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x208FBCu;
    {
        const bool branch_taken_0x208fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FBCu;
        // 0x208fc0: 0x814b0011  lb          $t3, 0x11($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fbc) {
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x208FC4u;
label_208fc4:
    // 0x208fc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208FC4u;
    {
        const bool branch_taken_0x208fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FC4u;
        // 0x208fc8: 0x28a20005  slti        $v0, $a1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fc4) {
            ctx->pc = 0x208FD4u;
            goto label_208fd4;
        }
    }
    ctx->pc = 0x208FCCu;
    // 0x208fcc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x208FCCu;
    {
        const bool branch_taken_0x208fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FCCu;
        // 0x208fd0: 0x814b0012  lb          $t3, 0x12($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fcc) {
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x208FD4u;
label_208fd4:
    // 0x208fd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208FD4u;
    {
        const bool branch_taken_0x208fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FD4u;
        // 0x208fd8: 0x28a20006  slti        $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fd4) {
            ctx->pc = 0x208FE4u;
            goto label_208fe4;
        }
    }
    ctx->pc = 0x208FDCu;
    // 0x208fdc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x208FDCu;
    {
        const bool branch_taken_0x208fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FDCu;
        // 0x208fe0: 0x814b0013  lb          $t3, 0x13($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fdc) {
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x208FE4u;
label_208fe4:
    // 0x208fe4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208FE4u;
    {
        const bool branch_taken_0x208fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FE4u;
        // 0x208fe8: 0x28a20007  slti        $v0, $a1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fe4) {
            ctx->pc = 0x208FF4u;
            goto label_208ff4;
        }
    }
    ctx->pc = 0x208FECu;
    // 0x208fec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x208FECu;
    {
        const bool branch_taken_0x208fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FECu;
        // 0x208ff0: 0x814b0014  lb          $t3, 0x14($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208fec) {
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x208FF4u;
label_208ff4:
    // 0x208ff4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208FF4u;
    {
        const bool branch_taken_0x208ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FF4u;
        // 0x208ff8: 0x28a20008  slti        $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ff4) {
            ctx->pc = 0x209004u;
            goto label_209004;
        }
    }
    ctx->pc = 0x208FFCu;
    // 0x208ffc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x208FFCu;
    {
        const bool branch_taken_0x208ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208FFCu;
        // 0x209000: 0x814b0015  lb          $t3, 0x15($t2) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ffc) {
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x209004u;
label_209004:
    // 0x209004: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x209004u;
    {
        const bool branch_taken_0x209004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209004) {
            ctx->pc = 0x209008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209004u;
            // 0x209008: 0x814b0017  lb          $t3, 0x17($t2) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 23)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209010u;
            goto label_209010;
        }
    }
    ctx->pc = 0x20900Cu;
    // 0x20900c: 0x814b0016  lb          $t3, 0x16($t2)
    ctx->pc = 0x20900cu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 22)));
label_209010:
    // 0x209010: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x209010u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
label_209014:
    // 0x209014: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x209014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x209018: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x209018u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20901c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20901cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x209020: 0x7bb20000  lq          $s2, 0x0($sp)
    ctx->pc = 0x209020u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x209024: 0x3e00008  jr          $ra
    ctx->pc = 0x209024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209024u;
        // 0x209028: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x209024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20902Cu;
}
