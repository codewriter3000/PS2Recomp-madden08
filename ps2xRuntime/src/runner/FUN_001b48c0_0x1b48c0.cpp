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

// Function: FUN_001b48c0
// Address: 0x1b48c0 - 0x1b4a30
void FUN_001b48c0_0x1b48c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b48c0_0x1b48c0");
#endif

    switch (ctx->pc) {
        case 0x1b48e8u: goto label_1b48e8;
        case 0x1b4910u: goto label_1b4910;
        case 0x1b4968u: goto label_1b4968;
        case 0x1b49a0u: goto label_1b49a0;
        case 0x1b49f8u: goto label_1b49f8;
        default: break;
    }

    ctx->pc = 0x1b48c0u;

    // 0x1b48c0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1b48c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1b48c4: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x1b48c4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b48c8: 0x2463eff8  addiu       $v1, $v1, -0x1008
    ctx->pc = 0x1b48c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963192));
    // 0x1b48cc: 0x9462002e  lhu         $v0, 0x2E($v1)
    ctx->pc = 0x1b48ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x93F026u));
    // 0x1b48d0: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1B48D0u;
    {
        const bool branch_taken_0x1b48d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B48D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B48D0u;
        // 0x1b48d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b48d0) {
            ctx->pc = 0x1B49DCu;
            goto label_1b49dc;
        }
    }
    ctx->pc = 0x1B48D8u;
    // 0x1b48d8: 0x60582d  daddu       $t3, $v1, $zero
    ctx->pc = 0x1b48d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b48dc: 0x1c0682d  daddu       $t5, $t6, $zero
    ctx->pc = 0x1b48dcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b48e0: 0x8d630010  lw          $v1, 0x10($t3)
    ctx->pc = 0x1b48e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
    // 0x1b48e4: 0x0  nop
    ctx->pc = 0x1b48e4u;
    // NOP
label_1b48e8:
    // 0x1b48e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b48e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b48ec: 0x65080  sll         $t2, $a2, 2
    ctx->pc = 0x1b48ecu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1b48f0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b48f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b48f4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b48f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b48f8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B48F8u;
    {
        const bool branch_taken_0x1b48f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B48FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B48F8u;
        // 0x1b48fc: 0x24cc0001  addiu       $t4, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b48f8) {
            ctx->pc = 0x1B4944u;
            goto label_1b4944;
        }
    }
    ctx->pc = 0x1B4900u;
    // 0x1b4900: 0x25a8eff8  addiu       $t0, $t5, -0x1008
    ctx->pc = 0x1b4900u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 13), 4294963192));
    // 0x1b4904: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x1b4904u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4908: 0x8d030018  lw          $v1, 0x18($t0)
    ctx->pc = 0x1b4908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x1b490c: 0x0  nop
    ctx->pc = 0x1b490cu;
    // NOP
label_1b4910:
    // 0x1b4910: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x1b4910u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1b4914: 0x24e50001  addiu       $a1, $a3, 0x1
    ctx->pc = 0x1b4914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b4918: 0x1231821  addu        $v1, $t1, $v1
    ctx->pc = 0x1b4918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x1b491c: 0x30a7ffff  andi        $a3, $a1, 0xFFFF
    ctx->pc = 0x1b491cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1b4920: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b4920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4924: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1b4924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b4928: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1b4928u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1b492c: 0x8d020010  lw          $v0, 0x10($t0)
    ctx->pc = 0x1b492cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x1b4930: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1b4930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1b4934: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1b4934u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b4938: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x1b4938u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1b493c: 0x5460fff4  bnel        $v1, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x1B493Cu;
    {
        const bool branch_taken_0x1b493c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b493c) {
            ctx->pc = 0x1B4940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B493Cu;
            // 0x1b4940: 0x8d030018  lw          $v1, 0x18($t0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4910;
        }
    }
    ctx->pc = 0x1B4944u;
label_1b4944:
    // 0x1b4944: 0x8d620014  lw          $v0, 0x14($t3)
    ctx->pc = 0x1b4944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 20)));
    // 0x1b4948: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1b4948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1b494c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1b494cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b4950: 0x9563002a  lhu         $v1, 0x2A($t3)
    ctx->pc = 0x1b4950u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 42)));
    // 0x1b4954: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1B4954u;
    {
        const bool branch_taken_0x1b4954 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4954u;
        // 0x1b4958: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4954) {
            ctx->pc = 0x1B4990u;
            goto label_1b4990;
        }
    }
    ctx->pc = 0x1B495Cu;
    // 0x1b495c: 0x25a6eff8  addiu       $a2, $t5, -0x1008
    ctx->pc = 0x1b495cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), 4294963192));
    // 0x1b4960: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x1b4960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4964: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x1b4964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_1b4968:
    // 0x1b4968: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x1b4968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1b496c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1b496cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1b4970: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b4970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4974: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1b4974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1b4978: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1b4978u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b497c: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1b497cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b4980: 0x94c2002a  lhu         $v0, 0x2A($a2)
    ctx->pc = 0x1b4980u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 42)));
    // 0x1b4984: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x1b4984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b4988: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B4988u;
    {
        const bool branch_taken_0x1b4988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4988) {
            ctx->pc = 0x1B498Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B4988u;
            // 0x1b498c: 0x8cc3001c  lw          $v1, 0x1C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B4968u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b4968;
        }
    }
    ctx->pc = 0x1B4990u;
