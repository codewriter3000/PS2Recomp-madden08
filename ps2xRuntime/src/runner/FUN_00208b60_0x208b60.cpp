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

// Function: FUN_00208b60
// Address: 0x208b60 - 0x208d54
void FUN_00208b60_0x208b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00208b60_0x208b60");
#endif

    ctx->pc = 0x208b60u;

    // 0x208b60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x208b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x208b64: 0x80c02d  daddu       $t8, $a0, $zero
    ctx->pc = 0x208b64u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208b68: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x208b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x208b6c: 0x8f030080  lw          $v1, 0x80($t8)
    ctx->pc = 0x208b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 128)));
    // 0x208b70: 0x2c62003c  sltiu       $v0, $v1, 0x3C
    ctx->pc = 0x208b70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x208b74: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x208B74u;
    {
        const bool branch_taken_0x208b74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B74u;
        // 0x208b78: 0x240e0005  addiu       $t6, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b74) {
            ctx->pc = 0x208BB4u;
            goto label_208bb4;
        }
    }
    ctx->pc = 0x208B7Cu;
    // 0x208b7c: 0x2462ffc4  addiu       $v0, $v1, -0x3C
    ctx->pc = 0x208b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967236));
    // 0x208b80: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x208b80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x208b84: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x208B84u;
    {
        const bool branch_taken_0x208b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B84u;
        // 0x208b88: 0x240e0004  addiu       $t6, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b84) {
            ctx->pc = 0x208BB4u;
            goto label_208bb4;
        }
    }
    ctx->pc = 0x208B8Cu;
    // 0x208b8c: 0x2462ffba  addiu       $v0, $v1, -0x46
    ctx->pc = 0x208b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967226));
    // 0x208b90: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x208b90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x208b94: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x208B94u;
    {
        const bool branch_taken_0x208b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x208B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208B94u;
        // 0x208b98: 0x240e0003  addiu       $t6, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208b94) {
            ctx->pc = 0x208BB4u;
            goto label_208bb4;
        }
    }
    ctx->pc = 0x208B9Cu;
    // 0x208b9c: 0x2462ffb4  addiu       $v0, $v1, -0x4C
    ctx->pc = 0x208b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967220));
    // 0x208ba0: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x208ba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x208ba4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x208BA4u;
    {
        const bool branch_taken_0x208ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x208ba4) {
            ctx->pc = 0x208BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208BA4u;
            // 0x208ba8: 0x240e0002  addiu       $t6, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208BB4u;
            goto label_208bb4;
        }
    }
    ctx->pc = 0x208BACu;
    // 0x208bac: 0x246effae  addiu       $t6, $v1, -0x52
    ctx->pc = 0x208bacu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967214));
    // 0x208bb0: 0x2dce0008  sltiu       $t6, $t6, 0x8
    ctx->pc = 0x208bb0u;
    SET_GPR_U64(ctx, 14, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_208bb4:
    // 0x208bb4: 0x8f0f0280  lw          $t7, 0x280($t8)
    ctx->pc = 0x208bb4u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 640)));
    // 0x208bb8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x208bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208bbc: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208BBCu;
    {
        const bool branch_taken_0x208bbc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x208bbc) {
            ctx->pc = 0x208BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208BBCu;
            // 0x208bc0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208BC4u;
            goto label_208bc4;
        }
    }
    ctx->pc = 0x208BC4u;
