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

// Function: FUN_003f6548
// Address: 0x3f6548 - 0x3f6760
void FUN_003f6548_0x3f6548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f6548_0x3f6548");
#endif

    switch (ctx->pc) {
        case 0x3f6548u: goto label_3f6548;
        case 0x3f654cu: goto label_3f654c;
        case 0x3f6550u: goto label_3f6550;
        case 0x3f6554u: goto label_3f6554;
        case 0x3f6558u: goto label_3f6558;
        case 0x3f655cu: goto label_3f655c;
        case 0x3f6560u: goto label_3f6560;
        case 0x3f6564u: goto label_3f6564;
        case 0x3f6568u: goto label_3f6568;
        case 0x3f656cu: goto label_3f656c;
        case 0x3f6570u: goto label_3f6570;
        case 0x3f6574u: goto label_3f6574;
        case 0x3f6578u: goto label_3f6578;
        case 0x3f657cu: goto label_3f657c;
        case 0x3f6580u: goto label_3f6580;
        case 0x3f6584u: goto label_3f6584;
        case 0x3f6588u: goto label_3f6588;
        case 0x3f658cu: goto label_3f658c;
        case 0x3f6590u: goto label_3f6590;
        case 0x3f6594u: goto label_3f6594;
        case 0x3f6598u: goto label_3f6598;
        case 0x3f659cu: goto label_3f659c;
        case 0x3f65a0u: goto label_3f65a0;
        case 0x3f65a4u: goto label_3f65a4;
        case 0x3f65a8u: goto label_3f65a8;
        case 0x3f65acu: goto label_3f65ac;
        case 0x3f65b0u: goto label_3f65b0;
        case 0x3f65b4u: goto label_3f65b4;
        case 0x3f65b8u: goto label_3f65b8;
        case 0x3f65bcu: goto label_3f65bc;
        case 0x3f65c0u: goto label_3f65c0;
        case 0x3f65c4u: goto label_3f65c4;
        case 0x3f65c8u: goto label_3f65c8;
        case 0x3f65ccu: goto label_3f65cc;
        case 0x3f65d0u: goto label_3f65d0;
        case 0x3f65d4u: goto label_3f65d4;
        case 0x3f65d8u: goto label_3f65d8;
        case 0x3f65dcu: goto label_3f65dc;
        case 0x3f65e0u: goto label_3f65e0;
        case 0x3f65e4u: goto label_3f65e4;
        case 0x3f65e8u: goto label_3f65e8;
        case 0x3f65ecu: goto label_3f65ec;
        case 0x3f65f0u: goto label_3f65f0;
        case 0x3f65f4u: goto label_3f65f4;
        case 0x3f65f8u: goto label_3f65f8;
        case 0x3f65fcu: goto label_3f65fc;
        case 0x3f6600u: goto label_3f6600;
        case 0x3f6604u: goto label_3f6604;
        case 0x3f6608u: goto label_3f6608;
        case 0x3f660cu: goto label_3f660c;
        case 0x3f6610u: goto label_3f6610;
        case 0x3f6614u: goto label_3f6614;
        case 0x3f6618u: goto label_3f6618;
        case 0x3f661cu: goto label_3f661c;
        case 0x3f6620u: goto label_3f6620;
        case 0x3f6624u: goto label_3f6624;
        case 0x3f6628u: goto label_3f6628;
        case 0x3f662cu: goto label_3f662c;
        case 0x3f6630u: goto label_3f6630;
        case 0x3f6634u: goto label_3f6634;
        case 0x3f6638u: goto label_3f6638;
        case 0x3f663cu: goto label_3f663c;
        case 0x3f6640u: goto label_3f6640;
        case 0x3f6644u: goto label_3f6644;
        case 0x3f6648u: goto label_3f6648;
        case 0x3f664cu: goto label_3f664c;
        case 0x3f6650u: goto label_3f6650;
        case 0x3f6654u: goto label_3f6654;
        case 0x3f6658u: goto label_3f6658;
        case 0x3f665cu: goto label_3f665c;
        case 0x3f6660u: goto label_3f6660;
        case 0x3f6664u: goto label_3f6664;
        case 0x3f6668u: goto label_3f6668;
        case 0x3f666cu: goto label_3f666c;
        case 0x3f6670u: goto label_3f6670;
        case 0x3f6674u: goto label_3f6674;
        case 0x3f6678u: goto label_3f6678;
        case 0x3f667cu: goto label_3f667c;
        case 0x3f6680u: goto label_3f6680;
        case 0x3f6684u: goto label_3f6684;
        case 0x3f6688u: goto label_3f6688;
        case 0x3f668cu: goto label_3f668c;
        case 0x3f6690u: goto label_3f6690;
        case 0x3f6694u: goto label_3f6694;
        case 0x3f6698u: goto label_3f6698;
        case 0x3f669cu: goto label_3f669c;
        case 0x3f66a0u: goto label_3f66a0;
        case 0x3f66a4u: goto label_3f66a4;
        case 0x3f66a8u: goto label_3f66a8;
        case 0x3f66acu: goto label_3f66ac;
        case 0x3f66b0u: goto label_3f66b0;
        case 0x3f66b4u: goto label_3f66b4;
        case 0x3f66b8u: goto label_3f66b8;
        case 0x3f66bcu: goto label_3f66bc;
        case 0x3f66c0u: goto label_3f66c0;
        case 0x3f66c4u: goto label_3f66c4;
        case 0x3f66c8u: goto label_3f66c8;
        case 0x3f66ccu: goto label_3f66cc;
        case 0x3f66d0u: goto label_3f66d0;
        case 0x3f66d4u: goto label_3f66d4;
        case 0x3f66d8u: goto label_3f66d8;
        case 0x3f66dcu: goto label_3f66dc;
        case 0x3f66e0u: goto label_3f66e0;
        case 0x3f66e4u: goto label_3f66e4;
        case 0x3f66e8u: goto label_3f66e8;
        case 0x3f66ecu: goto label_3f66ec;
        case 0x3f66f0u: goto label_3f66f0;
        case 0x3f66f4u: goto label_3f66f4;
        case 0x3f66f8u: goto label_3f66f8;
        case 0x3f66fcu: goto label_3f66fc;
        case 0x3f6700u: goto label_3f6700;
        case 0x3f6704u: goto label_3f6704;
        case 0x3f6708u: goto label_3f6708;
        case 0x3f670cu: goto label_3f670c;
        case 0x3f6710u: goto label_3f6710;
        case 0x3f6714u: goto label_3f6714;
        case 0x3f6718u: goto label_3f6718;
        case 0x3f671cu: goto label_3f671c;
        case 0x3f6720u: goto label_3f6720;
        case 0x3f6724u: goto label_3f6724;
        case 0x3f6728u: goto label_3f6728;
        case 0x3f672cu: goto label_3f672c;
        case 0x3f6730u: goto label_3f6730;
        case 0x3f6734u: goto label_3f6734;
        case 0x3f6738u: goto label_3f6738;
        case 0x3f673cu: goto label_3f673c;
        case 0x3f6740u: goto label_3f6740;
        case 0x3f6744u: goto label_3f6744;
        case 0x3f6748u: goto label_3f6748;
        case 0x3f674cu: goto label_3f674c;
        case 0x3f6750u: goto label_3f6750;
        case 0x3f6754u: goto label_3f6754;
        case 0x3f6758u: goto label_3f6758;
        case 0x3f675cu: goto label_3f675c;
        default: break;
    }

    ctx->pc = 0x3f6548u;

