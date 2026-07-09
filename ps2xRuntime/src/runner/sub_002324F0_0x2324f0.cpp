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

// Function: sub_002324F0
// Address: 0x2324f0 - 0x232b38
void sub_002324F0_0x2324f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002324F0_0x2324f0");
#endif

    switch (ctx->pc) {
        case 0x232820u: goto label_232820;
        case 0x232830u: goto label_232830;
        case 0x232840u: goto label_232840;
        case 0x232854u: goto label_232854;
        case 0x232870u: goto label_232870;
        case 0x232880u: goto label_232880;
        case 0x232898u: goto label_232898;
        case 0x2328a8u: goto label_2328a8;
        case 0x2328b8u: goto label_2328b8;
        case 0x2328c8u: goto label_2328c8;
        case 0x2328ecu: goto label_2328ec;
        case 0x232908u: goto label_232908;
        case 0x232918u: goto label_232918;
        case 0x232930u: goto label_232930;
        case 0x232948u: goto label_232948;
        case 0x232964u: goto label_232964;
        case 0x23297cu: goto label_23297c;
        case 0x23298cu: goto label_23298c;
        case 0x2329a4u: goto label_2329a4;
        case 0x2329b4u: goto label_2329b4;
        case 0x2329c4u: goto label_2329c4;
        case 0x2329d4u: goto label_2329d4;
        case 0x2329ecu: goto label_2329ec;
        case 0x2329fcu: goto label_2329fc;
        case 0x232a0cu: goto label_232a0c;
        case 0x232a1cu: goto label_232a1c;
        case 0x232a34u: goto label_232a34;
        case 0x232a44u: goto label_232a44;
        case 0x232a54u: goto label_232a54;
        case 0x232a64u: goto label_232a64;
        case 0x232a78u: goto label_232a78;
        case 0x232a90u: goto label_232a90;
        case 0x232aa0u: goto label_232aa0;
        case 0x232ab0u: goto label_232ab0;
        case 0x232ac0u: goto label_232ac0;
        case 0x232ad0u: goto label_232ad0;
        case 0x232ae4u: goto label_232ae4;
        case 0x232af4u: goto label_232af4;
        case 0x232b04u: goto label_232b04;
        case 0x232b0cu: goto label_232b0c;
        default: break;
    }

    ctx->pc = 0x2324f0u;

    // 0x2324f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2324f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2324f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2324f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2324f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2324f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2324fc: 0x34420014  ori         $v0, $v0, 0x14
    ctx->pc = 0x2324fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20);
    // 0x232500: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x232500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x232504: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x232504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232508: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x232508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x23250c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x23250cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x232510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x232514: 0x1082011b  beq         $a0, $v0, . + 4 + (0x11B << 2)
    ctx->pc = 0x232514u;
    {
        const bool branch_taken_0x232514 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x232518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232514u;
        // 0x232518: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232514) {
            ctx->pc = 0x232984u;
            goto label_232984;
        }
    }
    ctx->pc = 0x23251Cu;
    // 0x23251c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x23251cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x232520: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x232520u;
    {
        const bool branch_taken_0x232520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232520) {
            ctx->pc = 0x2326A4u;
            goto label_2326a4;
        }
    }
    ctx->pc = 0x232528u;
    // 0x232528: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x232528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23252c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x23252cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x232530: 0x108200df  beq         $a0, $v0, . + 4 + (0xDF << 2)
    ctx->pc = 0x232530u;
    {
        const bool branch_taken_0x232530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x232534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232530u;
        // 0x232534: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x232530) {
            ctx->pc = 0x2328B0u;
            goto label_2328b0;
        }
    }
    ctx->pc = 0x232538u;
    // 0x232538: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x232538u;
    {
        const bool branch_taken_0x232538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232538) {
            ctx->pc = 0x2325E4u;
            goto label_2325e4;
        }
    }
    ctx->pc = 0x232540u;
    // 0x232540: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x232540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232544: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x232544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x232548: 0x108200bf  beq         $a0, $v0, . + 4 + (0xBF << 2)
    ctx->pc = 0x232548u;
    {
        const bool branch_taken_0x232548 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x23254Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232548u;
        // 0x23254c: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x232548) {
            ctx->pc = 0x232848u;
            goto label_232848;
        }
    }
    ctx->pc = 0x232550u;
    // 0x232550: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x232550u;
    {
        const bool branch_taken_0x232550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232550) {
            ctx->pc = 0x2325A4u;
            goto label_2325a4;
        }
    }
    ctx->pc = 0x232558u;
    // 0x232558: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x232558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23255c: 0x108200ad  beq         $a0, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x23255Cu;
    {
        const bool branch_taken_0x23255c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x232560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23255Cu;
        // 0x232560: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23255c) {
            ctx->pc = 0x232814u;
            goto label_232814;
        }
    }
    ctx->pc = 0x232564u;
    // 0x232564: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x232564u;
    {
        const bool branch_taken_0x232564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x232568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232564u;
        // 0x232568: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232564) {
            ctx->pc = 0x23257Cu;
            goto label_23257c;
        }
    }
    ctx->pc = 0x23256Cu;
    // 0x23256c: 0x10820163  beq         $a0, $v0, . + 4 + (0x163 << 2)
    ctx->pc = 0x23256Cu;
    {
        const bool branch_taken_0x23256c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23256c) {
            ctx->pc = 0x232AFCu;
            goto label_232afc;
        }
    }
    ctx->pc = 0x232574u;
    // 0x232574: 0x10000166  b           . + 4 + (0x166 << 2)
    ctx->pc = 0x232574u;
    {
        const bool branch_taken_0x232574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232574u;
        // 0x232578: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232574) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x23257Cu;
label_23257c:
    // 0x23257c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23257cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232580: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x232580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x232584: 0x108200a8  beq         $a0, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x232584u;
    {
        const bool branch_taken_0x232584 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x232584) {
            ctx->pc = 0x232828u;
            goto label_232828;
        }
    }
    ctx->pc = 0x23258Cu;
    // 0x23258c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23258cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232590: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x232590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x232594: 0x108200a8  beq         $a0, $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x232594u;
    {
        const bool branch_taken_0x232594 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x232594) {
            ctx->pc = 0x232838u;
            goto label_232838;
        }
    }
    ctx->pc = 0x23259Cu;
    // 0x23259c: 0x1000015c  b           . + 4 + (0x15C << 2)
    ctx->pc = 0x23259Cu;
    {
        const bool branch_taken_0x23259c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2325A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23259Cu;
        // 0x2325a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23259c) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x2325A4u;
label_2325a4:
    // 0x2325a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2325a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2325a8: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x2325a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x2325ac: 0x108200b2  beq         $a0, $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x2325ACu;
    {
        const bool branch_taken_0x2325ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2325B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325ACu;
        // 0x2325b0: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2325ac) {
            ctx->pc = 0x232878u;
            goto label_232878;
        }
    }
    ctx->pc = 0x2325B4u;
    // 0x2325b4: 0x544000a9  bnel        $v0, $zero, . + 4 + (0xA9 << 2)
    ctx->pc = 0x2325B4u;
    {
        const bool branch_taken_0x2325b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2325b4) {
            ctx->pc = 0x2325B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2325B4u;
            // 0x2325b8: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23285Cu;
            goto label_23285c;
        }
    }
    ctx->pc = 0x2325BCu;
    // 0x2325bc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2325bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2325c0: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x2325c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x2325c4: 0x508200b0  beql        $a0, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x2325C4u;
    {
        const bool branch_taken_0x2325c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2325c4) {
            ctx->pc = 0x2325C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2325C4u;
            // 0x2325c8: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232888u;
            goto label_232888;
        }
    }
    ctx->pc = 0x2325CCu;
    // 0x2325cc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2325ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2325d0: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x2325d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x2325d4: 0x508200b2  beql        $a0, $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x2325D4u;
    {
        const bool branch_taken_0x2325d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2325d4) {
            ctx->pc = 0x2325D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2325D4u;
            // 0x2325d8: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2328A0u;
            goto label_2328a0;
        }
    }
    ctx->pc = 0x2325DCu;
    // 0x2325dc: 0x1000014c  b           . + 4 + (0x14C << 2)
    ctx->pc = 0x2325DCu;
    {
        const bool branch_taken_0x2325dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2325E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325DCu;
        // 0x2325e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2325dc) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x2325E4u;
label_2325e4:
    // 0x2325e4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2325e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2325e8: 0x3442000e  ori         $v0, $v0, 0xE
    ctx->pc = 0x2325e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
    // 0x2325ec: 0x108200c8  beq         $a0, $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x2325ECu;
    {
        const bool branch_taken_0x2325ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2325F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2325ECu;
        // 0x2325f0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2325ec) {
            ctx->pc = 0x232910u;
            goto label_232910;
        }
    }
    ctx->pc = 0x2325F4u;
    // 0x2325f4: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2325F4u;
    {
        const bool branch_taken_0x2325f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2325f4) {
            ctx->pc = 0x23263Cu;
            goto label_23263c;
        }
    }
    ctx->pc = 0x2325FCu;
    // 0x2325fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2325fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232600: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x232600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x232604: 0x108200b2  beq         $a0, $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x232604u;
    {
        const bool branch_taken_0x232604 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x232608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232604u;
        // 0x232608: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x232604) {
            ctx->pc = 0x2328D0u;
            goto label_2328d0;
        }
    }
    ctx->pc = 0x23260Cu;
    // 0x23260c: 0x144000ac  bnez        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x23260Cu;
    {
        const bool branch_taken_0x23260c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23260c) {
            ctx->pc = 0x2328C0u;
            goto label_2328c0;
        }
    }
    ctx->pc = 0x232614u;
    // 0x232614: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x232614u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232618: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x232618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x23261c: 0x508200af  beql        $a0, $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x23261Cu;
    {
        const bool branch_taken_0x23261c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23261c) {
            ctx->pc = 0x232620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23261Cu;
            // 0x232620: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2328DCu;
            goto label_2328dc;
        }
    }
    ctx->pc = 0x232624u;
    // 0x232624: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x232624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232628: 0x3442000c  ori         $v0, $v0, 0xC
    ctx->pc = 0x232628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x23262c: 0x508200b1  beql        $a0, $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x23262Cu;
    {
        const bool branch_taken_0x23262c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23262c) {
            ctx->pc = 0x232630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23262Cu;
            // 0x232630: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2328F4u;
            goto label_2328f4;
        }
    }
    ctx->pc = 0x232634u;
    // 0x232634: 0x10000136  b           . + 4 + (0x136 << 2)
    ctx->pc = 0x232634u;
    {
        const bool branch_taken_0x232634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232634u;
        // 0x232638: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232634) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x23263Cu;
label_23263c:
    // 0x23263c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23263cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232640: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x232640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x232644: 0x108200c2  beq         $a0, $v0, . + 4 + (0xC2 << 2)
    ctx->pc = 0x232644u;
    {
        const bool branch_taken_0x232644 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x232648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232644u;
        // 0x232648: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x232644) {
            ctx->pc = 0x232950u;
            goto label_232950;
        }
    }
    ctx->pc = 0x23264Cu;
    // 0x23264c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x23264Cu;
    {
        const bool branch_taken_0x23264c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23264c) {
            ctx->pc = 0x23267Cu;
            goto label_23267c;
        }
    }
    ctx->pc = 0x232654u;
    // 0x232654: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x232654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232658: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x232658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x23265c: 0x508200b0  beql        $a0, $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x23265Cu;
    {
        const bool branch_taken_0x23265c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23265c) {
            ctx->pc = 0x232660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23265Cu;
            // 0x232660: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232920u;
            goto label_232920;
        }
    }
    ctx->pc = 0x232664u;
    // 0x232664: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x232664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232668: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x232668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x23266c: 0x508200b2  beql        $a0, $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x23266Cu;
    {
        const bool branch_taken_0x23266c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23266c) {
            ctx->pc = 0x232670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23266Cu;
            // 0x232670: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232938u;
            goto label_232938;
        }
    }
    ctx->pc = 0x232674u;
    // 0x232674: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x232674u;
    {
        const bool branch_taken_0x232674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232674u;
        // 0x232678: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232674) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x23267Cu;
label_23267c:
    // 0x23267c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23267cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232680: 0x34420012  ori         $v0, $v0, 0x12
    ctx->pc = 0x232680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    // 0x232684: 0x508200ff  beql        $a0, $v0, . + 4 + (0xFF << 2)
    ctx->pc = 0x232684u;
    {
        const bool branch_taken_0x232684 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x232684) {
            ctx->pc = 0x232688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232684u;
            // 0x232688: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232A84u;
            goto label_232a84;
        }
    }
    ctx->pc = 0x23268Cu;
    // 0x23268c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23268cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232690: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x232690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x232694: 0x508200b5  beql        $a0, $v0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x232694u;
    {
        const bool branch_taken_0x232694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x232694) {
            ctx->pc = 0x232698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232694u;
            // 0x232698: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23296Cu;
            goto label_23296c;
        }
    }
    ctx->pc = 0x23269Cu;
    // 0x23269c: 0x1000011c  b           . + 4 + (0x11C << 2)
    ctx->pc = 0x23269Cu;
    {
        const bool branch_taken_0x23269c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2326A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23269Cu;
        // 0x2326a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23269c) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x2326A4u;
label_2326a4:
    // 0x2326a4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2326a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2326a8: 0x34420024  ori         $v0, $v0, 0x24
    ctx->pc = 0x2326a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36);
    // 0x2326ac: 0x108200e3  beq         $a0, $v0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x2326ACu;
    {
        const bool branch_taken_0x2326ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2326B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326ACu;
        // 0x2326b0: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2326ac) {
            ctx->pc = 0x232A3Cu;
            goto label_232a3c;
        }
    }
    ctx->pc = 0x2326B4u;
    // 0x2326b4: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2326B4u;
    {
        const bool branch_taken_0x2326b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2326b4) {
            ctx->pc = 0x23277Cu;
            goto label_23277c;
        }
    }
    ctx->pc = 0x2326BCu;
    // 0x2326bc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2326bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2326c0: 0x3442001a  ori         $v0, $v0, 0x1A
    ctx->pc = 0x2326c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26);
    // 0x2326c4: 0x108200e9  beq         $a0, $v0, . + 4 + (0xE9 << 2)
    ctx->pc = 0x2326C4u;
    {
        const bool branch_taken_0x2326c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2326C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326C4u;
        // 0x2326c8: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2326c4) {
            ctx->pc = 0x232A6Cu;
            goto label_232a6c;
        }
    }
    ctx->pc = 0x2326CCu;
    // 0x2326cc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2326CCu;
    {
        const bool branch_taken_0x2326cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2326cc) {
            ctx->pc = 0x232714u;
            goto label_232714;
        }
    }
    ctx->pc = 0x2326D4u;
    // 0x2326d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2326d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2326d8: 0x34420016  ori         $v0, $v0, 0x16
    ctx->pc = 0x2326d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    // 0x2326dc: 0x108200b3  beq         $a0, $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x2326DCu;
    {
        const bool branch_taken_0x2326dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2326E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2326DCu;
        // 0x2326e0: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2326dc) {
            ctx->pc = 0x2329ACu;
            goto label_2329ac;
        }
    }
    ctx->pc = 0x2326E4u;
    // 0x2326e4: 0x544000ab  bnel        $v0, $zero, . + 4 + (0xAB << 2)
    ctx->pc = 0x2326E4u;
    {
        const bool branch_taken_0x2326e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2326e4) {
            ctx->pc = 0x2326E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2326E4u;
            // 0x2326e8: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232994u;
            goto label_232994;
        }
    }
    ctx->pc = 0x2326ECu;
    // 0x2326ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2326ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2326f0: 0x34420017  ori         $v0, $v0, 0x17
    ctx->pc = 0x2326f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
    // 0x2326f4: 0x108200b1  beq         $a0, $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x2326F4u;
    {
        const bool branch_taken_0x2326f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2326f4) {
            ctx->pc = 0x2329BCu;
            goto label_2329bc;
        }
    }
    ctx->pc = 0x2326FCu;
    // 0x2326fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2326fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232700: 0x34420019  ori         $v0, $v0, 0x19
    ctx->pc = 0x232700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25);
    // 0x232704: 0x108200b1  beq         $a0, $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x232704u;
    {
        const bool branch_taken_0x232704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x232704) {
            ctx->pc = 0x2329CCu;
            goto label_2329cc;
        }
    }
    ctx->pc = 0x23270Cu;
    // 0x23270c: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x23270Cu;
    {
        const bool branch_taken_0x23270c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23270Cu;
        // 0x232710: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23270c) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232714u;
label_232714:
    // 0x232714: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x232714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232718: 0x34420021  ori         $v0, $v0, 0x21
    ctx->pc = 0x232718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33);
    // 0x23271c: 0x108200b9  beq         $a0, $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x23271Cu;
    {
        const bool branch_taken_0x23271c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x232720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23271Cu;
        // 0x232720: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23271c) {
            ctx->pc = 0x232A04u;
            goto label_232a04;
        }
    }
    ctx->pc = 0x232724u;
    // 0x232724: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x232724u;
    {
        const bool branch_taken_0x232724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x232724) {
            ctx->pc = 0x232754u;
            goto label_232754;
        }
    }
    ctx->pc = 0x23272Cu;
    // 0x23272c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23272cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232730: 0x3442001b  ori         $v0, $v0, 0x1B
    ctx->pc = 0x232730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27);
    // 0x232734: 0x508200a9  beql        $a0, $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x232734u;
    {
        const bool branch_taken_0x232734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x232734) {
            ctx->pc = 0x232738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232734u;
            // 0x232738: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2329DCu;
            goto label_2329dc;
        }
    }
    ctx->pc = 0x23273Cu;
    // 0x23273c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23273cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232740: 0x3442001d  ori         $v0, $v0, 0x1D
    ctx->pc = 0x232740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29);
    // 0x232744: 0x108200ab  beq         $a0, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x232744u;
    {
        const bool branch_taken_0x232744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x232744) {
            ctx->pc = 0x2329F4u;
            goto label_2329f4;
        }
    }
    ctx->pc = 0x23274Cu;
    // 0x23274c: 0x100000f0  b           . + 4 + (0xF0 << 2)
    ctx->pc = 0x23274Cu;
    {
        const bool branch_taken_0x23274c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23274Cu;
        // 0x232750: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23274c) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232754u;
label_232754:
    // 0x232754: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x232754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232758: 0x34420022  ori         $v0, $v0, 0x22
    ctx->pc = 0x232758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34);
    // 0x23275c: 0x108200ad  beq         $a0, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x23275Cu;
    {
        const bool branch_taken_0x23275c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x23275c) {
            ctx->pc = 0x232A14u;
            goto label_232a14;
        }
    }
    ctx->pc = 0x232764u;
    // 0x232764: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x232764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232768: 0x34420023  ori         $v0, $v0, 0x23
    ctx->pc = 0x232768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35);
    // 0x23276c: 0x108200ad  beq         $a0, $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x23276Cu;
    {
        const bool branch_taken_0x23276c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x232770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23276Cu;
        // 0x232770: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23276c) {
            ctx->pc = 0x232A24u;
            goto label_232a24;
        }
    }
    ctx->pc = 0x232774u;
    // 0x232774: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x232774u;
    {
        const bool branch_taken_0x232774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232774u;
        // 0x232778: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232774) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x23277Cu;
label_23277c:
    // 0x23277c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23277cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232780: 0x34420029  ori         $v0, $v0, 0x29
    ctx->pc = 0x232780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41);
    // 0x232784: 0x108200cc  beq         $a0, $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x232784u;
    {
        const bool branch_taken_0x232784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x232788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232784u;
        // 0x232788: 0x44102b  sltu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x232784) {
            ctx->pc = 0x232AB8u;
            goto label_232ab8;
        }
    }
    ctx->pc = 0x23278Cu;
    // 0x23278c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23278Cu;
    {
        const bool branch_taken_0x23278c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23278c) {
            ctx->pc = 0x2327D4u;
            goto label_2327d4;
        }
    }
    ctx->pc = 0x232794u;
    // 0x232794: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x232794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232798: 0x34420026  ori         $v0, $v0, 0x26
    ctx->pc = 0x232798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)38);
    // 0x23279c: 0x108200af  beq         $a0, $v0, . + 4 + (0xAF << 2)
    ctx->pc = 0x23279Cu;
    {
        const bool branch_taken_0x23279c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2327A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23279Cu;
        // 0x2327a0: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23279c) {
            ctx->pc = 0x232A5Cu;
            goto label_232a5c;
        }
    }
    ctx->pc = 0x2327A4u;
    // 0x2327a4: 0x144000a9  bnez        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x2327A4u;
    {
        const bool branch_taken_0x2327a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2327a4) {
            ctx->pc = 0x232A4Cu;
            goto label_232a4c;
        }
    }
    ctx->pc = 0x2327ACu;
    // 0x2327ac: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2327acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2327b0: 0x34420027  ori         $v0, $v0, 0x27
    ctx->pc = 0x2327b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39);
    // 0x2327b4: 0x508200bc  beql        $a0, $v0, . + 4 + (0xBC << 2)
    ctx->pc = 0x2327B4u;
    {
        const bool branch_taken_0x2327b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2327b4) {
            ctx->pc = 0x2327B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2327B4u;
            // 0x2327b8: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232AA8u;
            goto label_232aa8;
        }
    }
    ctx->pc = 0x2327BCu;
    // 0x2327bc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2327bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2327c0: 0x34420028  ori         $v0, $v0, 0x28
    ctx->pc = 0x2327c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40);
    // 0x2327c4: 0x108200b4  beq         $a0, $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x2327C4u;
    {
        const bool branch_taken_0x2327c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2327c4) {
            ctx->pc = 0x232A98u;
            goto label_232a98;
        }
    }
    ctx->pc = 0x2327CCu;
    // 0x2327cc: 0x100000d0  b           . + 4 + (0xD0 << 2)
    ctx->pc = 0x2327CCu;
    {
        const bool branch_taken_0x2327cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2327D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327CCu;
        // 0x2327d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2327cc) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x2327D4u;
label_2327d4:
    // 0x2327d4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2327d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2327d8: 0x3442002c  ori         $v0, $v0, 0x2C
    ctx->pc = 0x2327d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)44);
    // 0x2327dc: 0x108200be  beq         $a0, $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x2327DCu;
    {
        const bool branch_taken_0x2327dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2327E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2327DCu;
        // 0x2327e0: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2327dc) {
            ctx->pc = 0x232AD8u;
            goto label_232ad8;
        }
    }
    ctx->pc = 0x2327E4u;
    // 0x2327e4: 0x144000b8  bnez        $v0, . + 4 + (0xB8 << 2)
    ctx->pc = 0x2327E4u;
    {
        const bool branch_taken_0x2327e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2327e4) {
            ctx->pc = 0x232AC8u;
            goto label_232ac8;
        }
    }
    ctx->pc = 0x2327ECu;
    // 0x2327ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2327ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2327f0: 0x3442002d  ori         $v0, $v0, 0x2D
    ctx->pc = 0x2327f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45);
    // 0x2327f4: 0x508200b9  beql        $a0, $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x2327F4u;
    {
        const bool branch_taken_0x2327f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2327f4) {
            ctx->pc = 0x2327F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2327F4u;
            // 0x2327f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232ADCu;
            goto label_232adc;
        }
    }
    ctx->pc = 0x2327FCu;
    // 0x2327fc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2327fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x232800: 0x3442002e  ori         $v0, $v0, 0x2E
    ctx->pc = 0x232800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46);
    // 0x232804: 0x508200b9  beql        $a0, $v0, . + 4 + (0xB9 << 2)
    ctx->pc = 0x232804u;
    {
        const bool branch_taken_0x232804 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x232804) {
            ctx->pc = 0x232808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232804u;
            // 0x232808: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x232AECu;
            goto label_232aec;
        }
    }
    ctx->pc = 0x23280Cu;
    // 0x23280c: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x23280Cu;
    {
        const bool branch_taken_0x23280c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23280Cu;
        // 0x232810: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23280c) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232814u;
label_232814:
    // 0x232814: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x232814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x232818: 0xc08c6b2  jal         func_231AC8
    ctx->pc = 0x232818u;
    SET_GPR_U32(ctx, 31, 0x232820u);
    ctx->pc = 0x23281Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232818u;
    // 0x23281c: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231AC8u, 0x232818u, 0x232820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232820u;
label_232820:
    // 0x232820: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x232820u;
    {
        const bool branch_taken_0x232820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232820u;
        // 0x232824: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232820) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232828u;
label_232828:
    // 0x232828: 0xc08c6ee  jal         func_231BB8
    ctx->pc = 0x232828u;
    SET_GPR_U32(ctx, 31, 0x232830u);
    ctx->pc = 0x231BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231BB8u, 0x232828u, 0x232830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232830u;
label_232830:
    // 0x232830: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x232830u;
    {
        const bool branch_taken_0x232830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232830u;
        // 0x232834: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232830) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232838u;
label_232838:
    // 0x232838: 0xc08c70a  jal         func_231C28
    ctx->pc = 0x232838u;
    SET_GPR_U32(ctx, 31, 0x232840u);
    ctx->pc = 0x231C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231C28u, 0x232838u, 0x232840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232840u;
label_232840:
    // 0x232840: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x232840u;
    {
        const bool branch_taken_0x232840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232840u;
        // 0x232844: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232840) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232848u;
label_232848:
    // 0x232848: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x232848u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23284c: 0xc08c45a  jal         func_231168
    ctx->pc = 0x23284Cu;
    SET_GPR_U32(ctx, 31, 0x232854u);
    ctx->pc = 0x232850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23284Cu;
    // 0x232850: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231168u, 0x23284Cu, 0x232854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232854u;
label_232854:
    // 0x232854: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x232854u;
    {
        const bool branch_taken_0x232854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232854u;
        // 0x232858: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232854) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x23285Cu;
label_23285c:
    // 0x23285c: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x23285cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x232860: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x232860u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x232864: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x232864u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232868: 0xc08c70e  jal         func_231C38
    ctx->pc = 0x232868u;
    SET_GPR_U32(ctx, 31, 0x232870u);
    ctx->pc = 0x23286Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232868u;
    // 0x23286c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231C38u, 0x232868u, 0x232870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232870u;
label_232870:
    // 0x232870: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x232870u;
    {
        const bool branch_taken_0x232870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232870u;
        // 0x232874: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232870) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232878u;
label_232878:
    // 0x232878: 0xc08c758  jal         func_231D60
    ctx->pc = 0x232878u;
    SET_GPR_U32(ctx, 31, 0x232880u);
    ctx->pc = 0x231D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231D60u, 0x232878u, 0x232880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232880u;
label_232880:
    // 0x232880: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x232880u;
    {
        const bool branch_taken_0x232880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232880u;
        // 0x232884: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232880) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232888u;
label_232888:
    // 0x232888: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x232888u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23288c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x23288cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x232890: 0xc08c472  jal         func_2311C8
    ctx->pc = 0x232890u;
    SET_GPR_U32(ctx, 31, 0x232898u);
    ctx->pc = 0x232894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232890u;
    // 0x232894: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2311C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2311C8u, 0x232890u, 0x232898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232898u;
label_232898:
    // 0x232898: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x232898u;
    {
        const bool branch_taken_0x232898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232898u;
        // 0x23289c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232898) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x2328A0u;
label_2328a0:
    // 0x2328a0: 0xc08c482  jal         func_231208
    ctx->pc = 0x2328A0u;
    SET_GPR_U32(ctx, 31, 0x2328A8u);
    ctx->pc = 0x2328A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2328A0u;
    // 0x2328a4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231208u, 0x2328A0u, 0x2328A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2328A8u;
label_2328a8:
    // 0x2328a8: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x2328A8u;
    {
        const bool branch_taken_0x2328a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2328ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328A8u;
        // 0x2328ac: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2328a8) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x2328B0u;
label_2328b0:
    // 0x2328b0: 0xc08c526  jal         func_231498
    ctx->pc = 0x2328B0u;
    SET_GPR_U32(ctx, 31, 0x2328B8u);
    ctx->pc = 0x231498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231498u, 0x2328B0u, 0x2328B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2328B8u;
label_2328b8:
    // 0x2328b8: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x2328B8u;
    {
        const bool branch_taken_0x2328b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2328BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328B8u;
        // 0x2328bc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2328b8) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x2328C0u;
label_2328c0:
    // 0x2328c0: 0xc08c776  jal         func_231DD8
    ctx->pc = 0x2328C0u;
    SET_GPR_U32(ctx, 31, 0x2328C8u);
    ctx->pc = 0x231DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231DD8u, 0x2328C0u, 0x2328C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2328C8u;
label_2328c8:
    // 0x2328c8: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x2328C8u;
    {
        const bool branch_taken_0x2328c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2328CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328C8u;
        // 0x2328cc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2328c8) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x2328D0u;
label_2328d0:
    // 0x2328d0: 0x9782dcb6  lhu         $v0, -0x234A($gp)
    ctx->pc = 0x2328d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958262)));
    // 0x2328d4: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x2328D4u;
    {
        const bool branch_taken_0x2328d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2328D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328D4u;
        // 0x2328d8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2328d4) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x2328DCu;
label_2328dc:
    // 0x2328dc: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x2328dcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2328e0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2328e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2328e4: 0xc08c762  jal         func_231D88
    ctx->pc = 0x2328E4u;
    SET_GPR_U32(ctx, 31, 0x2328ECu);
    ctx->pc = 0x2328E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2328E4u;
    // 0x2328e8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231D88u, 0x2328E4u, 0x2328ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2328ECu;
label_2328ec:
    // 0x2328ec: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x2328ECu;
    {
        const bool branch_taken_0x2328ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2328F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2328ECu;
        // 0x2328f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2328ec) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x2328F4u;
label_2328f4:
    // 0x2328f4: 0x96050004  lhu         $a1, 0x4($s0)
    ctx->pc = 0x2328f4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2328f8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2328f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2328fc: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x2328fcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232900: 0xc08c53c  jal         func_2314F0
    ctx->pc = 0x232900u;
    SET_GPR_U32(ctx, 31, 0x232908u);
    ctx->pc = 0x232904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232900u;
    // 0x232904: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2314F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2314F0u, 0x232900u, 0x232908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232908u;
label_232908:
    // 0x232908: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x232908u;
    {
        const bool branch_taken_0x232908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232908u;
        // 0x23290c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232908) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232910u;
label_232910:
    // 0x232910: 0xc08c59a  jal         func_231668
    ctx->pc = 0x232910u;
    SET_GPR_U32(ctx, 31, 0x232918u);
    ctx->pc = 0x232914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232910u;
    // 0x232914: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231668u, 0x232910u, 0x232918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232918u;
label_232918:
    // 0x232918: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x232918u;
    {
        const bool branch_taken_0x232918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23291Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232918u;
        // 0x23291c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232918) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232920u;
label_232920:
    // 0x232920: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232920u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232924: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x232924u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x232928: 0xc08c60a  jal         func_231828
    ctx->pc = 0x232928u;
    SET_GPR_U32(ctx, 31, 0x232930u);
    ctx->pc = 0x23292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232928u;
    // 0x23292c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231828u, 0x232928u, 0x232930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232930u;
label_232930:
    // 0x232930: 0x10000078  b           . + 4 + (0x78 << 2)
    ctx->pc = 0x232930u;
    {
        const bool branch_taken_0x232930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232930u;
        // 0x232934: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232930) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232938u;
label_232938:
    // 0x232938: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23293c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x23293cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x232940: 0xc08c62c  jal         func_2318B0
    ctx->pc = 0x232940u;
    SET_GPR_U32(ctx, 31, 0x232948u);
    ctx->pc = 0x232944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232940u;
    // 0x232944: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2318B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2318B0u, 0x232940u, 0x232948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232948u;
label_232948:
    // 0x232948: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x232948u;
    {
        const bool branch_taken_0x232948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232948u;
        // 0x23294c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232948) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232950u;
label_232950:
    // 0x232950: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x232950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x232954: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232954u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232958: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x232958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23295c: 0xc08c648  jal         func_231920
    ctx->pc = 0x23295Cu;
    SET_GPR_U32(ctx, 31, 0x232964u);
    ctx->pc = 0x232960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23295Cu;
    // 0x232960: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231920u, 0x23295Cu, 0x232964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232964u;
label_232964:
    // 0x232964: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x232964u;
    {
        const bool branch_taken_0x232964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232964u;
        // 0x232968: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232964) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x23296Cu;
label_23296c:
    // 0x23296c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23296cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x232970: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x232970u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232974: 0xc08c7f6  jal         func_231FD8
    ctx->pc = 0x232974u;
    SET_GPR_U32(ctx, 31, 0x23297Cu);
    ctx->pc = 0x232978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232974u;
    // 0x232978: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231FD8u, 0x232974u, 0x23297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23297Cu;
label_23297c:
    // 0x23297c: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x23297Cu;
    {
        const bool branch_taken_0x23297c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23297Cu;
        // 0x232980: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23297c) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232984u;
label_232984:
    // 0x232984: 0xc087636  jal         func_21D8D8
    ctx->pc = 0x232984u;
    SET_GPR_U32(ctx, 31, 0x23298Cu);
    ctx->pc = 0x232988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232984u;
    // 0x232988: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D8D8u, 0x232984u, 0x23298Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23298Cu;
label_23298c:
    // 0x23298c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x23298Cu;
    {
        const bool branch_taken_0x23298c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23298Cu;
        // 0x232990: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23298c) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232994u;
label_232994:
    // 0x232994: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232998: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x232998u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23299c: 0xc08c5d8  jal         func_231760
    ctx->pc = 0x23299Cu;
    SET_GPR_U32(ctx, 31, 0x2329A4u);
    ctx->pc = 0x2329A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23299Cu;
    // 0x2329a0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231760u, 0x23299Cu, 0x2329A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2329A4u;
label_2329a4:
    // 0x2329a4: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x2329A4u;
    {
        const bool branch_taken_0x2329a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2329A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329A4u;
        // 0x2329a8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2329a4) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x2329ACu;
label_2329ac:
    // 0x2329ac: 0xc08c67e  jal         func_2319F8
    ctx->pc = 0x2329ACu;
    SET_GPR_U32(ctx, 31, 0x2329B4u);
    ctx->pc = 0x2329B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2329ACu;
    // 0x2329b0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2319F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2319F8u, 0x2329ACu, 0x2329B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2329B4u;
label_2329b4:
    // 0x2329b4: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2329B4u;
    {
        const bool branch_taken_0x2329b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2329B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329B4u;
        // 0x2329b8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2329b4) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x2329BCu;
label_2329bc:
    // 0x2329bc: 0xc08c778  jal         func_231DE0
    ctx->pc = 0x2329BCu;
    SET_GPR_U32(ctx, 31, 0x2329C4u);
    ctx->pc = 0x2329C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2329BCu;
    // 0x2329c0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231DE0u, 0x2329BCu, 0x2329C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2329C4u;
label_2329c4:
    // 0x2329c4: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x2329C4u;
    {
        const bool branch_taken_0x2329c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2329C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329C4u;
        // 0x2329c8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2329c4) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x2329CCu;
label_2329cc:
    // 0x2329cc: 0xc08c66c  jal         func_2319B0
    ctx->pc = 0x2329CCu;
    SET_GPR_U32(ctx, 31, 0x2329D4u);
    ctx->pc = 0x2329D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2329CCu;
    // 0x2329d0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2319B0u, 0x2329CCu, 0x2329D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2329D4u;
label_2329d4:
    // 0x2329d4: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x2329D4u;
    {
        const bool branch_taken_0x2329d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2329D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329D4u;
        // 0x2329d8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2329d4) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x2329DCu;
label_2329dc:
    // 0x2329dc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2329dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2329e0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2329e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2329e4: 0xc08c5bc  jal         func_2316F0
    ctx->pc = 0x2329E4u;
    SET_GPR_U32(ctx, 31, 0x2329ECu);
    ctx->pc = 0x2329E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2329E4u;
    // 0x2329e8: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2316F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2316F0u, 0x2329E4u, 0x2329ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2329ECu;
label_2329ec:
    // 0x2329ec: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x2329ECu;
    {
        const bool branch_taken_0x2329ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2329F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329ECu;
        // 0x2329f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2329ec) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x2329F4u;
label_2329f4:
    // 0x2329f4: 0xc08c688  jal         func_231A20
    ctx->pc = 0x2329F4u;
    SET_GPR_U32(ctx, 31, 0x2329FCu);
    ctx->pc = 0x231A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231A20u, 0x2329F4u, 0x2329FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2329FCu;
label_2329fc:
    // 0x2329fc: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x2329FCu;
    {
        const bool branch_taken_0x2329fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2329FCu;
        // 0x232a00: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2329fc) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232A04u;
label_232a04:
    // 0x232a04: 0xc08c792  jal         func_231E48
    ctx->pc = 0x232A04u;
    SET_GPR_U32(ctx, 31, 0x232A0Cu);
    ctx->pc = 0x231E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231E48u, 0x232A04u, 0x232A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A0Cu;
label_232a0c:
    // 0x232a0c: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x232A0Cu;
    {
        const bool branch_taken_0x232a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A0Cu;
        // 0x232a10: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a0c) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232A14u;
label_232a14:
    // 0x232a14: 0xc08c7d6  jal         func_231F58
    ctx->pc = 0x232A14u;
    SET_GPR_U32(ctx, 31, 0x232A1Cu);
    ctx->pc = 0x231F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231F58u, 0x232A14u, 0x232A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A1Cu;
label_232a1c:
    // 0x232a1c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x232A1Cu;
    {
        const bool branch_taken_0x232a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A1Cu;
        // 0x232a20: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a1c) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232A24u;
label_232a24:
    // 0x232a24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x232a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232a28: 0x248447c8  addiu       $a0, $a0, 0x47C8
    ctx->pc = 0x232a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18376));
    // 0x232a2c: 0xc0988da  jal         func_262368
    ctx->pc = 0x232A2Cu;
    SET_GPR_U32(ctx, 31, 0x232A34u);
    ctx->pc = 0x232A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232A2Cu;
    // 0x232a30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x232A2Cu, 0x232A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A34u;
label_232a34:
    // 0x232a34: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x232A34u;
    {
        const bool branch_taken_0x232a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A34u;
        // 0x232a38: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a34) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232A3Cu;
label_232a3c:
    // 0x232a3c: 0xc08c696  jal         func_231A58
    ctx->pc = 0x232A3Cu;
    SET_GPR_U32(ctx, 31, 0x232A44u);
    ctx->pc = 0x231A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231A58u, 0x232A3Cu, 0x232A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A44u;
label_232a44:
    // 0x232a44: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x232A44u;
    {
        const bool branch_taken_0x232a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A44u;
        // 0x232a48: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a44) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232A4Cu;
label_232a4c:
    // 0x232a4c: 0xc08c81e  jal         func_232078
    ctx->pc = 0x232A4Cu;
    SET_GPR_U32(ctx, 31, 0x232A54u);
    ctx->pc = 0x232078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232078u, 0x232A4Cu, 0x232A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A54u;
label_232a54:
    // 0x232a54: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x232A54u;
    {
        const bool branch_taken_0x232a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A54u;
        // 0x232a58: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a54) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232A5Cu;
label_232a5c:
    // 0x232a5c: 0xc087536  jal         func_21D4D8
    ctx->pc = 0x232A5Cu;
    SET_GPR_U32(ctx, 31, 0x232A64u);
    ctx->pc = 0x232A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232A5Cu;
    // 0x232a60: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D4D8u, 0x232A5Cu, 0x232A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A64u;
label_232a64:
    // 0x232a64: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x232A64u;
    {
        const bool branch_taken_0x232a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A64u;
        // 0x232a68: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a64) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232A6Cu;
label_232a6c:
    // 0x232a6c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232a70: 0xc08c83e  jal         func_2320F8
    ctx->pc = 0x232A70u;
    SET_GPR_U32(ctx, 31, 0x232A78u);
    ctx->pc = 0x232A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232A70u;
    // 0x232a74: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2320F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2320F8u, 0x232A70u, 0x232A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A78u;
label_232a78:
    // 0x232a78: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x232a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x232a7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x232A7Cu;
    {
        const bool branch_taken_0x232a7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A7Cu;
        // 0x232a80: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a7c) {
            ctx->pc = 0x232A88u;
            goto label_232a88;
        }
    }
    ctx->pc = 0x232A84u;
label_232a84:
    // 0x232a84: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x232a84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_232a88:
    // 0x232a88: 0xc08c858  jal         func_232160
    ctx->pc = 0x232A88u;
    SET_GPR_U32(ctx, 31, 0x232A90u);
    ctx->pc = 0x232160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232160u, 0x232A88u, 0x232A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232A90u;
label_232a90:
    // 0x232a90: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x232A90u;
    {
        const bool branch_taken_0x232a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232A90u;
        // 0x232a94: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232a90) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232A98u;
label_232a98:
    // 0x232a98: 0xc08c884  jal         func_232210
    ctx->pc = 0x232A98u;
    SET_GPR_U32(ctx, 31, 0x232AA0u);
    ctx->pc = 0x232A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232A98u;
    // 0x232a9c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232210u, 0x232A98u, 0x232AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232AA0u;
label_232aa0:
    // 0x232aa0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x232AA0u;
    {
        const bool branch_taken_0x232aa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AA0u;
        // 0x232aa4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232aa0) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232AA8u;
label_232aa8:
    // 0x232aa8: 0xc08c894  jal         func_232250
    ctx->pc = 0x232AA8u;
    SET_GPR_U32(ctx, 31, 0x232AB0u);
    ctx->pc = 0x232AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232AA8u;
    // 0x232aac: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232250u, 0x232AA8u, 0x232AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232AB0u;
label_232ab0:
    // 0x232ab0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x232AB0u;
    {
        const bool branch_taken_0x232ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AB0u;
        // 0x232ab4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232ab0) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232AB8u;
label_232ab8:
    // 0x232ab8: 0xc08c82a  jal         func_2320A8
    ctx->pc = 0x232AB8u;
    SET_GPR_U32(ctx, 31, 0x232AC0u);
    ctx->pc = 0x232ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232AB8u;
    // 0x232abc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2320A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2320A8u, 0x232AB8u, 0x232AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232AC0u;
label_232ac0:
    // 0x232ac0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x232AC0u;
    {
        const bool branch_taken_0x232ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AC0u;
        // 0x232ac4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232ac0) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232AC8u;
label_232ac8:
    // 0x232ac8: 0xc08c8de  jal         func_232378
    ctx->pc = 0x232AC8u;
    SET_GPR_U32(ctx, 31, 0x232AD0u);
    ctx->pc = 0x232ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232AC8u;
    // 0x232acc: 0x92040000  lbu         $a0, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232378u, 0x232AC8u, 0x232AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232AD0u;
label_232ad0:
    // 0x232ad0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x232AD0u;
    {
        const bool branch_taken_0x232ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AD0u;
        // 0x232ad4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232ad0) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232AD8u;
label_232ad8:
    // 0x232ad8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x232ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_232adc:
    // 0x232adc: 0xc08c904  jal         func_232410
    ctx->pc = 0x232ADCu;
    SET_GPR_U32(ctx, 31, 0x232AE4u);
    ctx->pc = 0x232410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232410u, 0x232ADCu, 0x232AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232AE4u;
label_232ae4:
    // 0x232ae4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x232AE4u;
    {
        const bool branch_taken_0x232ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AE4u;
        // 0x232ae8: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232ae4) {
            ctx->pc = 0x232B10u;
            goto label_232b10;
        }
    }
    ctx->pc = 0x232AECu;
label_232aec:
    // 0x232aec: 0xc08c926  jal         func_232498
    ctx->pc = 0x232AECu;
    SET_GPR_U32(ctx, 31, 0x232AF4u);
    ctx->pc = 0x232AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232AECu;
    // 0x232af0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x232498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x232498u, 0x232AECu, 0x232AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232AF4u;
label_232af4:
    // 0x232af4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x232AF4u;
    {
        const bool branch_taken_0x232af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x232AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232AF4u;
        // 0x232af8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232af4) {
            ctx->pc = 0x232B14u;
            goto label_232b14;
        }
    }
    ctx->pc = 0x232AFCu;
label_232afc:
    // 0x232afc: 0xc1b8644  jal         func_6E1910
    ctx->pc = 0x232AFCu;
    SET_GPR_U32(ctx, 31, 0x232B04u);
    ctx->pc = 0x6E1910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1910u, 0x232AFCu, 0x232B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B04u;
label_232b04:
    // 0x232b04: 0xc1b814e  jal         func_6E0538
    ctx->pc = 0x232B04u;
    SET_GPR_U32(ctx, 31, 0x232B0Cu);
    ctx->pc = 0x232B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232B04u;
    // 0x232b08: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0538u, 0x232B04u, 0x232B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232B0Cu;
label_232b0c:
    // 0x232b0c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x232b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_232b10:
    // 0x232b10: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x232b10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_232b14:
    // 0x232b14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x232b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x232b18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x232b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232b1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x232b1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232b20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x232b20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x232b24: 0x3e00008  jr          $ra
    ctx->pc = 0x232B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232B24u;
        // 0x232b28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232B2Cu;
    // 0x232b2c: 0x0  nop
    ctx->pc = 0x232b2cu;
    // NOP
    // 0x232b30: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x232b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x232b34: 0x0  nop
    ctx->pc = 0x232b34u;
    // NOP
}
