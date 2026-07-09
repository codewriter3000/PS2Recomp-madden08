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

// Function: FUN_003e0040
// Address: 0x3e0040 - 0x3e0170
void FUN_003e0040_0x3e0040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e0040_0x3e0040");
#endif

    switch (ctx->pc) {
        case 0x3e00a8u: goto label_3e00a8;
        case 0x3e00c4u: goto label_3e00c4;
        case 0x3e0100u: goto label_3e0100;
        default: break;
    }

    ctx->pc = 0x3e0040u;

    // 0x3e0040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e0040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e0044: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x3e0044u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0048: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3e0048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3e004c: 0xa0682d  daddu       $t5, $a1, $zero
    ctx->pc = 0x3e004cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0050: 0x11600043  beqz        $t3, . + 4 + (0x43 << 2)
    ctx->pc = 0x3E0050u;
    {
        const bool branch_taken_0x3e0050 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0050u;
        // 0x3e0054: 0x782d  daddu       $t7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0050) {
            ctx->pc = 0x3E0160u;
            goto label_3e0160;
        }
    }
    ctx->pc = 0x3E0058u;
    // 0x3e0058: 0x81620000  lb          $v0, 0x0($t3)
    ctx->pc = 0x3e0058u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x3e005c: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x3E005Cu;
    {
        const bool branch_taken_0x3e005c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E005Cu;
        // 0x3e0060: 0x7bb00000  lq          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e005c) {
            ctx->pc = 0x3E0164u;
            goto label_3e0164;
        }
    }
    ctx->pc = 0x3E0064u;
    // 0x3e0064: 0x11a00040  beqz        $t5, . + 4 + (0x40 << 2)
    ctx->pc = 0x3E0064u;
    {
        const bool branch_taken_0x3e0064 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0064u;
        // 0x3e0068: 0x1e0102d  daddu       $v0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0064) {
            ctx->pc = 0x3E0168u;
            goto label_3e0168;
        }
    }
    ctx->pc = 0x3E006Cu;
    // 0x3e006c: 0x81a20000  lb          $v0, 0x0($t5)
    ctx->pc = 0x3e006cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x3e0070: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x3E0070u;
    {
        const bool branch_taken_0x3e0070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0070u;
        // 0x3e0074: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e0070) {
            ctx->pc = 0x3E0164u;
            goto label_3e0164;
        }
    }
    ctx->pc = 0x3E0078u;
    // 0x3e0078: 0x91a40000  lbu         $a0, 0x0($t5)
    ctx->pc = 0x3e0078u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x3e007c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e007cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0080: 0x3c180010  lui         $t8, 0x10
    ctx->pc = 0x3e0080u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)16 << 16));
    // 0x3e0084: 0x2442fcd9  addiu       $v0, $v0, -0x327
    ctx->pc = 0x3e0084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966489));
    // 0x3e0088: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x3e0088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x3e008c: 0x40c82d  daddu       $t9, $v0, $zero
    ctx->pc = 0x3e008cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0090: 0x80702d  daddu       $t6, $a0, $zero
    ctx->pc = 0x3e0090u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e0094: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x3e0094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3e0098: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3e0098u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3e009c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x3e009cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x3e00a0: 0xa3700b  movn        $t6, $a1, $v1
    ctx->pc = 0x3e00a0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 14, GPR_VEC(ctx, 5));
    // 0x3e00a4: 0x91640000  lbu         $a0, 0x0($t3)
    ctx->pc = 0x3e00a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
label_3e00a8:
    // 0x3e00a8: 0x991821  addu        $v1, $a0, $t9
    ctx->pc = 0x3e00a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 25)));
    // 0x3e00ac: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x3e00acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e00b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3e00b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3e00b4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E00B4u;
    {
        const bool branch_taken_0x3e00b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E00B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E00B4u;
        // 0x3e00b8: 0x24830020  addiu       $v1, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e00b4) {
            ctx->pc = 0x3E00D0u;
            goto label_3e00d0;
        }
    }
    ctx->pc = 0x3E00BCu;
    // 0x3e00bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3E00BCu;
    {
        const bool branch_taken_0x3e00bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e00bc) {
            ctx->pc = 0x3E00D4u;
            goto label_3e00d4;
        }
    }
    ctx->pc = 0x3E00C4u;
label_3e00c4:
    // 0x3e00c4: 0x160782d  daddu       $t7, $t3, $zero
    ctx->pc = 0x3e00c4u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e00c8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x3E00C8u;
    {
        const bool branch_taken_0x3e00c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E00CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E00C8u;
        // 0x3e00cc: 0x270b0af0  addiu       $t3, $t8, 0xAF0 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 24), 2800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e00c8) {
            ctx->pc = 0x3E0150u;
            goto label_3e0150;
        }
    }
    ctx->pc = 0x3E00D0u;