label_208bc4:
    // 0x208bc4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x208bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x208bc8: 0x1e6001a  div         $zero, $t7, $a2
    ctx->pc = 0x208bc8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208bcc: 0x8f0d0290  lw          $t5, 0x290($t8)
    ctx->pc = 0x208bccu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 656)));
    // 0x208bd0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x208bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x208bd4: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x208bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x208bd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x208bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208bdc: 0x60c82d  daddu       $t9, $v1, $zero
    ctx->pc = 0x208bdcu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208be0: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x208be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x208be4: 0x246344f8  addiu       $v1, $v1, 0x44F8
    ctx->pc = 0x208be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17656));
    // 0x208be8: 0x9044000d  lbu         $a0, 0xD($v0)
    ctx->pc = 0x208be8u;
    SET_GPR_U32(ctx, 4, (uint8_t)FAST_READ8(0x884475u));
    // 0x208bec: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x208becu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8844FCu));
    // 0x208bf0: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x208bf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x208bf4: 0x8f030270  lw          $v1, 0x270($t8)
    ctx->pc = 0x208bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 624)));
    // 0x208bf8: 0xe0602d  daddu       $t4, $a3, $zero
    ctx->pc = 0x208bf8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x208bfc: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x208bfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208c00: 0x29a90008  slti        $t1, $t5, 0x8
    ctx->pc = 0x208c00u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x208c04: 0x3012  mflo        $a2
    ctx->pc = 0x208c04u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x208c08: 0x1a5001a  div         $zero, $t5, $a1
    ctx->pc = 0x208c08u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208c0c: 0x5012  mflo        $t2
    ctx->pc = 0x208c0cu;
    SET_GPR_U64(ctx, 10, ctx->lo);
    // 0x208c10: 0x1c42018  mult        $a0, $t6, $a0
    ctx->pc = 0x208c10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x208c14: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x208c14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x208c18: 0x808b0000  lb          $t3, 0x0($a0)
    ctx->pc = 0x208c18u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x208c1c: 0x1635818  mult        $t3, $t3, $v1
    ctx->pc = 0x208c1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208c20: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208c20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208c24: 0x162600b  movn        $t4, $t3, $v0
    ctx->pc = 0x208c24u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 11));
    // 0x208c28: 0x808b0001  lb          $t3, 0x1($a0)
    ctx->pc = 0x208c28u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x208c2c: 0x1665818  mult        $t3, $t3, $a2
    ctx->pc = 0x208c2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208c30: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208c30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208c34: 0xe2580a  movz        $t3, $a3, $v0
    ctx->pc = 0x208c34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 7));
    // 0x208c38: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208c38u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208c3c: 0x808b0002  lb          $t3, 0x2($a0)
    ctx->pc = 0x208c3cu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x208c40: 0x16a5818  mult        $t3, $t3, $t2
    ctx->pc = 0x208c40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208c44: 0x29620009  slti        $v0, $t3, 0x9
    ctx->pc = 0x208c44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x208c48: 0x102580a  movz        $t3, $t0, $v0
    ctx->pc = 0x208c48u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 8));
    // 0x208c4c: 0x15200022  bnez        $t1, . + 4 + (0x22 << 2)
    ctx->pc = 0x208C4Cu;
    {
        const bool branch_taken_0x208c4c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x208C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C4Cu;
        // 0x208c50: 0x18b6021  addu        $t4, $t4, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c4c) {
            ctx->pc = 0x208CD8u;
            goto label_208cd8;
        }
    }
    ctx->pc = 0x208C54u;
    // 0x208c54: 0x1ed001a  div         $zero, $t7, $t5
    ctx->pc = 0x208c54u;
    { int32_t divisor = GPR_S32(ctx, 13);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208c58: 0x51a00001  beql        $t5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208C58u;
    {
        const bool branch_taken_0x208c58 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        if (branch_taken_0x208c58) {
            ctx->pc = 0x208C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208C58u;
            // 0x208c5c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208C60u;
            goto label_208c60;
        }
    }
    ctx->pc = 0x208C60u;
label_208c60:
    // 0x208c60: 0x3012  mflo        $a2
    ctx->pc = 0x208c60u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x208c64: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x208c64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x208c68: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208C68u;
    {
        const bool branch_taken_0x208c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C68u;
        // 0x208c6c: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c68) {
            ctx->pc = 0x208C78u;
            goto label_208c78;
        }
    }
    ctx->pc = 0x208C70u;
    // 0x208c70: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x208C70u;
    {
        const bool branch_taken_0x208c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C70u;
        // 0x208c74: 0x808b0003  lb          $t3, 0x3($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c70) {
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208C78u;
label_208c78:
    // 0x208c78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208C78u;
    {
        const bool branch_taken_0x208c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C78u;
        // 0x208c7c: 0x28c20004  slti        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c78) {
            ctx->pc = 0x208C88u;
            goto label_208c88;
        }
    }
    ctx->pc = 0x208C80u;
    // 0x208c80: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x208C80u;
    {
        const bool branch_taken_0x208c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C80u;
        // 0x208c84: 0x808b0004  lb          $t3, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c80) {
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208C88u;
label_208c88:
    // 0x208c88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208C88u;
    {
        const bool branch_taken_0x208c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C88u;
        // 0x208c8c: 0x28c20005  slti        $v0, $a2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c88) {
            ctx->pc = 0x208C98u;
            goto label_208c98;
        }
    }
    ctx->pc = 0x208C90u;
    // 0x208c90: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x208C90u;
    {
        const bool branch_taken_0x208c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C90u;
        // 0x208c94: 0x808b0005  lb          $t3, 0x5($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c90) {
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208C98u;
label_208c98:
    // 0x208c98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208C98u;
    {
        const bool branch_taken_0x208c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208C98u;
        // 0x208c9c: 0x28c20006  slti        $v0, $a2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208c98) {
            ctx->pc = 0x208CA8u;
            goto label_208ca8;
        }
    }
    ctx->pc = 0x208CA0u;
    // 0x208ca0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x208CA0u;
    {
        const bool branch_taken_0x208ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CA0u;
        // 0x208ca4: 0x808b0006  lb          $t3, 0x6($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ca0) {
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208CA8u;
label_208ca8:
    // 0x208ca8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208CA8u;
    {
        const bool branch_taken_0x208ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CA8u;
        // 0x208cac: 0x28c20007  slti        $v0, $a2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208ca8) {
            ctx->pc = 0x208CB8u;
            goto label_208cb8;
        }
    }
    ctx->pc = 0x208CB0u;
    // 0x208cb0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x208CB0u;
    {
        const bool branch_taken_0x208cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CB0u;
        // 0x208cb4: 0x808b0007  lb          $t3, 0x7($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208cb0) {
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208CB8u;
label_208cb8:
    // 0x208cb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x208CB8u;
    {
        const bool branch_taken_0x208cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CB8u;
        // 0x208cbc: 0x28c20008  slti        $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x208cb8) {
            ctx->pc = 0x208CC8u;
            goto label_208cc8;
        }
    }
    ctx->pc = 0x208CC0u;
    // 0x208cc0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x208CC0u;
    {
        const bool branch_taken_0x208cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208CC0u;
        // 0x208cc4: 0x808b0008  lb          $t3, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208cc0) {
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208CC8u;
label_208cc8:
    // 0x208cc8: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x208CC8u;
    {
        const bool branch_taken_0x208cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208cc8) {
            ctx->pc = 0x208CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208CC8u;
            // 0x208ccc: 0x808b000a  lb          $t3, 0xA($a0) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x208CD4u;
            goto label_208cd4;
        }
    }
    ctx->pc = 0x208CD0u;
    // 0x208cd0: 0x808b0009  lb          $t3, 0x9($a0)
    ctx->pc = 0x208cd0u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
