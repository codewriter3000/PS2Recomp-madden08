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

// Function: sub_00828998
// Address: 0x828998 - 0x828c50
void sub_00828998_0x828998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00828998_0x828998");
#endif

    ctx->pc = 0x828998u;

    // 0x828998: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x828998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82899c: 0x240b0004  addiu       $t3, $zero, 0x4
    ctx->pc = 0x82899cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8289a0: 0x8ce90184  lw          $t1, 0x184($a3)
    ctx->pc = 0x8289a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 388)));
    // 0x8289a4: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x8289a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8289a8: 0x8cea0160  lw          $t2, 0x160($a3)
    ctx->pc = 0x8289a8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 352)));
    // 0x8289ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x8289acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8289b0: 0x39220003  xori        $v0, $t1, 0x3
    ctx->pc = 0x8289b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)3);
    // 0x8289b4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x8289b4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8289b8: 0x240e0003  addiu       $t6, $zero, 0x3
    ctx->pc = 0x8289b8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8289bc: 0x154e0044  bne         $t2, $t6, . + 4 + (0x44 << 2)
    ctx->pc = 0x8289BCu;
    {
        const bool branch_taken_0x8289bc = (GPR_U64(ctx, 10) != GPR_U64(ctx, 14));
        ctx->pc = 0x8289C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8289BCu;
        // 0x8289c0: 0x182580a  movz        $t3, $t4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8289bc) {
            ctx->pc = 0x828AD0u;
            goto label_828ad0;
        }
    }
    ctx->pc = 0x8289C4u;
    // 0x8289c4: 0x8ce200b4  lw          $v0, 0xB4($a3)
    ctx->pc = 0x8289c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 180)));
    // 0x8289c8: 0x8ce300b8  lw          $v1, 0xB8($a3)
    ctx->pc = 0x8289c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 184)));
    // 0x8289cc: 0x8ce501d4  lw          $a1, 0x1D4($a3)
    ctx->pc = 0x8289ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
    // 0x8289d0: 0x8ce601e4  lw          $a2, 0x1E4($a3)
    ctx->pc = 0x8289d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 484)));
    // 0x8289d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x8289d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x8289d8: 0x8ce401f4  lw          $a0, 0x1F4($a3)
    ctx->pc = 0x8289d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 500)));
    // 0x8289dc: 0x4b102a  slt         $v0, $v0, $t3
    ctx->pc = 0x8289dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 11)) ? 1 : 0);
    // 0x8289e0: 0xace501d0  sw          $a1, 0x1D0($a3)
    ctx->pc = 0x8289e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 464), GPR_U32(ctx, 5));
    // 0x8289e4: 0xace601e0  sw          $a2, 0x1E0($a3)
    ctx->pc = 0x8289e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 480), GPR_U32(ctx, 6));
    // 0x8289e8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8289E8u;
    {
        const bool branch_taken_0x8289e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8289ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8289E8u;
        // 0x8289ec: 0xace401f0  sw          $a0, 0x1F0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 496), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8289e8) {
            ctx->pc = 0x8289FCu;
            goto label_8289fc;
        }
    }
    ctx->pc = 0x8289F0u;
    // 0x8289f0: 0xace000fc  sw          $zero, 0xFC($a3)
    ctx->pc = 0x8289f0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 252), GPR_U32(ctx, 0));
    // 0x8289f4: 0xace001b8  sw          $zero, 0x1B8($a3)
    ctx->pc = 0x8289f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 440), GPR_U32(ctx, 0));
    // 0x8289f8: 0xace001b4  sw          $zero, 0x1B4($a3)
    ctx->pc = 0x8289f8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 436), GPR_U32(ctx, 0));