label_3e00d0:
    // 0x3e00d0: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3e00d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e00d4:
    // 0x3e00d4: 0x546e001f  bnel        $v1, $t6, . + 4 + (0x1F << 2)
    ctx->pc = 0x3E00D4u;
    {
        const bool branch_taken_0x3e00d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 14));
        if (branch_taken_0x3e00d4) {
            ctx->pc = 0x3E00D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E00D4u;
            // 0x3e00d8: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0154u;
            goto label_3e0154;
        }
    }
    ctx->pc = 0x3E00DCu;
    // 0x3e00dc: 0x81a20001  lb          $v0, 0x1($t5)
    ctx->pc = 0x3e00dcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 13), 1)));
    // 0x3e00e0: 0x260cfcd9  addiu       $t4, $s0, -0x327
    ctx->pc = 0x3e00e0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966489));
    // 0x3e00e4: 0x25aa0001  addiu       $t2, $t5, 0x1
    ctx->pc = 0x3e00e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x3e00e8: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E00E8u;
    {
        const bool branch_taken_0x3e00e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E00ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E00E8u;
        // 0x3e00ec: 0x25690001  addiu       $t1, $t3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e00e8) {
            ctx->pc = 0x3E00C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e00c4;
        }
    }
    ctx->pc = 0x3E00F0u;
    // 0x3e00f0: 0x81620001  lb          $v0, 0x1($t3)
    ctx->pc = 0x3e00f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 1)));
    // 0x3e00f4: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x3E00F4u;
    {
        const bool branch_taken_0x3e00f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e00f4) {
            ctx->pc = 0x3E00F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E00F4u;
            // 0x3e00f8: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0154u;
            goto label_3e0154;
        }
    }
    ctx->pc = 0x3E00FCu;
    // 0x3e00fc: 0x91270000  lbu         $a3, 0x0($t1)
    ctx->pc = 0x3e00fcu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
label_3e0100:
    // 0x3e0100: 0x91480000  lbu         $t0, 0x0($t2)
    ctx->pc = 0x3e0100u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x3e0104: 0xec2021  addu        $a0, $a3, $t4
    ctx->pc = 0x3e0104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x3e0108: 0x24e60020  addiu       $a2, $a3, 0x20
    ctx->pc = 0x3e0108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x3e010c: 0x10c2821  addu        $a1, $t0, $t4
    ctx->pc = 0x3e010cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
    // 0x3e0110: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3e0110u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e0114: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x3e0114u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e0118: 0x25040020  addiu       $a0, $t0, 0x20
    ctx->pc = 0x3e0118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x3e011c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3e011cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3e0120: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x3e0120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x3e0124: 0xe2300a  movz        $a2, $a3, $v0
    ctx->pc = 0x3e0124u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
    // 0x3e0128: 0x103200a  movz        $a0, $t0, $v1
    ctx->pc = 0x3e0128u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 8));
    // 0x3e012c: 0x54c40009  bnel        $a2, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E012Cu;
    {
        const bool branch_taken_0x3e012c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x3e012c) {
            ctx->pc = 0x3E0130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E012Cu;
            // 0x3e0130: 0x256b0001  addiu       $t3, $t3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0154u;
            goto label_3e0154;
        }
    }
    ctx->pc = 0x3E0134u;
    // 0x3e0134: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x3e0134u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x3e0138: 0x81420000  lb          $v0, 0x0($t2)
    ctx->pc = 0x3e0138u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x3e013c: 0x1040ffe1  beqz        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x3E013Cu;
    {
        const bool branch_taken_0x3e013c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E0140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E013Cu;
        // 0x3e0140: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e013c) {
            ctx->pc = 0x3E00C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e00c4;
        }
    }
    ctx->pc = 0x3E0144u;
    // 0x3e0144: 0x81220000  lb          $v0, 0x0($t1)
    ctx->pc = 0x3e0144u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x3e0148: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x3E0148u;
    {
        const bool branch_taken_0x3e0148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e0148) {
            ctx->pc = 0x3E014Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0148u;
            // 0x3e014c: 0x91270000  lbu         $a3, 0x0($t1) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E0100u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e0100;
        }
    }
    ctx->pc = 0x3E0150u;
label_3e0150:
    // 0x3e0150: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x3e0150u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
label_3e0154:
    // 0x3e0154: 0x81620000  lb          $v0, 0x0($t3)
    ctx->pc = 0x3e0154u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x3e0158: 0x5440ffd3  bnel        $v0, $zero, . + 4 + (-0x2D << 2)
    ctx->pc = 0x3E0158u;
    {
        const bool branch_taken_0x3e0158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e0158) {
            ctx->pc = 0x3E015Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E0158u;
            // 0x3e015c: 0x91640000  lbu         $a0, 0x0($t3) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E00A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e00a8;
        }
    }
    ctx->pc = 0x3E0160u;
label_3e0160:
    // 0x3e0160: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3e0160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3e0164:
    // 0x3e0164: 0x1e0102d  daddu       $v0, $t7, $zero
    ctx->pc = 0x3e0164u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
label_3e0168:
    // 0x3e0168: 0x3e00008  jr          $ra
    ctx->pc = 0x3E0168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E016Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E0168u;
        // 0x3e016c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E0168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E0170u;
}
