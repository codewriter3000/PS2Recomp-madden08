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

// Function: FUN_0068ea90
// Address: 0x68ea90 - 0x68eb88
void FUN_0068ea90_0x68ea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068ea90_0x68ea90");
#endif

    switch (ctx->pc) {
        case 0x68eae0u: goto label_68eae0;
        case 0x68eae8u: goto label_68eae8;
        case 0x68eaf0u: goto label_68eaf0;
        case 0x68eaf8u: goto label_68eaf8;
        case 0x68eb10u: goto label_68eb10;
        case 0x68eb2cu: goto label_68eb2c;
        case 0x68eb40u: goto label_68eb40;
        case 0x68eb48u: goto label_68eb48;
        case 0x68eb58u: goto label_68eb58;
        default: break;
    }

    ctx->pc = 0x68ea90u;

    // 0x68ea90: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x68ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x68ea94: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x68ea94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x68ea98: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x68ea98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x68ea9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x68ea9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eaa0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x68eaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x68eaa4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x68eaa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eaa8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x68eaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x68eaac: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x68eaacu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eab0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x68eab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x68eab4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x68eab4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eab8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x68eab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x68eabc: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x68eabcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eac0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x68eac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x68eac4: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x68eac4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eac8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x68eac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x68eacc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x68eaccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x68ead0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68ead0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68ead4: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x68ead4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x68ead8: 0xc1b8a66  jal         func_6E2998
    ctx->pc = 0x68EAD8u;
    SET_GPR_U32(ctx, 31, 0x68EAE0u);
    ctx->pc = 0x68EADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EAD8u;
    // 0x68eadc: 0xafab0004  sw          $t3, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2998u, 0x68EAD8u, 0x68EAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EAE0u;
label_68eae0:
    // 0x68eae0: 0xc12688e  jal         func_49A238
    ctx->pc = 0x68EAE0u;
    SET_GPR_U32(ctx, 31, 0x68EAE8u);
    ctx->pc = 0x68EAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EAE0u;
    // 0x68eae4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x68EAE0u, 0x68EAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EAE8u;
label_68eae8:
    // 0x68eae8: 0xc1760ea  jal         func_5D83A8
    ctx->pc = 0x68EAE8u;
    SET_GPR_U32(ctx, 31, 0x68EAF0u);
    ctx->pc = 0x68EAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EAE8u;
    // 0x68eaec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D83A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D83A8u, 0x68EAE8u, 0x68EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EAF0u;
label_68eaf0:
    // 0x68eaf0: 0xc1a3962  jal         func_68E588
    ctx->pc = 0x68EAF0u;
    SET_GPR_U32(ctx, 31, 0x68EAF8u);
    ctx->pc = 0x68EAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EAF0u;
    // 0x68eaf4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E588u, 0x68EAF0u, 0x68EAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EAF8u;
label_68eaf8:
    // 0x68eaf8: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x68EAF8u;
    {
        const bool branch_taken_0x68eaf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x68EAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EAF8u;
        // 0x68eafc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68eaf8) {
            ctx->pc = 0x68EB10u;
            goto label_68eb10;
        }
    }
    ctx->pc = 0x68EB00u;
    // 0x68eb00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68eb00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eb04: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68eb04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eb08: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x68EB08u;
    SET_GPR_U32(ctx, 31, 0x68EB10u);
    ctx->pc = 0x68EB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EB08u;
    // 0x68eb0c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x68EB08u, 0x68EB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EB10u;
label_68eb10:
    // 0x68eb10: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x68eb10u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x68eb14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x68eb14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eb18: 0x26108678  addiu       $s0, $s0, -0x7988
    ctx->pc = 0x68eb18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936184));
    // 0x68eb1c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x68eb1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eb20: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x68eb20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eb24: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68EB24u;
    SET_GPR_U32(ctx, 31, 0x68EB2Cu);
    ctx->pc = 0x68EB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EB24u;
    // 0x68eb28: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68EB24u, 0x68EB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EB2Cu;
label_68eb2c:
    // 0x68eb2c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x68eb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eb30: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x68eb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eb34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x68eb34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eb38: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68EB38u;
    SET_GPR_U32(ctx, 31, 0x68EB40u);
    ctx->pc = 0x68EB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EB38u;
    // 0x68eb3c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68EB38u, 0x68EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EB40u;
label_68eb40:
    // 0x68eb40: 0xc1760f6  jal         func_5D83D8
    ctx->pc = 0x68EB40u;
    SET_GPR_U32(ctx, 31, 0x68EB48u);
    ctx->pc = 0x5D83D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D83D8u, 0x68EB40u, 0x68EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EB48u;
label_68eb48:
    // 0x68eb48: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x68eb48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68eb4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x68eb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68eb50: 0xc1a3a7e  jal         func_68E9F8
    ctx->pc = 0x68EB50u;
    SET_GPR_U32(ctx, 31, 0x68EB58u);
    ctx->pc = 0x68EB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68EB50u;
    // 0x68eb54: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68E9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68E9F8u, 0x68EB50u, 0x68EB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68EB58u;
label_68eb58:
    // 0x68eb58: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x68eb58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x68eb5c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x68eb5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x68eb60: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x68eb60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x68eb64: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x68eb64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x68eb68: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x68eb68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x68eb6c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x68eb6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68eb70: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x68eb70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68eb74: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x68eb74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68eb78: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x68eb78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68eb7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68eb7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68eb80: 0x3e00008  jr          $ra
    ctx->pc = 0x68EB80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68EB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68EB80u;
        // 0x68eb84: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68EB80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68EB88u;
}
