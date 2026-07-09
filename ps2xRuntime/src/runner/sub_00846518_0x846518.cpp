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

// Function: sub_00846518
// Address: 0x846518 - 0x8467e8
void sub_00846518_0x846518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00846518_0x846518");
#endif

    switch (ctx->pc) {
        case 0x8465b0u: goto label_8465b0;
        case 0x846678u: goto label_846678;
        case 0x846690u: goto label_846690;
        case 0x846720u: goto label_846720;
        case 0x846794u: goto label_846794;
        default: break;
    }

    ctx->pc = 0x846518u;

label_846518:
    // 0x846518: 0x97835b74  lhu         $v1, 0x5B74($gp)
    ctx->pc = 0x846518u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23412)));
    // 0x84651c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x84651cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x846520: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x846520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x846524: 0x244be018  addiu       $t3, $v0, -0x1FE8
    ctx->pc = 0x846524u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959128));
    // 0x846528: 0x24680001  addiu       $t0, $v1, 0x1
    ctx->pc = 0x846528u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x84652c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x84652cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x846530: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x846530u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x846534: 0x83400  sll         $a2, $t0, 16
    ctx->pc = 0x846534u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x846538: 0x2469e778  addiu       $t1, $v1, -0x1888
    ctx->pc = 0x846538u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961016));
    // 0x84653c: 0x63383  sra         $a2, $a2, 14
    ctx->pc = 0x84653cu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 14));
    // 0x846540: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x846540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x846544: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x846544u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x846548: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x846548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x84654c: 0xc91021  addu        $v0, $a2, $t1
    ctx->pc = 0x84654cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x846550: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x846550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x846554: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x846554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x846558: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x846558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x84655c: 0x252a0002  addiu       $t2, $t1, 0x2
    ctx->pc = 0x84655cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x846560: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x846560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x846564: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x846564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x846568: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x846568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x84656c: 0xca3021  addu        $a2, $a2, $t2
    ctx->pc = 0x84656cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x846570: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x846570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x846574: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x846574u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846578: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x846578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x84657c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x84657cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x846580: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x846580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x846584: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x846584u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x846588: 0x84670000  lh          $a3, 0x0($v1)
    ctx->pc = 0x846588u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x84658c: 0xa4c00000  sh          $zero, 0x0($a2)
    ctx->pc = 0x84658cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x846590: 0x18e00017  blez        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x846590u;
    {
        const bool branch_taken_0x846590 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x846594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846590u;
        // 0x846594: 0xa7885b74  sh          $t0, 0x5B74($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23412), (uint16_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846590) {
            ctx->pc = 0x8465F0u;
            goto label_8465f0;
        }
    }
    ctx->pc = 0x846598u;
    // 0x846598: 0x120682d  daddu       $t5, $t1, $zero
    ctx->pc = 0x846598u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84659c: 0x140602d  daddu       $t4, $t2, $zero
    ctx->pc = 0x84659cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8465a0: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x8465a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8465a4: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x8465a4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8465a8: 0x3c080002  lui         $t0, 0x2
    ctx->pc = 0x8465a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2 << 16));
    // 0x8465ac: 0x3c090001  lui         $t1, 0x1
    ctx->pc = 0x8465acu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1 << 16));
label_8465b0:
    // 0x8465b0: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x8465b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8465b4: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x8465b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x8465b8: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x8465b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x8465bc: 0x8a2021  addu        $a0, $a0, $t2
    ctx->pc = 0x8465bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 10)));
    // 0x8465c0: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x8465c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x8465c4: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x8465c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8465c8: 0x4d1821  addu        $v1, $v0, $t5
    ctx->pc = 0x8465c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x8465cc: 0x58403  sra         $s0, $a1, 16
    ctx->pc = 0x8465ccu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 16));
    // 0x8465d0: 0xa4670000  sh          $a3, 0x0($v1)
    ctx->pc = 0x8465d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x8465d4: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x8465d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x8465d8: 0x84870000  lh          $a3, 0x0($a0)
    ctx->pc = 0x8465d8u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8465dc: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x8465dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8465e0: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x8465e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x8465e4: 0x1ce0fff2  bgtz        $a3, . + 4 + (-0xE << 2)
    ctx->pc = 0x8465E4u;
    {
        const bool branch_taken_0x8465e4 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x8465E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8465E4u;
        // 0x8465e8: 0x1094021  addu        $t0, $t0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8465e4) {
            ctx->pc = 0x8465B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8465b0;
        }
    }
    ctx->pc = 0x8465ECu;
    // 0x8465ec: 0xa7865b74  sh          $a2, 0x5B74($gp)
    ctx->pc = 0x8465ecu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23412), (uint16_t)GPR_U32(ctx, 6));
