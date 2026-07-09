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

// Function: sub_002EF8C8
// Address: 0x2ef8c8 - 0x2efa60
void sub_002EF8C8_0x2ef8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EF8C8_0x2ef8c8");
#endif

    switch (ctx->pc) {
        case 0x2ef8c8u: goto label_2ef8c8;
        case 0x2ef8ccu: goto label_2ef8cc;
        case 0x2ef8d0u: goto label_2ef8d0;
        case 0x2ef8d4u: goto label_2ef8d4;
        case 0x2ef8d8u: goto label_2ef8d8;
        case 0x2ef8dcu: goto label_2ef8dc;
        case 0x2ef8e0u: goto label_2ef8e0;
        case 0x2ef8e4u: goto label_2ef8e4;
        case 0x2ef8e8u: goto label_2ef8e8;
        case 0x2ef8ecu: goto label_2ef8ec;
        case 0x2ef8f0u: goto label_2ef8f0;
        case 0x2ef8f4u: goto label_2ef8f4;
        case 0x2ef8f8u: goto label_2ef8f8;
        case 0x2ef8fcu: goto label_2ef8fc;
        case 0x2ef900u: goto label_2ef900;
        case 0x2ef904u: goto label_2ef904;
        case 0x2ef908u: goto label_2ef908;
        case 0x2ef90cu: goto label_2ef90c;
        case 0x2ef910u: goto label_2ef910;
        case 0x2ef914u: goto label_2ef914;
        case 0x2ef918u: goto label_2ef918;
        case 0x2ef91cu: goto label_2ef91c;
        case 0x2ef920u: goto label_2ef920;
        case 0x2ef924u: goto label_2ef924;
        case 0x2ef928u: goto label_2ef928;
        case 0x2ef92cu: goto label_2ef92c;
        case 0x2ef930u: goto label_2ef930;
        case 0x2ef934u: goto label_2ef934;
        case 0x2ef938u: goto label_2ef938;
        case 0x2ef93cu: goto label_2ef93c;
        case 0x2ef940u: goto label_2ef940;
        case 0x2ef944u: goto label_2ef944;
        case 0x2ef948u: goto label_2ef948;
        case 0x2ef94cu: goto label_2ef94c;
        case 0x2ef950u: goto label_2ef950;
        case 0x2ef954u: goto label_2ef954;
        case 0x2ef958u: goto label_2ef958;
        case 0x2ef95cu: goto label_2ef95c;
        case 0x2ef960u: goto label_2ef960;
        case 0x2ef964u: goto label_2ef964;
        case 0x2ef968u: goto label_2ef968;
        case 0x2ef96cu: goto label_2ef96c;
        case 0x2ef970u: goto label_2ef970;
        case 0x2ef974u: goto label_2ef974;
        case 0x2ef978u: goto label_2ef978;
        case 0x2ef97cu: goto label_2ef97c;
        case 0x2ef980u: goto label_2ef980;
        case 0x2ef984u: goto label_2ef984;
        case 0x2ef988u: goto label_2ef988;
        case 0x2ef98cu: goto label_2ef98c;
        case 0x2ef990u: goto label_2ef990;
        case 0x2ef994u: goto label_2ef994;
        case 0x2ef998u: goto label_2ef998;
        case 0x2ef99cu: goto label_2ef99c;
        case 0x2ef9a0u: goto label_2ef9a0;
        case 0x2ef9a4u: goto label_2ef9a4;
        case 0x2ef9a8u: goto label_2ef9a8;
        case 0x2ef9acu: goto label_2ef9ac;
        case 0x2ef9b0u: goto label_2ef9b0;
        case 0x2ef9b4u: goto label_2ef9b4;
        case 0x2ef9b8u: goto label_2ef9b8;
        case 0x2ef9bcu: goto label_2ef9bc;
        case 0x2ef9c0u: goto label_2ef9c0;
        case 0x2ef9c4u: goto label_2ef9c4;
        case 0x2ef9c8u: goto label_2ef9c8;
        case 0x2ef9ccu: goto label_2ef9cc;
        case 0x2ef9d0u: goto label_2ef9d0;
        case 0x2ef9d4u: goto label_2ef9d4;
        case 0x2ef9d8u: goto label_2ef9d8;
        case 0x2ef9dcu: goto label_2ef9dc;
        case 0x2ef9e0u: goto label_2ef9e0;
        case 0x2ef9e4u: goto label_2ef9e4;
        case 0x2ef9e8u: goto label_2ef9e8;
        case 0x2ef9ecu: goto label_2ef9ec;
        case 0x2ef9f0u: goto label_2ef9f0;
        case 0x2ef9f4u: goto label_2ef9f4;
        case 0x2ef9f8u: goto label_2ef9f8;
        case 0x2ef9fcu: goto label_2ef9fc;
        case 0x2efa00u: goto label_2efa00;
        case 0x2efa04u: goto label_2efa04;
        case 0x2efa08u: goto label_2efa08;
        case 0x2efa0cu: goto label_2efa0c;
        case 0x2efa10u: goto label_2efa10;
        case 0x2efa14u: goto label_2efa14;
        case 0x2efa18u: goto label_2efa18;
        case 0x2efa1cu: goto label_2efa1c;
        case 0x2efa20u: goto label_2efa20;
        case 0x2efa24u: goto label_2efa24;
        case 0x2efa28u: goto label_2efa28;
        case 0x2efa2cu: goto label_2efa2c;
        case 0x2efa30u: goto label_2efa30;
        case 0x2efa34u: goto label_2efa34;
        case 0x2efa38u: goto label_2efa38;
        case 0x2efa3cu: goto label_2efa3c;
        case 0x2efa40u: goto label_2efa40;
        case 0x2efa44u: goto label_2efa44;
        case 0x2efa48u: goto label_2efa48;
        case 0x2efa4cu: goto label_2efa4c;
        case 0x2efa50u: goto label_2efa50;
        case 0x2efa54u: goto label_2efa54;
        case 0x2efa58u: goto label_2efa58;
        case 0x2efa5cu: goto label_2efa5c;
        default: break;
    }

    ctx->pc = 0x2ef8c8u;

