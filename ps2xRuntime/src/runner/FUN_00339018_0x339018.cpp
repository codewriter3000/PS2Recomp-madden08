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

// Function: FUN_00339018
// Address: 0x339018 - 0x3390f8
void FUN_00339018_0x339018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00339018_0x339018");
#endif

    switch (ctx->pc) {
        case 0x339030u: goto label_339030;
        case 0x339070u: goto label_339070;
        default: break;
    }

    ctx->pc = 0x339018u;

    // 0x339018: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x339018u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x33901c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x33901Cu;
    {
        const bool branch_taken_0x33901c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x339020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33901Cu;
        // 0x339020: 0x90830000  lbu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33901c) {
            ctx->pc = 0x3390F0u;
            goto label_3390f0;
        }
    }
    ctx->pc = 0x339024u;
    // 0x339024: 0x240c005c  addiu       $t4, $zero, 0x5C
    ctx->pc = 0x339024u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x339028: 0x240b0078  addiu       $t3, $zero, 0x78
    ctx->pc = 0x339028u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x33902c: 0x0  nop
    ctx->pc = 0x33902cu;
    // NOP
label_339030:
    // 0x339030: 0x31600  sll         $v0, $v1, 24
    ctx->pc = 0x339030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x339034: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x339034u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339038: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x339038u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x33903c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x33903cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339040: 0x144c0020  bne         $v0, $t4, . + 4 + (0x20 << 2)
    ctx->pc = 0x339040u;
    {
        const bool branch_taken_0x339040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 12));
        ctx->pc = 0x339044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339040u;
        // 0x339044: 0x24aa0002  addiu       $t2, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339040) {
            ctx->pc = 0x3390C4u;
            goto label_3390c4;
        }
    }
    ctx->pc = 0x339048u;
    // 0x339048: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x339048u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x33904c: 0x144b001d  bne         $v0, $t3, . + 4 + (0x1D << 2)
    ctx->pc = 0x33904Cu;
    {
        const bool branch_taken_0x33904c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        if (branch_taken_0x33904c) {
            ctx->pc = 0x3390C4u;
            goto label_3390c4;
        }
    }
    ctx->pc = 0x339054u;
    // 0x339054: 0x80820002  lb          $v0, 0x2($a0)
    ctx->pc = 0x339054u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x339058: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x339058u;
    {
        const bool branch_taken_0x339058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339058u;
        // 0x33905c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339058) {
            ctx->pc = 0x3390C4u;
            goto label_3390c4;
        }
    }
    ctx->pc = 0x339060u;
    // 0x339060: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x339060u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x339064: 0x24880004  addiu       $t0, $a0, 0x4
    ctx->pc = 0x339064u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x339068: 0x90e60002  lbu         $a2, 0x2($a3)
    ctx->pc = 0x339068u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x33906c: 0x0  nop
    ctx->pc = 0x33906cu;
    // NOP
label_339070:
    // 0x339070: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x339070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x339074: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x339074u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x339078: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x339078u;
    {
        const bool branch_taken_0x339078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33907Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339078u;
        // 0x33907c: 0x30c200ff  andi        $v0, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339078) {
            ctx->pc = 0x339088u;
            goto label_339088;
        }
    }
    ctx->pc = 0x339080u;
    // 0x339080: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x339080u;
    {
        const bool branch_taken_0x339080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339080u;
        // 0x339084: 0x2442ffd0  addiu       $v0, $v0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339080) {
            ctx->pc = 0x3390A0u;
            goto label_3390a0;
        }
    }
    ctx->pc = 0x339088u;
label_339088:
    // 0x339088: 0x24c2ff9f  addiu       $v0, $a2, -0x61
    ctx->pc = 0x339088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967199));
    // 0x33908c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x33908cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x339090: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x339090u;
    {
        const bool branch_taken_0x339090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x339090) {
            ctx->pc = 0x339094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339090u;
            // 0x339094: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3390C4u;
            goto label_3390c4;
        }
    }
    ctx->pc = 0x339098u;
    // 0x339098: 0x90e20002  lbu         $v0, 0x2($a3)
    ctx->pc = 0x339098u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x33909c: 0x2442ffa9  addiu       $v0, $v0, -0x57
    ctx->pc = 0x33909cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967209));
label_3390a0:
    // 0x3390a0: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x3390a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x3390a4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3390a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3390a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3390a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3390ac: 0xe8102a  slt         $v0, $a3, $t0
    ctx->pc = 0x3390acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x3390b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3390B0u;
    {
        const bool branch_taken_0x3390b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3390b0) {
            ctx->pc = 0x3390C4u;
            goto label_3390c4;
        }
    }
    ctx->pc = 0x3390B8u;
    // 0x3390b8: 0x80e20002  lb          $v0, 0x2($a3)
    ctx->pc = 0x3390b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x3390bc: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x3390BCu;
    {
        const bool branch_taken_0x3390bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3390bc) {
            ctx->pc = 0x3390C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3390BCu;
            // 0x3390c0: 0x90e60002  lbu         $a2, 0x2($a3) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339070u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_339070;
        }
    }
    ctx->pc = 0x3390C4u;
label_3390c4:
    // 0x3390c4: 0x51200004  beql        $t1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3390C4u;
    {
        const bool branch_taken_0x3390c4 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x3390c4) {
            ctx->pc = 0x3390C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3390C4u;
            // 0x3390c8: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3390D8u;
            goto label_3390d8;
        }
    }
    ctx->pc = 0x3390CCu;
    // 0x3390cc: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x3390ccu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x3390d0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3390D0u;
    {
        const bool branch_taken_0x3390d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3390D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3390D0u;
        // 0x3390d4: 0x24840006  addiu       $a0, $a0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3390d0) {
            ctx->pc = 0x3390E0u;
            goto label_3390e0;
        }
    }
    ctx->pc = 0x3390D8u;
label_3390d8:
    // 0x3390d8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3390d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3390dc: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x3390dcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_3390e0:
    // 0x3390e0: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x3390e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3390e4: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3390e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3390e8: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x3390E8u;
    {
        const bool branch_taken_0x3390e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3390ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3390E8u;
        // 0x3390ec: 0x90830000  lbu         $v1, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3390e8) {
            ctx->pc = 0x339030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_339030;
        }
    }
    ctx->pc = 0x3390F0u;
label_3390f0:
    // 0x3390f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3390F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3390F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3390F0u;
        // 0x3390f4: 0xa4a00000  sh          $zero, 0x0($a1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3390F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3390F8u;
}
