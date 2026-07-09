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

// Function: FUN_00628468
// Address: 0x628468 - 0x628628
void FUN_00628468_0x628468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00628468_0x628468");
#endif

    switch (ctx->pc) {
        case 0x6284f8u: goto label_6284f8;
        case 0x628520u: goto label_628520;
        case 0x62854cu: goto label_62854c;
        case 0x628578u: goto label_628578;
        case 0x628590u: goto label_628590;
        case 0x6285acu: goto label_6285ac;
        case 0x6285c8u: goto label_6285c8;
        case 0x6285e8u: goto label_6285e8;
        case 0x628608u: goto label_628608;
        default: break;
    }

    ctx->pc = 0x628468u;

    // 0x628468: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x628468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x62846c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x62846cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x628470: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x628470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x628474: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x628474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628478: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x628478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x62847c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x62847cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628480: 0x1240003f  beqz        $s2, . + 4 + (0x3F << 2)
    ctx->pc = 0x628480u;
    {
        const bool branch_taken_0x628480 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x628484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628480u;
        // 0x628484: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628480) {
            ctx->pc = 0x628580u;
            goto label_628580;
        }
    }
    ctx->pc = 0x628488u;
    // 0x628488: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x628488u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x62848c: 0x86440010  lh          $a0, 0x10($s2)
    ctx->pc = 0x62848cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x628490: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x628490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628494: 0x92470012  lbu         $a3, 0x12($s2)
    ctx->pc = 0x628494u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 18)));
    // 0x628498: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x628498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x62849c: 0x92030012  lbu         $v1, 0x12($s0)
    ctx->pc = 0x62849cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x6284a0: 0x92440013  lbu         $a0, 0x13($s2)
    ctx->pc = 0x6284a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 19)));
    // 0x6284a4: 0x2882b  sltu        $s1, $zero, $v0
    ctx->pc = 0x6284a4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6284a8: 0x92050013  lbu         $a1, 0x13($s0)
    ctx->pc = 0x6284a8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 19)));
    // 0x6284ac: 0x671826  xor         $v1, $v1, $a3
    ctx->pc = 0x6284acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 7));
    // 0x6284b0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x6284b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6284b4: 0x82470014  lb          $a3, 0x14($s2)
    ctx->pc = 0x6284b4u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x6284b8: 0xa42826  xor         $a1, $a1, $a0
    ctx->pc = 0x6284b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 4));
    // 0x6284bc: 0x82020014  lb          $v0, 0x14($s0)
    ctx->pc = 0x6284bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x6284c0: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x6284c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6284c4: 0x2238825  or          $s1, $s1, $v1
    ctx->pc = 0x6284c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 3));
    // 0x6284c8: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x6284c8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x6284cc: 0x471026  xor         $v0, $v0, $a3
    ctx->pc = 0x6284ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 7));
    // 0x6284d0: 0x2258825  or          $s1, $s1, $a1
    ctx->pc = 0x6284d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 5));
    // 0x6284d4: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6284d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6284d8: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x6284d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6284dc: 0x2442823  subu        $a1, $s2, $a0
    ctx->pc = 0x6284dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x6284e0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6284e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6284e4: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x6284e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6284e8: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x6284e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x6284ec: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x6284ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6284f0: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x6284F0u;
    SET_GPR_U32(ctx, 31, 0x6284F8u);
    ctx->pc = 0x6284F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6284F0u;
    // 0x6284f4: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x6284F0u, 0x6284F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6284F8u;
label_6284f8:
    // 0x6284f8: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x6284f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6284fc: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x6284fcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x628500: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x628500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x628504: 0x2442823  subu        $a1, $s2, $a0
    ctx->pc = 0x628504u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x628508: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x628508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x62850c: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x62850cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628510: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x628510u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x628514: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x628514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x628518: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x628518u;
    SET_GPR_U32(ctx, 31, 0x628520u);
    ctx->pc = 0x62851Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628518u;
    // 0x62851c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x628518u, 0x628520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628520u;