label_2ef8c8:
    // 0x2ef8c8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2ef8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_2ef8cc:
    // 0x2ef8cc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2ef8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_2ef8d0:
    // 0x2ef8d0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2ef8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_2ef8d4:
    // 0x2ef8d4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2ef8d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ef8d8:
    // 0x2ef8d8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2ef8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_2ef8dc:
    // 0x2ef8dc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2ef8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_2ef8e0:
    // 0x2ef8e0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2ef8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2ef8e4:
    // 0x2ef8e4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2ef8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_2ef8e8:
    // 0x2ef8e8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2ef8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_2ef8ec:
    // 0x2ef8ec: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2ef8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_2ef8f0:
    // 0x2ef8f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ef8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ef8f4:
    // 0x2ef8f4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2ef8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_2ef8f8:
    // 0x2ef8f8: 0x8e701130  lw          $s0, 0x1130($s3)
    ctx->pc = 0x2ef8f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4400)));
label_2ef8fc:
    // 0x2ef8fc: 0x1200004b  beqz        $s0, . + 4 + (0x4B << 2)
label_2ef900:
    if (ctx->pc == 0x2EF900u) {
        ctx->pc = 0x2EF900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF8FCu;
        // 0x2ef900: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF904u;
        goto label_2ef904;
    }
    ctx->pc = 0x2EF8FCu;
    {
        const bool branch_taken_0x2ef8fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF8FCu;
        // 0x2ef900: 0xa0b82d  daddu       $s7, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef8fc) {
            ctx->pc = 0x2EFA2Cu;
            goto label_2efa2c;
        }
    }
    ctx->pc = 0x2EF904u;
label_2ef904:
    // 0x2ef904: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ef904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ef908:
    // 0x2ef908: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2ef908u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ef90c:
    // 0x2ef90c: 0x8c433128  lw          $v1, 0x3128($v0)
    ctx->pc = 0x2ef90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12584)));
label_2ef910:
    // 0x2ef910: 0x8c64119c  lw          $a0, 0x119C($v1)
    ctx->pc = 0x2ef910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4508)));
label_2ef914:
    // 0x2ef914: 0x18800045  blez        $a0, . + 4 + (0x45 << 2)
label_2ef918:
    if (ctx->pc == 0x2EF918u) {
        ctx->pc = 0x2EF918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF914u;
        // 0x2ef918: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF91Cu;
        goto label_2ef91c;
    }
    ctx->pc = 0x2EF914u;
    {
        const bool branch_taken_0x2ef914 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2EF918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF914u;
        // 0x2ef918: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef914) {
            ctx->pc = 0x2EFA2Cu;
            goto label_2efa2c;
        }
    }
    ctx->pc = 0x2EF91Cu;
