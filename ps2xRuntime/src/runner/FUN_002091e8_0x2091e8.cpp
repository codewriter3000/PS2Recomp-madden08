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

// Function: FUN_002091e8
// Address: 0x2091e8 - 0x209414
void FUN_002091e8_0x2091e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002091e8_0x2091e8");
#endif

    ctx->pc = 0x2091e8u;

    // 0x2091e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2091e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2091ec: 0x8f85d8f8  lw          $a1, -0x2708($gp)
    ctx->pc = 0x2091ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x2091f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2091f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2091f4: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x2091f4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2091f8: 0xa0c02d  daddu       $t8, $a1, $zero
    ctx->pc = 0x2091f8u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2091fc: 0x8dc20010  lw          $v0, 0x10($t6)
    ctx->pc = 0x2091fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 16)));
    // 0x209200: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x209200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x209204: 0x8dc60080  lw          $a2, 0x80($t6)
    ctx->pc = 0x209204u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 128)));
    // 0x209208: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x209208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x20920c: 0x2cc4003c  sltiu       $a0, $a2, 0x3C
    ctx->pc = 0x20920cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x209210: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x209210u;
    {
        const bool branch_taken_0x209210 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x209214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209210u;
        // 0x209214: 0x2782b  sltu        $t7, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 15, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209210) {
            ctx->pc = 0x209254u;
            goto label_209254;
        }
    }
    ctx->pc = 0x209218u;
    // 0x209218: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x209218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
    // 0x20921c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x20921cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x209220: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x209220u;
    {
        const bool branch_taken_0x209220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209220u;
        // 0x209224: 0x240d0004  addiu       $t5, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209220) {
            ctx->pc = 0x209258u;
            goto label_209258;
        }
    }
    ctx->pc = 0x209228u;
    // 0x209228: 0x24c2ffba  addiu       $v0, $a2, -0x46
    ctx->pc = 0x209228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967226));
    // 0x20922c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20922cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209230: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x209230u;
    {
        const bool branch_taken_0x209230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x209234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209230u;
        // 0x209234: 0x240d0003  addiu       $t5, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209230) {
            ctx->pc = 0x209258u;
            goto label_209258;
        }
    }
    ctx->pc = 0x209238u;
    // 0x209238: 0x24c2ffb4  addiu       $v0, $a2, -0x4C
    ctx->pc = 0x209238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967220));
    // 0x20923c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20923cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x209240: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x209240u;
    {
        const bool branch_taken_0x209240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x209240) {
            ctx->pc = 0x209244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209240u;
            // 0x209244: 0x240d0002  addiu       $t5, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209258u;
            goto label_209258;
        }
    }
    ctx->pc = 0x209248u;
    // 0x209248: 0x24cdffae  addiu       $t5, $a2, -0x52
    ctx->pc = 0x209248u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967214));
    // 0x20924c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20924Cu;
    {
        const bool branch_taken_0x20924c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20924Cu;
        // 0x209250: 0x2dad0008  sltiu       $t5, $t5, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 13, ((uint64_t)GPR_U64(ctx, 13) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20924c) {
            ctx->pc = 0x209258u;
            goto label_209258;
        }
    }
    ctx->pc = 0x209254u;
label_209254:
    // 0x209254: 0x240d0005  addiu       $t5, $zero, 0x5
    ctx->pc = 0x209254u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_209258:
    // 0x209258: 0x8dca02c0  lw          $t2, 0x2C0($t6)
    ctx->pc = 0x209258u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 704)));
    // 0x20925c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x20925cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x209260: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x209260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x209264: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x209264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x209268: 0x145001a  div         $zero, $t2, $a1
    ctx->pc = 0x209268u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x20926c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20926cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209270: 0x24424468  addiu       $v0, $v0, 0x4468
    ctx->pc = 0x209270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17512));
    // 0x209274: 0x60c82d  daddu       $t9, $v1, $zero
    ctx->pc = 0x209274u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209278: 0x90440025  lbu         $a0, 0x25($v0)
    ctx->pc = 0x209278u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 37)));
    // 0x20927c: 0x246344f8  addiu       $v1, $v1, 0x44F8
    ctx->pc = 0x20927cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17656));
    // 0x209280: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x209280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x209284: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x209284u;
    {
        const bool branch_taken_0x209284 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x209284) {
            ctx->pc = 0x209288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209284u;
            // 0x209288: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20928Cu;
            goto label_20928c;
        }
    }
    ctx->pc = 0x20928Cu;