label_8289fc:
    // 0x8289fc: 0x8ce200fc  lw          $v0, 0xFC($a3)
    ctx->pc = 0x8289fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 252)));
    // 0x828a00: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x828A00u;
    {
        const bool branch_taken_0x828a00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x828a00) {
            ctx->pc = 0x828A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828A00u;
            // 0x828a04: 0x8ce201b4  lw          $v0, 0x1B4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828A18u;
            goto label_828a18;
        }
    }
    ctx->pc = 0x828A08u;
    // 0x828a08: 0x8ce201b8  lw          $v0, 0x1B8($a3)
    ctx->pc = 0x828a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 440)));
    // 0x828a0c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x828A0Cu;
    {
        const bool branch_taken_0x828a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x828a0c) {
            ctx->pc = 0x828A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828A0Cu;
            // 0x828a10: 0xace000fc  sw          $zero, 0xFC($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828A40u;
            goto label_828a40;
        }
    }
    ctx->pc = 0x828A14u;
    // 0x828a14: 0x8ce201b4  lw          $v0, 0x1B4($a3)
    ctx->pc = 0x828a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
label_828a18:
    // 0x828a18: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x828A18u;
    {
        const bool branch_taken_0x828a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x828a18) {
            ctx->pc = 0x828A1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828A18u;
            // 0x828a1c: 0xace000fc  sw          $zero, 0xFC($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 252), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828A40u;
            goto label_828a40;
        }
    }
    ctx->pc = 0x828A20u;
    // 0x828a20: 0x8ce201c8  lw          $v0, 0x1C8($a3)
    ctx->pc = 0x828a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x828a24: 0x8ce401d8  lw          $a0, 0x1D8($a3)
    ctx->pc = 0x828a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
    // 0x828a28: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x828a28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x828a2c: 0x8ce301e8  lw          $v1, 0x1E8($a3)
    ctx->pc = 0x828a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 488)));
    // 0x828a30: 0xac800028  sw          $zero, 0x28($a0)
    ctx->pc = 0x828a30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 0));
    // 0x828a34: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x828a34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x828a38: 0x8ce90184  lw          $t1, 0x184($a3)
    ctx->pc = 0x828a38u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 388)));
    // 0x828a3c: 0xace000fc  sw          $zero, 0xFC($a3)
    ctx->pc = 0x828a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 252), GPR_U32(ctx, 0));
label_828a40:
    // 0x828a40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x828a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x828a44: 0x1522000b  bne         $t1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x828A44u;
    {
        const bool branch_taken_0x828a44 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 2));
        ctx->pc = 0x828A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828A44u;
        // 0x828a48: 0xace001b8  sw          $zero, 0x1B8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 440), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828a44) {
            ctx->pc = 0x828A74u;
            goto label_828a74;
        }
    }
    ctx->pc = 0x828A4Cu;
    // 0x828a4c: 0x8ce301c8  lw          $v1, 0x1C8($a3)
    ctx->pc = 0x828a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x828a50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x828a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x828a54: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x828a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x828a58: 0x50440018  beql        $v0, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x828A58u;
    {
        const bool branch_taken_0x828a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x828a58) {
            ctx->pc = 0x828A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828A58u;
            // 0x828a5c: 0x8ce301cc  lw          $v1, 0x1CC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828ABCu;
            goto label_828abc;
        }
    }
    ctx->pc = 0x828A60u;
    // 0x828a60: 0x8ce201b4  lw          $v0, 0x1B4($a3)
    ctx->pc = 0x828a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
    // 0x828a64: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x828A64u;
    {
        const bool branch_taken_0x828a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x828A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828A64u;
        // 0x828a68: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828a64) {
            ctx->pc = 0x828B88u;
            goto label_828b88;
        }
    }
    ctx->pc = 0x828A6Cu;
    // 0x828a6c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x828A6Cu;
    {
        const bool branch_taken_0x828a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x828A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828A6Cu;
        // 0x828a70: 0x8ce301cc  lw          $v1, 0x1CC($a3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828a6c) {
            ctx->pc = 0x828ABCu;
            goto label_828abc;
        }
    }
    ctx->pc = 0x828A74u;