label_2ef91c:
    // 0x2ef91c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2ef91cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ef920:
    // 0x2ef920: 0x8e62112c  lw          $v0, 0x112C($s3)
    ctx->pc = 0x2ef920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
label_2ef924:
    // 0x2ef924: 0x2822021  addu        $a0, $s4, $v0
    ctx->pc = 0x2ef924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2ef928:
    // 0x2ef928: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2ef928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2ef92c:
    // 0x2ef92c: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
label_2ef930:
    if (ctx->pc == 0x2EF930u) {
        ctx->pc = 0x2EF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF92Cu;
        // 0x2ef930: 0x8fc33128  lw          $v1, 0x3128($fp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF934u;
        goto label_2ef934;
    }
    ctx->pc = 0x2EF92Cu;
    {
        const bool branch_taken_0x2ef92c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF92Cu;
        // 0x2ef930: 0x8fc33128  lw          $v1, 0x3128($fp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef92c) {
            ctx->pc = 0x2EFA18u;
            goto label_2efa18;
        }
    }
    ctx->pc = 0x2EF934u;
label_2ef934:
    // 0x2ef934: 0x8ee70048  lw          $a3, 0x48($s7)
    ctx->pc = 0x2ef934u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 72)));
label_2ef938:
    // 0x2ef938: 0x10e00034  beqz        $a3, . + 4 + (0x34 << 2)
label_2ef93c:
    if (ctx->pc == 0x2EF93Cu) {
        ctx->pc = 0x2EF93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF938u;
        // 0x2ef93c: 0x2615ffff  addiu       $s5, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF940u;
        goto label_2ef940;
    }
    ctx->pc = 0x2EF938u;
    {
        const bool branch_taken_0x2ef938 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF938u;
        // 0x2ef93c: 0x2615ffff  addiu       $s5, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef938) {
            ctx->pc = 0x2EFA0Cu;
            goto label_2efa0c;
        }
    }
    ctx->pc = 0x2EF940u;
label_2ef940:
    // 0x2ef940: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x2ef940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ef944:
    // 0x2ef944: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x2ef944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_2ef948:
    // 0x2ef948: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x2ef948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2ef94c:
    // 0x2ef94c: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2ef94cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2ef950:
    // 0x2ef950: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2ef954:
    if (ctx->pc == 0x2EF954u) {
        ctx->pc = 0x2EF954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF950u;
        // 0x2ef954: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF958u;
        goto label_2ef958;
    }
    ctx->pc = 0x2EF950u;
    {
        const bool branch_taken_0x2ef950 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2EF954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF950u;
        // 0x2ef954: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef950) {
            ctx->pc = 0x2EF960u;
            goto label_2ef960;
        }
    }
    ctx->pc = 0x2EF958u;
label_2ef958:
    // 0x2ef958: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2ef958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2ef95c:
    // 0x2ef95c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2ef95cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ef960:
    // 0x2ef960: 0x50c0002b  beql        $a2, $zero, . + 4 + (0x2B << 2)
label_2ef964:
    if (ctx->pc == 0x2EF964u) {
        ctx->pc = 0x2EF964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF960u;
        // 0x2ef964: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF968u;
        goto label_2ef968;
    }
    ctx->pc = 0x2EF960u;
    {
        const bool branch_taken_0x2ef960 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef960) {
            ctx->pc = 0x2EF964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF960u;
            // 0x2ef964: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFA10u;
            goto label_2efa10;
        }
    }
    ctx->pc = 0x2EF968u;
label_2ef968:
    // 0x2ef968: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x2ef968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
label_2ef96c:
    // 0x2ef96c: 0x8c420048  lw          $v0, 0x48($v0)
    ctx->pc = 0x2ef96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_2ef970:
    // 0x2ef970: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_2ef974:
    if (ctx->pc == 0x2EF974u) {
        ctx->pc = 0x2EF974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF970u;
        // 0x2ef974: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF978u;
        goto label_2ef978;
    }
    ctx->pc = 0x2EF970u;
    {
        const bool branch_taken_0x2ef970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ef970) {
            ctx->pc = 0x2EF974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF970u;
            // 0x2ef974: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF984u;
            goto label_2ef984;
        }
    }
    ctx->pc = 0x2EF978u;