label_20928c:
    // 0x20928c: 0x8dc302b0  lw          $v1, 0x2B0($t6)
    ctx->pc = 0x20928cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 688)));
    // 0x209290: 0x2406001e  addiu       $a2, $zero, 0x1E
    ctx->pc = 0x209290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x209294: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x209294u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x209298: 0x8dc902d0  lw          $t1, 0x2D0($t6)
    ctx->pc = 0x209298u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 720)));
    // 0x20929c: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x20929cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2092a0: 0x29270003  slti        $a3, $t1, 0x3
    ctx->pc = 0x2092a0u;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2092a4: 0x4012  mflo        $t0
    ctx->pc = 0x2092a4u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x2092a8: 0x1a42018  mult        $a0, $t5, $a0
    ctx->pc = 0x2092a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2092ac: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2092acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2092b0: 0x808b0000  lb          $t3, 0x0($a0)
    ctx->pc = 0x2092b0u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2092b4: 0x1635818  mult        $t3, $t3, $v1
    ctx->pc = 0x2092b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2092b8: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x2092b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2092bc: 0x162600b  movn        $t4, $t3, $v0
    ctx->pc = 0x2092bcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 11));
    // 0x2092c0: 0x808b0001  lb          $t3, 0x1($a0)
    ctx->pc = 0x2092c0u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x2092c4: 0x1685818  mult        $t3, $t3, $t0
    ctx->pc = 0x2092c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2092c8: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x2092c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2092cc: 0xc2580a  movz        $t3, $a2, $v0
    ctx->pc = 0x2092ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 6));
    // 0x2092d0: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x2092d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x2092d4: 0x808b0002  lb          $t3, 0x2($a0)
    ctx->pc = 0x2092d4u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2092d8: 0x1695818  mult        $t3, $t3, $t1
    ctx->pc = 0x2092d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2092dc: 0x29620011  slti        $v0, $t3, 0x11
    ctx->pc = 0x2092dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x2092e0: 0xa2580a  movz        $t3, $a1, $v0
    ctx->pc = 0x2092e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 5));
    // 0x2092e4: 0x14e00021  bnez        $a3, . + 4 + (0x21 << 2)
    ctx->pc = 0x2092E4u;
    {
        const bool branch_taken_0x2092e4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x2092E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2092E4u;
        // 0x2092e8: 0x18b6021  addu        $t4, $t4, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2092e4) {
            ctx->pc = 0x20936Cu;
            goto label_20936c;
        }
    }
    ctx->pc = 0x2092ECu;
    // 0x2092ec: 0x149001a  div         $zero, $t2, $t1
    ctx->pc = 0x2092ecu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 10);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2092f0: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2092F0u;
    {
        const bool branch_taken_0x2092f0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x2092f0) {
            ctx->pc = 0x2092F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2092F0u;
            // 0x2092f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2092F8u;
            goto label_2092f8;
        }
    }
    ctx->pc = 0x2092F8u;
