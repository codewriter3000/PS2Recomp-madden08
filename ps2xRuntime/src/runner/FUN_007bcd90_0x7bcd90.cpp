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

// Function: FUN_007bcd90
// Address: 0x7bcd90 - 0x7bcee8
void FUN_007bcd90_0x7bcd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007bcd90_0x7bcd90");
#endif

    switch (ctx->pc) {
        case 0x7bce00u: goto label_7bce00;
        case 0x7bce18u: goto label_7bce18;
        case 0x7bce28u: goto label_7bce28;
        case 0x7bce34u: goto label_7bce34;
        case 0x7bce5cu: goto label_7bce5c;
        case 0x7bceb4u: goto label_7bceb4;
        default: break;
    }

    ctx->pc = 0x7bcd90u;

    // 0x7bcd90: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7bcd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7bcd94: 0x93821b98  lbu         $v0, 0x1B98($gp)
    ctx->pc = 0x7bcd94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7064)));
    // 0x7bcd98: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7bcd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7bcd9c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7bcd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7bcda0: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x7bcda0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcda4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7bcda4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7bcda8: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x7bcda8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcdac: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7bcdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7bcdb0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7bcdb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7bcdb4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7bcdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7bcdb8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7bcdb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7bcdbc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7bcdbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7bcdc0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7bcdc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7bcdc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7bcdc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7bcdc8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7bcdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7bcdcc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BCDCCu;
    {
        const bool branch_taken_0x7bcdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BCDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCDCCu;
        // 0x7bcdd0: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcdcc) {
            ctx->pc = 0x7BCDE4u;
            goto label_7bcde4;
        }
    }
    ctx->pc = 0x7BCDD4u;
    // 0x7bcdd4: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x7bcdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x7bcdd8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7bcdd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7bcddc: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x7BCDDCu;
    {
        const bool branch_taken_0x7bcddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCDDCu;
        // 0x7bcde0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcddc) {
            ctx->pc = 0x7BCEACu;
            goto label_7bceac;
        }
    }
    ctx->pc = 0x7BCDE4u;
label_7bcde4:
    // 0x7bcde4: 0x61083  sra         $v0, $a2, 2
    ctx->pc = 0x7bcde4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 2));
    // 0x7bcde8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7bcde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcdec: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7bcdecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x7bcdf0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7bcdf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bcdf4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7bcdf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7bcdf8: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7BCDF8u;
    SET_GPR_U32(ctx, 31, 0x7BCE00u);
    ctx->pc = 0x7BCDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BCDF8u;
    // 0x7bcdfc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7BCDF8u, 0x7BCE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BCE00u;
label_7bce00:
    // 0x7bce00: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7bce00u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bce04: 0x12a00029  beqz        $s5, . + 4 + (0x29 << 2)
    ctx->pc = 0x7BCE04u;
    {
        const bool branch_taken_0x7bce04 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bce04) {
            ctx->pc = 0x7BCEACu;
            goto label_7bceac;
        }
    }
    ctx->pc = 0x7BCE0Cu;
    // 0x7bce0c: 0x3c16ffff  lui         $s6, 0xFFFF
    ctx->pc = 0x7bce0cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65535 << 16));
    // 0x7bce10: 0x36d6ffff  ori         $s6, $s6, 0xFFFF
    ctx->pc = 0x7bce10u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)65535);
    // 0x7bce14: 0x0  nop
    ctx->pc = 0x7bce14u;
    // NOP
label_7bce18:
    // 0x7bce18: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x7bce18u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x7bce1c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7bce1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bce20: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7BCE20u;
    {
        const bool branch_taken_0x7bce20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCE20u;
        // 0x7bce24: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bce20) {
            ctx->pc = 0x7BCE70u;
            goto label_7bce70;
        }
    }
    ctx->pc = 0x7BCE28u;
label_7bce28:
    // 0x7bce28: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7bce28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bce2c: 0xc1ef086  jal         func_7BC218
    ctx->pc = 0x7BCE2Cu;
    SET_GPR_U32(ctx, 31, 0x7BCE34u);
    ctx->pc = 0x7BCE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BCE2Cu;
    // 0x7bce30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC218u, 0x7BCE2Cu, 0x7BCE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BCE34u;