label_2ef978:
    // 0x2ef978: 0x54470025  bnel        $v0, $a3, . + 4 + (0x25 << 2)
label_2ef97c:
    if (ctx->pc == 0x2EF97Cu) {
        ctx->pc = 0x2EF97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF978u;
        // 0x2ef97c: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF980u;
        goto label_2ef980;
    }
    ctx->pc = 0x2EF978u;
    {
        const bool branch_taken_0x2ef978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x2ef978) {
            ctx->pc = 0x2EF97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF978u;
            // 0x2ef97c: 0x2a0802d  daddu       $s0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFA10u;
            goto label_2efa10;
        }
    }
    ctx->pc = 0x2EF980u;
label_2ef980:
    // 0x2ef980: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ef980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ef984:
    // 0x2ef984: 0x2615ffff  addiu       $s5, $s0, -0x1
    ctx->pc = 0x2ef984u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_2ef988:
    // 0x2ef988: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ef988u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ef98c:
    // 0x2ef98c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ef98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ef990:
    // 0x2ef990: 0x60f809  jalr        $v1
label_2ef994:
    if (ctx->pc == 0x2EF994u) {
        ctx->pc = 0x2EF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF990u;
        // 0x2ef994: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF998u;
        goto label_2ef998;
    }
    ctx->pc = 0x2EF990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EF998u);
        ctx->pc = 0x2EF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF990u;
        // 0x2ef994: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF990u, 0x2EF998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EF998u;
label_2ef998:
    // 0x2ef998: 0x8e62112c  lw          $v0, 0x112C($s3)
    ctx->pc = 0x2ef998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
label_2ef99c:
    // 0x2ef99c: 0x2828021  addu        $s0, $s4, $v0
    ctx->pc = 0x2ef99cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2ef9a0:
    // 0x2ef9a0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2ef9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2ef9a4:
    // 0x2ef9a4: 0x58400014  blezl       $v0, . + 4 + (0x14 << 2)
label_2ef9a8:
    if (ctx->pc == 0x2EF9A8u) {
        ctx->pc = 0x2EF9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF9A4u;
        // 0x2ef9a8: 0x8e62112c  lw          $v0, 0x112C($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF9ACu;
        goto label_2ef9ac;
    }
    ctx->pc = 0x2EF9A4u;
    {
        const bool branch_taken_0x2ef9a4 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x2ef9a4) {
            ctx->pc = 0x2EF9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF9A4u;
            // 0x2ef9a8: 0x8e62112c  lw          $v0, 0x112C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF9F8u;
            goto label_2ef9f8;
        }
    }
    ctx->pc = 0x2EF9ACu;
label_2ef9ac:
    // 0x2ef9ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ef9acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ef9b0:
    // 0x2ef9b0: 0x26120014  addiu       $s2, $s0, 0x14
    ctx->pc = 0x2ef9b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_2ef9b4:
    // 0x2ef9b4: 0x0  nop
    ctx->pc = 0x2ef9b4u;
    // NOP
label_2ef9b8:
    // 0x2ef9b8: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2ef9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2ef9bc:
    // 0x2ef9bc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x2ef9bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_2ef9c0:
    // 0x2ef9c0: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x2ef9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2ef9c4:
    // 0x2ef9c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ef9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ef9c8:
    // 0x2ef9c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ef9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ef9cc:
    // 0x2ef9cc: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2ef9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ef9d0:
    // 0x2ef9d0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2ef9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ef9d4:
    // 0x2ef9d4: 0x84620010  lh          $v0, 0x10($v1)
    ctx->pc = 0x2ef9d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ef9d8:
    // 0x2ef9d8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ef9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ef9dc:
    // 0x2ef9dc: 0xa0f809  jalr        $a1
label_2ef9e0:
    if (ctx->pc == 0x2EF9E0u) {
        ctx->pc = 0x2EF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF9DCu;
        // 0x2ef9e0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF9E4u;
        goto label_2ef9e4;
    }
    ctx->pc = 0x2EF9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EF9E4u);
        ctx->pc = 0x2EF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF9DCu;
        // 0x2ef9e0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF9DCu, 0x2EF9E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EF9E4u;
