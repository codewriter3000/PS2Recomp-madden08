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

// Function: FUN_0082bc48
// Address: 0x82bc48 - 0x82be88
void FUN_0082bc48_0x82bc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082bc48_0x82bc48");
#endif

    switch (ctx->pc) {
        case 0x82bca0u: goto label_82bca0;
        case 0x82bca4u: goto label_82bca4;
        case 0x82bcacu: goto label_82bcac;
        case 0x82bcc8u: goto label_82bcc8;
        case 0x82bcd0u: goto label_82bcd0;
        case 0x82bd18u: goto label_82bd18;
        case 0x82bd3cu: goto label_82bd3c;
        case 0x82bdb0u: goto label_82bdb0;
        case 0x82bde0u: goto label_82bde0;
        case 0x82be10u: goto label_82be10;
        case 0x82be44u: goto label_82be44;
        case 0x82be5cu: goto label_82be5c;
        default: break;
    }

    ctx->pc = 0x82bc48u;

    // 0x82bc48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x82bc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x82bc4c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x82bc4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x82bc50: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82bc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82bc54: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x82bc54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82bc58: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82bc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82bc5c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x82bc5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82bc60: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82bc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82bc64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x82bc64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82bc68: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x82bc68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x82bc6c: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x82bc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x82bc70: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x82bc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x82bc74: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x82bc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82bc78: 0xae200820  sw          $zero, 0x820($s1)
    ctx->pc = 0x82bc78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2080), GPR_U32(ctx, 0));
    // 0x82bc7c: 0x8e220140  lw          $v0, 0x140($s1)
    ctx->pc = 0x82bc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
    // 0x82bc80: 0x8e24013c  lw          $a0, 0x13C($s1)
    ctx->pc = 0x82bc80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 316)));
    // 0x82bc84: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x82bc84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x82bc88: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x82bc88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x82bc8c: 0xae200824  sw          $zero, 0x824($s1)
    ctx->pc = 0x82bc8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2084), GPR_U32(ctx, 0));
    // 0x82bc90: 0x38630003  xori        $v1, $v1, 0x3
    ctx->pc = 0x82bc90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
    // 0x82bc94: 0x101043  sra         $v0, $s0, 1
    ctx->pc = 0x82bc94u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 16), 1));
    // 0x82bc98: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x82bc98u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x82bc9c: 0x0  nop
    ctx->pc = 0x82bc9cu;
    // NOP
label_82bca0:
    // 0x82bca0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82bca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_82bca4:
    // 0x82bca4: 0xc20afa2  jal         func_82BE88
    ctx->pc = 0x82BCA4u;
    SET_GPR_U32(ctx, 31, 0x82BCACu);
    ctx->pc = 0x82BCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BCA4u;
    // 0x82bca8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82BE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82BE88u, 0x82BCA4u, 0x82BCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BCACu;
label_82bcac:
    // 0x82bcac: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x82bcacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82bcb0: 0x12b3fffc  beq         $s5, $s3, . + 4 + (-0x4 << 2)
    ctx->pc = 0x82BCB0u;
    {
        const bool branch_taken_0x82bcb0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 19));
        ctx->pc = 0x82BCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BCB0u;
        // 0x82bcb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bcb0) {
            ctx->pc = 0x82BCA4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82bca4;
        }
    }
    ctx->pc = 0x82BCB8u;
    // 0x82bcb8: 0x12b2fff9  beq         $s5, $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x82BCB8u;
    {
        const bool branch_taken_0x82bcb8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 18));
        if (branch_taken_0x82bcb8) {
            ctx->pc = 0x82BCA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82bca0;
        }
    }
    ctx->pc = 0x82BCC0u;
    // 0x82bcc0: 0xc20b4d2  jal         func_82D348
    ctx->pc = 0x82BCC0u;
    SET_GPR_U32(ctx, 31, 0x82BCC8u);
    ctx->pc = 0x82BCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BCC0u;
    // 0x82bcc4: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D348u, 0x82BCC0u, 0x82BCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BCC8u;