label_3f6548:
    // 0x3f6548: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x3f6548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_3f654c:
    // 0x3f654c: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x3f654cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3f6550:
    // 0x3f6550: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x3f6550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_3f6554:
    // 0x3f6554: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x3f6554u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3f6558:
    // 0x3f6558: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x3f6558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_3f655c:
    // 0x3f655c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f655cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3f6560:
    // 0x3f6560: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3f6560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_3f6564:
    // 0x3f6564: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x3f6564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_3f6568:
    // 0x3f6568: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
label_3f656c:
    if (ctx->pc == 0x3F656Cu) {
        ctx->pc = 0x3F656Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6568u;
        // 0x3f656c: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6570u;
        goto label_3f6570;
    }
    ctx->pc = 0x3F6568u;
    {
        const bool branch_taken_0x3f6568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F656Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6568u;
        // 0x3f656c: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6568) {
            ctx->pc = 0x3F674Cu;
            goto label_3f674c;
        }
    }
    ctx->pc = 0x3F6570u;
label_3f6570:
    // 0x3f6570: 0x3c022a2a  lui         $v0, 0x2A2A
    ctx->pc = 0x3f6570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10794 << 16));
label_3f6574:
    // 0x3f6574: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x3f6574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
label_3f6578:
    // 0x3f6578: 0xb1827  nor         $v1, $zero, $t3
    ctx->pc = 0x3f6578u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 11)));
