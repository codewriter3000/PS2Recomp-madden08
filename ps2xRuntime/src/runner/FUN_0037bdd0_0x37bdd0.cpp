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

// Function: FUN_0037bdd0
// Address: 0x37bdd0 - 0x37be60
void FUN_0037bdd0_0x37bdd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037bdd0_0x37bdd0");
#endif

    switch (ctx->pc) {
        case 0x37bdd0u: goto label_37bdd0;
        case 0x37bdd4u: goto label_37bdd4;
        case 0x37bdd8u: goto label_37bdd8;
        case 0x37bddcu: goto label_37bddc;
        case 0x37bde0u: goto label_37bde0;
        case 0x37bde4u: goto label_37bde4;
        case 0x37bde8u: goto label_37bde8;
        case 0x37bdecu: goto label_37bdec;
        case 0x37bdf0u: goto label_37bdf0;
        case 0x37bdf4u: goto label_37bdf4;
        case 0x37bdf8u: goto label_37bdf8;
        case 0x37bdfcu: goto label_37bdfc;
        case 0x37be00u: goto label_37be00;
        case 0x37be04u: goto label_37be04;
        case 0x37be08u: goto label_37be08;
        case 0x37be0cu: goto label_37be0c;
        case 0x37be10u: goto label_37be10;
        case 0x37be14u: goto label_37be14;
        case 0x37be18u: goto label_37be18;
        case 0x37be1cu: goto label_37be1c;
        case 0x37be20u: goto label_37be20;
        case 0x37be24u: goto label_37be24;
        case 0x37be28u: goto label_37be28;
        case 0x37be2cu: goto label_37be2c;
        case 0x37be30u: goto label_37be30;
        case 0x37be34u: goto label_37be34;
        case 0x37be38u: goto label_37be38;
        case 0x37be3cu: goto label_37be3c;
        case 0x37be40u: goto label_37be40;
        case 0x37be44u: goto label_37be44;
        case 0x37be48u: goto label_37be48;
        case 0x37be4cu: goto label_37be4c;
        case 0x37be50u: goto label_37be50;
        case 0x37be54u: goto label_37be54;
        case 0x37be58u: goto label_37be58;
        case 0x37be5cu: goto label_37be5c;
        default: break;
    }

    ctx->pc = 0x37bdd0u;

label_37bdd0:
    // 0x37bdd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x37bdd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_37bdd4:
    // 0x37bdd4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x37bdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_37bdd8:
    // 0x37bdd8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x37bdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_37bddc:
    // 0x37bddc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x37bddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37bde0:
    // 0x37bde0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x37bde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_37bde4:
    // 0x37bde4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x37bde4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37bde8:
    // 0x37bde8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x37bde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_37bdec:
    // 0x37bdec: 0x26720008  addiu       $s2, $s3, 0x8
    ctx->pc = 0x37bdecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_37bdf0:
    // 0x37bdf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37bdf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37bdf4:
    // 0x37bdf4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x37bdf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_37bdf8:
    // 0x37bdf8: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x37bdf8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_37bdfc:
    // 0x37bdfc: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
label_37be00:
    if (ctx->pc == 0x37BE00u) {
        ctx->pc = 0x37BE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BDFCu;
        // 0x37be00: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BE04u;
        goto label_37be04;
    }
    ctx->pc = 0x37BDFCu;
    {
        const bool branch_taken_0x37bdfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x37BE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BDFCu;
        // 0x37be00: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37bdfc) {
            ctx->pc = 0x37BE40u;
            goto label_37be40;
        }
    }
    ctx->pc = 0x37BE04u;
label_37be04:
    // 0x37be04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x37be04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37be08:
    // 0x37be08: 0xc117016  jal         func_45C058
label_37be0c:
    if (ctx->pc == 0x37BE0Cu) {
        ctx->pc = 0x37BE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BE08u;
        // 0x37be0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BE10u;
        goto label_37be10;
    }
    ctx->pc = 0x37BE08u;
    SET_GPR_U32(ctx, 31, 0x37BE10u);
    ctx->pc = 0x37BE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37BE08u;
    // 0x37be0c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x37BE08u, 0x37BE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37BE10u;
label_37be10:
    // 0x37be10: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x37be10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_37be14:
    // 0x37be14: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x37be14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37be18:
    // 0x37be18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x37be18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_37be1c:
    // 0x37be1c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x37be1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_37be20:
    // 0x37be20: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x37be20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_37be24:
    // 0x37be24: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37be24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_37be28:
    // 0x37be28: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x37be28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_37be2c:
    // 0x37be2c: 0x60f809  jalr        $v1
label_37be30:
    if (ctx->pc == 0x37BE30u) {
        ctx->pc = 0x37BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BE2Cu;
        // 0x37be30: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BE34u;
        goto label_37be34;
    }
    ctx->pc = 0x37BE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37BE34u);
        ctx->pc = 0x37BE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BE2Cu;
        // 0x37be30: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BE2Cu, 0x37BE34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37BE34u;
label_37be34:
    // 0x37be34: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x37be34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_37be38:
    // 0x37be38: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_37be3c:
    if (ctx->pc == 0x37BE3Cu) {
        ctx->pc = 0x37BE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BE38u;
        // 0x37be3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BE40u;
        goto label_37be40;
    }
    ctx->pc = 0x37BE38u;
    {
        const bool branch_taken_0x37be38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37BE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BE38u;
        // 0x37be3c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37be38) {
            ctx->pc = 0x37BE08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37be08;
        }
    }
    ctx->pc = 0x37BE40u;
label_37be40:
    // 0x37be40: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x37be40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37be44:
    // 0x37be44: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x37be44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37be48:
    // 0x37be48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x37be48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37be4c:
    // 0x37be4c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x37be4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37be50:
    // 0x37be50: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x37be50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37be54:
    // 0x37be54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37be54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37be58:
    // 0x37be58: 0x3e00008  jr          $ra
label_37be5c:
    if (ctx->pc == 0x37BE5Cu) {
        ctx->pc = 0x37BE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BE58u;
        // 0x37be5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37BE60u;
        goto label_fallthrough_0x37be58;
    }
    ctx->pc = 0x37BE58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37BE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37BE58u;
        // 0x37be5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37BE58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37be58:
    ctx->pc = 0x37BE60u;
}