label_82bcc8:
    // 0x82bcc8: 0xc20b4d2  jal         func_82D348
    ctx->pc = 0x82BCC8u;
    SET_GPR_U32(ctx, 31, 0x82BCD0u);
    ctx->pc = 0x82BCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BCC8u;
    // 0x82bccc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D348u, 0x82BCC8u, 0x82BCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BCD0u;
label_82bcd0:
    // 0x82bcd0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82bcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82bcd4: 0x3442b020  ori         $v0, $v0, 0xB020
    ctx->pc = 0x82bcd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45088);
    // 0x82bcd8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82bcd8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82bcdc: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x82BCDCu;
    {
        const bool branch_taken_0x82bcdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BCDCu;
        // 0x82bce0: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bcdc) {
            ctx->pc = 0x82BD64u;
            goto label_82bd64;
        }
    }
    ctx->pc = 0x82BCE4u;
    // 0x82bce4: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x82bce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x82bce8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82bce8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82bcec: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x82bcecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x82bcf0: 0x1460001d  bnez        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x82BCF0u;
    {
        const bool branch_taken_0x82bcf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82BCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BCF0u;
        // 0x82bcf4: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bcf0) {
            ctx->pc = 0x82BD68u;
            goto label_82bd68;
        }
    }
    ctx->pc = 0x82BCF8u;
    // 0x82bcf8: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x82bcf8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x82bcfc: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x82bcfcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x82bd00: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x82bd00u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x82bd04: 0x3c101000  lui         $s0, 0x1000
    ctx->pc = 0x82bd04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4096 << 16));
    // 0x82bd08: 0x3694b420  ori         $s4, $s4, 0xB420
    ctx->pc = 0x82bd08u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)46112);
    // 0x82bd0c: 0x3673b400  ori         $s3, $s3, 0xB400
    ctx->pc = 0x82bd0cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)46080);
    // 0x82bd10: 0x3652b020  ori         $s2, $s2, 0xB020
    ctx->pc = 0x82bd10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)45088);
    // 0x82bd14: 0x36102010  ori         $s0, $s0, 0x2010
    ctx->pc = 0x82bd14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8208);
label_82bd18:
    // 0x82bd18: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x82bd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x82bd1c: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x82BD1Cu;
    {
        const bool branch_taken_0x82bd1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82bd1c) {
            ctx->pc = 0x82BD20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82BD1Cu;
            // 0x82bd20: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82BD40u;
            goto label_82bd40;
        }
    }
    ctx->pc = 0x82BD24u;
    // 0x82bd24: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x82bd24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82bd28: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x82bd28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x82bd2c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x82BD2Cu;
    {
        const bool branch_taken_0x82bd2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82bd2c) {
            ctx->pc = 0x82BD30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82BD2Cu;
            // 0x82bd30: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82BD40u;
            goto label_82bd40;
        }
    }
    ctx->pc = 0x82BD34u;
    // 0x82bd34: 0xc20a48a  jal         func_829228
    ctx->pc = 0x82BD34u;
    SET_GPR_U32(ctx, 31, 0x82BD3Cu);
    ctx->pc = 0x82BD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BD34u;
    // 0x82bd38: 0x8e240868  lw          $a0, 0x868($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829228u, 0x82BD34u, 0x82BD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BD3Cu;
label_82bd3c:
    // 0x82bd3c: 0x8e220878  lw          $v0, 0x878($s1)
    ctx->pc = 0x82bd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
label_82bd40:
    // 0x82bd40: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x82BD40u;
    {
        const bool branch_taken_0x82bd40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82bd40) {
            ctx->pc = 0x82BDA8u;
            goto label_82bda8;
        }
    }
    ctx->pc = 0x82BD48u;
    // 0x82bd48: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x82bd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82bd4c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82BD4Cu;
    {
        const bool branch_taken_0x82bd4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BD4Cu;
        // 0x82bd50: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bd4c) {
            ctx->pc = 0x82BD68u;
            goto label_82bd68;
        }
    }
    ctx->pc = 0x82BD54u;
    // 0x82bd54: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x82bd54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x82bd58: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x82bd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x82bd5c: 0x1040ffee  beqz        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x82BD5Cu;
    {
        const bool branch_taken_0x82bd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82bd5c) {
            ctx->pc = 0x82BD18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82bd18;
        }
    }
    ctx->pc = 0x82BD64u;