label_2092f8:
    // 0x2092f8: 0x4012  mflo        $t0
    ctx->pc = 0x2092f8u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x2092fc: 0x2902000a  slti        $v0, $t0, 0xA
    ctx->pc = 0x2092fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x209300: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209300u;
    {
        const bool branch_taken_0x209300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209300u;
        // 0x209304: 0x2502fff6  addiu       $v0, $t0, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209300) {
            ctx->pc = 0x209310u;
            goto label_209310;
        }
    }
    ctx->pc = 0x209308u;
    // 0x209308: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x209308u;
    {
        const bool branch_taken_0x209308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209308u;
        // 0x20930c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209308) {
            ctx->pc = 0x209368u;
            goto label_209368;
        }
    }
    ctx->pc = 0x209310u;
label_209310:
    // 0x209310: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x209310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x209314: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209314u;
    {
        const bool branch_taken_0x209314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209314u;
        // 0x209318: 0x2502fff4  addiu       $v0, $t0, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209314) {
            ctx->pc = 0x209324u;
            goto label_209324;
        }
    }
    ctx->pc = 0x20931Cu;
    // 0x20931c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20931Cu;
    {
        const bool branch_taken_0x20931c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20931Cu;
        // 0x209320: 0x808b0003  lb          $t3, 0x3($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20931c) {
            ctx->pc = 0x209368u;
            goto label_209368;
        }
    }
    ctx->pc = 0x209324u;
label_209324:
    // 0x209324: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x209324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x209328: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209328u;
    {
        const bool branch_taken_0x209328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209328u;
        // 0x20932c: 0x2502fff2  addiu       $v0, $t0, -0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967282));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209328) {
            ctx->pc = 0x209338u;
            goto label_209338;
        }
    }
    ctx->pc = 0x209330u;
    // 0x209330: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x209330u;
    {
        const bool branch_taken_0x209330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209330u;
        // 0x209334: 0x808b0004  lb          $t3, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209330) {
            ctx->pc = 0x209368u;
            goto label_209368;
        }
    }
    ctx->pc = 0x209338u;
label_209338:
    // 0x209338: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x209338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x20933c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20933Cu;
    {
        const bool branch_taken_0x20933c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20933Cu;
        // 0x209340: 0x2502fff0  addiu       $v0, $t0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20933c) {
            ctx->pc = 0x20934Cu;
            goto label_20934c;
        }
    }
    ctx->pc = 0x209344u;
    // 0x209344: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x209344u;
    {
        const bool branch_taken_0x209344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x209348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209344u;
        // 0x209348: 0x808b0005  lb          $t3, 0x5($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209344) {
            ctx->pc = 0x209368u;
            goto label_209368;
        }
    }
    ctx->pc = 0x20934Cu;
label_20934c:
    // 0x20934c: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x20934cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x209350: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x209350u;
    {
        const bool branch_taken_0x209350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x209354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209350u;
        // 0x209354: 0x29020014  slti        $v0, $t0, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x209350) {
            ctx->pc = 0x209360u;
            goto label_209360;
        }
    }
    ctx->pc = 0x209358u;
    // 0x209358: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x209358u;
    {
        const bool branch_taken_0x209358 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x209358u;
        // 0x20935c: 0x808b0006  lb          $t3, 0x6($a0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x209358) {
            ctx->pc = 0x209368u;
            goto label_209368;
        }
    }
    ctx->pc = 0x209360u;
label_209360:
    // 0x209360: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x209360u;
    {
        const bool branch_taken_0x209360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x209360) {
            ctx->pc = 0x209364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x209360u;
            // 0x209364: 0x808b0007  lb          $t3, 0x7($a0) (Delay Slot)
            SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x209368u;
            goto label_209368;
        }
    }
    ctx->pc = 0x209368u;
label_209368:
    // 0x209368: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x209368u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