label_828a74:
    // 0x828a74: 0x8ce201d8  lw          $v0, 0x1D8($a3)
    ctx->pc = 0x828a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
    // 0x828a78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x828a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x828a7c: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x828a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x828a80: 0x54830006  bnel        $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x828A80u;
    {
        const bool branch_taken_0x828a80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x828a80) {
            ctx->pc = 0x828A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828A80u;
            // 0x828a84: 0x8ce201b4  lw          $v0, 0x1B4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828A9Cu;
            goto label_828a9c;
        }
    }
    ctx->pc = 0x828A88u;
    // 0x828a88: 0x8ce201e8  lw          $v0, 0x1E8($a3)
    ctx->pc = 0x828a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 488)));
    // 0x828a8c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x828a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x828a90: 0x50640005  beql        $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x828A90u;
    {
        const bool branch_taken_0x828a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x828a90) {
            ctx->pc = 0x828A94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828A90u;
            // 0x828a94: 0x8ce201dc  lw          $v0, 0x1DC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828AA8u;
            goto label_828aa8;
        }
    }
    ctx->pc = 0x828A98u;
    // 0x828a98: 0x8ce201b4  lw          $v0, 0x1B4($a3)
    ctx->pc = 0x828a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 436)));
label_828a9c:
    // 0x828a9c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x828A9Cu;
    {
        const bool branch_taken_0x828a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x828AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828A9Cu;
        // 0x828aa0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828a9c) {
            ctx->pc = 0x828B88u;
            goto label_828b88;
        }
    }
    ctx->pc = 0x828AA4u;
    // 0x828aa4: 0x8ce201dc  lw          $v0, 0x1DC($a3)
    ctx->pc = 0x828aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
label_828aa8:
    // 0x828aa8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x828aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x828aac: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x828aacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x828ab0: 0x14830035  bne         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x828AB0u;
    {
        const bool branch_taken_0x828ab0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x828AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828AB0u;
        // 0x828ab4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828ab0) {
            ctx->pc = 0x828B88u;
            goto label_828b88;
        }
    }
    ctx->pc = 0x828AB8u;
    // 0x828ab8: 0x8ce301ec  lw          $v1, 0x1EC($a3)
    ctx->pc = 0x828ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 492)));
label_828abc:
    // 0x828abc: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x828abcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828ac0: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x828ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x828ac4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x828ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x828ac8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x828AC8u;
    {
        const bool branch_taken_0x828ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x828ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828AC8u;
        // 0x828acc: 0x2680b  movn        $t5, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828ac8) {
            ctx->pc = 0x828B84u;
            goto label_828b84;
        }
    }
    ctx->pc = 0x828AD0u;
label_828ad0:
    // 0x828ad0: 0x54a0000e  bnel        $a1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x828AD0u;
    {
        const bool branch_taken_0x828ad0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x828ad0) {
            ctx->pc = 0x828AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828AD0u;
            // 0x828ad4: 0x8ce201cc  lw          $v0, 0x1CC($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828B0Cu;
            goto label_828b0c;
        }
    }
    ctx->pc = 0x828AD8u;
    // 0x828ad8: 0x8ce601c8  lw          $a2, 0x1C8($a3)
    ctx->pc = 0x828ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x828adc: 0x8ce401cc  lw          $a0, 0x1CC($a3)
    ctx->pc = 0x828adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
    // 0x828ae0: 0xace601cc  sw          $a2, 0x1CC($a3)
    ctx->pc = 0x828ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 460), GPR_U32(ctx, 6));
    // 0x828ae4: 0x8ce601d8  lw          $a2, 0x1D8($a3)
    ctx->pc = 0x828ae4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
    // 0x828ae8: 0x8ce301dc  lw          $v1, 0x1DC($a3)
    ctx->pc = 0x828ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
    // 0x828aec: 0xace601dc  sw          $a2, 0x1DC($a3)
    ctx->pc = 0x828aecu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 476), GPR_U32(ctx, 6));
    // 0x828af0: 0x8ce601e8  lw          $a2, 0x1E8($a3)
    ctx->pc = 0x828af0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 488)));
    // 0x828af4: 0x8ce201ec  lw          $v0, 0x1EC($a3)
    ctx->pc = 0x828af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 492)));
    // 0x828af8: 0xace401c8  sw          $a0, 0x1C8($a3)
    ctx->pc = 0x828af8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 456), GPR_U32(ctx, 4));
    // 0x828afc: 0xace301d8  sw          $v1, 0x1D8($a3)
    ctx->pc = 0x828afcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 472), GPR_U32(ctx, 3));
    // 0x828b00: 0xace201e8  sw          $v0, 0x1E8($a3)
    ctx->pc = 0x828b00u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 488), GPR_U32(ctx, 2));
    // 0x828b04: 0xace601ec  sw          $a2, 0x1EC($a3)
    ctx->pc = 0x828b04u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 492), GPR_U32(ctx, 6));
    // 0x828b08: 0x8ce201cc  lw          $v0, 0x1CC($a3)
    ctx->pc = 0x828b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 460)));
