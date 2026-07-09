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

// Function: sub_0032BDD8
// Address: 0x32bdd8 - 0x32be88
void sub_0032BDD8_0x32bdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032BDD8_0x32bdd8");
#endif

    switch (ctx->pc) {
        case 0x32be04u: goto label_32be04;
        case 0x32be10u: goto label_32be10;
        case 0x32be24u: goto label_32be24;
        case 0x32be40u: goto label_32be40;
        case 0x32be4cu: goto label_32be4c;
        case 0x32be5cu: goto label_32be5c;
        case 0x32be70u: goto label_32be70;
        default: break;
    }

    ctx->pc = 0x32bdd8u;

    // 0x32bdd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32bdd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32bddc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32bddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32bde0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32bde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32bde4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32bde4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bde8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32bde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32bdec: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x32bdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x32bdf0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32BDF0u;
    {
        const bool branch_taken_0x32bdf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BDF0u;
        // 0x32bdf4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bdf0) {
            ctx->pc = 0x32BE08u;
            goto label_32be08;
        }
    }
    ctx->pc = 0x32BDF8u;
    // 0x32bdf8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x32bdf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x32bdfc: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x32BDFCu;
    SET_GPR_U32(ctx, 31, 0x32BE04u);
    ctx->pc = 0x32BE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BDFCu;
    // 0x32be00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x32BDFCu, 0x32BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BE04u;
label_32be04:
    // 0x32be04: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x32be04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_32be08:
    // 0x32be08: 0xc0cb080  jal         func_32C200
    ctx->pc = 0x32BE08u;
    SET_GPR_U32(ctx, 31, 0x32BE10u);
    ctx->pc = 0x32BE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BE08u;
    // 0x32be0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C200u, 0x32BE08u, 0x32BE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BE10u;
label_32be10:
    // 0x32be10: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x32be10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x32be14: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32BE14u;
    {
        const bool branch_taken_0x32be14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32be14) {
            ctx->pc = 0x32BE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BE14u;
            // 0x32be18: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BE28u;
            goto label_32be28;
        }
    }
    ctx->pc = 0x32BE1Cu;
    // 0x32be1c: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x32BE1Cu;
    SET_GPR_U32(ctx, 31, 0x32BE24u);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x32BE1Cu, 0x32BE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BE24u;
label_32be24:
    // 0x32be24: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x32be24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_32be28:
    // 0x32be28: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x32be28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x32be2c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x32be2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x32be30: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32BE30u;
    {
        const bool branch_taken_0x32be30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32be30) {
            ctx->pc = 0x32BE54u;
            goto label_32be54;
        }
    }
    ctx->pc = 0x32BE38u;
    // 0x32be38: 0xc0cae7e  jal         func_32B9F8
    ctx->pc = 0x32BE38u;
    SET_GPR_U32(ctx, 31, 0x32BE40u);
    ctx->pc = 0x32B9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9F8u, 0x32BE38u, 0x32BE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BE40u;
label_32be40:
    // 0x32be40: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x32be40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x32be44: 0xc0cbc8c  jal         func_32F230
    ctx->pc = 0x32BE44u;
    SET_GPR_U32(ctx, 31, 0x32BE4Cu);
    ctx->pc = 0x32BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BE44u;
    // 0x32be48: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32F230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F230u, 0x32BE44u, 0x32BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BE4Cu;
label_32be4c:
    // 0x32be4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x32BE4Cu;
    {
        const bool branch_taken_0x32be4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BE4Cu;
        // 0x32be50: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32be4c) {
            ctx->pc = 0x32BE60u;
            goto label_32be60;
        }
    }
    ctx->pc = 0x32BE54u;
label_32be54:
    // 0x32be54: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x32BE54u;
    SET_GPR_U32(ctx, 31, 0x32BE5Cu);
    ctx->pc = 0x32BE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BE54u;
    // 0x32be58: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x32BE54u, 0x32BE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BE5Cu;
label_32be5c:
    // 0x32be5c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x32be5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_32be60:
    // 0x32be60: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32BE60u;
    {
        const bool branch_taken_0x32be60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32be60) {
            ctx->pc = 0x32BE64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BE60u;
            // 0x32be64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BE74u;
            goto label_32be74;
        }
    }
    ctx->pc = 0x32BE68u;
    // 0x32be68: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x32BE68u;
    SET_GPR_U32(ctx, 31, 0x32BE70u);
    ctx->pc = 0x32BE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BE68u;
    // 0x32be6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x32BE68u, 0x32BE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BE70u;
label_32be70:
    // 0x32be70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32be70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32be74:
    // 0x32be74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32be74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32be78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32be78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32be7c: 0x3e00008  jr          $ra
    ctx->pc = 0x32BE7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32BE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BE7Cu;
        // 0x32be80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32BE7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32BE84u;
    // 0x32be84: 0x0  nop
    ctx->pc = 0x32be84u;
    // NOP
}
