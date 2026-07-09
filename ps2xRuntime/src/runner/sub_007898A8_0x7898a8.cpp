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

// Function: sub_007898A8
// Address: 0x7898a8 - 0x789a40
void sub_007898A8_0x7898a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007898A8_0x7898a8");
#endif

    switch (ctx->pc) {
        case 0x7898f0u: goto label_7898f0;
        case 0x789960u: goto label_789960;
        case 0x7899c8u: goto label_7899c8;
        default: break;
    }

    ctx->pc = 0x7898a8u;

    // 0x7898a8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7898a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7898ac: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x7898acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7898b0: 0x94c3000a  lhu         $v1, 0xA($a2)
    ctx->pc = 0x7898b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x7898b4: 0x24c20028  addiu       $v0, $a2, 0x28
    ctx->pc = 0x7898b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 40));
    // 0x7898b8: 0xacc20014  sw          $v0, 0x14($a2)
    ctx->pc = 0x7898b8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 2));
    // 0x7898bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7898bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7898c0: 0x652018  mult        $a0, $v1, $a1
    ctx->pc = 0x7898c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7898c4: 0x3c0c0094  lui         $t4, 0x94
    ctx->pc = 0x7898c4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)148 << 16));
    // 0x7898c8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7898c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7898cc: 0x94c4000c  lhu         $a0, 0xC($a2)
    ctx->pc = 0x7898ccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7898d0: 0xacc20018  sw          $v0, 0x18($a2)
    ctx->pc = 0x7898d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 2));
    // 0x7898d4: 0x854018  mult        $t0, $a0, $a1
    ctx->pc = 0x7898d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x7898d8: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x7898d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7898dc: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x7898DCu;
    {
        const bool branch_taken_0x7898dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7898E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7898DCu;
        // 0x7898e0: 0xacc2001c  sw          $v0, 0x1C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7898dc) {
            ctx->pc = 0x789940u;
            goto label_789940;
        }
    }
    ctx->pc = 0x7898E4u;
    // 0x7898e4: 0x3c090089  lui         $t1, 0x89
    ctx->pc = 0x7898e4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)137 << 16));
    // 0x7898e8: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7898e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7898ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7898ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7898f0:
    // 0x7898f0: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x7898f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x7898f4: 0x9524b724  lhu         $a0, -0x48DC($t1)
    ctx->pc = 0x7898f4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4294948644)));
    // 0x7898f8: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x7898f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x7898fc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7898fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x789900: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x789900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x789904: 0x42c00  sll         $a1, $a0, 16
    ctx->pc = 0x789904u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x789908: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x789908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x78990c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x78990cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x789910: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x789910u;
    {
        const bool branch_taken_0x789910 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x789914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789910u;
        // 0x789914: 0xa524b724  sh          $a0, -0x48DC($t1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 9), 4294948644), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789910) {
            ctx->pc = 0x78991Cu;
            goto label_78991c;
        }
    }
    ctx->pc = 0x789918u;
    // 0x789918: 0xa52ab724  sh          $t2, -0x48DC($t1)
    ctx->pc = 0x789918u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4294948644), (uint16_t)GPR_U32(ctx, 10));
label_78991c:
    // 0x78991c: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x78991cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x789920: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x789920u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x789924: 0x8523b724  lh          $v1, -0x48DC($t1)
    ctx->pc = 0x789924u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 4294948644)));
    // 0x789928: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x789928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x78992c: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x78992cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x789930: 0x94c2000a  lhu         $v0, 0xA($a2)
    ctx->pc = 0x789930u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x789934: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x789934u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x789938: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x789938u;
    {
        const bool branch_taken_0x789938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789938u;
        // 0x78993c: 0x2508000c  addiu       $t0, $t0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789938) {
            ctx->pc = 0x7898F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7898f0;
        }
    }
    ctx->pc = 0x789940u;
label_789940:
    // 0x789940: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x789940u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x789944: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x789944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789948: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x789948u;
    {
        const bool branch_taken_0x789948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789948u;
        // 0x78994c: 0x24ca0020  addiu       $t2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789948) {
            ctx->pc = 0x7899B0u;
            goto label_7899b0;
        }
    }
    ctx->pc = 0x789950u;
    // 0x789950: 0x3c090089  lui         $t1, 0x89
    ctx->pc = 0x789950u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)137 << 16));
    // 0x789954: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x789954u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x789958: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x789958u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78995c: 0x0  nop
    ctx->pc = 0x78995cu;
    // NOP
label_789960:
    // 0x789960: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x789960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x789964: 0x9524b724  lhu         $a0, -0x48DC($t1)
    ctx->pc = 0x789964u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4294948644)));
    // 0x789968: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x789968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x78996c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x78996cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x789970: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x789970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x789974: 0x42c00  sll         $a1, $a0, 16
    ctx->pc = 0x789974u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x789978: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x789978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x78997c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x78997cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x789980: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x789980u;
    {
        const bool branch_taken_0x789980 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x789984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789980u;
        // 0x789984: 0xa524b724  sh          $a0, -0x48DC($t1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 9), 4294948644), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789980) {
            ctx->pc = 0x78998Cu;
            goto label_78998c;
        }
    }
    ctx->pc = 0x789988u;
    // 0x789988: 0xa52bb724  sh          $t3, -0x48DC($t1)
    ctx->pc = 0x789988u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4294948644), (uint16_t)GPR_U32(ctx, 11));