label_828b0c:
    // 0x828b0c: 0x8ce401dc  lw          $a0, 0x1DC($a3)
    ctx->pc = 0x828b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 476)));
    // 0x828b10: 0x8ce301ec  lw          $v1, 0x1EC($a3)
    ctx->pc = 0x828b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 492)));
    // 0x828b14: 0xace201d0  sw          $v0, 0x1D0($a3)
    ctx->pc = 0x828b14u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 464), GPR_U32(ctx, 2));
    // 0x828b18: 0xace401e0  sw          $a0, 0x1E0($a3)
    ctx->pc = 0x828b18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 480), GPR_U32(ctx, 4));
    // 0x828b1c: 0x152e0006  bne         $t1, $t6, . + 4 + (0x6 << 2)
    ctx->pc = 0x828B1Cu;
    {
        const bool branch_taken_0x828b1c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 14));
        ctx->pc = 0x828B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828B1Cu;
        // 0x828b20: 0xace301f0  sw          $v1, 0x1F0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 496), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828b1c) {
            ctx->pc = 0x828B38u;
            goto label_828b38;
        }
    }
    ctx->pc = 0x828B24u;
    // 0x828b24: 0x554c0017  bnel        $t2, $t4, . + 4 + (0x17 << 2)
    ctx->pc = 0x828B24u;
    {
        const bool branch_taken_0x828b24 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 12));
        if (branch_taken_0x828b24) {
            ctx->pc = 0x828B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828B24u;
            // 0x828b28: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828B84u;
            goto label_828b84;
        }
    }
    ctx->pc = 0x828B2Cu;
    // 0x828b2c: 0x8ce201c8  lw          $v0, 0x1C8($a3)
    ctx->pc = 0x828b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 456)));
    // 0x828b30: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x828B30u;
    {
        const bool branch_taken_0x828b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x828B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828B30u;
        // 0x828b34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828b30) {
            ctx->pc = 0x828B74u;
            goto label_828b74;
        }
    }
    ctx->pc = 0x828B38u;
label_828b38:
    // 0x828b38: 0x39220001  xori        $v0, $t1, 0x1
    ctx->pc = 0x828b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) ^ (uint64_t)(uint16_t)1);
    // 0x828b3c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x828b3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x828b40: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x828b40u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x828b44: 0x154c000e  bne         $t2, $t4, . + 4 + (0xE << 2)
    ctx->pc = 0x828B44u;
    {
        const bool branch_taken_0x828b44 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 12));
        ctx->pc = 0x828B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828B44u;
        // 0x828b48: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828b44) {
            ctx->pc = 0x828B80u;
            goto label_828b80;
        }
    }
    ctx->pc = 0x828B4Cu;
    // 0x828b4c: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x828B4Cu;
    {
        const bool branch_taken_0x828b4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x828b4c) {
            ctx->pc = 0x828B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828B4Cu;
            // 0x828b50: 0x8ce201d8  lw          $v0, 0x1D8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828B64u;
            goto label_828b64;
        }
    }
    ctx->pc = 0x828B54u;
    // 0x828b54: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x828b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x828b58: 0x5046000a  beql        $v0, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x828B58u;
    {
        const bool branch_taken_0x828b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x828b58) {
            ctx->pc = 0x828B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828B58u;
            // 0x828b5c: 0x240d0001  addiu       $t5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828B84u;
            goto label_828b84;
        }
    }
    ctx->pc = 0x828B60u;
    // 0x828b60: 0x8ce201d8  lw          $v0, 0x1D8($a3)
    ctx->pc = 0x828b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 472)));
label_828b64:
    // 0x828b64: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x828b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x828b68: 0x14860007  bne         $a0, $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x828B68u;
    {
        const bool branch_taken_0x828b68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x828B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828B68u;
        // 0x828b6c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828b68) {
            ctx->pc = 0x828B88u;
            goto label_828b88;
        }
    }
    ctx->pc = 0x828B70u;
    // 0x828b70: 0x8ce201e8  lw          $v0, 0x1E8($a3)
    ctx->pc = 0x828b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 488)));
