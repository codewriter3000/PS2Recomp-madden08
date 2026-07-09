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

// Function: FUN_001effe8
// Address: 0x1effe8 - 0x1f03e8
void FUN_001effe8_0x1effe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001effe8_0x1effe8");
#endif

    switch (ctx->pc) {
        case 0x1f00f8u: goto label_1f00f8;
        case 0x1f02f8u: goto label_1f02f8;
        case 0x1f03a8u: goto label_1f03a8;
        case 0x1f03b8u: goto label_1f03b8;
        default: break;
    }

    ctx->pc = 0x1effe8u;

    // 0x1effe8: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x1effe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x1effec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1effecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1efff0: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x1efff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x1efff4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1efff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1efff8: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x1efff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x1efffc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1efffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0000: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x1f0000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x1f0004: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1f0004u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0008: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x1f0008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x1f000c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f000cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0010: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x1f0010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x1f0014: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f0014u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0018: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x1f0018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x1f001c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1f001cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0020: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x1f0020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x1f0024: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1f0024u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0028: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x1f0028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x1f002c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1f002cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0030: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x1f0030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x1f0034: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1f0034u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0038: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x1f0038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x1f003c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f003cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0040: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f0040u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1f0044: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x1f0044u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1f0048: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1f0048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1f004c: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x1f004cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1f0050: 0xafa000a4  sw          $zero, 0xA4($sp)
    ctx->pc = 0x1f0050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 0));
    // 0x1f0054: 0xafa000a8  sw          $zero, 0xA8($sp)
    ctx->pc = 0x1f0054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 0));
    // 0x1f0058: 0xafa000ac  sw          $zero, 0xAC($sp)
    ctx->pc = 0x1f0058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 0));
    // 0x1f005c: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1f005cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1f0060: 0xafa000b4  sw          $zero, 0xB4($sp)
    ctx->pc = 0x1f0060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 0));
    // 0x1f0064: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x1f0064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x1f0068: 0xafa000bc  sw          $zero, 0xBC($sp)
    ctx->pc = 0x1f0068u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 0));
    // 0x1f006c: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1f006cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1f0070: 0xafa000c4  sw          $zero, 0xC4($sp)
    ctx->pc = 0x1f0070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 0));
    // 0x1f0074: 0xafa000c8  sw          $zero, 0xC8($sp)
    ctx->pc = 0x1f0074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 0));
    // 0x1f0078: 0xafa000cc  sw          $zero, 0xCC($sp)
    ctx->pc = 0x1f0078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 0));
    // 0x1f007c: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1f007cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1f0080: 0x10a3009a  beq         $a1, $v1, . + 4 + (0x9A << 2)
    ctx->pc = 0x1F0080u;
    {
        const bool branch_taken_0x1f0080 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0080u;
        // 0x1f0084: 0xafa200d4  sw          $v0, 0xD4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0080) {
            ctx->pc = 0x1F02ECu;
            goto label_1f02ec;
        }
    }
    ctx->pc = 0x1F0088u;
    // 0x1f0088: 0x3c054854  lui         $a1, 0x4854
    ctx->pc = 0x1f0088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18516 << 16));
    // 0x1f008c: 0x3c104153  lui         $s0, 0x4153
    ctx->pc = 0x1f008cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16723 << 16));
    // 0x1f0090: 0x3c19424c  lui         $t9, 0x424C
    ctx->pc = 0x1f0090u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)16972 << 16));
    // 0x1f0094: 0x3c184252  lui         $t8, 0x4252
    ctx->pc = 0x1f0094u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)16978 << 16));
    // 0x1f0098: 0x3c0f4645  lui         $t7, 0x4645
    ctx->pc = 0x1f0098u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)17989 << 16));
    // 0x1f009c: 0x3c0e4646  lui         $t6, 0x4646
    ctx->pc = 0x1f009cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)17990 << 16));
    // 0x1f00a0: 0x3c0d4c44  lui         $t5, 0x4C44
    ctx->pc = 0x1f00a0u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)19524 << 16));
    // 0x1f00a4: 0x3c0c4d48  lui         $t4, 0x4D48
    ctx->pc = 0x1f00a4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)19784 << 16));
    // 0x1f00a8: 0x3c0b5257  lui         $t3, 0x5257
    ctx->pc = 0x1f00a8u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)21079 << 16));
    // 0x1f00ac: 0x3c0a5350  lui         $t2, 0x5350
    ctx->pc = 0x1f00acu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)21328 << 16));
    // 0x1f00b0: 0x3c09544f  lui         $t1, 0x544F
    ctx->pc = 0x1f00b0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)21583 << 16));
    // 0x1f00b4: 0x3c08574e  lui         $t0, 0x574E
    ctx->pc = 0x1f00b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)22350 << 16));
    // 0x1f00b8: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x1f00b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x1f00bc: 0x34a54543  ori         $a1, $a1, 0x4543
    ctx->pc = 0x1f00bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17731);
    // 0x1f00c0: 0x36105243  ori         $s0, $s0, 0x5243
    ctx->pc = 0x1f00c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21059);
    // 0x1f00c4: 0x37395243  ori         $t9, $t9, 0x5243
    ctx->pc = 0x1f00c4u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 25) | (uint64_t)(uint16_t)21059);
    // 0x1f00c8: 0x37185243  ori         $t8, $t8, 0x5243
    ctx->pc = 0x1f00c8u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 24) | (uint64_t)(uint16_t)21059);
    // 0x1f00cc: 0x35ef4443  ori         $t7, $t7, 0x4443
    ctx->pc = 0x1f00ccu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)17475);
    // 0x1f00d0: 0x35ce4f43  ori         $t6, $t6, 0x4F43
    ctx->pc = 0x1f00d0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)20291);
    // 0x1f00d4: 0x35ad5243  ori         $t5, $t5, 0x5243
    ctx->pc = 0x1f00d4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)21059);
    // 0x1f00d8: 0x358c4343  ori         $t4, $t4, 0x4343
    ctx->pc = 0x1f00d8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)17219);
    // 0x1f00dc: 0x356b5243  ori         $t3, $t3, 0x5243
    ctx->pc = 0x1f00dcu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)21059);
    // 0x1f00e0: 0x354a5243  ori         $t2, $t2, 0x5243
    ctx->pc = 0x1f00e0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21059);
    // 0x1f00e4: 0x35294d43  ori         $t1, $t1, 0x4D43
    ctx->pc = 0x1f00e4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)19779);
    // 0x1f00e8: 0x35084b43  ori         $t0, $t0, 0x4B43
    ctx->pc = 0x1f00e8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19267);
    // 0x1f00ec: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1f00ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x1f00f0: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x1f00f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f00f4: 0x0  nop
    ctx->pc = 0x1f00f4u;
    // NOP