label_78998c:
    // 0x78998c: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x78998cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x789990: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x789990u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x789994: 0x8523b724  lh          $v1, -0x48DC($t1)
    ctx->pc = 0x789994u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 4294948644)));
    // 0x789998: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x789998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x78999c: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x78999cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x7899a0: 0x94c2000c  lhu         $v0, 0xC($a2)
    ctx->pc = 0x7899a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x7899a4: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x7899a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7899a8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x7899A8u;
    {
        const bool branch_taken_0x7899a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7899ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7899A8u;
        // 0x7899ac: 0x2508000c  addiu       $t0, $t0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7899a8) {
            ctx->pc = 0x789960u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_789960;
        }
    }
    ctx->pc = 0x7899B0u;
label_7899b0:
    // 0x7899b0: 0x94c2000e  lhu         $v0, 0xE($a2)
    ctx->pc = 0x7899b0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x7899b4: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7899B4u;
    {
        const bool branch_taken_0x7899b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7899B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7899B4u;
        // 0x7899b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7899b4) {
            ctx->pc = 0x789A18u;
            goto label_789a18;
        }
    }
    ctx->pc = 0x7899BCu;
    // 0x7899bc: 0x3c090089  lui         $t1, 0x89
    ctx->pc = 0x7899bcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)137 << 16));
    // 0x7899c0: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x7899c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7899c4: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x7899c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
label_7899c8:
    // 0x7899c8: 0x74100  sll         $t0, $a3, 4
    ctx->pc = 0x7899c8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x7899cc: 0x9523b724  lhu         $v1, -0x48DC($t1)
    ctx->pc = 0x7899ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4294948644)));
    // 0x7899d0: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x7899d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x7899d4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7899d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7899d8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7899d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7899dc: 0x32c00  sll         $a1, $v1, 16
    ctx->pc = 0x7899dcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x7899e0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7899e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7899e4: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7899e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x7899e8: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7899E8u;
    {
        const bool branch_taken_0x7899e8 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x7899ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7899E8u;
        // 0x7899ec: 0xa523b724  sh          $v1, -0x48DC($t1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 9), 4294948644), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7899e8) {
            ctx->pc = 0x7899F4u;
            goto label_7899f4;
        }
    }
    ctx->pc = 0x7899F0u;
    // 0x7899f0: 0xa52bb724  sh          $t3, -0x48DC($t1)
    ctx->pc = 0x7899f0u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 4294948644), (uint16_t)GPR_U32(ctx, 11));
label_7899f4:
    // 0x7899f4: 0x8cc2001c  lw          $v0, 0x1C($a2)
    ctx->pc = 0x7899f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x7899f8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7899f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7899fc: 0x8524b724  lh          $a0, -0x48DC($t1)
    ctx->pc = 0x7899fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 4294948644)));
    // 0x789a00: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x789a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x789a04: 0xa444000e  sh          $a0, 0xE($v0)
    ctx->pc = 0x789a04u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x789a08: 0x94c3000e  lhu         $v1, 0xE($a2)
    ctx->pc = 0x789a08u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x789a0c: 0xe3182a  slt         $v1, $a3, $v1
    ctx->pc = 0x789a0cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x789a10: 0x5460ffed  bnel        $v1, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x789A10u;
    {
        const bool branch_taken_0x789a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x789a10) {
            ctx->pc = 0x789A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789A10u;
            // 0x789a14: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7899C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7899c8;
        }
    }
    ctx->pc = 0x789A18u;
label_789a18:
    // 0x789a18: 0x8d824c88  lw          $v0, 0x4C88($t4)
    ctx->pc = 0x789a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 19592)));
    // 0x789a1c: 0xacc20020  sw          $v0, 0x20($a2)
    ctx->pc = 0x789a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 2));
    // 0x789a20: 0xad400004  sw          $zero, 0x4($t2)
    ctx->pc = 0x789a20u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 0));
    // 0x789a24: 0x8d824c88  lw          $v0, 0x4C88($t4)
    ctx->pc = 0x789a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 19592)));
    // 0x789a28: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x789A28u;
    {
        const bool branch_taken_0x789a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x789a28) {
            ctx->pc = 0x789A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789A28u;
            // 0x789a2c: 0xac4a0004  sw          $t2, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 10));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789A30u;
            goto label_789a30;
        }
    }
    ctx->pc = 0x789A30u;
label_789a30:
    // 0x789a30: 0xad8a4c88  sw          $t2, 0x4C88($t4)
    ctx->pc = 0x789a30u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 19592), GPR_U32(ctx, 10));
    // 0x789a34: 0x3e00008  jr          $ra
    ctx->pc = 0x789A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789A34u;
        // 0x789a38: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789A3Cu;
    // 0x789a3c: 0x0  nop
    ctx->pc = 0x789a3cu;
    // NOP
}
