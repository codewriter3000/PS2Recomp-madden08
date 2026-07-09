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

// Function: sub_0057C998
// Address: 0x57c998 - 0x57ca68
void sub_0057C998_0x57c998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057C998_0x57c998");
#endif

    switch (ctx->pc) {
        case 0x57c9bcu: goto label_57c9bc;
        case 0x57c9d4u: goto label_57c9d4;
        case 0x57c9e0u: goto label_57c9e0;
        case 0x57c9f4u: goto label_57c9f4;
        case 0x57c9fcu: goto label_57c9fc;
        case 0x57ca24u: goto label_57ca24;
        case 0x57ca34u: goto label_57ca34;
        case 0x57ca4cu: goto label_57ca4c;
        default: break;
    }

    ctx->pc = 0x57c998u;

    // 0x57c998: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57c998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57c99c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x57c99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x57c9a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x57c9a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c9a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57c9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57c9a8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x57c9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x57c9ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57c9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57c9b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57c9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57c9b4: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x57C9B4u;
    SET_GPR_U32(ctx, 31, 0x57C9BCu);
    ctx->pc = 0x57C9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C9B4u;
    // 0x57c9b8: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x57C9B4u, 0x57C9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C9BCu;
label_57c9bc:
    // 0x57c9bc: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x57c9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x57c9c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x57c9c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c9c4: 0x8e450144  lw          $a1, 0x144($s2)
    ctx->pc = 0x57c9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 324)));
    // 0x57c9c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x57c9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c9cc: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x57C9CCu;
    SET_GPR_U32(ctx, 31, 0x57C9D4u);
    ctx->pc = 0x57C9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C9CCu;
    // 0x57c9d0: 0xae430018  sw          $v1, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x57C9CCu, 0x57C9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C9D4u;
label_57c9d4:
    // 0x57c9d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57c9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c9d8: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x57C9D8u;
    SET_GPR_U32(ctx, 31, 0x57C9E0u);
    ctx->pc = 0x57C9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C9D8u;
    // 0x57c9dc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x57C9D8u, 0x57C9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C9E0u;
label_57c9e0:
    // 0x57c9e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57c9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c9e4: 0x8e450144  lw          $a1, 0x144($s2)
    ctx->pc = 0x57c9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 324)));
    // 0x57c9e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x57c9e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c9ec: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x57C9ECu;
    SET_GPR_U32(ctx, 31, 0x57C9F4u);
    ctx->pc = 0x57C9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C9ECu;
    // 0x57c9f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x57C9ECu, 0x57C9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C9F4u;
label_57c9f4:
    // 0x57c9f4: 0xc206380  jal         func_818E00
    ctx->pc = 0x57C9F4u;
    SET_GPR_U32(ctx, 31, 0x57C9FCu);
    ctx->pc = 0x57C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C9F4u;
    // 0x57c9f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x57C9F4u, 0x57C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C9FCu;
label_57c9fc:
    // 0x57c9fc: 0x8e11002c  lw          $s1, 0x2C($s0)
    ctx->pc = 0x57c9fcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x57ca00: 0x3c080090  lui         $t0, 0x90
    ctx->pc = 0x57ca00u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)144 << 16));
    // 0x57ca04: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x57ca04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ca08: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x57ca08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57ca0c: 0x2308823  subu        $s1, $s1, $s0
    ctx->pc = 0x57ca0cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x57ca10: 0x25086ad8  addiu       $t0, $t0, 0x6AD8
    ctx->pc = 0x57ca10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 27352));
    // 0x57ca14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57ca14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ca18: 0x2645001c  addiu       $a1, $s2, 0x1C
    ctx->pc = 0x57ca18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x57ca1c: 0xc205b02  jal         func_816C08
    ctx->pc = 0x57CA1Cu;
    SET_GPR_U32(ctx, 31, 0x57CA24u);
    ctx->pc = 0x57CA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CA1Cu;
    // 0x57ca20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816C08u, 0x57CA1Cu, 0x57CA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CA24u;
label_57ca24:
    // 0x57ca24: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x57ca24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x57ca28: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x57ca28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ca2c: 0xc2063a4  jal         func_818E90
    ctx->pc = 0x57CA2Cu;
    SET_GPR_U32(ctx, 31, 0x57CA34u);
    ctx->pc = 0x57CA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CA2Cu;
    // 0x57ca30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E90u, 0x57CA2Cu, 0x57CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CA34u;
label_57ca34:
    // 0x57ca34: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x57ca34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x57ca38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57ca38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ca3c: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x57ca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x57ca40: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x57ca40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x57ca44: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x57CA44u;
    SET_GPR_U32(ctx, 31, 0x57CA4Cu);
    ctx->pc = 0x57CA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57CA44u;
    // 0x57ca48: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x57CA44u, 0x57CA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57CA4Cu;
label_57ca4c:
    // 0x57ca4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57ca4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57ca50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57ca50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57ca54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x57ca54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57ca58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57ca58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57ca5c: 0x3e00008  jr          $ra
    ctx->pc = 0x57CA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57CA5Cu;
        // 0x57ca60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57CA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57CA64u;
    // 0x57ca64: 0x0  nop
    ctx->pc = 0x57ca64u;
    // NOP
}
