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

// Function: FUN_0049ab28
// Address: 0x49ab28 - 0x49ac78
void FUN_0049ab28_0x49ab28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049ab28_0x49ab28");
#endif

    switch (ctx->pc) {
        case 0x49abe4u: goto label_49abe4;
        case 0x49ac08u: goto label_49ac08;
        case 0x49ac40u: goto label_49ac40;
        default: break;
    }

    ctx->pc = 0x49ab28u;

    // 0x49ab28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x49ab28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x49ab2c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x49ab2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ab30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x49ab30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x49ab34: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x49ab34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x49ab38: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x49ab38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x49ab3c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x49ab3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x49ab40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x49ab40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x49ab44: 0x3c02ff6a  lui         $v0, 0xFF6A
    ctx->pc = 0x49ab44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65386 << 16));
    // 0x49ab48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x49ab48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x49ab4c: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x49ab4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x49ab50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x49ab50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x49ab54: 0x3442aaa9  ori         $v0, $v0, 0xAAA9
    ctx->pc = 0x49ab54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43689);
    // 0x49ab58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49ab58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49ab5c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x49ab5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ab60: 0x34635553  ori         $v1, $v1, 0x5553
    ctx->pc = 0x49ab60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21843);
    // 0x49ab64: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x49ab64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ab68: 0x8d0701c8  lw          $a3, 0x1C8($t0)
    ctx->pc = 0x49ab68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 456)));
    // 0x49ab6c: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x49ab6cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x49ab70: 0xc43024  and         $a2, $a2, $a0
    ctx->pc = 0x49ab70u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x49ab74: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x49ab74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x49ab78: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x49ab78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49ab7c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x49AB7Cu;
    {
        const bool branch_taken_0x49ab7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x49AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AB7Cu;
        // 0x49ab80: 0x8e440038  lw          $a0, 0x38($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ab7c) {
            ctx->pc = 0x49AB8Cu;
            goto label_49ab8c;
        }
    }
    ctx->pc = 0x49AB84u;
    // 0x49ab84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x49AB84u;
    {
        const bool branch_taken_0x49ab84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AB84u;
        // 0x49ab88: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ab84) {
            ctx->pc = 0x49ABA8u;
            goto label_49aba8;
        }
    }
    ctx->pc = 0x49AB8Cu;
label_49ab8c:
    // 0x49ab8c: 0x3c02ffea  lui         $v0, 0xFFEA
    ctx->pc = 0x49ab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65514 << 16));
    // 0x49ab90: 0x3c030055  lui         $v1, 0x55
    ctx->pc = 0x49ab90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)85 << 16));
    // 0x49ab94: 0x3442aaaa  ori         $v0, $v0, 0xAAAA
    ctx->pc = 0x49ab94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43690);
    // 0x49ab98: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x49ab98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x49ab9c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x49ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x49aba0: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x49aba0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49aba4: 0x38730001  xori        $s3, $v1, 0x1
    ctx->pc = 0x49aba4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_49aba8:
    // 0x49aba8: 0x3c02ff71  lui         $v0, 0xFF71
    ctx->pc = 0x49aba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65393 << 16));
    // 0x49abac: 0x3c030063  lui         $v1, 0x63
    ctx->pc = 0x49abacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)99 << 16));
    // 0x49abb0: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x49abb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x49abb4: 0x34638e37  ori         $v1, $v1, 0x8E37
    ctx->pc = 0x49abb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36407);
    // 0x49abb8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x49abb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x49abbc: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x49abbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49abc0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49ABC0u;
    {
        const bool branch_taken_0x49abc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ABC0u;
        // 0x49abc4: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49abc0) {
            ctx->pc = 0x49ABDCu;
            goto label_49abdc;
        }
    }
    ctx->pc = 0x49ABC8u;
    // 0x49abc8: 0x3c02fff1  lui         $v0, 0xFFF1
    ctx->pc = 0x49abc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65521 << 16));
    // 0x49abcc: 0x3442c71c  ori         $v0, $v0, 0xC71C
    ctx->pc = 0x49abccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50972);
    // 0x49abd0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x49abd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x49abd4: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x49abd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49abd8: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x49abd8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_49abdc:
    // 0x49abdc: 0xc126a4e  jal         func_49A938
    ctx->pc = 0x49ABDCu;
    SET_GPR_U32(ctx, 31, 0x49ABE4u);
    ctx->pc = 0x49ABE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49ABDCu;
    // 0x49abe0: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A938u, 0x49ABDCu, 0x49ABE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49ABE4u;
