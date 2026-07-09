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

// Function: sub_00640450
// Address: 0x640450 - 0x640660
void sub_00640450_0x640450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00640450_0x640450");
#endif

    switch (ctx->pc) {
        case 0x6405f8u: goto label_6405f8;
        default: break;
    }

    ctx->pc = 0x640450u;

    // 0x640450: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x640450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x640454: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x640454u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x640458: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x640458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x64045c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x64045cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x640460: 0xe23824  and         $a3, $a3, $v0
    ctx->pc = 0x640460u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x640464: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x640464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640468: 0x34e70073  ori         $a3, $a3, 0x73
    ctx->pc = 0x640468u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)115);
    // 0x64046c: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x64046cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x640470: 0x71a02  srl         $v1, $a3, 8
    ctx->pc = 0x640470u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x640474: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x640474u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640478: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x640478u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x64047c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x64047cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640480: 0xc0582d  daddu       $t3, $a2, $zero
    ctx->pc = 0x640480u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640484: 0x2c620061  sltiu       $v0, $v1, 0x61
    ctx->pc = 0x640484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x640488: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x640488u;
    {
        const bool branch_taken_0x640488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x64048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640488u;
        // 0x64048c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640488) {
            ctx->pc = 0x6404A4u;
            goto label_6404a4;
        }
    }
    ctx->pc = 0x640490u;
    // 0x640490: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x640490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x640494: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x640494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x640498: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x640498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x64049c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x64049Cu;
    {
        const bool branch_taken_0x64049c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6404A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64049Cu;
        // 0x6404a0: 0x8042ff9f  lb          $v0, -0x61($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967199)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64049c) {
            ctx->pc = 0x6404B4u;
            goto label_6404b4;
        }
    }
    ctx->pc = 0x6404A4u;
label_6404a4:
    // 0x6404a4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6404a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6404a8: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x6404a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x6404ac: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x6404acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6404b0: 0x8042ffbf  lb          $v0, -0x41($v0)
    ctx->pc = 0x6404b0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967231)));
label_6404b4:
    // 0x6404b4: 0x4400063  bltz        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x6404B4u;
    {
        const bool branch_taken_0x6404b4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6404B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6404B4u;
        // 0x6404b8: 0x3c030087  lui         $v1, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6404b4) {
            ctx->pc = 0x640644u;
            goto label_640644;
        }
    }
    ctx->pc = 0x6404BCu;
    // 0x6404bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6404bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6404c0: 0x8c659e2c  lw          $a1, -0x61D4($v1)
    ctx->pc = 0x6404c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294942252)));
    // 0x6404c4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x6404c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x6404c8: 0x27a30030  addiu       $v1, $sp, 0x30
    ctx->pc = 0x6404c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6404cc: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x6404ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x6404d0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6404d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6404d4: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x6404d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6404d8: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x6404d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6404dc: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x6404dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x6404e0: 0xafaa0024  sw          $t2, 0x24($sp)
    ctx->pc = 0x6404e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 10));
    // 0x6404e4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6404e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6404e8: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x6404e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x6404ec: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x6404ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x6404f0: 0x15660010  bne         $t3, $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x6404F0u;
    {
        const bool branch_taken_0x6404f0 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 6));
        ctx->pc = 0x6404F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6404F0u;
        // 0x6404f4: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6404f0) {
            ctx->pc = 0x640534u;
            goto label_640534;
        }
    }
    ctx->pc = 0x6404F8u;
    // 0x6404f8: 0x8183c  dsll32      $v1, $t0, 0
    ctx->pc = 0x6404f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 0));
    // 0x6404fc: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6404fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x640500: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x640500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x640504: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x640504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x640508: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x640508u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x64050c: 0xa103c  dsll32      $v0, $t2, 0
    ctx->pc = 0x64050cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) << (32 + 0));
    // 0x640510: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x640510u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x640514: 0xaca40020  sw          $a0, 0x20($a1)
    ctx->pc = 0x640514u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 4));
    // 0x640518: 0xffa20048  sd          $v0, 0x48($sp)
    ctx->pc = 0x640518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 2));
    // 0x64051c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x64051cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x640520: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x640520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x640524: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x640524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x640528: 0xaca20010  sw          $v0, 0x10($a1)
    ctx->pc = 0x640528u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    // 0x64052c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x64052Cu;
    {
        const bool branch_taken_0x64052c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64052Cu;
        // 0x640530: 0xafac0058  sw          $t4, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64052c) {
            ctx->pc = 0x6405BCu;
            goto label_6405bc;
        }
    }
    ctx->pc = 0x640534u;