label_1f00f8:
    // 0x1f00f8: 0x512021  addu        $a0, $v0, $s1
    ctx->pc = 0x1f00f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1f00fc: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x1f00fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1f0100: 0x1065004c  beq         $v1, $a1, . + 4 + (0x4C << 2)
    ctx->pc = 0x1F0100u;
    {
        const bool branch_taken_0x1f0100 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x1F0104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0100u;
        // 0x1f0104: 0xa3102b  sltu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0100) {
            ctx->pc = 0x1F0234u;
            goto label_1f0234;
        }
    }
    ctx->pc = 0x1F0108u;
    // 0x1f0108: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1F0108u;
    {
        const bool branch_taken_0x1f0108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F010Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0108u;
        // 0x1f010c: 0x3c02534b  lui         $v0, 0x534B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21323 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0108) {
            ctx->pc = 0x1F019Cu;
            goto label_1f019c;
        }
    }
    ctx->pc = 0x1F0110u;
    // 0x1f0110: 0x3c024251  lui         $v0, 0x4251
    ctx->pc = 0x1f0110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16977 << 16));
    // 0x1f0114: 0x34425243  ori         $v0, $v0, 0x5243
    ctx->pc = 0x1f0114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21059);
    // 0x1f0118: 0x10620050  beq         $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x1F0118u;
    {
        const bool branch_taken_0x1f0118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F011Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0118u;
        // 0x1f011c: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0118) {
            ctx->pc = 0x1F025Cu;
            goto label_1f025c;
        }
    }
    ctx->pc = 0x1F0120u;
    // 0x1f0120: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1F0120u;
    {
        const bool branch_taken_0x1f0120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0120u;
        // 0x1f0124: 0x3c024547  lui         $v0, 0x4547 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17735 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0120) {
            ctx->pc = 0x1F0160u;
            goto label_1f0160;
        }
    }
    ctx->pc = 0x1F0128u;
    // 0x1f0128: 0x3c024244  lui         $v0, 0x4244
    ctx->pc = 0x1f0128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16964 << 16));
    // 0x1f012c: 0x34425243  ori         $v0, $v0, 0x5243
    ctx->pc = 0x1f012cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21059);
    // 0x1f0130: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1F0130u;
    {
        const bool branch_taken_0x1f0130 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0130u;
        // 0x1f0134: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0130) {
            ctx->pc = 0x1F0298u;
            goto label_1f0298;
        }
    }
    ctx->pc = 0x1F0138u;
    // 0x1f0138: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F0138u;
    {
        const bool branch_taken_0x1f0138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0138) {
            ctx->pc = 0x1F0150u;
            goto label_1f0150;
        }
    }
    ctx->pc = 0x1F0140u;
    // 0x1f0140: 0x10700058  beq         $v1, $s0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1F0140u;
    {
        const bool branch_taken_0x1f0140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x1F0144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0140u;
        // 0x1f0144: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0140) {
            ctx->pc = 0x1F02A4u;
            goto label_1f02a4;
        }
    }
    ctx->pc = 0x1F0148u;
    // 0x1f0148: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1F0148u;
    {
        const bool branch_taken_0x1f0148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0148u;
        // 0x1f014c: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0148) {
            ctx->pc = 0x1F02D8u;
            goto label_1f02d8;
        }
    }
    ctx->pc = 0x1F0150u;