label_49abe4:
    // 0x49abe4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49abe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49abe8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x49abe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x49abec: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x49ABECu;
    {
        const bool branch_taken_0x49abec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x49ABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ABECu;
        // 0x49abf0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49abec) {
            ctx->pc = 0x49AC58u;
            goto label_49ac58;
        }
    }
    ctx->pc = 0x49ABF4u;
    // 0x49abf4: 0x1671000d  bne         $s3, $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x49ABF4u;
    {
        const bool branch_taken_0x49abf4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        ctx->pc = 0x49ABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49ABF4u;
        // 0x49abf8: 0x111023  negu        $v0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49abf4) {
            ctx->pc = 0x49AC2Cu;
            goto label_49ac2c;
        }
    }
    ctx->pc = 0x49ABFCu;
    // 0x49abfc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49abfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ac00: 0xc126a3e  jal         func_49A8F8
    ctx->pc = 0x49AC00u;
    SET_GPR_U32(ctx, 31, 0x49AC08u);
    ctx->pc = 0x49AC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49AC00u;
    // 0x49ac04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A8F8u, 0x49AC00u, 0x49AC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49AC08u;
label_49ac08:
    // 0x49ac08: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49AC08u;
    {
        const bool branch_taken_0x49ac08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x49ac08) {
            ctx->pc = 0x49AC18u;
            goto label_49ac18;
        }
    }
    ctx->pc = 0x49AC10u;
    // 0x49ac10: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x49AC10u;
    {
        const bool branch_taken_0x49ac10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AC10u;
        // 0x49ac14: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ac10) {
            ctx->pc = 0x49AC54u;
            goto label_49ac54;
        }
    }
    ctx->pc = 0x49AC18u;
label_49ac18:
    // 0x49ac18: 0x1660000f  bnez        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x49AC18u;
    {
        const bool branch_taken_0x49ac18 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x49AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AC18u;
        // 0x49ac1c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ac18) {
            ctx->pc = 0x49AC58u;
            goto label_49ac58;
        }
    }
    ctx->pc = 0x49AC20u;
    // 0x49ac20: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x49ac20u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ac24: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x49AC24u;
    {
        const bool branch_taken_0x49ac24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AC24u;
        // 0x49ac28: 0xa3948aa0  sb          $s4, -0x7560($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ac24) {
            ctx->pc = 0x49AC54u;
            goto label_49ac54;
        }
    }
    ctx->pc = 0x49AC2Cu;
label_49ac2c:
    // 0x49ac2c: 0x1662000a  bne         $s3, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x49AC2Cu;
    {
        const bool branch_taken_0x49ac2c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x49AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AC2Cu;
        // 0x49ac30: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ac2c) {
            ctx->pc = 0x49AC58u;
            goto label_49ac58;
        }
    }
    ctx->pc = 0x49AC34u;
    // 0x49ac34: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49ac34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ac38: 0xc126a3e  jal         func_49A8F8
    ctx->pc = 0x49AC38u;
    SET_GPR_U32(ctx, 31, 0x49AC40u);
    ctx->pc = 0x49AC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49AC38u;
    // 0x49ac3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A8F8u, 0x49AC38u, 0x49AC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49AC40u;
label_49ac40:
    // 0x49ac40: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49AC40u;
    {
        const bool branch_taken_0x49ac40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x49AC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AC40u;
        // 0x49ac44: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ac40) {
            ctx->pc = 0x49AC58u;
            goto label_49ac58;
        }
    }
    ctx->pc = 0x49AC48u;
    // 0x49ac48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49ac48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ac4c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x49ac4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49ac50: 0xa3828aa0  sb          $v0, -0x7560($gp)
    ctx->pc = 0x49ac50u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 2));
label_49ac54:
    // 0x49ac54: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x49ac54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_49ac58:
    // 0x49ac58: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x49ac58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49ac5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x49ac5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49ac60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x49ac60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49ac64: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x49ac64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49ac68: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x49ac68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49ac6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49ac6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49ac70: 0x3e00008  jr          $ra
    ctx->pc = 0x49AC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49AC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49AC70u;
        // 0x49ac74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49AC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49AC78u;
}
