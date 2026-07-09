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

// Function: sub_001DAB40
// Address: 0x1dab40 - 0x1dac20
void sub_001DAB40_0x1dab40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAB40_0x1dab40");
#endif

    switch (ctx->pc) {
        case 0x1dab40u: goto label_1dab40;
        case 0x1dab44u: goto label_1dab44;
        case 0x1dab48u: goto label_1dab48;
        case 0x1dab4cu: goto label_1dab4c;
        case 0x1dab50u: goto label_1dab50;
        case 0x1dab54u: goto label_1dab54;
        case 0x1dab58u: goto label_1dab58;
        case 0x1dab5cu: goto label_1dab5c;
        case 0x1dab60u: goto label_1dab60;
        case 0x1dab64u: goto label_1dab64;
        case 0x1dab68u: goto label_1dab68;
        case 0x1dab6cu: goto label_1dab6c;
        case 0x1dab70u: goto label_1dab70;
        case 0x1dab74u: goto label_1dab74;
        case 0x1dab78u: goto label_1dab78;
        case 0x1dab7cu: goto label_1dab7c;
        case 0x1dab80u: goto label_1dab80;
        case 0x1dab84u: goto label_1dab84;
        case 0x1dab88u: goto label_1dab88;
        case 0x1dab8cu: goto label_1dab8c;
        case 0x1dab90u: goto label_1dab90;
        case 0x1dab94u: goto label_1dab94;
        case 0x1dab98u: goto label_1dab98;
        case 0x1dab9cu: goto label_1dab9c;
        case 0x1daba0u: goto label_1daba0;
        case 0x1daba4u: goto label_1daba4;
        case 0x1daba8u: goto label_1daba8;
        case 0x1dabacu: goto label_1dabac;
        case 0x1dabb0u: goto label_1dabb0;
        case 0x1dabb4u: goto label_1dabb4;
        case 0x1dabb8u: goto label_1dabb8;
        case 0x1dabbcu: goto label_1dabbc;
        case 0x1dabc0u: goto label_1dabc0;
        case 0x1dabc4u: goto label_1dabc4;
        case 0x1dabc8u: goto label_1dabc8;
        case 0x1dabccu: goto label_1dabcc;
        case 0x1dabd0u: goto label_1dabd0;
        case 0x1dabd4u: goto label_1dabd4;
        case 0x1dabd8u: goto label_1dabd8;
        case 0x1dabdcu: goto label_1dabdc;
        case 0x1dabe0u: goto label_1dabe0;
        case 0x1dabe4u: goto label_1dabe4;
        case 0x1dabe8u: goto label_1dabe8;
        case 0x1dabecu: goto label_1dabec;
        case 0x1dabf0u: goto label_1dabf0;
        case 0x1dabf4u: goto label_1dabf4;
        case 0x1dabf8u: goto label_1dabf8;
        case 0x1dabfcu: goto label_1dabfc;
        case 0x1dac00u: goto label_1dac00;
        case 0x1dac04u: goto label_1dac04;
        case 0x1dac08u: goto label_1dac08;
        case 0x1dac0cu: goto label_1dac0c;
        case 0x1dac10u: goto label_1dac10;
        case 0x1dac14u: goto label_1dac14;
        case 0x1dac18u: goto label_1dac18;
        case 0x1dac1cu: goto label_1dac1c;
        default: break;
    }

    ctx->pc = 0x1dab40u;

label_1dab40:
    // 0x1dab40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1dab40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1dab44:
    // 0x1dab44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1dab44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1dab48:
    // 0x1dab48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1dab48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1dab4c:
    // 0x1dab4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1dab4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1dab50:
    // 0x1dab50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1dab50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1dab54:
    // 0x1dab54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1dab54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1dab58:
    // 0x1dab58: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1dab58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1dab5c:
    // 0x1dab5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1dab5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1dab60:
    // 0x1dab60: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1dab60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1dab64:
    // 0x1dab64: 0xc0769f8  jal         func_1DA7E0
