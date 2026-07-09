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

// Function: sub_0060BD18
// Address: 0x60bd18 - 0x60bea8
void sub_0060BD18_0x60bd18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060BD18_0x60bd18");
#endif

    switch (ctx->pc) {
        case 0x60bd40u: goto label_60bd40;
        case 0x60bd48u: goto label_60bd48;
        case 0x60bd58u: goto label_60bd58;
        case 0x60bd7cu: goto label_60bd7c;
        case 0x60bd94u: goto label_60bd94;
        case 0x60bd9cu: goto label_60bd9c;
        case 0x60bdc8u: goto label_60bdc8;
        case 0x60bddcu: goto label_60bddc;
        case 0x60be04u: goto label_60be04;
        case 0x60be40u: goto label_60be40;
        case 0x60be54u: goto label_60be54;
        case 0x60be64u: goto label_60be64;
        default: break;
    }

    ctx->pc = 0x60bd18u;

    // 0x60bd18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x60bd18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x60bd1c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x60bd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x60bd20: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x60bd20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x60bd24: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x60bd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x60bd28: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x60bd28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x60bd2c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x60bd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x60bd30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x60bd30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x60bd34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60bd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60bd38: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60BD38u;
    SET_GPR_U32(ctx, 31, 0x60BD40u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60BD38u, 0x60BD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BD40u;
label_60bd40:
    // 0x60bd40: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x60BD40u;
    SET_GPR_U32(ctx, 31, 0x60BD48u);
    ctx->pc = 0x60BD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BD40u;
    // 0x60bd44: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x60BD40u, 0x60BD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BD48u;
label_60bd48:
    // 0x60bd48: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x60bd48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bd4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60bd4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bd50: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x60BD50u;
    SET_GPR_U32(ctx, 31, 0x60BD58u);
    ctx->pc = 0x60BD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BD50u;
    // 0x60bd54: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x60BD50u, 0x60BD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BD58u;
label_60bd58:
    // 0x60bd58: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x60bd58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x60bd5c: 0x14430049  bne         $v0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x60BD5Cu;
    {
        const bool branch_taken_0x60bd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60BD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BD5Cu;
        // 0x60bd60: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bd5c) {
            ctx->pc = 0x60BE84u;
            goto label_60be84;
        }
    }
    ctx->pc = 0x60BD64u;
    // 0x60bd64: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x60bd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x60bd68: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x60bd68u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x60bd6c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x60BD6Cu;
    {
        const bool branch_taken_0x60bd6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x60BD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BD6Cu;
        // 0x60bd70: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bd6c) {
            ctx->pc = 0x60BD90u;
            goto label_60bd90;
        }
    }
    ctx->pc = 0x60BD74u;
    // 0x60bd74: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x60BD74u;
    SET_GPR_U32(ctx, 31, 0x60BD7Cu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x60BD74u, 0x60BD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BD7Cu;
label_60bd7c:
    // 0x60bd7c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x60bd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x60bd80: 0x14430040  bne         $v0, $v1, . + 4 + (0x40 << 2)
    ctx->pc = 0x60BD80u;
    {
        const bool branch_taken_0x60bd80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BD80u;
        // 0x60bd84: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bd80) {
            ctx->pc = 0x60BE84u;
            goto label_60be84;
        }
    }
    ctx->pc = 0x60BD88u;
    // 0x60bd88: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x60bd88u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bd8c: 0x0  nop
    ctx->pc = 0x60bd8cu;
    // NOP
label_60bd90:
    // 0x60bd90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x60bd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_60bd94:
    // 0x60bd94: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60BD94u;
    SET_GPR_U32(ctx, 31, 0x60BD9Cu);
    ctx->pc = 0x60BD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BD94u;
    // 0x60bd98: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60BD94u, 0x60BD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BD9Cu;
label_60bd9c:
    // 0x60bd9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60bd9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bda0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x60bda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x60bda4: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x60bda4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x60bda8: 0x10430031  beq         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x60BDA8u;
    {
        const bool branch_taken_0x60bda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x60BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BDA8u;
        // 0x60bdac: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bda8) {
            ctx->pc = 0x60BE70u;
            goto label_60be70;
        }
    }
    ctx->pc = 0x60BDB0u;
    // 0x60bdb0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x60bdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x60bdb4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x60bdb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x60bdb8: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x60BDB8u;
    {
        const bool branch_taken_0x60bdb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60BDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BDB8u;
        // 0x60bdbc: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bdb8) {
            ctx->pc = 0x60BE70u;
            goto label_60be70;
        }
    }
    ctx->pc = 0x60BDC0u;
    // 0x60bdc0: 0xc182f28  jal         func_60BCA0
    ctx->pc = 0x60BDC0u;
    SET_GPR_U32(ctx, 31, 0x60BDC8u);
    ctx->pc = 0x60BDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BDC0u;
    // 0x60bdc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60BCA0u, 0x60BDC0u, 0x60BDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BDC8u;