label_82bd64:
    // 0x82bd64: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82bd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
label_82bd68:
    // 0x82bd68: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82bd68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82bd6c: 0x34422020  ori         $v0, $v0, 0x2020
    ctx->pc = 0x82bd6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8224);
    // 0x82bd70: 0x34632030  ori         $v1, $v1, 0x2030
    ctx->pc = 0x82bd70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8240);
    // 0x82bd74: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x82bd74u;
    SET_GPR_S32(ctx, 5, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82bd78: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x82bd78u;
    SET_GPR_U64(ctx, 4, runtime->Load64(rdram, ctx, 0x10002030u));
    // 0x82bd7c: 0x4103c  dsll32      $v0, $a0, 0
    ctx->pc = 0x82bd7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 0));
    // 0x82bd80: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x82bd80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x82bd84: 0x481000c  bgez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x82BD84u;
    {
        const bool branch_taken_0x82bd84 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x82BD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BD84u;
        // 0x82bd88: 0xae220848  sw          $v0, 0x848($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bd84) {
            ctx->pc = 0x82BDB8u;
            goto label_82bdb8;
        }
    }
    ctx->pc = 0x82BD8Cu;
    // 0x82bd8c: 0x30a3001f  andi        $v1, $a1, 0x1F
    ctx->pc = 0x82bd8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
    // 0x82bd90: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x82BD90u;
    {
        const bool branch_taken_0x82bd90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BD90u;
        // 0x82bd94: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bd90) {
            ctx->pc = 0x82BDA0u;
            goto label_82bda0;
        }
    }
    ctx->pc = 0x82BD98u;
    // 0x82bd98: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x82BD98u;
    {
        const bool branch_taken_0x82bd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BD98u;
        // 0x82bd9c: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bd98) {
            ctx->pc = 0x82BDBCu;
            goto label_82bdbc;
        }
    }
    ctx->pc = 0x82BDA0u;
label_82bda0:
    // 0x82bda0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x82BDA0u;
    {
        const bool branch_taken_0x82bda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BDA0u;
        // 0x82bda4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bda0) {
            ctx->pc = 0x82BDBCu;
            goto label_82bdbc;
        }
    }
    ctx->pc = 0x82BDA8u;
label_82bda8:
    // 0x82bda8: 0xc20aa2e  jal         func_82A8B8
    ctx->pc = 0x82BDA8u;
    SET_GPR_U32(ctx, 31, 0x82BDB0u);
    ctx->pc = 0x82A8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82A8B8u, 0x82BDA8u, 0x82BDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BDB0u;
label_82bdb0:
    // 0x82bdb0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x82BDB0u;
    {
        const bool branch_taken_0x82bdb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BDB0u;
        // 0x82bdb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bdb0) {
            ctx->pc = 0x82BDE4u;
            goto label_82bde4;
        }
    }
    ctx->pc = 0x82BDB8u;
label_82bdb8:
    // 0x82bdb8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x82bdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_82bdbc:
    // 0x82bdbc: 0xae22084c  sw          $v0, 0x84C($s1)
    ctx->pc = 0x82bdbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2124), GPR_U32(ctx, 2));
    // 0x82bdc0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82bdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82bdc4: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x82bdc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x82bdc8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82bdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82bdcc: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x82bdccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x82bdd0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x82BDD0u;
    {
        const bool branch_taken_0x82bdd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BDD0u;
        // 0x82bdd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bdd0) {
            ctx->pc = 0x82BDE0u;
            goto label_82bde0;
        }
    }
    ctx->pc = 0x82BDD8u;
    // 0x82bdd8: 0xc20aa56  jal         func_82A958
    ctx->pc = 0x82BDD8u;
    SET_GPR_U32(ctx, 31, 0x82BDE0u);
    ctx->pc = 0x82BDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BDD8u;
    // 0x82bddc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82A958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82A958u, 0x82BDD8u, 0x82BDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BDE0u;