label_7bce34:
    // 0x7bce34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7bce34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bce38: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7BCE38u;
    {
        const bool branch_taken_0x7bce38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7bce38) {
            ctx->pc = 0x7BCE3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BCE38u;
            // 0x7bce3c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BCE6Cu;
            goto label_7bce6c;
        }
    }
    ctx->pc = 0x7BCE40u;
    // 0x7bce40: 0x12560007  beq         $s2, $s6, . + 4 + (0x7 << 2)
    ctx->pc = 0x7BCE40u;
    {
        const bool branch_taken_0x7bce40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 22));
        ctx->pc = 0x7BCE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCE40u;
        // 0x7bce44: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bce40) {
            ctx->pc = 0x7BCE60u;
            goto label_7bce60;
        }
    }
    ctx->pc = 0x7BCE48u;
    // 0x7bce48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BCE48u;
    {
        const bool branch_taken_0x7bce48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCE48u;
        // 0x7bce4c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bce48) {
            ctx->pc = 0x7BCE60u;
            goto label_7bce60;
        }
    }
    ctx->pc = 0x7BCE50u;
    // 0x7bce50: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7bce50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bce54: 0xc1ef0be  jal         func_7BC2F8
    ctx->pc = 0x7BCE54u;
    SET_GPR_U32(ctx, 31, 0x7BCE5Cu);
    ctx->pc = 0x7BCE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BCE54u;
    // 0x7bce58: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC2F8u, 0x7BCE54u, 0x7BCE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BCE5Cu;
label_7bce5c:
    // 0x7bce5c: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x7bce5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_7bce60:
    // 0x7bce60: 0x82020008  lb          $v0, 0x8($s0)
    ctx->pc = 0x7bce60u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7bce64: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x7bce64u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x7bce68: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7bce68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_7bce6c:
    // 0x7bce6c: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x7bce6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7bce70:
    // 0x7bce70: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x7bce70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x7bce74: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7BCE74u;
    {
        const bool branch_taken_0x7bce74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BCE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCE74u;
        // 0x7bce78: 0x2f31021  addu        $v0, $s7, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bce74) {
            ctx->pc = 0x7BCE90u;
            goto label_7bce90;
        }
    }
    ctx->pc = 0x7BCE7Cu;
    // 0x7bce7c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x7bce7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7bce80: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x7bce80u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7bce84: 0x5464ffe8  bnel        $v1, $a0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x7BCE84u;
    {
        const bool branch_taken_0x7bce84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7bce84) {
            ctx->pc = 0x7BCE88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7BCE84u;
            // 0x7bce88: 0x90510000  lbu         $s1, 0x0($v0) (Delay Slot)
            SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7BCE28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bce28;
        }
    }
    ctx->pc = 0x7BCE8Cu;
    // 0x7bce8c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7bce8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_7bce90:
    // 0x7bce90: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x7bce90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7bce94: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x7bce94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7bce98: 0x74102a  slt         $v0, $v1, $s4
    ctx->pc = 0x7bce98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x7bce9c: 0x282200b  movn        $a0, $s4, $v0
    ctx->pc = 0x7bce9cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 20));
    // 0x7bcea0: 0x275182b  sltu        $v1, $s3, $s5
    ctx->pc = 0x7bcea0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x7bcea4: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x7BCEA4u;
    {
        const bool branch_taken_0x7bcea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7BCEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCEA4u;
        // 0x7bcea8: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bcea4) {
            ctx->pc = 0x7BCE18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7bce18;
        }
    }
    ctx->pc = 0x7BCEACu;
label_7bceac:
    // 0x7bceac: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7BCEACu;
    SET_GPR_U32(ctx, 31, 0x7BCEB4u);
    ctx->pc = 0x7BCEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BCEACu;
    // 0x7bceb0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7BCEACu, 0x7BCEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BCEB4u;
label_7bceb4:
    // 0x7bceb4: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x7bceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x7bceb8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7bceb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7bcebc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7bcebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7bcec0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7bcec0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7bcec4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7bcec4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7bcec8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7bcec8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7bcecc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7bceccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7bced0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7bced0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7bced4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7bced4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7bced8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7bced8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bcedc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7bcedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bcee0: 0x3e00008  jr          $ra
    ctx->pc = 0x7BCEE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BCEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BCEE0u;
        // 0x7bcee4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BCEE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BCEE8u;
}