label_1b4990:
    // 0x1b4990: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x1b4990u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4994: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b4994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4998: 0x25a6eff8  addiu       $a2, $t5, -0x1008
    ctx->pc = 0x1b4998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 13), 4294963192));
    // 0x1b499c: 0x8cc30024  lw          $v1, 0x24($a2)
    ctx->pc = 0x1b499cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
label_1b49a0:
    // 0x1b49a0: 0x24a40001  addiu       $a0, $a1, 0x1
    ctx->pc = 0x1b49a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1b49a4: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1b49a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1b49a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1b49a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b49ac: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1b49acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1b49b0: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1b49b0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b49b4: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x1b49b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b49b8: 0x94c20028  lhu         $v0, 0x28($a2)
    ctx->pc = 0x1b49b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x1b49bc: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1b49bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1b49c0: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B49C0u;
    {
        const bool branch_taken_0x1b49c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b49c0) {
            ctx->pc = 0x1B49C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B49C0u;
            // 0x1b49c4: 0x8cc30024  lw          $v1, 0x24($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B49A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b49a0;
        }
    }
    ctx->pc = 0x1B49C8u;
    // 0x1b49c8: 0x9562002e  lhu         $v0, 0x2E($t3)
    ctx->pc = 0x1b49c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 46)));
    // 0x1b49cc: 0x3186ffff  andi        $a2, $t4, 0xFFFF
    ctx->pc = 0x1b49ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 12) & (uint64_t)(uint16_t)65535);
    // 0x1b49d0: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x1b49d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b49d4: 0x5440ffc4  bnel        $v0, $zero, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1B49D4u;
    {
        const bool branch_taken_0x1b49d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b49d4) {
            ctx->pc = 0x1B49D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B49D4u;
            // 0x1b49d8: 0x8d630010  lw          $v1, 0x10($t3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B48E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b48e8;
        }
    }
    ctx->pc = 0x1B49DCu;
label_1b49dc:
    // 0x1b49dc: 0x25c3eff8  addiu       $v1, $t6, -0x1008
    ctx->pc = 0x1b49dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 14), 4294963192));
    // 0x1b49e0: 0x9462002c  lhu         $v0, 0x2C($v1)
    ctx->pc = 0x1b49e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x1b49e4: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B49E4u;
    {
        const bool branch_taken_0x1b49e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B49E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B49E4u;
        // 0x1b49e8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b49e4) {
            ctx->pc = 0x1B4A28u;
            goto label_1b4a28;
        }
    }
    ctx->pc = 0x1B49ECu;
    // 0x1b49ec: 0x1c0482d  daddu       $t1, $t6, $zero
    ctx->pc = 0x1b49ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b49f0: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x1b49f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b49f4: 0x8d22eff8  lw          $v0, -0x1008($t1)
    ctx->pc = 0x1b49f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294963192)));
label_1b49f8:
    // 0x1b49f8: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x1b49f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1b49fc: 0x8d060004  lw          $a2, 0x4($t0)
    ctx->pc = 0x1b49fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x1b4a00: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x1b4a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1b4a04: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b4a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b4a08: 0x3087ffff  andi        $a3, $a0, 0xFFFF
    ctx->pc = 0x1b4a08u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b4a0c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1b4a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b4a10: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1b4a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1b4a14: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x1b4a14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x1b4a18: 0x9502002c  lhu         $v0, 0x2C($t0)
    ctx->pc = 0x1b4a18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 44)));
    // 0x1b4a1c: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1b4a1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1b4a20: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1B4A20u;
    {
        const bool branch_taken_0x1b4a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4A20u;
        // 0x1b4a24: 0x8d22eff8  lw          $v0, -0x1008($t1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294963192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4a20) {
            ctx->pc = 0x1B49F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b49f8;
        }
    }
    ctx->pc = 0x1B4A28u;
label_1b4a28:
    // 0x1b4a28: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4A30u;
}
