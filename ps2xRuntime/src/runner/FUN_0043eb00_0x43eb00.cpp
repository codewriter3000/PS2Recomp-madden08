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

// Function: FUN_0043eb00
// Address: 0x43eb00 - 0x43ec00
void FUN_0043eb00_0x43eb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043eb00_0x43eb00");
#endif

    switch (ctx->pc) {
        case 0x43eb54u: goto label_43eb54;
        case 0x43eb68u: goto label_43eb68;
        case 0x43eb70u: goto label_43eb70;
        case 0x43eb90u: goto label_43eb90;
        case 0x43eba0u: goto label_43eba0;
        case 0x43ebb0u: goto label_43ebb0;
        case 0x43ebc0u: goto label_43ebc0;
        case 0x43ebd0u: goto label_43ebd0;
        default: break;
    }

    ctx->pc = 0x43eb00u;

    // 0x43eb00: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x43eb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x43eb04: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x43eb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x43eb08: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x43eb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x43eb0c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x43eb0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb10: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x43eb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x43eb14: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x43eb14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb18: 0x7fb70180  sq          $s7, 0x180($sp)
    ctx->pc = 0x43eb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 23));
    // 0x43eb1c: 0x3c055354  lui         $a1, 0x5354
    ctx->pc = 0x43eb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21332 << 16));
    // 0x43eb20: 0x7fbe0170  sq          $fp, 0x170($sp)
    ctx->pc = 0x43eb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 30));
    // 0x43eb24: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x43eb24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb28: 0xafa90150  sw          $t1, 0x150($sp)
    ctx->pc = 0x43eb28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 9));
    // 0x43eb2c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x43eb2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb30: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x43eb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x43eb34: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x43eb34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb38: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x43eb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x43eb3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43eb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb40: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x43eb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x43eb44: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x43eb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x43eb48: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x43eb48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x43eb4c: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x43EB4Cu;
    SET_GPR_U32(ctx, 31, 0x43EB54u);
    ctx->pc = 0x43EB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EB4Cu;
    // 0x43eb50: 0x34a5474d  ori         $a1, $a1, 0x474D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18253);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x43EB4Cu, 0x43EB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EB54u;
label_43eb54:
    // 0x43eb54: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x43eb54u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x43eb58: 0x27b20070  addiu       $s2, $sp, 0x70
    ctx->pc = 0x43eb58u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x43eb5c: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x43eb5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x43eb60: 0xc105514  jal         func_415450
    ctx->pc = 0x43EB60u;
    SET_GPR_U32(ctx, 31, 0x43EB68u);
    ctx->pc = 0x43EB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EB60u;
    // 0x43eb64: 0x2631c9b0  addiu       $s1, $s1, -0x3650 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415450u, 0x43EB60u, 0x43EB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EB68u;
label_43eb68:
    // 0x43eb68: 0xc105516  jal         func_415458
    ctx->pc = 0x43EB68u;
    SET_GPR_U32(ctx, 31, 0x43EB70u);
    ctx->pc = 0x43EB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EB68u;
    // 0x43eb6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415458u, 0x43EB68u, 0x43EB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EB70u;
label_43eb70:
    // 0x43eb70: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x43eb70u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb74: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x43eb74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb78: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x43eb78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb7c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x43eb7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb80: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x43eb80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb84: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x43eb84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43EB88u;
    SET_GPR_U32(ctx, 31, 0x43EB90u);
    ctx->pc = 0x43EB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EB88u;
    // 0x43eb8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43EB88u, 0x43EB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EB90u;
label_43eb90:
    // 0x43eb90: 0x3c055354  lui         $a1, 0x5354
    ctx->pc = 0x43eb90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21332 << 16));
    // 0x43eb94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43eb94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eb98: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x43EB98u;
    SET_GPR_U32(ctx, 31, 0x43EBA0u);
    ctx->pc = 0x43EB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EB98u;
    // 0x43eb9c: 0x34a5474d  ori         $a1, $a1, 0x474D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18253);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x43EB98u, 0x43EBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EBA0u;
label_43eba0:
    // 0x43eba0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x43eba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eba4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x43eba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43eba8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43EBA8u;
    SET_GPR_U32(ctx, 31, 0x43EBB0u);
    ctx->pc = 0x43EBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EBA8u;
    // 0x43ebac: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43EBA8u, 0x43EBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EBB0u;
label_43ebb0:
    // 0x43ebb0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x43ebb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ebb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x43ebb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ebb8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43EBB8u;
    SET_GPR_U32(ctx, 31, 0x43EBC0u);
    ctx->pc = 0x43EBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EBB8u;
    // 0x43ebbc: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43EBB8u, 0x43EBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EBC0u;
label_43ebc0:
    // 0x43ebc0: 0x8fa60150  lw          $a2, 0x150($sp)
    ctx->pc = 0x43ebc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x43ebc4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x43ebc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43ebc8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43EBC8u;
    SET_GPR_U32(ctx, 31, 0x43EBD0u);
    ctx->pc = 0x43EBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43EBC8u;
    // 0x43ebcc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43EBC8u, 0x43EBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43EBD0u;
label_43ebd0:
    // 0x43ebd0: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x43ebd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x43ebd4: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x43ebd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x43ebd8: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x43ebd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x43ebdc: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x43ebdcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x43ebe0: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x43ebe0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x43ebe4: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x43ebe4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x43ebe8: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x43ebe8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x43ebec: 0x7bb70180  lq          $s7, 0x180($sp)
    ctx->pc = 0x43ebecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x43ebf0: 0x7bbe0170  lq          $fp, 0x170($sp)
    ctx->pc = 0x43ebf0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x43ebf4: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x43ebf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x43ebf8: 0x3e00008  jr          $ra
    ctx->pc = 0x43EBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43EBF8u;
        // 0x43ebfc: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43EBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43EC00u;
}