label_1f0150:
    // 0x1f0150: 0x1079004e  beq         $v1, $t9, . + 4 + (0x4E << 2)
    ctx->pc = 0x1F0150u;
    {
        const bool branch_taken_0x1f0150 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 25));
        ctx->pc = 0x1F0154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0150u;
        // 0x1f0154: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0150) {
            ctx->pc = 0x1F028Cu;
            goto label_1f028c;
        }
    }
    ctx->pc = 0x1F0158u;
    // 0x1f0158: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x1F0158u;
    {
        const bool branch_taken_0x1f0158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0158u;
        // 0x1f015c: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0158) {
            ctx->pc = 0x1F02D8u;
            goto label_1f02d8;
        }
    }
    ctx->pc = 0x1F0160u;
label_1f0160:
    // 0x1f0160: 0x34424143  ori         $v0, $v0, 0x4143
    ctx->pc = 0x1f0160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16707);
    // 0x1f0164: 0x10620058  beq         $v1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1F0164u;
    {
        const bool branch_taken_0x1f0164 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F0168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0164u;
        // 0x1f0168: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0164) {
            ctx->pc = 0x1F02C8u;
            goto label_1f02c8;
        }
    }
    ctx->pc = 0x1F016Cu;
    // 0x1f016c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F016Cu;
    {
        const bool branch_taken_0x1f016c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f016c) {
            ctx->pc = 0x1F0184u;
            goto label_1f0184;
        }
    }
    ctx->pc = 0x1F0174u;
    // 0x1f0174: 0x1078003c  beq         $v1, $t8, . + 4 + (0x3C << 2)
    ctx->pc = 0x1F0174u;
    {
        const bool branch_taken_0x1f0174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 24));
        ctx->pc = 0x1F0178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0174u;
        // 0x1f0178: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0174) {
            ctx->pc = 0x1F0268u;
            goto label_1f0268;
        }
    }
    ctx->pc = 0x1F017Cu;
    // 0x1f017c: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1F017Cu;
    {
        const bool branch_taken_0x1f017c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F017Cu;
        // 0x1f0180: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f017c) {
            ctx->pc = 0x1F02D8u;
            goto label_1f02d8;
        }
    }
    ctx->pc = 0x1F0184u;