label_3f657c:
    // 0x3f657c: 0x34422a2a  ori         $v0, $v0, 0x2A2A
    ctx->pc = 0x3f657cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10794);
label_3f6580:
    // 0x3f6580: 0x24861be8  addiu       $a2, $a0, 0x1BE8
    ctx->pc = 0x3f6580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 7144));
label_3f6584:
    // 0x3f6584: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x3f6584u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3f6588:
    // 0x3f6588: 0x8c881be8  lw          $t0, 0x1BE8($a0)
    ctx->pc = 0x3f6588u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7144)));
label_3f658c:
    // 0x3f658c: 0xa3580b  movn        $t3, $a1, $v1
    ctx->pc = 0x3f658cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 5));
label_3f6590:
    // 0x3f6590: 0x94c40004  lhu         $a0, 0x4($a2)
    ctx->pc = 0x3f6590u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
label_3f6594:
    // 0x3f6594: 0xc5603  sra         $t2, $t4, 24
    ctx->pc = 0x3f6594u;
    SET_GPR_S32(ctx, 10, SRA32(GPR_S32(ctx, 12), 24));
label_3f6598:
    // 0x3f6598: 0x2542ffdf  addiu       $v0, $t2, -0x21
    ctx->pc = 0x3f6598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967263));
label_3f659c:
    // 0x3f659c: 0xb2e03  sra         $a1, $t3, 24
    ctx->pc = 0x3f659cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 11), 24));
label_3f65a0:
    // 0x3f65a0: 0xb3403  sra         $a2, $t3, 16
    ctx->pc = 0x3f65a0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 11), 16));
label_3f65a4:
    // 0x3f65a4: 0xb3a03  sra         $a3, $t3, 8
    ctx->pc = 0x3f65a4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 11), 8));
label_3f65a8:
    // 0x3f65a8: 0x2409002f  addiu       $t1, $zero, 0x2F
    ctx->pc = 0x3f65a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
label_3f65ac:
    // 0x3f65ac: 0xc6c03  sra         $t5, $t4, 16
    ctx->pc = 0x3f65acu;
    SET_GPR_S32(ctx, 13, SRA32(GPR_S32(ctx, 12), 16));
label_3f65b0:
    // 0x3f65b0: 0xc7203  sra         $t6, $t4, 8
    ctx->pc = 0x3f65b0u;
    SET_GPR_S32(ctx, 14, SRA32(GPR_S32(ctx, 12), 8));
label_3f65b4:
    // 0x3f65b4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x3f65b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3f65b8:
    // 0x3f65b8: 0xafa80000  sw          $t0, 0x0($sp)
    ctx->pc = 0x3f65b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 8));
label_3f65bc:
    // 0x3f65bc: 0x2c42005d  sltiu       $v0, $v0, 0x5D
    ctx->pc = 0x3f65bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)93) ? 1 : 0);
label_3f65c0:
    // 0x3f65c0: 0xa7a40004  sh          $a0, 0x4($sp)
    ctx->pc = 0x3f65c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 4));
label_3f65c4:
    // 0x3f65c4: 0xa3a50006  sb          $a1, 0x6($sp)
    ctx->pc = 0x3f65c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 5));
label_3f65c8:
    // 0x3f65c8: 0xa3a60007  sb          $a2, 0x7($sp)
    ctx->pc = 0x3f65c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 6));
label_3f65cc:
    // 0x3f65cc: 0xa3a70008  sb          $a3, 0x8($sp)
    ctx->pc = 0x3f65ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 7));
label_3f65d0:
    // 0x3f65d0: 0xa3ab0009  sb          $t3, 0x9($sp)
    ctx->pc = 0x3f65d0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 11));