label_828b74:
    // 0x828b74: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x828b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x828b78: 0x14640003  bne         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x828B78u;
    {
        const bool branch_taken_0x828b78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x828B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828B78u;
        // 0x828b7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828b78) {
            ctx->pc = 0x828B88u;
            goto label_828b88;
        }
    }
    ctx->pc = 0x828B80u;
label_828b80:
    // 0x828b80: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x828b80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_828b84:
    // 0x828b84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x828b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_828b88:
    // 0x828b88: 0x1122000c  beq         $t1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x828B88u;
    {
        const bool branch_taken_0x828b88 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x828B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828B88u;
        // 0x828b8c: 0x29220003  slti        $v0, $t1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x828b88) {
            ctx->pc = 0x828BBCu;
            goto label_828bbc;
        }
    }
    ctx->pc = 0x828B90u;
    // 0x828b90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x828B90u;
    {
        const bool branch_taken_0x828b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x828B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828B90u;
        // 0x828b94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828b90) {
            ctx->pc = 0x828BA8u;
            goto label_828ba8;
        }
    }
    ctx->pc = 0x828B98u;
    // 0x828b98: 0x51220009  beql        $t1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x828B98u;
    {
        const bool branch_taken_0x828b98 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x828b98) {
            ctx->pc = 0x828B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828B98u;
            // 0x828b9c: 0x8ce801e0  lw          $t0, 0x1E0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 480)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828BC0u;
            goto label_828bc0;
        }
    }
    ctx->pc = 0x828BA0u;
    // 0x828ba0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x828BA0u;
    {
        const bool branch_taken_0x828ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x828BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828BA0u;
        // 0x828ba4: 0xad000028  sw          $zero, 0x28($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828ba0) {
            ctx->pc = 0x828BC4u;
            goto label_828bc4;
        }
    }
    ctx->pc = 0x828BA8u;
label_828ba8:
    // 0x828ba8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x828ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x828bac: 0x51220004  beql        $t1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x828BACu;
    {
        const bool branch_taken_0x828bac = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        if (branch_taken_0x828bac) {
            ctx->pc = 0x828BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828BACu;
            // 0x828bb0: 0x8ce801d0  lw          $t0, 0x1D0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828BC0u;
            goto label_828bc0;
        }
    }
    ctx->pc = 0x828BB4u;
    // 0x828bb4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x828BB4u;
    {
        const bool branch_taken_0x828bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x828BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828BB4u;
        // 0x828bb8: 0xad000028  sw          $zero, 0x28($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828bb4) {
            ctx->pc = 0x828BC4u;
            goto label_828bc4;
        }
    }
    ctx->pc = 0x828BBCu;
label_828bbc:
    // 0x828bbc: 0x8ce801f0  lw          $t0, 0x1F0($a3)
    ctx->pc = 0x828bbcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 496)));
label_828bc0:
    // 0x828bc0: 0xad000028  sw          $zero, 0x28($t0)
    ctx->pc = 0x828bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 40), GPR_U32(ctx, 0));