label_1f0184:
    // 0x1f0184: 0x506f0052  beql        $v1, $t7, . + 4 + (0x52 << 2)
    ctx->pc = 0x1F0184u;
    {
        const bool branch_taken_0x1f0184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 15));
        if (branch_taken_0x1f0184) {
            ctx->pc = 0x1F0188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0184u;
            // 0x1f0188: 0x8c960000  lw          $s6, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F018Cu;
    // 0x1f018c: 0x106e002b  beq         $v1, $t6, . + 4 + (0x2B << 2)
    ctx->pc = 0x1F018Cu;
    {
        const bool branch_taken_0x1f018c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 14));
        ctx->pc = 0x1F0190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F018Cu;
        // 0x1f0190: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f018c) {
            ctx->pc = 0x1F023Cu;
            goto label_1f023c;
        }
    }
    ctx->pc = 0x1F0194u;
    // 0x1f0194: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1F0194u;
    {
        const bool branch_taken_0x1f0194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0194u;
        // 0x1f0198: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0194) {
            ctx->pc = 0x1F02D8u;
            goto label_1f02d8;
        }
    }
    ctx->pc = 0x1F019Cu;
label_1f019c:
    // 0x1f019c: 0x34425243  ori         $v0, $v0, 0x5243
    ctx->pc = 0x1f019cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21059);
    // 0x1f01a0: 0x10620043  beq         $v1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1F01A0u;
    {
        const bool branch_taken_0x1f01a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F01A0u;
        // 0x1f01a4: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f01a0) {
            ctx->pc = 0x1F02B0u;
            goto label_1f02b0;
        }
    }
    ctx->pc = 0x1F01A8u;
    // 0x1f01a8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1F01A8u;
    {
        const bool branch_taken_0x1f01a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F01ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F01A8u;
        // 0x1f01ac: 0x3c025443  lui         $v0, 0x5443 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21571 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f01a8) {
            ctx->pc = 0x1F01F0u;
            goto label_1f01f0;
        }
    }
    ctx->pc = 0x1F01B0u;
    // 0x1f01b0: 0x3c024c4f  lui         $v0, 0x4C4F
    ctx->pc = 0x1f01b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19535 << 16));
    // 0x1f01b4: 0x34425243  ori         $v0, $v0, 0x5243
    ctx->pc = 0x1f01b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21059);
    // 0x1f01b8: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1F01B8u;
    {
        const bool branch_taken_0x1f01b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F01BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F01B8u;
        // 0x1f01bc: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f01b8) {
            ctx->pc = 0x1F0250u;
            goto label_1f0250;
        }
    }
    ctx->pc = 0x1F01C0u;
    // 0x1f01c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F01C0u;
    {
        const bool branch_taken_0x1f01c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f01c0) {
            ctx->pc = 0x1F01D8u;
            goto label_1f01d8;
        }
    }
    ctx->pc = 0x1F01C8u;
    // 0x1f01c8: 0x106d002d  beq         $v1, $t5, . + 4 + (0x2D << 2)
    ctx->pc = 0x1F01C8u;
    {
        const bool branch_taken_0x1f01c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 13));
        ctx->pc = 0x1F01CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F01C8u;
        // 0x1f01cc: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f01c8) {
            ctx->pc = 0x1F0280u;
            goto label_1f0280;
        }
    }
    ctx->pc = 0x1F01D0u;
    // 0x1f01d0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1F01D0u;
    {
        const bool branch_taken_0x1f01d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F01D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F01D0u;
        // 0x1f01d4: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f01d0) {
            ctx->pc = 0x1F02D8u;
            goto label_1f02d8;
        }
    }
    ctx->pc = 0x1F01D8u;
