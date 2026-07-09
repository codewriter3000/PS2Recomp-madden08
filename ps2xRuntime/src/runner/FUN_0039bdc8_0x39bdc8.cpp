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

// Function: FUN_0039bdc8
// Address: 0x39bdc8 - 0x39be6c
void FUN_0039bdc8_0x39bdc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039bdc8_0x39bdc8");
#endif

    switch (ctx->pc) {
        case 0x39bdecu: goto label_39bdec;
        case 0x39be04u: goto label_39be04;
        case 0x39be14u: goto label_39be14;
        case 0x39be20u: goto label_39be20;
        case 0x39be28u: goto label_39be28;
        case 0x39be3cu: goto label_39be3c;
        default: break;
    }

    ctx->pc = 0x39bdc8u;

    // 0x39bdc8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x39bdc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x39bdcc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39bdccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39bdd0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x39bdd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x39bdd4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x39bdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x39bdd8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x39bdd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x39bddc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39BDDCu;
    {
        const bool branch_taken_0x39bddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BDDCu;
        // 0x39bde0: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bddc) {
            ctx->pc = 0x39BDF4u;
            goto label_39bdf4;
        }
    }
    ctx->pc = 0x39BDE4u;
    // 0x39bde4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BDE4u;
    SET_GPR_U32(ctx, 31, 0x39BDECu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BDE4u, 0x39BDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BDECu;
label_39bdec:
    // 0x39bdec: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x39BDECu;
    {
        const bool branch_taken_0x39bdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BDECu;
        // 0x39bdf0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39bdec) {
            ctx->pc = 0x39BE58u;
            goto label_39be58;
        }
    }
    ctx->pc = 0x39BDF4u;
label_39bdf4:
    // 0x39bdf4: 0x8f923938  lw          $s2, 0x3938($gp)
    ctx->pc = 0x39bdf4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14648)));
    // 0x39bdf8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x39bdf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bdfc: 0xc0e1a1e  jal         func_386878
    ctx->pc = 0x39BDFCu;
    SET_GPR_U32(ctx, 31, 0x39BE04u);
    ctx->pc = 0x39BE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BDFCu;
    // 0x39be00: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386878u, 0x39BDFCu, 0x39BE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BE04u;
label_39be04:
    // 0x39be04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39be04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39be08: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39be08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39be0c: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x39BE0Cu;
    SET_GPR_U32(ctx, 31, 0x39BE14u);
    ctx->pc = 0x39BE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BE0Cu;
    // 0x39be10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x39BE0Cu, 0x39BE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BE14u;
label_39be14:
    // 0x39be14: 0x1220000e  beqz        $s1, . + 4 + (0xE << 2)
    ctx->pc = 0x39BE14u;
    {
        const bool branch_taken_0x39be14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE14u;
        // 0x39be18: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39be14) {
            ctx->pc = 0x39BE50u;
            goto label_39be50;
        }
    }
    ctx->pc = 0x39BE1Cu;
    // 0x39be1c: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x39be1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_39be20:
    // 0x39be20: 0xc0e1a20  jal         func_386880
    ctx->pc = 0x39BE20u;
    SET_GPR_U32(ctx, 31, 0x39BE28u);
    ctx->pc = 0x39BE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BE20u;
    // 0x39be24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386880u, 0x39BE20u, 0x39BE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BE28u;
label_39be28:
    // 0x39be28: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x39be28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x39be2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39be2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39be30: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39be30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39be34: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x39BE34u;
    SET_GPR_U32(ctx, 31, 0x39BE3Cu);
    ctx->pc = 0x39BE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BE34u;
    // 0x39be38: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x39BE34u, 0x39BE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BE3Cu;
label_39be3c:
    // 0x39be3c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x39be3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x39be40: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x39be40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x39be44: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x39BE44u;
    {
        const bool branch_taken_0x39be44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x39be44) {
            ctx->pc = 0x39BE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39BE44u;
            // 0x39be48: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39BE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_39be20;
        }
    }
    ctx->pc = 0x39BE4Cu;
    // 0x39be4c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x39be4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_39be50:
    // 0x39be50: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39be50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39be54: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39be54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_39be58:
    // 0x39be58: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x39be58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x39be5c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x39be5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x39be60: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x39be60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39be64: 0x3e00008  jr          $ra
    ctx->pc = 0x39BE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BE64u;
        // 0x39be68: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BE6Cu;
}