label_3f65d4:
    // 0x3f65d4: 0xa3a9000a  sb          $t1, 0xA($sp)
    ctx->pc = 0x3f65d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 10), (uint8_t)GPR_U32(ctx, 9));
label_3f65d8:
    // 0x3f65d8: 0xa3a3000f  sb          $v1, 0xF($sp)
    ctx->pc = 0x3f65d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 15), (uint8_t)GPR_U32(ctx, 3));
label_3f65dc:
    // 0x3f65dc: 0xa3aa000b  sb          $t2, 0xB($sp)
    ctx->pc = 0x3f65dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 11), (uint8_t)GPR_U32(ctx, 10));
label_3f65e0:
    // 0x3f65e0: 0xa3ad000c  sb          $t5, 0xC($sp)
    ctx->pc = 0x3f65e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 13));
label_3f65e4:
    // 0x3f65e4: 0xa3ae000d  sb          $t6, 0xD($sp)
    ctx->pc = 0x3f65e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 14));
label_3f65e8:
    // 0x3f65e8: 0xa3ac000e  sb          $t4, 0xE($sp)
    ctx->pc = 0x3f65e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 14), (uint8_t)GPR_U32(ctx, 12));
label_3f65ec:
    // 0x3f65ec: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_3f65f0:
    if (ctx->pc == 0x3F65F0u) {
        ctx->pc = 0x3F65F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F65ECu;
        // 0x3f65f0: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F65F4u;
        goto label_3f65f4;
    }
    ctx->pc = 0x3F65ECu;
    {
        const bool branch_taken_0x3f65ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F65F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F65ECu;
        // 0x3f65f0: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f65ec) {
            ctx->pc = 0x3F664Cu;
            goto label_3f664c;
        }
    }
    ctx->pc = 0x3F65F4u;
label_3f65f4:
    // 0x3f65f4: 0xd1600  sll         $v0, $t5, 24
    ctx->pc = 0x3f65f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 24));
label_3f65f8:
    // 0x3f65f8: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3f65f8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_3f65fc:
    // 0x3f65fc: 0x28430021  slti        $v1, $v0, 0x21
    ctx->pc = 0x3f65fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
label_3f6600:
    // 0x3f6600: 0x54600013  bnel        $v1, $zero, . + 4 + (0x13 << 2)
label_3f6604:
    if (ctx->pc == 0x3F6604u) {
        ctx->pc = 0x3F6604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6600u;
        // 0x3f6604: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6608u;
        goto label_3f6608;
    }
    ctx->pc = 0x3F6600u;
    {
        const bool branch_taken_0x3f6600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f6600) {
            ctx->pc = 0x3F6604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F6600u;
            // 0x3f6604: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F6650u;
            goto label_3f6650;
        }
    }
    ctx->pc = 0x3F6608u;
label_3f6608:
    // 0x3f6608: 0x2842007e  slti        $v0, $v0, 0x7E
    ctx->pc = 0x3f6608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)126) ? 1 : 0);
label_3f660c:
    // 0x3f660c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_3f6610:
    if (ctx->pc == 0x3F6610u) {
        ctx->pc = 0x3F6610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F660Cu;
        // 0x3f6610: 0xe1600  sll         $v0, $t6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6614u;
        goto label_3f6614;
    }
    ctx->pc = 0x3F660Cu;
    {
        const bool branch_taken_0x3f660c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F660Cu;
        // 0x3f6610: 0xe1600  sll         $v0, $t6, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f660c) {
            ctx->pc = 0x3F664Cu;
            goto label_3f664c;
        }
    }
    ctx->pc = 0x3F6614u;
label_3f6614:
    // 0x3f6614: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3f6614u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_3f6618:
    // 0x3f6618: 0x28430021  slti        $v1, $v0, 0x21
    ctx->pc = 0x3f6618u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
label_3f661c:
    // 0x3f661c: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
label_3f6620:
    if (ctx->pc == 0x3F6620u) {
        ctx->pc = 0x3F6620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F661Cu;
        // 0x3f6620: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6624u;
        goto label_3f6624;
    }
    ctx->pc = 0x3F661Cu;
    {
        const bool branch_taken_0x3f661c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f661c) {
            ctx->pc = 0x3F6620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F661Cu;
            // 0x3f6620: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F6650u;
            goto label_3f6650;
        }
    }
    ctx->pc = 0x3F6624u;
