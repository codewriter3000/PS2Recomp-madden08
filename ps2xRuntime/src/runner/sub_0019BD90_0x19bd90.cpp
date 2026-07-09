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

// Function: sub_0019BD90
// Address: 0x19bd90 - 0x19bf38
void sub_0019BD90_0x19bd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019BD90_0x19bd90");
#endif

    switch (ctx->pc) {
        case 0x19bddcu: goto label_19bddc;
        case 0x19be14u: goto label_19be14;
        case 0x19be3cu: goto label_19be3c;
        case 0x19be6cu: goto label_19be6c;
        case 0x19beb8u: goto label_19beb8;
        case 0x19beecu: goto label_19beec;
        case 0x19bf0cu: goto label_19bf0c;
        default: break;
    }

    ctx->pc = 0x19bd90u;

    // 0x19bd90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x19bd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x19bd94: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x19bd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x19bd98: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19bd98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bd9c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x19bd9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x19bda0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19bda0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bda4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x19bda4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bda8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19bda8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19bdac: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x19bdacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x19bdb0: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x19bdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x19bdb4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x19bdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x19bdb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19bdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bdbc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x19bdbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x19bdc0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x19bdc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x19bdc4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x19bdc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x19bdc8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x19bdc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x19bdcc: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x19bdccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x19bdd0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x19bdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x19bdd4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19BDD4u;
    SET_GPR_U32(ctx, 31, 0x19BDDCu);
    ctx->pc = 0x19BDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BDD4u;
    // 0x19bdd8: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19BDD4u, 0x19BDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BDDCu;
label_19bddc:
    // 0x19bddc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19bddcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bde0: 0x5460004c  bnel        $v1, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x19BDE0u;
    {
        const bool branch_taken_0x19bde0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19bde0) {
            ctx->pc = 0x19BDE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19BDE0u;
            // 0x19bde4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19BF14u;
            goto label_19bf14;
        }
    }
    ctx->pc = 0x19BDE8u;
    // 0x19bde8: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x19bde8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x19bdec: 0x27b20008  addiu       $s2, $sp, 0x8
    ctx->pc = 0x19bdecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x19bdf0: 0x27b3000c  addiu       $s3, $sp, 0xC
    ctx->pc = 0x19bdf0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x19bdf4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19bdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19bdf8: 0x24a57b58  addiu       $a1, $a1, 0x7B58
    ctx->pc = 0x19bdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31576));
    // 0x19bdfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19bdfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19be00: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x19be00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19be04: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x19be04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19be08: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x19be08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19be0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19BE0Cu;
    SET_GPR_U32(ctx, 31, 0x19BE14u);
    ctx->pc = 0x19BE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BE0Cu;
    // 0x19be10: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19BE0Cu, 0x19BE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE14u;
label_19be14:
    // 0x19be14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19be14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19be18: 0x5460003e  bnel        $v1, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x19BE18u;
    {
        const bool branch_taken_0x19be18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19be18) {
            ctx->pc = 0x19BE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19BE18u;
            // 0x19be1c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19BF14u;
            goto label_19bf14;
        }
    }
    ctx->pc = 0x19BE20u;
    // 0x19be20: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x19be20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19be24: 0x12020025  beq         $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x19BE24u;
    {
        const bool branch_taken_0x19be24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE24u;
        // 0x19be28: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19be24) {
            ctx->pc = 0x19BEBCu;
            goto label_19bebc;
        }
    }
    ctx->pc = 0x19BE2Cu;
    // 0x19be2c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x19be2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19be30: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x19be30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19be34: 0xc0667ca  jal         func_199F28
    ctx->pc = 0x19BE34u;
    SET_GPR_U32(ctx, 31, 0x19BE3Cu);
    ctx->pc = 0x19BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BE34u;
    // 0x19be38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x199F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199F28u, 0x19BE34u, 0x19BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE3Cu;
label_19be3c:
    // 0x19be3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19be3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19be40: 0x54600034  bnel        $v1, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x19BE40u;
    {
        const bool branch_taken_0x19be40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19be40) {
            ctx->pc = 0x19BE44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19BE40u;
            // 0x19be44: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19BF14u;
            goto label_19bf14;
        }
    }
    ctx->pc = 0x19BE48u;
    // 0x19be48: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x19be48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19be4c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x19BE4Cu;
    {
        const bool branch_taken_0x19be4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE4Cu;
        // 0x19be50: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19be4c) {
            ctx->pc = 0x19BE9Cu;
            goto label_19be9c;
        }
    }
    ctx->pc = 0x19BE54u;
    // 0x19be54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19be54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19be58: 0x24a57bb8  addiu       $a1, $a1, 0x7BB8
    ctx->pc = 0x19be58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31672));
    // 0x19be5c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x19be5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19be60: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19be60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19be64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19BE64u;
    SET_GPR_U32(ctx, 31, 0x19BE6Cu);
    ctx->pc = 0x19BE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BE64u;
    // 0x19be68: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19BE64u, 0x19BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BE6Cu;