label_20936c:
    // 0x20936c: 0x8dc60280  lw          $a2, 0x280($t6)
    ctx->pc = 0x20936cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 640)));
    // 0x209370: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x209370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x209374: 0x26024468  addiu       $v0, $s0, 0x4468
    ctx->pc = 0x209374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 17512));
    // 0x209378: 0x272444f8  addiu       $a0, $t9, 0x44F8
    ctx->pc = 0x209378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 25), 17656));
    // 0x20937c: 0xc5001a  div         $zero, $a2, $a1
    ctx->pc = 0x20937cu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x209380: 0x90430025  lbu         $v1, 0x25($v0)
    ctx->pc = 0x209380u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 37)));
    // 0x209384: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x209384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x209388: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x209388u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x20938c: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20938Cu;
    {
        const bool branch_taken_0x20938c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x20938c) {
            ctx->pc = 0x209390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20938Cu;
            // 0x209390: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x209394u;
            goto label_209394;
        }
    }
    ctx->pc = 0x209394u;
label_209394:
    // 0x209394: 0x8dc402a0  lw          $a0, 0x2A0($t6)
    ctx->pc = 0x209394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 672)));
    // 0x209398: 0x8dc802e0  lw          $t0, 0x2E0($t6)
    ctx->pc = 0x209398u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 736)));
    // 0x20939c: 0x240a001e  addiu       $t2, $zero, 0x1E
    ctx->pc = 0x20939cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x2093a0: 0x8dc90270  lw          $t1, 0x270($t6)
    ctx->pc = 0x2093a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 624)));
    // 0x2093a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2093a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2093a8: 0x3012  mflo        $a2
    ctx->pc = 0x2093a8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x2093ac: 0x1e25818  mult        $t3, $t7, $v0
    ctx->pc = 0x2093acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2093b0: 0x1a31818  mult        $v1, $t5, $v1
    ctx->pc = 0x2093b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2093b4: 0x1781021  addu        $v0, $t3, $t8
    ctx->pc = 0x2093b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 24)));
    // 0x2093b8: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x2093b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2093bc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x2093bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x2093c0: 0x806b0008  lb          $t3, 0x8($v1)
    ctx->pc = 0x2093c0u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2093c4: 0x1641018  mult        $v0, $t3, $a0
    ctx->pc = 0x2093c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2093c8: 0x806b0009  lb          $t3, 0x9($v1)
    ctx->pc = 0x2093c8u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x2093cc: 0x1685818  mult        $t3, $t3, $t0
    ctx->pc = 0x2093ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2093d0: 0x4c6021  addu        $t4, $v0, $t4
    ctx->pc = 0x2093d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x2093d4: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x2093d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x2093d8: 0x806b000a  lb          $t3, 0xA($v1)
    ctx->pc = 0x2093d8u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x2093dc: 0x1695818  mult        $t3, $t3, $t1
    ctx->pc = 0x2093dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2093e0: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x2093e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2093e4: 0x142580a  movz        $t3, $t2, $v0
    ctx->pc = 0x2093e4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 10));
    // 0x2093e8: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x2093e8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x2093ec: 0x806b000c  lb          $t3, 0xC($v1)
    ctx->pc = 0x2093ecu;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x2093f0: 0x1665818  mult        $t3, $t3, $a2
    ctx->pc = 0x2093f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x2093f4: 0x2962001f  slti        $v0, $t3, 0x1F
    ctx->pc = 0x2093f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 11) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x2093f8: 0x142580a  movz        $t3, $t2, $v0
    ctx->pc = 0x2093f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 10));
    // 0x2093fc: 0x18b6021  addu        $t4, $t4, $t3
    ctx->pc = 0x2093fcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x209400: 0x806b000b  lb          $t3, 0xB($v1)
    ctx->pc = 0x209400u;
    SET_GPR_S32(ctx, 11, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 11)));
    // 0x209404: 0x1655818  mult        $t3, $t3, $a1
    ctx->pc = 0x209404u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x209408: 0x18b1021  addu        $v0, $t4, $t3
    ctx->pc = 0x209408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 11)));
    // 0x20940c: 0x3e00008  jr          $ra
    ctx->pc = 0x20940Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x209410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20940Cu;
        // 0x209410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20940Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x209414u;
}