label_3f6624:
    // 0x3f6624: 0x2842007e  slti        $v0, $v0, 0x7E
    ctx->pc = 0x3f6624u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)126) ? 1 : 0);
label_3f6628:
    // 0x3f6628: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_3f662c:
    if (ctx->pc == 0x3F662Cu) {
        ctx->pc = 0x3F662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6628u;
        // 0x3f662c: 0xc1600  sll         $v0, $t4, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6630u;
        goto label_3f6630;
    }
    ctx->pc = 0x3F6628u;
    {
        const bool branch_taken_0x3f6628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F662Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6628u;
        // 0x3f662c: 0xc1600  sll         $v0, $t4, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6628) {
            ctx->pc = 0x3F664Cu;
            goto label_3f664c;
        }
    }
    ctx->pc = 0x3F6630u;
label_3f6630:
    // 0x3f6630: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x3f6630u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
label_3f6634:
    // 0x3f6634: 0x28430021  slti        $v1, $v0, 0x21
    ctx->pc = 0x3f6634u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)33) ? 1 : 0);
label_3f6638:
    // 0x3f6638: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_3f663c:
    if (ctx->pc == 0x3F663Cu) {
        ctx->pc = 0x3F663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6638u;
        // 0x3f663c: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6640u;
        goto label_3f6640;
    }
    ctx->pc = 0x3F6638u;
    {
        const bool branch_taken_0x3f6638 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6638u;
        // 0x3f663c: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6638) {
            ctx->pc = 0x3F6650u;
            goto label_3f6650;
        }
    }
    ctx->pc = 0x3F6640u;
label_3f6640:
    // 0x3f6640: 0x2842007e  slti        $v0, $v0, 0x7E
    ctx->pc = 0x3f6640u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)126) ? 1 : 0);
label_3f6644:
    // 0x3f6644: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_3f6648:
    if (ctx->pc == 0x3F6648u) {
        ctx->pc = 0x3F6648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6644u;
        // 0x3f6648: 0x8e04008c  lw          $a0, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F664Cu;
        goto label_3f664c;
    }
    ctx->pc = 0x3F6644u;
    {
        const bool branch_taken_0x3f6644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f6644) {
            ctx->pc = 0x3F6648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F6644u;
            // 0x3f6648: 0x8e04008c  lw          $a0, 0x8C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F6668u;
            goto label_3f6668;
        }
    }
    ctx->pc = 0x3F664Cu;
label_3f664c:
    // 0x3f664c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f664cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3f6650:
    // 0x3f6650: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x3f6650u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_3f6654:
    // 0x3f6654: 0x24c61bf0  addiu       $a2, $a2, 0x1BF0
    ctx->pc = 0x3f6654u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7152));
label_3f6658:
    // 0x3f6658: 0x37a4000b  ori         $a0, $sp, 0xB
    ctx->pc = 0x3f6658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)11);
label_3f665c:
    // 0x3f665c: 0xc0f7ff6  jal         func_3DFFD8
label_3f6660:
    if (ctx->pc == 0x3F6660u) {
        ctx->pc = 0x3F6660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F665Cu;
        // 0x3f6660: 0x240500f5  addiu       $a1, $zero, 0xF5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 245));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6664u;
        goto label_3f6664;
    }
    ctx->pc = 0x3F665Cu;
    SET_GPR_U32(ctx, 31, 0x3F6664u);
    ctx->pc = 0x3F6660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F665Cu;
    // 0x3f6660: 0x240500f5  addiu       $a1, $zero, 0xF5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 245));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3F665Cu, 0x3F6664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6664u;
label_3f6664:
    // 0x3f6664: 0x8e04008c  lw          $a0, 0x8C($s0)
    ctx->pc = 0x3f6664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_3f6668:
    // 0x3f6668: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x3f6668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_3f666c:
    // 0x3f666c: 0x40f809  jalr        $v0
