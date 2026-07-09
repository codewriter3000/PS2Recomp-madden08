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

// Function: sub_0045BDD8
// Address: 0x45bdd8 - 0x45be80
void sub_0045BDD8_0x45bdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045BDD8_0x45bdd8");
#endif

    switch (ctx->pc) {
        case 0x45bdd8u: goto label_45bdd8;
        case 0x45bddcu: goto label_45bddc;
        case 0x45bde0u: goto label_45bde0;
        case 0x45bde4u: goto label_45bde4;
        case 0x45bde8u: goto label_45bde8;
        case 0x45bdecu: goto label_45bdec;
        case 0x45bdf0u: goto label_45bdf0;
        case 0x45bdf4u: goto label_45bdf4;
        case 0x45bdf8u: goto label_45bdf8;
        case 0x45bdfcu: goto label_45bdfc;
        case 0x45be00u: goto label_45be00;
        case 0x45be04u: goto label_45be04;
        case 0x45be08u: goto label_45be08;
        case 0x45be0cu: goto label_45be0c;
        case 0x45be10u: goto label_45be10;
        case 0x45be14u: goto label_45be14;
        case 0x45be18u: goto label_45be18;
        case 0x45be1cu: goto label_45be1c;
        case 0x45be20u: goto label_45be20;
        case 0x45be24u: goto label_45be24;
        case 0x45be28u: goto label_45be28;
        case 0x45be2cu: goto label_45be2c;
        case 0x45be30u: goto label_45be30;
        case 0x45be34u: goto label_45be34;
        case 0x45be38u: goto label_45be38;
        case 0x45be3cu: goto label_45be3c;
        case 0x45be40u: goto label_45be40;
        case 0x45be44u: goto label_45be44;
        case 0x45be48u: goto label_45be48;
        case 0x45be4cu: goto label_45be4c;
        case 0x45be50u: goto label_45be50;
        case 0x45be54u: goto label_45be54;
        case 0x45be58u: goto label_45be58;
        case 0x45be5cu: goto label_45be5c;
        case 0x45be60u: goto label_45be60;
        case 0x45be64u: goto label_45be64;
        case 0x45be68u: goto label_45be68;
        case 0x45be6cu: goto label_45be6c;
        case 0x45be70u: goto label_45be70;
        case 0x45be74u: goto label_45be74;
        case 0x45be78u: goto label_45be78;
        case 0x45be7cu: goto label_45be7c;
        default: break;
    }

    ctx->pc = 0x45bdd8u;

label_45bdd8:
    // 0x45bdd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x45bdd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45bddc:
    // 0x45bddc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45bddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_45bde0:
    // 0x45bde0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x45bde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_45bde4:
    // 0x45bde4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x45bde4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45bde8:
    // 0x45bde8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x45bde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_45bdec:
    // 0x45bdec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45bdecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45bdf0:
    // 0x45bdf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45bdf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45bdf4:
    // 0x45bdf4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45bdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_45bdf8:
    // 0x45bdf8: 0x8e33000c  lw          $s3, 0xC($s1)
    ctx->pc = 0x45bdf8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_45bdfc:
    // 0x45bdfc: 0x12600017  beqz        $s3, . + 4 + (0x17 << 2)
label_45be00:
    if (ctx->pc == 0x45BE00u) {
        ctx->pc = 0x45BE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BDFCu;
        // 0x45be00: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BE04u;
        goto label_45be04;
    }
    ctx->pc = 0x45BDFCu;
    {
        const bool branch_taken_0x45bdfc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BDFCu;
        // 0x45be00: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45bdfc) {
            ctx->pc = 0x45BE5Cu;
            goto label_45be5c;
        }
    }
    ctx->pc = 0x45BE04u;
label_45be04:
    // 0x45be04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45be04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45be08:
    // 0x45be08: 0xc116efa  jal         func_45BBE8
label_45be0c:
    if (ctx->pc == 0x45BE0Cu) {
        ctx->pc = 0x45BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE08u;
        // 0x45be0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BE10u;
        goto label_45be10;
    }
    ctx->pc = 0x45BE08u;
    SET_GPR_U32(ctx, 31, 0x45BE10u);
    ctx->pc = 0x45BE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45BE08u;
    // 0x45be0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45BE08u, 0x45BE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45BE10u;