label_8465f0:
    // 0x8465f0: 0xa2900002  sb          $s0, 0x2($s4)
    ctx->pc = 0x8465f0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x8465f4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x8465f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x8465f8: 0x2021004  sllv        $v0, $v0, $s0
    ctx->pc = 0x8465f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
    // 0x8465fc: 0x73823  negu        $a3, $a3
    ctx->pc = 0x8465fcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x846600: 0x97835b6c  lhu         $v1, 0x5B6C($gp)
    ctx->pc = 0x846600u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23404)));
    // 0x846604: 0x24403  sra         $t0, $v0, 16
    ctx->pc = 0x846604u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
    // 0x846608: 0x8f865b70  lw          $a2, 0x5B70($gp)
    ctx->pc = 0x846608u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23408)));
    // 0x84660c: 0x2505ffff  addiu       $a1, $t0, -0x1
    ctx->pc = 0x84660cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x846610: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x846610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x846614: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x846614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x846618: 0x24c03  sra         $t1, $v0, 16
    ctx->pc = 0x846618u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 16));
    // 0x84661c: 0xa6830000  sh          $v1, 0x0($s4)
    ctx->pc = 0x84661cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x846620: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x846620u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846624: 0xa7845b6c  sh          $a0, 0x5B6C($gp)
    ctx->pc = 0x846624u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23404), (uint16_t)GPR_U32(ctx, 4));
    // 0x846628: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x846628u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x84662c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x84662cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x846630: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x846630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846634: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x846634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x846638: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x846638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x84663c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x84663cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x846640: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x846640u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x846644: 0x24c03  sra         $t1, $v0, 16
    ctx->pc = 0x846644u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 16));
    // 0x846648: 0x54403  sra         $t0, $a1, 16
    ctx->pc = 0x846648u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 5), 16));
    // 0x84664c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x84664cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846650: 0x8f835b70  lw          $v1, 0x5B70($gp)
    ctx->pc = 0x846650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23408)));
    // 0x846654: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x846654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x846658: 0x19000053  blez        $t0, . + 4 + (0x53 << 2)
    ctx->pc = 0x846658u;
    {
        const bool branch_taken_0x846658 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x84665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846658u;
        // 0x84665c: 0xa4870000  sh          $a3, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846658) {
            ctx->pc = 0x8467A8u;
            goto label_8467a8;
        }
    }
    ctx->pc = 0x846660u;
    // 0x846660: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x846660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x846664: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x846664u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x846668: 0x2456e778  addiu       $s6, $v0, -0x1888
    ctx->pc = 0x846668u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961016));
    // 0x84666c: 0x2477e01a  addiu       $s7, $v1, -0x1FE6
    ctx->pc = 0x84666cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959130));
    // 0x846670: 0x26d50002  addiu       $s5, $s6, 0x2
    ctx->pc = 0x846670u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
    // 0x846674: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x846674u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
label_846678:
    // 0x846678: 0x101400  sll         $v0, $s0, 16
    ctx->pc = 0x846678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x84667c: 0x25320001  addiu       $s2, $t1, 0x1
    ctx->pc = 0x84667cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x846680: 0x2511ffff  addiu       $s1, $t0, -0x1
    ctx->pc = 0x846680u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x846684: 0x532821  addu        $a1, $v0, $s3
    ctx->pc = 0x846684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x846688: 0x94880  sll         $t1, $t1, 2
    ctx->pc = 0x846688u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x84668c: 0x0  nop
    ctx->pc = 0x84668cu;
    // NOP