label_3f6670:
    if (ctx->pc == 0x3F6670u) {
        ctx->pc = 0x3F6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F666Cu;
        // 0x3f6670: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6674u;
        goto label_3f6674;
    }
    ctx->pc = 0x3F666Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F6674u);
        ctx->pc = 0x3F6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F666Cu;
        // 0x3f6670: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F666Cu, 0x3F6674u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F6674u;
label_3f6674:
    // 0x3f6674: 0x82240000  lb          $a0, 0x0($s1)
    ctx->pc = 0x3f6674u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_3f6678:
    // 0x3f6678: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x3f6678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_3f667c:
    // 0x3f667c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x3f667cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_3f6680:
    // 0x3f6680: 0x10000004  b           . + 4 + (0x4 << 2)
label_3f6684:
    if (ctx->pc == 0x3F6684u) {
        ctx->pc = 0x3F6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6680u;
        // 0x3f6684: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6688u;
        goto label_3f6688;
    }
    ctx->pc = 0x3F6680u;
    {
        const bool branch_taken_0x3f6680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6680u;
        // 0x3f6684: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6680) {
            ctx->pc = 0x3F6694u;
            goto label_3f6694;
        }
    }
    ctx->pc = 0x3F6688u;
label_3f6688:
    // 0x3f6688: 0x2251021  addu        $v0, $s1, $a1
    ctx->pc = 0x3f6688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3f668c:
    // 0x3f668c: 0x80440000  lb          $a0, 0x0($v0)
    ctx->pc = 0x3f668cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_3f6690:
    // 0x3f6690: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3f6690u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_3f6694:
    // 0x3f6694: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
label_3f6698:
    if (ctx->pc == 0x3F6698u) {
        ctx->pc = 0x3F6698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6694u;
        // 0x3f6698: 0x2462ffe0  addiu       $v0, $v1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F669Cu;
        goto label_3f669c;
    }
    ctx->pc = 0x3F6694u;
    {
        const bool branch_taken_0x3f6694 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6694u;
        // 0x3f6698: 0x2462ffe0  addiu       $v0, $v1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6694) {
            ctx->pc = 0x3F66C4u;
            goto label_3f66c4;
        }
    }
    ctx->pc = 0x3F669Cu;
label_3f669c:
    // 0x3f669c: 0x2c42005f  sltiu       $v0, $v0, 0x5F
    ctx->pc = 0x3f669cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
label_3f66a0:
    // 0x3f66a0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_3f66a4:
    if (ctx->pc == 0x3F66A4u) {
        ctx->pc = 0x3F66A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F66A0u;
        // 0x3f66a4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F66A8u;
        goto label_3f66a8;
    }
    ctx->pc = 0x3F66A0u;
    {
        const bool branch_taken_0x3f66a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F66A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F66A0u;
        // 0x3f66a4: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f66a0) {
            ctx->pc = 0x3F6688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f6688;
        }
    }
    ctx->pc = 0x3F66A8u;
label_3f66a8:
    // 0x3f66a8: 0x2462fff7  addiu       $v0, $v1, -0x9
    ctx->pc = 0x3f66a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967287));
label_3f66ac:
    // 0x3f66ac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x3f66acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3f66b0:
    // 0x3f66b0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_3f66b4:
    if (ctx->pc == 0x3F66B4u) {
        ctx->pc = 0x3F66B8u;
        goto label_3f66b8;
    }
    ctx->pc = 0x3F66B0u;
    {
        const bool branch_taken_0x3f66b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f66b0) {
            ctx->pc = 0x3F6688u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f6688;
        }
    }
    ctx->pc = 0x3F66B8u;
label_3f66b8:
    // 0x3f66b8: 0x5086fff4  beql        $a0, $a2, . + 4 + (-0xC << 2)
label_3f66bc:
    if (ctx->pc == 0x3F66BCu) {
        ctx->pc = 0x3F66BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F66B8u;
        // 0x3f66bc: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F66C0u;
        goto label_3f66c0;
    }
    ctx->pc = 0x3F66B8u;
    {
        const bool branch_taken_0x3f66b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x3f66b8) {
            ctx->pc = 0x3F66BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F66B8u;
            // 0x3f66bc: 0x2251021  addu        $v0, $s1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F668Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f668c;
        }
    }
    ctx->pc = 0x3F66C0u;