label_45be10:
    // 0x45be10: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x45be10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_45be14:
    // 0x45be14: 0x10e0000b  beqz        $a3, . + 4 + (0xB << 2)
label_45be18:
    if (ctx->pc == 0x45BE18u) {
        ctx->pc = 0x45BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE14u;
        // 0x45be18: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BE1Cu;
        goto label_45be1c;
    }
    ctx->pc = 0x45BE14u;
    {
        const bool branch_taken_0x45be14 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE14u;
        // 0x45be18: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45be14) {
            ctx->pc = 0x45BE44u;
            goto label_45be44;
        }
    }
    ctx->pc = 0x45BE1Cu;
label_45be1c:
    // 0x45be1c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x45be1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_45be20:
    // 0x45be20: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x45be20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45be24:
    // 0x45be24: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45be24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45be28:
    // 0x45be28: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x45be28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45be2c:
    // 0x45be2c: 0x40f809  jalr        $v0
label_45be30:
    if (ctx->pc == 0x45BE30u) {
        ctx->pc = 0x45BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE2Cu;
        // 0x45be30: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BE34u;
        goto label_45be34;
    }
    ctx->pc = 0x45BE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45BE34u);
        ctx->pc = 0x45BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE2Cu;
        // 0x45be30: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BE2Cu, 0x45BE34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45BE34u;
label_45be34:
    // 0x45be34: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_45be38:
    if (ctx->pc == 0x45BE38u) {
        ctx->pc = 0x45BE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE34u;
        // 0x45be38: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BE3Cu;
        goto label_45be3c;
    }
    ctx->pc = 0x45BE34u;
    {
        const bool branch_taken_0x45be34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x45be34) {
            ctx->pc = 0x45BE38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45BE34u;
            // 0x45be38: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45BE50u;
            goto label_45be50;
        }
    }
    ctx->pc = 0x45BE3Cu;
label_45be3c:
    // 0x45be3c: 0x10000008  b           . + 4 + (0x8 << 2)
label_45be40:
    if (ctx->pc == 0x45BE40u) {
        ctx->pc = 0x45BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE3Cu;
        // 0x45be40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BE44u;
        goto label_45be44;
    }
    ctx->pc = 0x45BE3Cu;
    {
        const bool branch_taken_0x45be3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45BE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE3Cu;
        // 0x45be40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45be3c) {
            ctx->pc = 0x45BE60u;
            goto label_45be60;
        }
    }
    ctx->pc = 0x45BE44u;
label_45be44:
    // 0x45be44: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
label_45be48:
    if (ctx->pc == 0x45BE48u) {
        ctx->pc = 0x45BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE44u;
        // 0x45be48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BE4Cu;
        goto label_45be4c;
    }
    ctx->pc = 0x45BE44u;
    {
        const bool branch_taken_0x45be44 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x45BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE44u;
        // 0x45be48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45be44) {
            ctx->pc = 0x45BE60u;
            goto label_45be60;
        }
    }
    ctx->pc = 0x45BE4Cu;
label_45be4c:
    // 0x45be4c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45be4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45be50:
    // 0x45be50: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x45be50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_45be54:
    // 0x45be54: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_45be58:
    if (ctx->pc == 0x45BE58u) {
        ctx->pc = 0x45BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE54u;
        // 0x45be58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BE5Cu;
        goto label_45be5c;
    }
    ctx->pc = 0x45BE54u;
    {
        const bool branch_taken_0x45be54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45BE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE54u;
        // 0x45be58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45be54) {
            ctx->pc = 0x45BE08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45be08;
        }
    }
    ctx->pc = 0x45BE5Cu;
label_45be5c:
    // 0x45be5c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x45be5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45be60:
    // 0x45be60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x45be60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45be64:
    // 0x45be64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x45be64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45be68:
    // 0x45be68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x45be68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45be6c:
    // 0x45be6c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x45be6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45be70:
    // 0x45be70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45be70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45be74:
    // 0x45be74: 0x3e00008  jr          $ra
label_45be78:
    if (ctx->pc == 0x45BE78u) {
        ctx->pc = 0x45BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE74u;
        // 0x45be78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45BE7Cu;
        goto label_45be7c;
    }
    ctx->pc = 0x45BE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45BE74u;
        // 0x45be78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45BE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45BE7Cu;
label_45be7c:
    // 0x45be7c: 0x0  nop
    ctx->pc = 0x45be7cu;
    // NOP
}