label_846690:
    // 0x846690: 0x97885b74  lhu         $t0, 0x5B74($gp)
    ctx->pc = 0x846690u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23412)));
    // 0x846694: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x846694u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846698: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x846698u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x84669c: 0xb32821  addu        $a1, $a1, $s3
    ctx->pc = 0x84669cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x8466a0: 0x81400  sll         $v0, $t0, 16
    ctx->pc = 0x8466a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x8466a4: 0x2503ffff  addiu       $v1, $t0, -0x1
    ctx->pc = 0x8466a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x8466a8: 0x23383  sra         $a2, $v0, 14
    ctx->pc = 0x8466a8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 14));
    // 0x8466ac: 0xa7835b74  sh          $v1, 0x5B74($gp)
    ctx->pc = 0x8466acu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23412), (uint16_t)GPR_U32(ctx, 3));
    // 0x8466b0: 0xd52021  addu        $a0, $a2, $s5
    ctx->pc = 0x8466b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 21)));
    // 0x8466b4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x8466b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8466b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x8466b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x8466bc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x8466bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x8466c0: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x8466c0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x8466c4: 0x1060fff2  beqz        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x8466C4u;
    {
        const bool branch_taken_0x8466c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8466C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8466C4u;
        // 0x8466c8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8466c4) {
            ctx->pc = 0x846690u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846690;
        }
    }
    ctx->pc = 0x8466CCu;
    // 0x8466cc: 0xd61021  addu        $v0, $a2, $s6
    ctx->pc = 0x8466ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x8466d0: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x8466d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x8466d4: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x8466d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8466d8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x8466d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x8466dc: 0x38403  sra         $s0, $v1, 16
    ctx->pc = 0x8466dcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
    // 0x8466e0: 0xa7885b74  sh          $t0, 0x5B74($gp)
    ctx->pc = 0x8466e0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23412), (uint16_t)GPR_U32(ctx, 8));
    // 0x8466e4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x8466e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x8466e8: 0x972021  addu        $a0, $a0, $s7
    ctx->pc = 0x8466e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 23)));
    // 0x8466ec: 0x1a00001c  blez        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x8466ECu;
    {
        const bool branch_taken_0x8466ec = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x8466F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8466ECu;
        // 0x8466f0: 0x84870000  lh          $a3, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8466ec) {
            ctx->pc = 0x846760u;
            goto label_846760;
        }
    }
    ctx->pc = 0x8466F4u;
    // 0x8466f4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x8466f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x8466f8: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x8466f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x8466fc: 0x244be778  addiu       $t3, $v0, -0x1888
    ctx->pc = 0x8466fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961016));
    // 0x846700: 0x246ce018  addiu       $t4, $v1, -0x1FE8
    ctx->pc = 0x846700u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959128));
    // 0x846704: 0x102400  sll         $a0, $s0, 16
    ctx->pc = 0x846704u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x846708: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x846708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x84670c: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x84670cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846710: 0x256d0002  addiu       $t5, $t3, 0x2
    ctx->pc = 0x846710u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x846714: 0x824021  addu        $t0, $a0, $v0
    ctx->pc = 0x846714u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x846718: 0x3c0affff  lui         $t2, 0xFFFF
    ctx->pc = 0x846718u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)65535 << 16));
    // 0x84671c: 0x0  nop
    ctx->pc = 0x84671cu;
    // NOP
