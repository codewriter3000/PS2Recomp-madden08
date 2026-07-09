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

// Function: sub_00244040
// Address: 0x244040 - 0x244208
void sub_00244040_0x244040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244040_0x244040");
#endif

    switch (ctx->pc) {
        case 0x244194u: goto label_244194;
        case 0x2441e8u: goto label_2441e8;
        default: break;
    }

    ctx->pc = 0x244040u;

    // 0x244040: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x244040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x244044: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x244044u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x244048: 0x8c434be0  lw          $v1, 0x4BE0($v0)
    ctx->pc = 0x244048u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x884BE0u));
    // 0x24404c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24404cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244050: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x244050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x244054: 0x14600068  bnez        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x244054u;
    {
        const bool branch_taken_0x244054 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x244058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244054u;
        // 0x244058: 0x24454be0  addiu       $a1, $v0, 0x4BE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19424));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244054) {
            ctx->pc = 0x2441F8u;
            goto label_2441f8;
        }
    }
    ctx->pc = 0x24405Cu;
    // 0x24405c: 0x9783e1e4  lhu         $v1, -0x1E1C($gp)
    ctx->pc = 0x24405cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959588)));
    // 0x244060: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x244060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x244064: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x244064u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x244068: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x244068u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24406c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x24406cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x244070: 0x2442fae0  addiu       $v0, $v0, -0x520
    ctx->pc = 0x244070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965984));
    // 0x244074: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x244074u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x244078: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x244078u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24407c: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x24407cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x244080: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x244080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x244084: 0xacc04be0  sw          $zero, 0x4BE0($a2)
    ctx->pc = 0x244084u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 19424), GPR_U32(ctx, 0));
    // 0x244088: 0x3c0dffff  lui         $t5, 0xFFFF
    ctx->pc = 0x244088u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65535 << 16));
    // 0x24408c: 0x3c0cffff  lui         $t4, 0xFFFF
    ctx->pc = 0x24408cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65535 << 16));
    // 0x244090: 0x3c024d4e  lui         $v0, 0x4D4E
    ctx->pc = 0x244090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19790 << 16));
    // 0x244094: 0xa4a00004  sh          $zero, 0x4($a1)
    ctx->pc = 0x244094u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x244098: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x244098u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x24409c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x24409cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2440a0: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x2440a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x2440a4: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x2440a4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2440a8: 0x34425044  ori         $v0, $v0, 0x5044
    ctx->pc = 0x2440a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20548);
    // 0x2440ac: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2440ACu;
    {
        const bool branch_taken_0x2440ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2440B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2440ACu;
        // 0x2440b0: 0xa7a00020  sh          $zero, 0x20($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2440ac) {
            ctx->pc = 0x2440CCu;
            goto label_2440cc;
        }
    }
    ctx->pc = 0x2440B4u;
    // 0x2440b4: 0x3c0d414c  lui         $t5, 0x414C
    ctx->pc = 0x2440b4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)16716 << 16));
    // 0x2440b8: 0x3c0c4d4e  lui         $t4, 0x4D4E
    ctx->pc = 0x2440b8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)19790 << 16));
    // 0x2440bc: 0x35ad5053  ori         $t5, $t5, 0x5053
    ctx->pc = 0x2440bcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)20563);
    // 0x2440c0: 0x358c5044  ori         $t4, $t4, 0x5044
    ctx->pc = 0x2440c0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)20548);
    // 0x2440c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2440C4u;
    {
        const bool branch_taken_0x2440c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2440C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2440C4u;
        // 0x2440c8: 0x8f8ee1cc  lw          $t6, -0x1E34($gp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959564)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2440c4) {
            ctx->pc = 0x2440F0u;
            goto label_2440f0;
        }
    }
    ctx->pc = 0x2440CCu;
label_2440cc:
    // 0x2440cc: 0x3c02534f  lui         $v0, 0x534F
    ctx->pc = 0x2440ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
    // 0x2440d0: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x2440d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x2440d4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2440D4u;
    {
        const bool branch_taken_0x2440d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2440D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2440D4u;
        // 0x2440d8: 0x9783e1e2  lhu         $v1, -0x1E1E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959586)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2440d4) {
            ctx->pc = 0x2440F4u;
            goto label_2440f4;
        }
    }
    ctx->pc = 0x2440DCu;
    // 0x2440dc: 0x3c0d5941  lui         $t5, 0x5941
    ctx->pc = 0x2440dcu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)22849 << 16));
    // 0x2440e0: 0x3c0c4449  lui         $t4, 0x4449
    ctx->pc = 0x2440e0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)17481 << 16));
    // 0x2440e4: 0x35ad4c50  ori         $t5, $t5, 0x4C50
    ctx->pc = 0x2440e4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)19536);
    // 0x2440e8: 0x358c4750  ori         $t4, $t4, 0x4750
    ctx->pc = 0x2440e8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)18256);
    // 0x2440ec: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x2440ecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2440f0:
    // 0x2440f0: 0x9783e1e2  lhu         $v1, -0x1E1E($gp)
    ctx->pc = 0x2440f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959586)));