label_3f66c0:
    // 0x3f66c0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3f66c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3f66c4:
    // 0x3f66c4: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
label_3f66c8:
    if (ctx->pc == 0x3F66C8u) {
        ctx->pc = 0x3F66CCu;
        goto label_3f66cc;
    }
    ctx->pc = 0x3F66C4u;
    {
        const bool branch_taken_0x3f66c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f66c4) {
            ctx->pc = 0x3F66E8u;
            goto label_3f66e8;
        }
    }
    ctx->pc = 0x3F66CCu;
label_3f66cc:
    // 0x3f66cc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f66ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f66d0:
    // 0x3f66d0: 0x8e04008c  lw          $a0, 0x8C($s0)
    ctx->pc = 0x3f66d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_3f66d4:
    // 0x3f66d4: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x3f66d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_3f66d8:
    // 0x3f66d8: 0x40f809  jalr        $v0
label_3f66dc:
    if (ctx->pc == 0x3F66DCu) {
        ctx->pc = 0x3F66DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F66D8u;
        // 0x3f66dc: 0x24a51bf8  addiu       $a1, $a1, 0x1BF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F66E0u;
        goto label_3f66e0;
    }
    ctx->pc = 0x3F66D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F66E0u);
        ctx->pc = 0x3F66DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F66D8u;
        // 0x3f66dc: 0x24a51bf8  addiu       $a1, $a1, 0x1BF8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F66D8u, 0x3F66E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F66E0u;
label_3f66e0:
    // 0x3f66e0: 0x1000001b  b           . + 4 + (0x1B << 2)
label_3f66e4:
    if (ctx->pc == 0x3F66E4u) {
        ctx->pc = 0x3F66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F66E0u;
        // 0x3f66e4: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F66E8u;
        goto label_3f66e8;
    }
    ctx->pc = 0x3F66E0u;
    {
        const bool branch_taken_0x3f66e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F66E0u;
        // 0x3f66e4: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f66e0) {
            ctx->pc = 0x3F6750u;
            goto label_3f6750;
        }
    }
    ctx->pc = 0x3F66E8u;
label_3f66e8:
    // 0x3f66e8: 0x4a10008  bgez        $a1, . + 4 + (0x8 << 2)
label_3f66ec:
    if (ctx->pc == 0x3F66ECu) {
        ctx->pc = 0x3F66ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F66E8u;
        // 0x3f66ec: 0x28a20201  slti        $v0, $a1, 0x201 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)513) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F66F0u;
        goto label_3f66f0;
    }
    ctx->pc = 0x3F66E8u;
    {
        const bool branch_taken_0x3f66e8 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x3F66ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F66E8u;
        // 0x3f66ec: 0x28a20201  slti        $v0, $a1, 0x201 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)513) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f66e8) {
            ctx->pc = 0x3F670Cu;
            goto label_3f670c;
        }
    }
    ctx->pc = 0x3F66F0u;
label_3f66f0:
    // 0x3f66f0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f66f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f66f4:
    // 0x3f66f4: 0x8e04008c  lw          $a0, 0x8C($s0)
    ctx->pc = 0x3f66f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_3f66f8:
    // 0x3f66f8: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x3f66f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_3f66fc:
    // 0x3f66fc: 0x40f809  jalr        $v0
label_3f6700:
    if (ctx->pc == 0x3F6700u) {
        ctx->pc = 0x3F6700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F66FCu;
        // 0x3f6700: 0x24a51c08  addiu       $a1, $a1, 0x1C08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6704u;
        goto label_3f6704;
    }
    ctx->pc = 0x3F66FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F6704u);
        ctx->pc = 0x3F6700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F66FCu;
        // 0x3f6700: 0x24a51c08  addiu       $a1, $a1, 0x1C08 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F66FCu, 0x3F6704u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F6704u;
label_3f6704:
    // 0x3f6704: 0x10000012  b           . + 4 + (0x12 << 2)
label_3f6708:
    if (ctx->pc == 0x3F6708u) {
        ctx->pc = 0x3F6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6704u;
        // 0x3f6708: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F670Cu;
        goto label_3f670c;
    }
    ctx->pc = 0x3F6704u;
    {
        const bool branch_taken_0x3f6704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6704u;
        // 0x3f6708: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6704) {
            ctx->pc = 0x3F6750u;
            goto label_3f6750;
        }
    }
    ctx->pc = 0x3F670Cu;