label_60bdc8:
    // 0x60bdc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x60bdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x60bdcc: 0x14430028  bne         $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x60BDCCu;
    {
        const bool branch_taken_0x60bdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x60BDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BDCCu;
        // 0x60bdd0: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60bdcc) {
            ctx->pc = 0x60BE70u;
            goto label_60be70;
        }
    }
    ctx->pc = 0x60BDD4u;
    // 0x60bdd4: 0xc182856  jal         func_60A158
    ctx->pc = 0x60BDD4u;
    SET_GPR_U32(ctx, 31, 0x60BDDCu);
    ctx->pc = 0x60BDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BDD4u;
    // 0x60bdd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A158u, 0x60BDD4u, 0x60BDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BDDCu;
label_60bddc:
    // 0x60bddc: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x60bddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x60bde0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x60bde0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60bde4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x60bde4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bde8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x60bde8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bdec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x60bdecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bdf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x60bdf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bdf4: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x60bdf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60bdf8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x60bdf8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60bdfc: 0xc182370  jal         func_608DC0
    ctx->pc = 0x60BDFCu;
    SET_GPR_U32(ctx, 31, 0x60BE04u);
    ctx->pc = 0x60BE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BDFCu;
    // 0x60be00: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608DC0u, 0x60BDFCu, 0x60BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BE04u;
label_60be04:
    // 0x60be04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60be04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60be08: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x60be08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x60be0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x60be0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x60be10: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x60BE10u;
    {
        const bool branch_taken_0x60be10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x60BE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BE10u;
        // 0x60be14: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60be10) {
            ctx->pc = 0x60BE4Cu;
            goto label_60be4c;
        }
    }
    ctx->pc = 0x60BE18u;
    // 0x60be18: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x60be18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x60be1c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x60be1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60be20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x60be20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60be24: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x60be24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60be28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x60be28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60be2c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x60be2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60be30: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x60be30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60be34: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x60be34u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x60be38: 0xc182370  jal         func_608DC0
    ctx->pc = 0x60BE38u;
    SET_GPR_U32(ctx, 31, 0x60BE40u);
    ctx->pc = 0x60BE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BE38u;
    // 0x60be3c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608DC0u, 0x60BE38u, 0x60BE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BE40u;
label_60be40:
    // 0x60be40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60be40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60be44: 0x1212000a  beq         $s0, $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x60BE44u;
    {
        const bool branch_taken_0x60be44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x60BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BE44u;
        // 0x60be48: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60be44) {
            ctx->pc = 0x60BE70u;
            goto label_60be70;
        }
    }
    ctx->pc = 0x60BE4Cu;
label_60be4c:
    // 0x60be4c: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x60BE4Cu;
    SET_GPR_U32(ctx, 31, 0x60BE54u);
    ctx->pc = 0x60BE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BE4Cu;
    // 0x60be50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x60BE4Cu, 0x60BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BE54u;
label_60be54:
    // 0x60be54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x60be54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60be58: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x60be58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60be5c: 0xc18250e  jal         func_609438
    ctx->pc = 0x60BE5Cu;
    SET_GPR_U32(ctx, 31, 0x60BE64u);
    ctx->pc = 0x60BE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60BE5Cu;
    // 0x60be60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609438u, 0x60BE5Cu, 0x60BE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60BE64u;
label_60be64:
    // 0x60be64: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x60BE64u;
    {
        const bool branch_taken_0x60be64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60be64) {
            ctx->pc = 0x60BE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60BE64u;
            // 0x60be68: 0xa220016c  sb          $zero, 0x16C($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 364), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60BE6Cu;
            goto label_60be6c;
        }
    }
    ctx->pc = 0x60BE6Cu;
label_60be6c:
    // 0x60be6c: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x60be6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_60be70:
    // 0x60be70: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x60be70u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x60be74: 0x2e83000b  sltiu       $v1, $s4, 0xB
    ctx->pc = 0x60be74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x60be78: 0x5460ffc6  bnel        $v1, $zero, . + 4 + (-0x3A << 2)
    ctx->pc = 0x60BE78u;
    {
        const bool branch_taken_0x60be78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x60be78) {
            ctx->pc = 0x60BE7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60BE78u;
            // 0x60be7c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60BD94u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60bd94;
        }
    }
    ctx->pc = 0x60BE80u;
    // 0x60be80: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x60be80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_60be84:
    // 0x60be84: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x60be84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60be88: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x60be88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60be8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x60be8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60be90: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x60be90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60be94: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x60be94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60be98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60be98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60be9c: 0x3e00008  jr          $ra
    ctx->pc = 0x60BE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60BE9Cu;
        // 0x60bea0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60BE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60BEA4u;
    // 0x60bea4: 0x0  nop
    ctx->pc = 0x60bea4u;
    // NOP
}