label_628520:
    // 0x628520: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x628520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628524: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x628524u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x628528: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x628528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x62852c: 0x2442823  subu        $a1, $s2, $a0
    ctx->pc = 0x62852cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x628530: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x628530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x628534: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x628534u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628538: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x628538u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x62853c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x62853cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x628540: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x628540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x628544: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x628544u;
    SET_GPR_U32(ctx, 31, 0x62854Cu);
    ctx->pc = 0x628548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628544u;
    // 0x628548: 0x630c0  sll         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x628544u, 0x62854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62854Cu;
label_62854c:
    // 0x62854c: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x62854cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628550: 0x2228825  or          $s1, $s1, $v0
    ctx->pc = 0x628550u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x628554: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x628554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x628558: 0x2442823  subu        $a1, $s2, $a0
    ctx->pc = 0x628558u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x62855c: 0x86060010  lh          $a2, 0x10($s0)
    ctx->pc = 0x62855cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x628560: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x628560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x628564: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x628564u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x628568: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x628568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x62856c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x62856cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x628570: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x628570u;
    SET_GPR_U32(ctx, 31, 0x628578u);
    ctx->pc = 0x628574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628570u;
    // 0x628574: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x628570u, 0x628578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628578u;
label_628578:
    // 0x628578: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x628578u;
    {
        const bool branch_taken_0x628578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628578u;
        // 0x62857c: 0x2228825  or          $s1, $s1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628578) {
            ctx->pc = 0x62860Cu;
            goto label_62860c;
        }
    }
    ctx->pc = 0x628580u;
label_628580:
    // 0x628580: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x628580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628584: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x628584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x628588: 0xc206886  jal         func_81A218
    ctx->pc = 0x628588u;
    SET_GPR_U32(ctx, 31, 0x628590u);
    ctx->pc = 0x62858Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628588u;
    // 0x62858c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x628588u, 0x628590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628590u;
label_628590:
    // 0x628590: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x628590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628594: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x628594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x628598: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x628598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62859c: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x62859cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6285a0: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x6285a0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6285a4: 0xc206886  jal         func_81A218
    ctx->pc = 0x6285A4u;
    SET_GPR_U32(ctx, 31, 0x6285ACu);
    ctx->pc = 0x6285A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6285A4u;
    // 0x6285a8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6285A4u, 0x6285ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6285ACu;
label_6285ac:
    // 0x6285ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6285acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6285b0: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x6285b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6285b4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6285b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6285b8: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x6285b8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6285bc: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x6285bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6285c0: 0xc206886  jal         func_81A218
    ctx->pc = 0x6285C0u;
    SET_GPR_U32(ctx, 31, 0x6285C8u);
    ctx->pc = 0x6285C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6285C0u;
    // 0x6285c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6285C0u, 0x6285C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6285C8u;
label_6285c8:
    // 0x6285c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6285c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6285cc: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x6285ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6285d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x6285d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6285d4: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x6285d4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6285d8: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x6285d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6285dc: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x6285dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6285e0: 0xc206886  jal         func_81A218
    ctx->pc = 0x6285E0u;
    SET_GPR_U32(ctx, 31, 0x6285E8u);
    ctx->pc = 0x6285E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6285E0u;
    // 0x6285e4: 0x528c0  sll         $a1, $a1, 3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x6285E0u, 0x6285E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6285E8u;
label_6285e8:
    // 0x6285e8: 0x8f849cec  lw          $a0, -0x6314($gp)
    ctx->pc = 0x6285e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941932)));
    // 0x6285ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6285ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6285f0: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x6285f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6285f4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x6285f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6285f8: 0x2042023  subu        $a0, $s0, $a0
    ctx->pc = 0x6285f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x6285fc: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x6285fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x628600: 0xc206886  jal         func_81A218
    ctx->pc = 0x628600u;
    SET_GPR_U32(ctx, 31, 0x628608u);
    ctx->pc = 0x628604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628600u;
    // 0x628604: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x628600u, 0x628608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628608u;
label_628608:
    // 0x628608: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x628608u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_62860c:
    // 0x62860c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x62860cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628610: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x628610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x628614: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x628614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x628618: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x628618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62861c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62861cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x628620: 0x3e00008  jr          $ra
    ctx->pc = 0x628620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628620u;
        // 0x628624: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628628u;
}