label_3f670c:
    // 0x3f670c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_3f6710:
    if (ctx->pc == 0x3F6710u) {
        ctx->pc = 0x3F6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F670Cu;
        // 0x3f6710: 0x8e04008c  lw          $a0, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6714u;
        goto label_3f6714;
    }
    ctx->pc = 0x3F670Cu;
    {
        const bool branch_taken_0x3f670c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F670Cu;
        // 0x3f6710: 0x8e04008c  lw          $a0, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f670c) {
            ctx->pc = 0x3F672Cu;
            goto label_3f672c;
        }
    }
    ctx->pc = 0x3F6714u;
label_3f6714:
    // 0x3f6714: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f6714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f6718:
    // 0x3f6718: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x3f6718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_3f671c:
    // 0x3f671c: 0x40f809  jalr        $v0
label_3f6720:
    if (ctx->pc == 0x3F6720u) {
        ctx->pc = 0x3F6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F671Cu;
        // 0x3f6720: 0x24a51c18  addiu       $a1, $a1, 0x1C18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6724u;
        goto label_3f6724;
    }
    ctx->pc = 0x3F671Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F6724u);
        ctx->pc = 0x3F6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F671Cu;
        // 0x3f6720: 0x24a51c18  addiu       $a1, $a1, 0x1C18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F671Cu, 0x3F6724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F6724u;
label_3f6724:
    // 0x3f6724: 0x1000000a  b           . + 4 + (0xA << 2)
label_3f6728:
    if (ctx->pc == 0x3F6728u) {
        ctx->pc = 0x3F6728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6724u;
        // 0x3f6728: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F672Cu;
        goto label_3f672c;
    }
    ctx->pc = 0x3F6724u;
    {
        const bool branch_taken_0x3f6724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F6728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6724u;
        // 0x3f6728: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f6724) {
            ctx->pc = 0x3F6750u;
            goto label_3f6750;
        }
    }
    ctx->pc = 0x3F672Cu;
label_3f672c:
    // 0x3f672c: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x3f672cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_3f6730:
    // 0x3f6730: 0x40f809  jalr        $v0
label_3f6734:
    if (ctx->pc == 0x3F6734u) {
        ctx->pc = 0x3F6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6730u;
        // 0x3f6734: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6738u;
        goto label_3f6738;
    }
    ctx->pc = 0x3F6730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F6738u);
        ctx->pc = 0x3F6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6730u;
        // 0x3f6734: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6730u, 0x3F6738u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F6738u;
label_3f6738:
    // 0x3f6738: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3f6738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3f673c:
    // 0x3f673c: 0x8e04008c  lw          $a0, 0x8C($s0)
    ctx->pc = 0x3f673cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
label_3f6740:
    // 0x3f6740: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x3f6740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_3f6744:
    // 0x3f6744: 0x40f809  jalr        $v0
label_3f6748:
    if (ctx->pc == 0x3F6748u) {
        ctx->pc = 0x3F6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6744u;
        // 0x3f6748: 0x24a51c28  addiu       $a1, $a1, 0x1C28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F674Cu;
        goto label_3f674c;
    }
    ctx->pc = 0x3F6744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F674Cu);
        ctx->pc = 0x3F6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6744u;
        // 0x3f6748: 0x24a51c28  addiu       $a1, $a1, 0x1C28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6744u, 0x3F674Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F674Cu;
label_3f674c:
    // 0x3f674c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x3f674cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3f6750:
    // 0x3f6750: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x3f6750u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3f6754:
    // 0x3f6754: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3f6754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_3f6758:
    // 0x3f6758: 0x3e00008  jr          $ra
label_3f675c:
    if (ctx->pc == 0x3F675Cu) {
        ctx->pc = 0x3F675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6758u;
        // 0x3f675c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F6760u;
        goto label_fallthrough_0x3f6758;
    }
    ctx->pc = 0x3F6758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6758u;
        // 0x3f675c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3f6758:
    ctx->pc = 0x3F6760u;
}
