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

// Function: sub_00254F88
// Address: 0x254f88 - 0x255040
void sub_00254F88_0x254f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254F88_0x254f88");
#endif

    switch (ctx->pc) {
        case 0x254fbcu: goto label_254fbc;
        case 0x254fe0u: goto label_254fe0;
        case 0x254ffcu: goto label_254ffc;
        case 0x255010u: goto label_255010;
        case 0x255020u: goto label_255020;
        default: break;
    }

    ctx->pc = 0x254f88u;

    // 0x254f88: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x254f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x254f8c: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x254f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x254f90: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x254f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x254f94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x254f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254f98: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x254f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x254f9c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x254f9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254fa0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x254fa0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254fa4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x254fa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254fa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x254fa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254fac: 0x24060101  addiu       $a2, $zero, 0x101
    ctx->pc = 0x254facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x254fb0: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x254fb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x254fb4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x254FB4u;
    SET_GPR_U32(ctx, 31, 0x254FBCu);
    ctx->pc = 0x254FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254FB4u;
    // 0x254fb8: 0xa3a00110  sb          $zero, 0x110($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 272), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x254FB4u, 0x254FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254FBCu;
label_254fbc:
    // 0x254fbc: 0x8f86e6e0  lw          $a2, -0x1920($gp)
    ctx->pc = 0x254fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960864)));
    // 0x254fc0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254fc4: 0x24a54208  addiu       $a1, $a1, 0x4208
    ctx->pc = 0x254fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16904));
    // 0x254fc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254fcc: 0xa4d00008  sh          $s0, 0x8($a2)
    ctx->pc = 0x254fccu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 8), (uint16_t)GPR_U32(ctx, 16));
    // 0x254fd0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x254fd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254fd4: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x254fd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x254fd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254FD8u;
    SET_GPR_U32(ctx, 31, 0x254FE0u);
    ctx->pc = 0x254FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254FD8u;
    // 0x254fdc: 0x27a80110  addiu       $t0, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254FD8u, 0x254FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254FE0u;
label_254fe0:
    // 0x254fe0: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x254fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x254fe4: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x254FE4u;
    {
        const bool branch_taken_0x254fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x254FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254FE4u;
        // 0x254fe8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254fe4) {
            ctx->pc = 0x255004u;
            goto label_255004;
        }
    }
    ctx->pc = 0x254FECu;
    // 0x254fec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x254fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x254ff0: 0x24a5bd10  addiu       $a1, $a1, -0x42F0
    ctx->pc = 0x254ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950160));
    // 0x254ff4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x254FF4u;
    SET_GPR_U32(ctx, 31, 0x254FFCu);
    ctx->pc = 0x254FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254FF4u;
    // 0x254ff8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x254FF4u, 0x254FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254FFCu;
label_254ffc:
    // 0x254ffc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x254FFCu;
    {
        const bool branch_taken_0x254ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254FFCu;
        // 0x255000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ffc) {
            ctx->pc = 0x255014u;
            goto label_255014;
        }
    }
    ctx->pc = 0x255004u;
label_255004:
    // 0x255004: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x255004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255008: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x255008u;
    SET_GPR_U32(ctx, 31, 0x255010u);
    ctx->pc = 0x25500Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255008u;
    // 0x25500c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x255008u, 0x255010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255010u;
label_255010:
    // 0x255010: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x255010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_255014:
    // 0x255014: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x255014u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255018: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x255018u;
    SET_GPR_U32(ctx, 31, 0x255020u);
    ctx->pc = 0x25501Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255018u;
    // 0x25501c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x255018u, 0x255020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255020u;
label_255020:
    // 0x255020: 0x93a20110  lbu         $v0, 0x110($sp)
    ctx->pc = 0x255020u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x255024: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x255024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x255028: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x255028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x25502c: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x25502cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x255030: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x255030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x255034: 0x3e00008  jr          $ra
    ctx->pc = 0x255034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255034u;
        // 0x255038: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25503Cu;
    // 0x25503c: 0x0  nop
    ctx->pc = 0x25503cu;
    // NOP
}