label_1f01d8:
    // 0x1f01d8: 0x506c003d  beql        $v1, $t4, . + 4 + (0x3D << 2)
    ctx->pc = 0x1F01D8u;
    {
        const bool branch_taken_0x1f01d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 12));
        if (branch_taken_0x1f01d8) {
            ctx->pc = 0x1F01DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F01D8u;
            // 0x1f01dc: 0x8c9e0000  lw          $fp, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F01E0u;
    // 0x1f01e0: 0x106b0024  beq         $v1, $t3, . + 4 + (0x24 << 2)
    ctx->pc = 0x1F01E0u;
    {
        const bool branch_taken_0x1f01e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 11));
        ctx->pc = 0x1F01E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F01E0u;
        // 0x1f01e4: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f01e0) {
            ctx->pc = 0x1F0274u;
            goto label_1f0274;
        }
    }
    ctx->pc = 0x1F01E8u;
    // 0x1f01e8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1F01E8u;
    {
        const bool branch_taken_0x1f01e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F01ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F01E8u;
        // 0x1f01ec: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f01e8) {
            ctx->pc = 0x1F02D8u;
            goto label_1f02d8;
        }
    }
    ctx->pc = 0x1F01F0u;
label_1f01f0:
    // 0x1f01f0: 0x34424c43  ori         $v0, $v0, 0x4C43
    ctx->pc = 0x1f01f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19523);
    // 0x1f01f4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F01F4u;
    {
        const bool branch_taken_0x1f01f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F01F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F01F4u;
        // 0x1f01f8: 0x43102b  sltu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f01f4) {
            ctx->pc = 0x1F022Cu;
            goto label_1f022c;
        }
    }
    ctx->pc = 0x1F01FCu;
    // 0x1f01fc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F01FCu;
    {
        const bool branch_taken_0x1f01fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f01fc) {
            ctx->pc = 0x1F0214u;
            goto label_1f0214;
        }
    }
    ctx->pc = 0x1F0204u;
    // 0x1f0204: 0x106a002d  beq         $v1, $t2, . + 4 + (0x2D << 2)
    ctx->pc = 0x1F0204u;
    {
        const bool branch_taken_0x1f0204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        ctx->pc = 0x1F0208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0204u;
        // 0x1f0208: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0204) {
            ctx->pc = 0x1F02BCu;
            goto label_1f02bc;
        }
    }
    ctx->pc = 0x1F020Cu;
    // 0x1f020c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1F020Cu;
    {
        const bool branch_taken_0x1f020c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F020Cu;
        // 0x1f0210: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f020c) {
            ctx->pc = 0x1F02D8u;
            goto label_1f02d8;
        }
    }
    ctx->pc = 0x1F0214u;
label_1f0214:
    // 0x1f0214: 0x5069002e  beql        $v1, $t1, . + 4 + (0x2E << 2)
    ctx->pc = 0x1F0214u;
    {
        const bool branch_taken_0x1f0214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x1f0214) {
            ctx->pc = 0x1F0218u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0214u;
            // 0x1f0218: 0x8c930000  lw          $s3, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F021Cu;
    // 0x1f021c: 0x10680009  beq         $v1, $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F021Cu;
    {
        const bool branch_taken_0x1f021c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x1F0220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F021Cu;
        // 0x1f0220: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f021c) {
            ctx->pc = 0x1F0244u;
            goto label_1f0244;
        }
    }
    ctx->pc = 0x1F0224u;
    // 0x1f0224: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1F0224u;
    {
        const bool branch_taken_0x1f0224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0224u;
        // 0x1f0228: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0224) {
            ctx->pc = 0x1F02D8u;
            goto label_1f02d8;
        }
    }
    ctx->pc = 0x1F022Cu;
