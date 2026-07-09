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

// Function: sub_006DBFA0
// Address: 0x6dbfa0 - 0x6dc018
void sub_006DBFA0_0x6dbfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DBFA0_0x6dbfa0");
#endif

    switch (ctx->pc) {
        case 0x6dbfc4u: goto label_6dbfc4;
        case 0x6dbfd4u: goto label_6dbfd4;
        case 0x6dbfdcu: goto label_6dbfdc;
        case 0x6dbff4u: goto label_6dbff4;
        case 0x6dbffcu: goto label_6dbffc;
        default: break;
    }

    ctx->pc = 0x6dbfa0u;

    // 0x6dbfa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6dbfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6dbfa4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6dbfa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6dbfa8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6dbfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6dbfac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dbfacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbfb0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6dbfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6dbfb4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6dbfb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbfb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dbfb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dbfbc: 0xc1b7006  jal         func_6DC018
    ctx->pc = 0x6DBFBCu;
    SET_GPR_U32(ctx, 31, 0x6DBFC4u);
    ctx->pc = 0x6DBFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBFBCu;
    // 0x6dbfc0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC018u, 0x6DBFBCu, 0x6DBFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBFC4u;
label_6dbfc4:
    // 0x6dbfc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dbfc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbfc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6dbfc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbfcc: 0xc1afc9c  jal         func_6BF270
    ctx->pc = 0x6DBFCCu;
    SET_GPR_U32(ctx, 31, 0x6DBFD4u);
    ctx->pc = 0x6DBFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBFCCu;
    // 0x6dbfd0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BF270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF270u, 0x6DBFCCu, 0x6DBFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBFD4u;
label_6dbfd4:
    // 0x6dbfd4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6DBFD4u;
    SET_GPR_U32(ctx, 31, 0x6DBFDCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6DBFD4u, 0x6DBFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBFDCu;
label_6dbfdc:
    // 0x6dbfdc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6dbfdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbfe0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6dbfe0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbfe4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6dbfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbfe8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x6dbfe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6dbfec: 0xc1f922a  jal         func_7E48A8
    ctx->pc = 0x6DBFECu;
    SET_GPR_U32(ctx, 31, 0x6DBFF4u);
    ctx->pc = 0x6DBFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBFECu;
    // 0x6dbff0: 0x2406003a  addiu       $a2, $zero, 0x3A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E48A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E48A8u, 0x6DBFECu, 0x6DBFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBFF4u;
label_6dbff4:
    // 0x6dbff4: 0xc1afcc4  jal         func_6BF310
    ctx->pc = 0x6DBFF4u;
    SET_GPR_U32(ctx, 31, 0x6DBFFCu);
    ctx->pc = 0x6BF310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF310u, 0x6DBFF4u, 0x6DBFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBFFCu;
label_6dbffc:
    // 0x6dbffc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6dbffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dc000: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6dc000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dc004: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6dc004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dc008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dc008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc00c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC00Cu;
        // 0x6dc010: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC014u;
    // 0x6dc014: 0x0  nop
    ctx->pc = 0x6dc014u;
    // NOP
}