label_19be6c:
    // 0x19be6c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19be6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19be70: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BE70u;
    {
        const bool branch_taken_0x19be70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE70u;
        // 0x19be74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19be70) {
            ctx->pc = 0x19BE94u;
            goto label_19be94;
        }
    }
    ctx->pc = 0x19BE78u;
    // 0x19be78: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19be78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19be7c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19BE7Cu;
    {
        const bool branch_taken_0x19be7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE7Cu;
        // 0x19be80: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19be7c) {
            ctx->pc = 0x19BE94u;
            goto label_19be94;
        }
    }
    ctx->pc = 0x19BE84u;
    // 0x19be84: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BE84u;
    {
        const bool branch_taken_0x19be84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE84u;
        // 0x19be88: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19be84) {
            ctx->pc = 0x19BE94u;
            goto label_19be94;
        }
    }
    ctx->pc = 0x19BE8Cu;
    // 0x19be8c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BE8Cu;
    {
        const bool branch_taken_0x19be8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19be8c) {
            ctx->pc = 0x19BE90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19BE8Cu;
            // 0x19be90: 0x4180b  movn        $v1, $zero, $a0 (Delay Slot)
            if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19BE9Cu;
            goto label_19be9c;
        }
    }
    ctx->pc = 0x19BE94u;
label_19be94:
    // 0x19be94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19be94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19be98: 0x4180b  movn        $v1, $zero, $a0
    ctx->pc = 0x19be98u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_19be9c:
    // 0x19be9c: 0x5460001d  bnel        $v1, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x19BE9Cu;
    {
        const bool branch_taken_0x19be9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19be9c) {
            ctx->pc = 0x19BEA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19BE9Cu;
            // 0x19bea0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19BF14u;
            goto label_19bf14;
        }
    }
    ctx->pc = 0x19BEA4u;
    // 0x19bea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19bea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bea8: 0x2405007f  addiu       $a1, $zero, 0x7F
    ctx->pc = 0x19bea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x19beac: 0x2406007f  addiu       $a2, $zero, 0x7F
    ctx->pc = 0x19beacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x19beb0: 0xc066be4  jal         func_19AF90
    ctx->pc = 0x19BEB0u;
    SET_GPR_U32(ctx, 31, 0x19BEB8u);
    ctx->pc = 0x19BEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BEB0u;
    // 0x19beb4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AF90u, 0x19BEB0u, 0x19BEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BEB8u;
label_19beb8:
    // 0x19beb8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19beb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bebc:
    // 0x19bebc: 0x54600015  bnel        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x19BEBCu;
    {
        const bool branch_taken_0x19bebc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19bebc) {
            ctx->pc = 0x19BEC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19BEBCu;
            // 0x19bec0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19BF14u;
            goto label_19bf14;
        }
    }
    ctx->pc = 0x19BEC4u;
    // 0x19bec4: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x19bec4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x19bec8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19bec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19becc: 0x8fa90008  lw          $t1, 0x8($sp)
    ctx->pc = 0x19beccu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19bed0: 0x24a57c00  addiu       $a1, $a1, 0x7C00
    ctx->pc = 0x19bed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31744));
    // 0x19bed4: 0x8faa000c  lw          $t2, 0xC($sp)
    ctx->pc = 0x19bed4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x19bed8: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x19bed8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bedc: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x19bedcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19bee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19bee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bee4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19BEE4u;
    SET_GPR_U32(ctx, 31, 0x19BEECu);
    ctx->pc = 0x19BEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BEE4u;
    // 0x19bee8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19BEE4u, 0x19BEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BEECu;
label_19beec:
    // 0x19beec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19beecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bef0: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BEF0u;
    {
        const bool branch_taken_0x19bef0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19bef0) {
            ctx->pc = 0x19BEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19BEF0u;
            // 0x19bef4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19BF14u;
            goto label_19bf14;
        }
    }
    ctx->pc = 0x19BEF8u;
    // 0x19bef8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x19bef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x19befc: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19BEFCu;
    {
        const bool branch_taken_0x19befc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BEFCu;
        // 0x19bf00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19befc) {
            ctx->pc = 0x19BF10u;
            goto label_19bf10;
        }
    }
    ctx->pc = 0x19BF04u;
    // 0x19bf04: 0xc06793a  jal         func_19E4E8
    ctx->pc = 0x19BF04u;
    SET_GPR_U32(ctx, 31, 0x19BF0Cu);
    ctx->pc = 0x19BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BF04u;
    // 0x19bf08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E4E8u, 0x19BF04u, 0x19BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BF0Cu;
label_19bf0c:
    // 0x19bf0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19bf0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19bf10:
    // 0x19bf10: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x19bf10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_19bf14:
    // 0x19bf14: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x19bf14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bf18: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x19bf18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19bf1c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x19bf1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19bf20: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x19bf20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19bf24: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x19bf24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19bf28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x19bf28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19bf2c: 0x3e00008  jr          $ra
    ctx->pc = 0x19BF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF2Cu;
        // 0x19bf30: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BF34u;
    // 0x19bf34: 0x0  nop
    ctx->pc = 0x19bf34u;
    // NOP
}