label_2440f4:
    // 0x2440f4: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x2440f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2440f8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2440F8u;
    {
        const bool branch_taken_0x2440f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2440FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2440F8u;
        // 0x2440fc: 0x9782e1e4  lhu         $v0, -0x1E1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2440f8) {
            ctx->pc = 0x244144u;
            goto label_244144;
        }
    }
    ctx->pc = 0x244100u;
    // 0x244100: 0x24e4fae0  addiu       $a0, $a3, -0x520
    ctx->pc = 0x244100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965984));
    // 0x244104: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x244104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x244108: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x244108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24410c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24410cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x244110: 0x2463fac0  addiu       $v1, $v1, -0x540
    ctx->pc = 0x244110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965952));
    // 0x244114: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x244114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x244118: 0x9787e1e2  lhu         $a3, -0x1E1E($gp)
    ctx->pc = 0x244118u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959586)));
    // 0x24411c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24411cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244120: 0x8c890000  lw          $t1, 0x0($a0)
    ctx->pc = 0x244120u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x244124: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x244124u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x244128: 0x24a5eea0  addiu       $a1, $a1, -0x1160
    ctx->pc = 0x244128u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962848));
    // 0x24412c: 0x8f8ae1cc  lw          $t2, -0x1E34($gp)
    ctx->pc = 0x24412cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959564)));
    // 0x244130: 0x24c64be0  addiu       $a2, $a2, 0x4BE0
    ctx->pc = 0x244130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19424));
    // 0x244134: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x244134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    // 0x244138: 0x1a0582d  daddu       $t3, $t5, $zero
    ctx->pc = 0x244138u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24413c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x24413Cu;
    {
        const bool branch_taken_0x24413c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24413Cu;
        // 0x244140: 0xafae0008  sw          $t6, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24413c) {
            ctx->pc = 0x24418Cu;
            goto label_24418c;
        }
    }
    ctx->pc = 0x244144u;
label_244144:
    // 0x244144: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x244144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x244148: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x244148u;
    {
        const bool branch_taken_0x244148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24414Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244148u;
        // 0x24414c: 0x9782e1e4  lhu         $v0, -0x1E1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244148) {
            ctx->pc = 0x24419Cu;
            goto label_24419c;
        }
    }
    ctx->pc = 0x244150u;
    // 0x244150: 0x24e4fae0  addiu       $a0, $a3, -0x520
    ctx->pc = 0x244150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965984));
    // 0x244154: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x244154u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x244158: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x244158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24415c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24415cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x244160: 0x2463fac0  addiu       $v1, $v1, -0x540
    ctx->pc = 0x244160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965952));
    // 0x244164: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x244164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x244168: 0x8f89e1cc  lw          $t1, -0x1E34($gp)
    ctx->pc = 0x244168u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959564)));
    // 0x24416c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24416cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x244170: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x244170u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x244174: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x244174u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x244178: 0x24a5ef68  addiu       $a1, $a1, -0x1098
    ctx->pc = 0x244178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963048));
    // 0x24417c: 0x24c64be0  addiu       $a2, $a2, 0x4BE0
    ctx->pc = 0x24417cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19424));
    // 0x244180: 0x1a0502d  daddu       $t2, $t5, $zero
    ctx->pc = 0x244180u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244184: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x244184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x244188: 0x180582d  daddu       $t3, $t4, $zero
    ctx->pc = 0x244188u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_24418c:
    // 0x24418c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24418Cu;
    SET_GPR_U32(ctx, 31, 0x244194u);
    ctx->pc = 0x244190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24418Cu;
    // 0x244190: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24418Cu, 0x244194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244194u;
label_244194:
    // 0x244194: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x244194u;
    {
        const bool branch_taken_0x244194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244194u;
        // 0x244198: 0x97a30020  lhu         $v1, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244194) {
            ctx->pc = 0x2441ECu;
            goto label_2441ec;
        }
    }
    ctx->pc = 0x24419Cu;
label_24419c:
    // 0x24419c: 0x24e4fae0  addiu       $a0, $a3, -0x520
    ctx->pc = 0x24419cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965984));
    // 0x2441a0: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x2441a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x2441a4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2441a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2441a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2441a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2441ac: 0x2463fac0  addiu       $v1, $v1, -0x540
    ctx->pc = 0x2441acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965952));
    // 0x2441b0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2441b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2441b4: 0x8f88e1dc  lw          $t0, -0x1E24($gp)
    ctx->pc = 0x2441b4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959580)));
    // 0x2441b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2441b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2441bc: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x2441bcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2441c0: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x2441c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2441c4: 0x24a5efe8  addiu       $a1, $a1, -0x1018
    ctx->pc = 0x2441c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963176));
    // 0x2441c8: 0x8f8be1cc  lw          $t3, -0x1E34($gp)
    ctx->pc = 0x2441c8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959564)));
    // 0x2441cc: 0x24c64be0  addiu       $a2, $a2, 0x4BE0
    ctx->pc = 0x2441ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 19424));
    // 0x2441d0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x2441d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2441d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2441d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2441d8: 0xafad0000  sw          $t5, 0x0($sp)
    ctx->pc = 0x2441d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 13));
    // 0x2441dc: 0xafac0008  sw          $t4, 0x8($sp)
    ctx->pc = 0x2441dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 12));
    // 0x2441e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2441E0u;
    SET_GPR_U32(ctx, 31, 0x2441E8u);
    ctx->pc = 0x2441E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2441E0u;
    // 0x2441e4: 0xafae0010  sw          $t6, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2441E0u, 0x2441E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2441E8u;
label_2441e8:
    // 0x2441e8: 0x97a30020  lhu         $v1, 0x20($sp)
    ctx->pc = 0x2441e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_2441ec:
    // 0x2441ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2441ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2441f0: 0xa382e1ec  sb          $v0, -0x1E14($gp)
    ctx->pc = 0x2441f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294959596), (uint8_t)GPR_U32(ctx, 2));
    // 0x2441f4: 0xa783e1e6  sh          $v1, -0x1E1A($gp)
    ctx->pc = 0x2441f4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294959590), (uint16_t)GPR_U32(ctx, 3));
label_2441f8:
    // 0x2441f8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2441f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2441fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2441FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2441FCu;
        // 0x244200: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2441FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244204u;
    // 0x244204: 0x0  nop
    ctx->pc = 0x244204u;
    // NOP
}