label_208cd4:
    // 0x208cd4: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208cd4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
label_208cd8:
    // 0x208cd8: 0x8f0602c0  lw          $a2, 0x2C0($t8)
    ctx->pc = 0x208cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 704)));
    // 0x208cdc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x208cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x208ce0: 0x26044468  addiu       $a0, $s0, 0x4468
    ctx->pc = 0x208ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 17512));
    // 0x208ce4: 0x272544f8  addiu       $a1, $t9, 0x44F8
    ctx->pc = 0x208ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 25), 17656));
    // 0x208ce8: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x208ce8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x208cec: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x208cecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x208cf0: 0x8ca70004  lw          $a3, 0x4($a1)
    ctx->pc = 0x208cf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x208cf4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x208CF4u;
    {
        const bool branch_taken_0x208cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x208cf4) {
            ctx->pc = 0x208CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x208CF4u;
            // 0x208cf8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x208CFCu;
            goto label_208cfc;
        }
    }
    ctx->pc = 0x208CFCu;
label_208cfc:
    // 0x208cfc: 0x8f0402a0  lw          $a0, 0x2A0($t8)
    ctx->pc = 0x208cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 672)));
    // 0x208d00: 0x2408001e  addiu       $t0, $zero, 0x1E
    ctx->pc = 0x208d00u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x208d04: 0x8f0502b0  lw          $a1, 0x2B0($t8)
    ctx->pc = 0x208d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 688)));
    // 0x208d08: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x208d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208d0c: 0x3012  mflo        $a2
    ctx->pc = 0x208d0cu;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x208d10: 0x1c31818  mult        $v1, $t6, $v1
    ctx->pc = 0x208d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 14) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x208d14: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x208d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x208d18: 0x806b000b  lb          $t3, 0xB($v1)
    ctx->pc = 0x208d18u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x208d1c: 0x1641018  mult        $v0, $t3, $a0
    ctx->pc = 0x208d1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x208d20: 0x806b000c  lb          $t3, 0xC($v1)
    ctx->pc = 0x208d20u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x208d24: 0x1655818  mult        $t3, $t3, $a1
    ctx->pc = 0x208d24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208d28: 0x4c6021  addu        $t4, $v0, $t4
    ctx->pc = 0x208d28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x208d2c: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208d2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208d30: 0x102580a  movz        $t3, $t0, $v0
    ctx->pc = 0x208d30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 8));
    // 0x208d34: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x208d34u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208d38: 0x806b000d  lb          $t3, 0xD($v1)
    ctx->pc = 0x208d38u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x208d3c: 0x1665818  mult        $t3, $t3, $a2
    ctx->pc = 0x208d3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x208d40: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x208d40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x208d44: 0x102580a  movz        $t3, $t0, $v0
    ctx->pc = 0x208d44u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 8));
    // 0x208d48: 0x18b1021  addu        $v0, $t4, $t3
    ctx->pc = 0x208d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x208d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x208D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208D4Cu;
        // 0x208d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208D54u;
}