label_2ef9e4:
    // 0x2ef9e4: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x2ef9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_2ef9e8:
    // 0x2ef9e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ef9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ef9ec:
    // 0x2ef9ec: 0x1620fff2  bnez        $s1, . + 4 + (-0xE << 2)
label_2ef9f0:
    if (ctx->pc == 0x2EF9F0u) {
        ctx->pc = 0x2EF9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF9ECu;
        // 0x2ef9f0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF9F4u;
        goto label_2ef9f4;
    }
    ctx->pc = 0x2EF9ECu;
    {
        const bool branch_taken_0x2ef9ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EF9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF9ECu;
        // 0x2ef9f0: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef9ec) {
            ctx->pc = 0x2EF9B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ef9b8;
        }
    }
    ctx->pc = 0x2EF9F4u;
label_2ef9f4:
    // 0x2ef9f4: 0x8e62112c  lw          $v0, 0x112C($s3)
    ctx->pc = 0x2ef9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4396)));
label_2ef9f8:
    // 0x2ef9f8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2ef9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2ef9fc:
    // 0x2ef9fc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2ef9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2efa00:
    // 0x2efa00: 0x8e631130  lw          $v1, 0x1130($s3)
    ctx->pc = 0x2efa00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4400)));
label_2efa04:
    // 0x2efa04: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2efa04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2efa08:
    // 0x2efa08: 0xae631130  sw          $v1, 0x1130($s3)
    ctx->pc = 0x2efa08u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4400), GPR_U32(ctx, 3));
label_2efa0c:
    // 0x2efa0c: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x2efa0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2efa10:
    // 0x2efa10: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_2efa14:
    if (ctx->pc == 0x2EFA14u) {
        ctx->pc = 0x2EFA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFA10u;
        // 0x2efa14: 0x8fc33128  lw          $v1, 0x3128($fp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12584)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFA18u;
        goto label_2efa18;
    }
    ctx->pc = 0x2EFA10u;
    {
        const bool branch_taken_0x2efa10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFA10u;
        // 0x2efa14: 0x8fc33128  lw          $v1, 0x3128($fp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 12584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efa10) {
            ctx->pc = 0x2EFA2Cu;
            goto label_2efa2c;
        }
    }
    ctx->pc = 0x2EFA18u;
label_2efa18:
    // 0x2efa18: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x2efa18u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_2efa1c:
    // 0x2efa1c: 0x8c62119c  lw          $v0, 0x119C($v1)
    ctx->pc = 0x2efa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4508)));
label_2efa20:
    // 0x2efa20: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x2efa20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2efa24:
    // 0x2efa24: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
label_2efa28:
    if (ctx->pc == 0x2EFA28u) {
        ctx->pc = 0x2EFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFA24u;
        // 0x2efa28: 0x26940020  addiu       $s4, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFA2Cu;
        goto label_2efa2c;
    }
    ctx->pc = 0x2EFA24u;
    {
        const bool branch_taken_0x2efa24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFA24u;
        // 0x2efa28: 0x26940020  addiu       $s4, $s4, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efa24) {
            ctx->pc = 0x2EF920u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ef920;
        }
    }
    ctx->pc = 0x2EFA2Cu;
label_2efa2c:
    // 0x2efa2c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2efa2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2efa30:
    // 0x2efa30: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2efa30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2efa34:
    // 0x2efa34: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2efa34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2efa38:
    // 0x2efa38: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2efa38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2efa3c:
    // 0x2efa3c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2efa3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2efa40:
    // 0x2efa40: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2efa40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2efa44:
    // 0x2efa44: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2efa44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2efa48:
    // 0x2efa48: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2efa48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2efa4c:
    // 0x2efa4c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2efa4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2efa50:
    // 0x2efa50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2efa50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2efa54:
    // 0x2efa54: 0x3e00008  jr          $ra
label_2efa58:
    if (ctx->pc == 0x2EFA58u) {
        ctx->pc = 0x2EFA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFA54u;
        // 0x2efa58: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFA5Cu;
        goto label_2efa5c;
    }
    ctx->pc = 0x2EFA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EFA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFA54u;
        // 0x2efa58: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EFA5Cu;
label_2efa5c:
    // 0x2efa5c: 0x0  nop
    ctx->pc = 0x2efa5cu;
    // NOP
}