label_1f022c:
    // 0x1f022c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1F022Cu;
    {
        const bool branch_taken_0x1f022c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F022Cu;
        // 0x1f0230: 0x8c970000  lw          $s7, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f022c) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F0234u;
label_1f0234:
    // 0x1f0234: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1F0234u;
    {
        const bool branch_taken_0x1f0234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0234u;
        // 0x1f0238: 0x8c940000  lw          $s4, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0234) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F023Cu;
label_1f023c:
    // 0x1f023c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1F023Cu;
    {
        const bool branch_taken_0x1f023c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F023Cu;
        // 0x1f0240: 0x8c950000  lw          $s5, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f023c) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F0244u;
label_1f0244:
    // 0x1f0244: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f0244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f0248: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1F0248u;
    {
        const bool branch_taken_0x1f0248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0248u;
        // 0x1f024c: 0xafa400a4  sw          $a0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0248) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F0250u;
label_1f0250:
    // 0x1f0250: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f0250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f0254: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1F0254u;
    {
        const bool branch_taken_0x1f0254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0254u;
        // 0x1f0258: 0xafa400a8  sw          $a0, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0254) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F025Cu;
label_1f025c:
    // 0x1f025c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f025cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f0260: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1F0260u;
    {
        const bool branch_taken_0x1f0260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0260u;
        // 0x1f0264: 0xafa400ac  sw          $a0, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0260) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F0268u;
label_1f0268:
    // 0x1f0268: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f0268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f026c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1F026Cu;
    {
        const bool branch_taken_0x1f026c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F026Cu;
        // 0x1f0270: 0xafa400b0  sw          $a0, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f026c) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F0274u;
label_1f0274:
    // 0x1f0274: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f0274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f0278: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1F0278u;
    {
        const bool branch_taken_0x1f0278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F027Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0278u;
        // 0x1f027c: 0xafa400b4  sw          $a0, 0xB4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0278) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F0280u;
label_1f0280:
    // 0x1f0280: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f0280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f0284: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x1F0284u;
    {
        const bool branch_taken_0x1f0284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0284u;
        // 0x1f0288: 0xafa400b8  sw          $a0, 0xB8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0284) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F028Cu;
label_1f028c:
    // 0x1f028c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f028cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f0290: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1F0290u;
    {
        const bool branch_taken_0x1f0290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0290u;
        // 0x1f0294: 0xafa400bc  sw          $a0, 0xBC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0290) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F0298u;
label_1f0298:
    // 0x1f0298: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f0298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f029c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1F029Cu;
    {
        const bool branch_taken_0x1f029c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F02A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F029Cu;
        // 0x1f02a0: 0xafa400c0  sw          $a0, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f029c) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F02A4u;
label_1f02a4:
    // 0x1f02a4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f02a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f02a8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1F02A8u;
    {
        const bool branch_taken_0x1f02a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F02ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F02A8u;
        // 0x1f02ac: 0xafa400c4  sw          $a0, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f02a8) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F02B0u;
label_1f02b0:
    // 0x1f02b0: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f02b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f02b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F02B4u;
    {
        const bool branch_taken_0x1f02b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F02B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F02B4u;
        // 0x1f02b8: 0xafa400c8  sw          $a0, 0xC8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f02b4) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F02BCu;
label_1f02bc:
    // 0x1f02bc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f02bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f02c0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F02C0u;
    {
        const bool branch_taken_0x1f02c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F02C0u;
        // 0x1f02c4: 0xafa400cc  sw          $a0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f02c0) {
            ctx->pc = 0x1F02D0u;
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F02C8u;
label_1f02c8:
    // 0x1f02c8: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x1f02c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1f02cc: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x1f02ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
label_1f02d0:
    // 0x1f02d0: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x1f02d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1f02d4: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1f02d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1f02d8:
    // 0x1f02d8: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x1f02d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x1f02dc: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1f02dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1f02e0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1f02e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1f02e4: 0x1447ff84  bne         $v0, $a3, . + 4 + (-0x7C << 2)
    ctx->pc = 0x1F02E4u;
    {
        const bool branch_taken_0x1f02e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x1F02E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F02E4u;
        // 0x1f02e8: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f02e4) {
            ctx->pc = 0x1F00F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f00f8;
        }
    }
    ctx->pc = 0x1F02ECu;
label_1f02ec:
    // 0x1f02ec: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x1f02ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1f02f0: 0xc07c918  jal         func_1F2460
    ctx->pc = 0x1F02F0u;
    SET_GPR_U32(ctx, 31, 0x1F02F8u);
    ctx->pc = 0x1F02F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F02F0u;
    // 0x1f02f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2460u, 0x1F02F0u, 0x1F02F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F02F8u;
label_1f02f8:
    // 0x1f02f8: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1F02F8u;
    {
        const bool branch_taken_0x1f02f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F02FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F02F8u;
        // 0x1f02fc: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f02f8) {
            ctx->pc = 0x1F03BCu;
            goto label_1f03bc;
        }
    }
    ctx->pc = 0x1F0300u;
    // 0x1f0300: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1f0300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1f0304: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f0304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f0308: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f0308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1f030c: 0x24a5f388  addiu       $a1, $a1, -0xC78
    ctx->pc = 0x1f030cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964104));
    // 0x1f0310: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x1f0310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1f0314: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1f0314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0318: 0x8fa900a0  lw          $t1, 0xA0($sp)
    ctx->pc = 0x1f0318u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f031c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f031cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0320: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1f0320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1f0324: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1f0324u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0328: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x1f0328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1f032c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f032cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0330: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1f0330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1f0334: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x1f0334u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1f0338: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x1f0338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x1f033c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1f033cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0340: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1f0340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1f0344: 0xafb40018  sw          $s4, 0x18($sp)
    ctx->pc = 0x1f0344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 20));
    // 0x1f0348: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x1f0348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x1f034c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1f034cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1f0350: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x1f0350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x1f0354: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x1f0354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x1f0358: 0x8fa200b4  lw          $v0, 0xB4($sp)
    ctx->pc = 0x1f0358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1f035c: 0xafb60028  sw          $s6, 0x28($sp)
    ctx->pc = 0x1f035cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 22));
    // 0x1f0360: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x1f0360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x1f0364: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x1f0364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1f0368: 0xafbe0030  sw          $fp, 0x30($sp)
    ctx->pc = 0x1f0368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 30));
    // 0x1f036c: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x1f036cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x1f0370: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1f0370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1f0374: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f0374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1f0378: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x1f0378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x1f037c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1f037cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1f0380: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x1f0380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x1f0384: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x1f0384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1f0388: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x1f0388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x1f038c: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x1f038cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1f0390: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x1f0390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x1f0394: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x1f0394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1f0398: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1f0398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1f039c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x1f039cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1f03a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F03A0u;
    SET_GPR_U32(ctx, 31, 0x1F03A8u);
    ctx->pc = 0x1F03A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F03A0u;
    // 0x1f03a4: 0xafa20090  sw          $v0, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F03A0u, 0x1F03A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F03A8u;
label_1f03a8:
    // 0x1f03a8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F03A8u;
    {
        const bool branch_taken_0x1f03a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F03ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F03A8u;
        // 0x1f03ac: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f03a8) {
            ctx->pc = 0x1F03BCu;
            goto label_1f03bc;
        }
    }
    ctx->pc = 0x1F03B0u;
    // 0x1f03b0: 0xc07bfc0  jal         func_1EFF00
    ctx->pc = 0x1F03B0u;
    SET_GPR_U32(ctx, 31, 0x1F03B8u);
    ctx->pc = 0x1F03B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F03B0u;
    // 0x1f03b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EFF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EFF00u, 0x1F03B0u, 0x1F03B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F03B8u;
label_1f03b8:
    // 0x1f03b8: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x1f03b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_1f03bc:
    // 0x1f03bc: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x1f03bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1f03c0: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x1f03c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1f03c4: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x1f03c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1f03c8: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x1f03c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1f03cc: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x1f03ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1f03d0: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x1f03d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1f03d4: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x1f03d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1f03d8: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x1f03d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1f03dc: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x1f03dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1f03e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1F03E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F03E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F03E0u;
        // 0x1f03e4: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F03E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F03E8u;
}