label_828bc4:
    // 0x828bc4: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x828bc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x828bc8: 0xdce30838  ld          $v1, 0x838($a3)
    ctx->pc = 0x828bc8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 2104)));
    // 0x828bcc: 0x8ce40160  lw          $a0, 0x160($a3)
    ctx->pc = 0x828bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 352)));
    // 0x828bd0: 0xfd030018  sd          $v1, 0x18($t0)
    ctx->pc = 0x828bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 24), GPR_U64(ctx, 3));
    // 0x828bd4: 0xad04002c  sw          $a0, 0x2C($t0)
    ctx->pc = 0x828bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 44), GPR_U32(ctx, 4));
    // 0x828bd8: 0xdce30840  ld          $v1, 0x840($a3)
    ctx->pc = 0x828bd8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 7), 2112)));
    // 0x828bdc: 0x8ce40184  lw          $a0, 0x184($a3)
    ctx->pc = 0x828bdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 388)));
    // 0x828be0: 0xfd030020  sd          $v1, 0x20($t0)
    ctx->pc = 0x828be0u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 32), GPR_U64(ctx, 3));
    // 0x828be4: 0xad040030  sw          $a0, 0x30($t0)
    ctx->pc = 0x828be4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 48), GPR_U32(ctx, 4));
    // 0x828be8: 0x8ce3014c  lw          $v1, 0x14C($a3)
    ctx->pc = 0x828be8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 332)));
    // 0x828bec: 0xad030034  sw          $v1, 0x34($t0)
    ctx->pc = 0x828becu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 52), GPR_U32(ctx, 3));
    // 0x828bf0: 0x8ce40198  lw          $a0, 0x198($a3)
    ctx->pc = 0x828bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 408)));
    // 0x828bf4: 0xad040038  sw          $a0, 0x38($t0)
    ctx->pc = 0x828bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 56), GPR_U32(ctx, 4));
    // 0x828bf8: 0x8ce30188  lw          $v1, 0x188($a3)
    ctx->pc = 0x828bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 392)));
    // 0x828bfc: 0xad03003c  sw          $v1, 0x3C($t0)
    ctx->pc = 0x828bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 60), GPR_U32(ctx, 3));
    // 0x828c00: 0x8ce40194  lw          $a0, 0x194($a3)
    ctx->pc = 0x828c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 404)));
    // 0x828c04: 0xad040040  sw          $a0, 0x40($t0)
    ctx->pc = 0x828c04u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 64), GPR_U32(ctx, 4));
    // 0x828c08: 0x8ce3019c  lw          $v1, 0x19C($a3)
    ctx->pc = 0x828c08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 412)));
    // 0x828c0c: 0xad030044  sw          $v1, 0x44($t0)
    ctx->pc = 0x828c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 68), GPR_U32(ctx, 3));
    // 0x828c10: 0x8ce401a0  lw          $a0, 0x1A0($a3)
    ctx->pc = 0x828c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 416)));
    // 0x828c14: 0xad040048  sw          $a0, 0x48($t0)
    ctx->pc = 0x828c14u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 72), GPR_U32(ctx, 4));
    // 0x828c18: 0x8ce301a4  lw          $v1, 0x1A4($a3)
    ctx->pc = 0x828c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 420)));
    // 0x828c1c: 0xad03004c  sw          $v1, 0x4C($t0)
    ctx->pc = 0x828c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 76), GPR_U32(ctx, 3));
    // 0x828c20: 0x8ce401a8  lw          $a0, 0x1A8($a3)
    ctx->pc = 0x828c20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 424)));
    // 0x828c24: 0xad040050  sw          $a0, 0x50($t0)
    ctx->pc = 0x828c24u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 80), GPR_U32(ctx, 4));
    // 0x828c28: 0x8ce301ac  lw          $v1, 0x1AC($a3)
    ctx->pc = 0x828c28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 428)));
    // 0x828c2c: 0xad030054  sw          $v1, 0x54($t0)
    ctx->pc = 0x828c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 84), GPR_U32(ctx, 3));
    // 0x828c30: 0x8ce401b0  lw          $a0, 0x1B0($a3)
    ctx->pc = 0x828c30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 432)));
    // 0x828c34: 0xad040058  sw          $a0, 0x58($t0)
    ctx->pc = 0x828c34u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 88), GPR_U32(ctx, 4));
    // 0x828c38: 0x8ce30158  lw          $v1, 0x158($a3)
    ctx->pc = 0x828c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 344)));
    // 0x828c3c: 0xad03005c  sw          $v1, 0x5C($t0)
    ctx->pc = 0x828c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 92), GPR_U32(ctx, 3));
    // 0x828c40: 0x8ce4015c  lw          $a0, 0x15C($a3)
    ctx->pc = 0x828c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 348)));
    // 0x828c44: 0x3e00008  jr          $ra
    ctx->pc = 0x828C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x828C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828C44u;
        // 0x828c48: 0xad040060  sw          $a0, 0x60($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 96), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x828C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x828C4Cu;
    // 0x828c4c: 0x0  nop
    ctx->pc = 0x828c4cu;
    // NOP
}