label_1dab68:
    if (ctx->pc == 0x1DAB68u) {
        ctx->pc = 0x1DAB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB64u;
        // 0x1dab68: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DAB6Cu;
        goto label_1dab6c;
    }
    ctx->pc = 0x1DAB64u;
    SET_GPR_U32(ctx, 31, 0x1DAB6Cu);
    ctx->pc = 0x1DAB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAB64u;
    // 0x1dab68: 0x30d200ff  andi        $s2, $a2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA7E0u, 0x1DAB64u, 0x1DAB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAB6Cu;
label_1dab6c:
    // 0x1dab6c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x1dab6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1dab70:
    // 0x1dab70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dab70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dab74:
    // 0x1dab74: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
label_1dab78:
    if (ctx->pc == 0x1DAB78u) {
        ctx->pc = 0x1DAB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB74u;
        // 0x1dab78: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DAB7Cu;
        goto label_1dab7c;
    }
    ctx->pc = 0x1DAB74u;
    {
        const bool branch_taken_0x1dab74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB74u;
        // 0x1dab78: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dab74) {
            ctx->pc = 0x1DABE4u;
            goto label_1dabe4;
        }
    }
    ctx->pc = 0x1DAB7Cu;
label_1dab7c:
    // 0x1dab7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dab7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dab80:
    // 0x1dab80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1dab80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1dab84:
    // 0x1dab84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1dab84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1dab88:
    // 0x1dab88: 0xc076a98  jal         func_1DAA60
label_1dab8c:
    if (ctx->pc == 0x1DAB8Cu) {
        ctx->pc = 0x1DAB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB88u;
        // 0x1dab8c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DAB90u;
        goto label_1dab90;
    }
    ctx->pc = 0x1DAB88u;
    SET_GPR_U32(ctx, 31, 0x1DAB90u);
    ctx->pc = 0x1DAB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAB88u;
    // 0x1dab8c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA60u, 0x1DAB88u, 0x1DAB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAB90u;
label_1dab90:
    // 0x1dab90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dab90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dab94:
    // 0x1dab94: 0x14800013  bnez        $a0, . + 4 + (0x13 << 2)
label_1dab98:
    if (ctx->pc == 0x1DAB98u) {
        ctx->pc = 0x1DAB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB94u;
        // 0x1dab98: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DAB9Cu;
        goto label_1dab9c;
    }
    ctx->pc = 0x1DAB94u;
    {
        const bool branch_taken_0x1dab94 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAB94u;
        // 0x1dab98: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dab94) {
            ctx->pc = 0x1DABE4u;
            goto label_1dabe4;
        }
    }
    ctx->pc = 0x1DAB9Cu;
label_1dab9c:
    // 0x1dab9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1dab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1daba0:
    // 0x1daba0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
label_1daba4:
    if (ctx->pc == 0x1DABA4u) {
        ctx->pc = 0x1DABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABA0u;
        // 0x1daba4: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DABA8u;
        goto label_1daba8;
    }
    ctx->pc = 0x1DABA0u;
    {
        const bool branch_taken_0x1daba0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABA0u;
        // 0x1daba4: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daba0) {
            ctx->pc = 0x1DABC4u;
            goto label_1dabc4;
        }
    }
    ctx->pc = 0x1DABA8u;
label_1daba8:
    // 0x1daba8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1daba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1dabac:
    // 0x1dabac: 0x24a58218  addiu       $a1, $a1, -0x7DE8
    ctx->pc = 0x1dabacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935064));
label_1dabb0:
    // 0x1dabb0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1dabb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dabb4:
    // 0x1dabb4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1dabb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1dabb8:
    // 0x1dabb8: 0xc1ff91c  jal         func_7FE470
label_1dabbc:
    if (ctx->pc == 0x1DABBCu) {
        ctx->pc = 0x1DABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABB8u;
        // 0x1dabbc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DABC0u;
        goto label_1dabc0;
    }
    ctx->pc = 0x1DABB8u;
    SET_GPR_U32(ctx, 31, 0x1DABC0u);
    ctx->pc = 0x1DABBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DABB8u;
    // 0x1dabbc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DABB8u, 0x1DABC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DABC0u;
