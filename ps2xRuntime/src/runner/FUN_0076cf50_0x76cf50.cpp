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

// Function: FUN_0076cf50
// Address: 0x76cf50 - 0x76d008
void FUN_0076cf50_0x76cf50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076cf50_0x76cf50");
#endif

    switch (ctx->pc) {
        case 0x76cf74u: goto label_76cf74;
        case 0x76cf84u: goto label_76cf84;
        case 0x76cf8cu: goto label_76cf8c;
        case 0x76cf98u: goto label_76cf98;
        case 0x76cfb4u: goto label_76cfb4;
        case 0x76cfbcu: goto label_76cfbc;
        case 0x76cfd4u: goto label_76cfd4;
        case 0x76cfe4u: goto label_76cfe4;
        case 0x76cff0u: goto label_76cff0;
        default: break;
    }

    ctx->pc = 0x76cf50u;

    // 0x76cf50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x76cf50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x76cf54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x76cf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x76cf58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x76cf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x76cf5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76cf5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cf60: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x76cf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x76cf64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x76cf64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cf68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76cf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76cf6c: 0xc15fc6c  jal         func_57F1B0
    ctx->pc = 0x76CF6Cu;
    SET_GPR_U32(ctx, 31, 0x76CF74u);
    ctx->pc = 0x76CF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CF6Cu;
    // 0x76cf70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F1B0u, 0x76CF6Cu, 0x76CF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CF74u;
label_76cf74:
    // 0x76cf74: 0x26110d0c  addiu       $s1, $s0, 0xD0C
    ctx->pc = 0x76cf74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 3340));
    // 0x76cf78: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x76cf78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cf7c: 0xc1d63a2  jal         func_758E88
    ctx->pc = 0x76CF7Cu;
    SET_GPR_U32(ctx, 31, 0x76CF84u);
    ctx->pc = 0x76CF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CF7Cu;
    // 0x76cf80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758E88u, 0x76CF7Cu, 0x76CF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CF84u;
label_76cf84:
    // 0x76cf84: 0xc15fc6c  jal         func_57F1B0
    ctx->pc = 0x76CF84u;
    SET_GPR_U32(ctx, 31, 0x76CF8Cu);
    ctx->pc = 0x76CF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CF84u;
    // 0x76cf88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F1B0u, 0x76CF84u, 0x76CF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CF8Cu;
label_76cf8c:
    // 0x76cf8c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x76cf8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cf90: 0xc1d63a2  jal         func_758E88
    ctx->pc = 0x76CF90u;
    SET_GPR_U32(ctx, 31, 0x76CF98u);
    ctx->pc = 0x76CF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CF90u;
    // 0x76cf94: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758E88u, 0x76CF90u, 0x76CF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CF98u;
label_76cf98:
    // 0x76cf98: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x76cf98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x76cf9c: 0x318fa  dsrl        $v1, $v1, 3
    ctx->pc = 0x76cf9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 3);
    // 0x76cfa0: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x76cfa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x76cfa4: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x76CFA4u;
    {
        const bool branch_taken_0x76cfa4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x76cfa4) {
            ctx->pc = 0x76CFA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CFA4u;
            // 0x76cfa8: 0x8e0401f0  lw          $a0, 0x1F0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 496)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CFC4u;
            goto label_76cfc4;
        }
    }
    ctx->pc = 0x76CFACu;
    // 0x76cfac: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x76CFACu;
    SET_GPR_U32(ctx, 31, 0x76CFB4u);
    ctx->pc = 0x76CFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CFACu;
    // 0x76cfb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x76CFACu, 0x76CFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CFB4u;
label_76cfb4:
    // 0x76cfb4: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x76CFB4u;
    SET_GPR_U32(ctx, 31, 0x76CFBCu);
    ctx->pc = 0x76CFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CFB4u;
    // 0x76cfb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x76CFB4u, 0x76CFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CFBCu;
label_76cfbc:
    // 0x76cfbc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x76CFBCu;
    {
        const bool branch_taken_0x76cfbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76CFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76CFBCu;
        // 0x76cfc0: 0x8f841c40  lw          $a0, 0x1C40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76cfbc) {
            ctx->pc = 0x76CFDCu;
            goto label_76cfdc;
        }
    }
    ctx->pc = 0x76CFC4u;
label_76cfc4:
    // 0x76cfc4: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x76CFC4u;
    {
        const bool branch_taken_0x76cfc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x76cfc4) {
            ctx->pc = 0x76CFC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76CFC4u;
            // 0x76cfc8: 0x8f841c40  lw          $a0, 0x1C40($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76CFDCu;
            goto label_76cfdc;
        }
    }
    ctx->pc = 0x76CFCCu;
    // 0x76cfcc: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x76CFCCu;
    SET_GPR_U32(ctx, 31, 0x76CFD4u);
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x76CFCCu, 0x76CFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CFD4u;
label_76cfd4:
    // 0x76cfd4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x76cfd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x76cfd8: 0x8c84f3b0  lw          $a0, -0xC50($a0)
    ctx->pc = 0x76cfd8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F3B0u));
label_76cfdc:
    // 0x76cfdc: 0xc1d6304  jal         func_758C10
    ctx->pc = 0x76CFDCu;
    SET_GPR_U32(ctx, 31, 0x76CFE4u);
    ctx->pc = 0x76CFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CFDCu;
    // 0x76cfe0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x758C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x758C10u, 0x76CFDCu, 0x76CFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CFE4u;
label_76cfe4:
    // 0x76cfe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76cfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76cfe8: 0xc1dc8ea  jal         func_7723A8
    ctx->pc = 0x76CFE8u;
    SET_GPR_U32(ctx, 31, 0x76CFF0u);
    ctx->pc = 0x76CFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76CFE8u;
    // 0x76cfec: 0xaf821c40  sw          $v0, 0x1C40($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7723A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7723A8u, 0x76CFE8u, 0x76CFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76CFF0u;
label_76cff0:
    // 0x76cff0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x76cff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76cff4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x76cff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76cff8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x76cff8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76cffc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76cffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76d000: 0x3e00008  jr          $ra
    ctx->pc = 0x76D000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76D004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76D000u;
        // 0x76d004: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76D000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76D008u;
}