label_846720:
    // 0x846720: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x846720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x846724: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x846724u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x846728: 0x61400  sll         $v0, $a2, 16
    ctx->pc = 0x846728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x84672c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x84672cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846730: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x846730u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
    // 0x846734: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x846734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x846738: 0x4b1821  addu        $v1, $v0, $t3
    ctx->pc = 0x846738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x84673c: 0x58403  sra         $s0, $a1, 16
    ctx->pc = 0x84673cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 16));
    // 0x846740: 0xa4670000  sh          $a3, 0x0($v1)
    ctx->pc = 0x846740u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x846744: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x846744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x846748: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x846748u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x84674c: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x84674cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x846750: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x846750u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x846754: 0x1e00fff2  bgtz        $s0, . + 4 + (-0xE << 2)
    ctx->pc = 0x846754u;
    {
        const bool branch_taken_0x846754 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x846758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846754u;
        // 0x846758: 0x84870000  lh          $a3, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846754) {
            ctx->pc = 0x846720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846720;
        }
    }
    ctx->pc = 0x84675Cu;
    // 0x84675c: 0xa7865b74  sh          $a2, 0x5B74($gp)
    ctx->pc = 0x84675cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23412), (uint16_t)GPR_U32(ctx, 6));
label_846760:
    // 0x846760: 0x1ce00009  bgtz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x846760u;
    {
        const bool branch_taken_0x846760 = (GPR_S32(ctx, 7) > 0);
        ctx->pc = 0x846764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846760u;
        // 0x846764: 0x8f855b70  lw          $a1, 0x5B70($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23408)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846760) {
            ctx->pc = 0x846788u;
            goto label_846788;
        }
    }
    ctx->pc = 0x846768u;
    // 0x846768: 0x8f825b70  lw          $v0, 0x5B70($gp)
    ctx->pc = 0x846768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23408)));
    // 0x84676c: 0x72023  negu        $a0, $a3
    ctx->pc = 0x84676cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x846770: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x846770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x846774: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x846774u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x846778: 0x8f835b70  lw          $v1, 0x5B70($gp)
    ctx->pc = 0x846778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23408)));
    // 0x84677c: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x84677cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x846780: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x846780u;
    {
        const bool branch_taken_0x846780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x846784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x846780u;
        // 0x846784: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x846780) {
            ctx->pc = 0x846794u;
            goto label_846794;
        }
    }
    ctx->pc = 0x846788u;
label_846788:
    // 0x846788: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x846788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x84678c: 0xc211946  jal         func_846518
    ctx->pc = 0x84678Cu;
    SET_GPR_U32(ctx, 31, 0x846794u);
    ctx->pc = 0x846790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x84678Cu;
    // 0x846790: 0xa92821  addu        $a1, $a1, $t1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846518u;
    goto label_846518;
    ctx->pc = 0x846794u;
label_846794:
    // 0x846794: 0x121400  sll         $v0, $s2, 16
    ctx->pc = 0x846794u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x846798: 0x111c00  sll         $v1, $s1, 16
    ctx->pc = 0x846798u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x84679c: 0x34403  sra         $t0, $v1, 16
    ctx->pc = 0x84679cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 16));
    // 0x8467a0: 0x1d00ffb5  bgtz        $t0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x8467A0u;
    {
        const bool branch_taken_0x8467a0 = (GPR_S32(ctx, 8) > 0);
        ctx->pc = 0x8467A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8467A0u;
        // 0x8467a4: 0x24c03  sra         $t1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8467a0) {
            ctx->pc = 0x846678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_846678;
        }
    }
    ctx->pc = 0x8467A8u;
label_8467a8:
    // 0x8467a8: 0x92830002  lbu         $v1, 0x2($s4)
    ctx->pc = 0x8467a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x8467ac: 0x97825b74  lhu         $v0, 0x5B74($gp)
    ctx->pc = 0x8467acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 23412)));
    // 0x8467b0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x8467b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8467b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x8467b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8467b8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x8467b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8467bc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x8467bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8467c0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x8467c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8467c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x8467c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8467c8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x8467c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8467cc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x8467ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8467d0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x8467d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8467d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8467d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8467d8: 0xa7825b74  sh          $v0, 0x5B74($gp)
    ctx->pc = 0x8467d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 23412), (uint16_t)GPR_U32(ctx, 2));
    // 0x8467dc: 0x3e00008  jr          $ra
    ctx->pc = 0x8467DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8467E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8467DCu;
        // 0x8467e0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8467DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8467E4u;
    // 0x8467e4: 0x0  nop
    ctx->pc = 0x8467e4u;
    // NOP
}