label_1dabc0:
    // 0x1dabc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dabc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dabc4:
    // 0x1dabc4: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_1dabc8:
    if (ctx->pc == 0x1DABC8u) {
        ctx->pc = 0x1DABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABC4u;
        // 0x1dabc8: 0x8f82d804  lw          $v0, -0x27FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957060)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DABCCu;
        goto label_1dabcc;
    }
    ctx->pc = 0x1DABC4u;
    {
        const bool branch_taken_0x1dabc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABC4u;
        // 0x1dabc8: 0x8f82d804  lw          $v0, -0x27FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dabc4) {
            ctx->pc = 0x1DABE4u;
            goto label_1dabe4;
        }
    }
    ctx->pc = 0x1DABCCu;
label_1dabcc:
    // 0x1dabcc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1dabd0:
    if (ctx->pc == 0x1DABD0u) {
        ctx->pc = 0x1DABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABCCu;
        // 0x1dabd0: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DABD4u;
        goto label_1dabd4;
    }
    ctx->pc = 0x1DABCCu;
    {
        const bool branch_taken_0x1dabcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DABD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABCCu;
        // 0x1dabd0: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dabcc) {
            ctx->pc = 0x1DABE4u;
            goto label_1dabe4;
        }
    }
    ctx->pc = 0x1DABD4u;
label_1dabd4:
    // 0x1dabd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1dabd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1dabd8:
    // 0x1dabd8: 0x40f809  jalr        $v0
label_1dabdc:
    if (ctx->pc == 0x1DABDCu) {
        ctx->pc = 0x1DABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABD8u;
        // 0x1dabdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DABE0u;
        goto label_1dabe0;
    }
    ctx->pc = 0x1DABD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1DABE0u);
        ctx->pc = 0x1DABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABD8u;
        // 0x1dabdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DABD8u, 0x1DABE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DABE0u;
label_1dabe0:
    // 0x1dabe0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1dabe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dabe4:
    // 0x1dabe4: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
label_1dabe8:
    if (ctx->pc == 0x1DABE8u) {
        ctx->pc = 0x1DABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABE4u;
        // 0x1dabe8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DABECu;
        goto label_1dabec;
    }
    ctx->pc = 0x1DABE4u;
    {
        const bool branch_taken_0x1dabe4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DABE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABE4u;
        // 0x1dabe8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dabe4) {
            ctx->pc = 0x1DAC00u;
            goto label_1dac00;
        }
    }
    ctx->pc = 0x1DABECu;
label_1dabec:
    // 0x1dabec: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
label_1dabf0:
    if (ctx->pc == 0x1DABF0u) {
        ctx->pc = 0x1DABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABECu;
        // 0x1dabf0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DABF4u;
        goto label_1dabf4;
    }
    ctx->pc = 0x1DABECu;
    {
        const bool branch_taken_0x1dabec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DABECu;
        // 0x1dabf0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dabec) {
            ctx->pc = 0x1DABF8u;
            goto label_1dabf8;
        }
    }
    ctx->pc = 0x1DABF4u;
label_1dabf4:
    // 0x1dabf4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1dabf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1dabf8:
    // 0x1dabf8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1dabf8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_1dabfc:
    // 0x1dabfc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1dabfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1dac00:
    // 0x1dac00: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1dac00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1dac04:
    // 0x1dac04: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1dac04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1dac08:
    // 0x1dac08: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1dac08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1dac0c:
    // 0x1dac0c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1dac0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1dac10:
    // 0x1dac10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1dac10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1dac14:
    // 0x1dac14: 0x3e00008  jr          $ra
label_1dac18:
    if (ctx->pc == 0x1DAC18u) {
        ctx->pc = 0x1DAC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC14u;
        // 0x1dac18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DAC1Cu;
        goto label_1dac1c;
    }
    ctx->pc = 0x1DAC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAC14u;
        // 0x1dac18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAC1Cu;
label_1dac1c:
    // 0x1dac1c: 0x0  nop
    ctx->pc = 0x1dac1cu;
    // NOP
}