label_640534:
    // 0x640534: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x640534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x640538: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x640538u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x64053c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x64053cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x640540: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x640540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x640544: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x640544u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x640548: 0x8183c  dsll32      $v1, $t0, 0
    ctx->pc = 0x640548u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) << (32 + 0));
    // 0x64054c: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x64054cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x640550: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x640550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x640554: 0xace40010  sw          $a0, 0x10($a3)
    ctx->pc = 0x640554u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 4));
    // 0x640558: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x640558u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x64055c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x64055cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x640560: 0xace60008  sw          $a2, 0x8($a3)
    ctx->pc = 0x640560u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 6));
    // 0x640564: 0xace80018  sw          $t0, 0x18($a3)
    ctx->pc = 0x640564u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 8));
    // 0x640568: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x640568u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x64056c: 0xa203c  dsll32      $a0, $t2, 0
    ctx->pc = 0x64056cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) << (32 + 0));
    // 0x640570: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x640570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x640574: 0xacc50020  sw          $a1, 0x20($a2)
    ctx->pc = 0x640574u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 5));
    // 0x640578: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x640578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x64057c: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x64057cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x640580: 0xffa30070  sd          $v1, 0x70($sp)
    ctx->pc = 0x640580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 3));
    // 0x640584: 0xafa90068  sw          $t1, 0x68($sp)
    ctx->pc = 0x640584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 9));
    // 0x640588: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x640588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x64058c: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x64058cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
    // 0x640590: 0x3c035259  lui         $v1, 0x5259
    ctx->pc = 0x640590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21081 << 16));
    // 0x640594: 0x34634553  ori         $v1, $v1, 0x4553
    ctx->pc = 0x640594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17747);
    // 0x640598: 0xafac0080  sw          $t4, 0x80($sp)
    ctx->pc = 0x640598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 12));
    // 0x64059c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x64059cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x6405a0: 0xad050020  sw          $a1, 0x20($t0)
    ctx->pc = 0x6405a0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 5));
    // 0x6405a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6405a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6405a8: 0xafa90090  sw          $t1, 0x90($sp)
    ctx->pc = 0x6405a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 9));
    // 0x6405ac: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x6405acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6405b0: 0xffa40098  sd          $a0, 0x98($sp)
    ctx->pc = 0x6405b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 4));
    // 0x6405b4: 0xad020010  sw          $v0, 0x10($t0)
    ctx->pc = 0x6405b4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 2));
    // 0x6405b8: 0xafab00a8  sw          $t3, 0xA8($sp)
    ctx->pc = 0x6405b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 11));
label_6405bc:
    // 0x6405bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6405bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6405c0: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6405c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6405c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6405c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6405c8: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x6405c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x6405cc: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x6405ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6405d0: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x6405d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x6405d4: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x6405d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x6405d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6405d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6405dc: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x6405dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x6405e0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6405e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6405e4: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6405e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6405e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6405e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6405ec: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x6405ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
    // 0x6405f0: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6405F0u;
    SET_GPR_U32(ctx, 31, 0x6405F8u);
    ctx->pc = 0x6405F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6405F0u;
    // 0x6405f4: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6405F0u, 0x6405F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6405F8u;
label_6405f8:
    // 0x6405f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6405f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6405fc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6405FCu;
    {
        const bool branch_taken_0x6405fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x640600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6405FCu;
        // 0x640600: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6405fc) {
            ctx->pc = 0x640620u;
            goto label_640620;
        }
    }
    ctx->pc = 0x640604u;
    // 0x640604: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x640604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x640608: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x640608u;
    {
        const bool branch_taken_0x640608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x64060Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640608u;
        // 0x64060c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640608) {
            ctx->pc = 0x640620u;
            goto label_640620;
        }
    }
    ctx->pc = 0x640610u;
    // 0x640610: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x640610u;
    {
        const bool branch_taken_0x640610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x640614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640610u;
        // 0x640614: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640610) {
            ctx->pc = 0x640620u;
            goto label_640620;
        }
    }
    ctx->pc = 0x640618u;
    // 0x640618: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x640618u;
    {
        const bool branch_taken_0x640618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640618u;
        // 0x64061c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640618) {
            ctx->pc = 0x640628u;
            goto label_640628;
        }
    }
    ctx->pc = 0x640620u;
label_640620:
    // 0x640620: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x640620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x640624: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x640624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_640628:
    // 0x640628: 0x54820008  bnel        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x640628u;
    {
        const bool branch_taken_0x640628 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x640628) {
            ctx->pc = 0x64062Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x640628u;
            // 0x64062c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64064Cu;
            goto label_64064c;
        }
    }
    ctx->pc = 0x640630u;
    // 0x640630: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x640630u;
    {
        const bool branch_taken_0x640630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x640630) {
            ctx->pc = 0x640634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x640630u;
            // 0x640634: 0x24030084  addiu       $v1, $zero, 0x84 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
            ctx->in_delay_slot = false;
            ctx->pc = 0x640648u;
            goto label_640648;
        }
    }
    ctx->pc = 0x640638u;
    // 0x640638: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x640638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64063c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x64063Cu;
    {
        const bool branch_taken_0x64063c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64063Cu;
        // 0x640640: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64063c) {
            ctx->pc = 0x640648u;
            goto label_640648;
        }
    }
    ctx->pc = 0x640644u;
label_640644:
    // 0x640644: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x640644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
label_640648:
    // 0x640648: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x640648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_64064c:
    // 0x64064c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x64064cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640650: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x640650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x640654: 0x3e00008  jr          $ra
    ctx->pc = 0x640654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x640658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640654u;
        // 0x640658: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x640654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64065Cu;
    // 0x64065c: 0x0  nop
    ctx->pc = 0x64065cu;
    // NOP
}