label_82bde0:
    // 0x82bde0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x82bde0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_82bde4:
    // 0x82bde4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82BDE4u;
    {
        const bool branch_taken_0x82bde4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82BDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BDE4u;
        // 0x82bde8: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bde4) {
            ctx->pc = 0x82BE00u;
            goto label_82be00;
        }
    }
    ctx->pc = 0x82BDECu;
    // 0x82bdec: 0x8e220878  lw          $v0, 0x878($s1)
    ctx->pc = 0x82bdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
    // 0x82bdf0: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x82BDF0u;
    {
        const bool branch_taken_0x82bdf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BDF0u;
        // 0x82bdf4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82bdf0) {
            ctx->pc = 0x82BE60u;
            goto label_82be60;
        }
    }
    ctx->pc = 0x82BDF8u;
    // 0x82bdf8: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x82bdf8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82bdfc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82bdfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_82be00:
    // 0x82be00: 0x26b0ffff  addiu       $s0, $s5, -0x1
    ctx->pc = 0x82be00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x82be04: 0x2eb20001  sltiu       $s2, $s5, 0x1
    ctx->pc = 0x82be04u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x82be08: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x82be08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x82be0c: 0x0  nop
    ctx->pc = 0x82be0cu;
    // NOP
label_82be10:
    // 0x82be10: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82be10u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82be14: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x82be14u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x82be18: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x82be18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x82be1c: 0x0  nop
    ctx->pc = 0x82be1cu;
    // NOP
    // 0x82be20: 0x0  nop
    ctx->pc = 0x82be20u;
    // NOP
    // 0x82be24: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82BE24u;
    {
        const bool branch_taken_0x82be24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82be24) {
            ctx->pc = 0x82BE10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82be10;
        }
    }
    ctx->pc = 0x82BE2Cu;
    // 0x82be2c: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x82BE2Cu;
    {
        const bool branch_taken_0x82be2c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x82BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BE2Cu;
        // 0x82be30: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82be2c) {
            ctx->pc = 0x82BE48u;
            goto label_82be48;
        }
    }
    ctx->pc = 0x82BE34u;
    // 0x82be34: 0x8e250820  lw          $a1, 0x820($s1)
    ctx->pc = 0x82be34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2080)));
    // 0x82be38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82be38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82be3c: 0xc20ae8a  jal         func_82BA28
    ctx->pc = 0x82BE3Cu;
    SET_GPR_U32(ctx, 31, 0x82BE44u);
    ctx->pc = 0x82BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BE3Cu;
    // 0x82be40: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x82BA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82BA28u, 0x82BE3Cu, 0x82BE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BE44u;
label_82be44:
    // 0x82be44: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x82be44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_82be48:
    // 0x82be48: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82BE48u;
    {
        const bool branch_taken_0x82be48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82BE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BE48u;
        // 0x82be4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82be48) {
            ctx->pc = 0x82BE5Cu;
            goto label_82be5c;
        }
    }
    ctx->pc = 0x82BE50u;
    // 0x82be50: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82be50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82be54: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82BE54u;
    SET_GPR_U32(ctx, 31, 0x82BE5Cu);
    ctx->pc = 0x82BE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82BE54u;
    // 0x82be58: 0x24a52e60  addiu       $a1, $a1, 0x2E60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82BE54u, 0x82BE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82BE5Cu;
label_82be5c:
    // 0x82be5c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x82be5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_82be60:
    // 0x82be60: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x82be60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82be64: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x82be64u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82be68: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x82be68u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82be6c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x82be6cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82be70: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x82be70u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82be74: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82be74u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82be78: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82be78u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82be7c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82be7cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82be80: 0x3e00008  jr          $ra
    ctx->pc = 0x82BE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82BE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82BE80u;
        // 0x82be84: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82BE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82BE88u;
}
