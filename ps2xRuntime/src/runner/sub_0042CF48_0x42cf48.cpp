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

// Function: sub_0042CF48
// Address: 0x42cf48 - 0x42cfe0
void sub_0042CF48_0x42cf48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042CF48_0x42cf48");
#endif

    switch (ctx->pc) {
        case 0x42cf8cu: goto label_42cf8c;
        case 0x42cf98u: goto label_42cf98;
        case 0x42cfa8u: goto label_42cfa8;
        case 0x42cfb8u: goto label_42cfb8;
        case 0x42cfc0u: goto label_42cfc0;
        default: break;
    }

    ctx->pc = 0x42cf48u;

    // 0x42cf48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x42cf48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42cf4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42cf4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cf50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x42cf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x42cf54: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x42cf54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x42cf58: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x42cf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x42cf5c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x42cf5cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x42cf60: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x42cf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x42cf64: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x42cf64u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x42cf68: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x42cf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x42cf6c: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x42cf6cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x42cf70: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x42cf70u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
    // 0x42cf74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42cf74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42cf78: 0x2673e308  addiu       $s3, $s3, -0x1CF8
    ctx->pc = 0x42cf78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294959880));
    // 0x42cf7c: 0x263182c0  addiu       $s1, $s1, -0x7D40
    ctx->pc = 0x42cf7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935232));
    // 0x42cf80: 0x265282d0  addiu       $s2, $s2, -0x7D30
    ctx->pc = 0x42cf80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294935248));
    // 0x42cf84: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x42CF84u;
    SET_GPR_U32(ctx, 31, 0x42CF8Cu);
    ctx->pc = 0x42CF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CF84u;
    // 0x42cf88: 0x261082e0  addiu       $s0, $s0, -0x7D20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x42CF84u, 0x42CF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CF8Cu;
label_42cf8c:
    // 0x42cf8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42cf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42cf90: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x42CF90u;
    SET_GPR_U32(ctx, 31, 0x42CF98u);
    ctx->pc = 0x42CF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CF90u;
    // 0x42cf94: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x42CF90u, 0x42CF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CF98u;
label_42cf98:
    // 0x42cf98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x42cf98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cf9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x42cf9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cfa0: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42CFA0u;
    SET_GPR_U32(ctx, 31, 0x42CFA8u);
    ctx->pc = 0x42CFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CFA0u;
    // 0x42cfa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42CFA0u, 0x42CFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CFA8u;
label_42cfa8:
    // 0x42cfa8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x42cfa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cfac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x42cfacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42cfb0: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42CFB0u;
    SET_GPR_U32(ctx, 31, 0x42CFB8u);
    ctx->pc = 0x42CFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CFB0u;
    // 0x42cfb4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42CFB0u, 0x42CFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CFB8u;
label_42cfb8:
    // 0x42cfb8: 0xc176d4e  jal         func_5DB538
    ctx->pc = 0x42CFB8u;
    SET_GPR_U32(ctx, 31, 0x42CFC0u);
    ctx->pc = 0x42CFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CFB8u;
    // 0x42cfbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB538u, 0x42CFB8u, 0x42CFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CFC0u;
label_42cfc0:
    // 0x42cfc0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x42cfc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42cfc4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x42cfc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42cfc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x42cfc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42cfcc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x42cfccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42cfd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42cfd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42cfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x42CFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CFD4u;
        // 0x42cfd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CFDCu;
    // 0x42cfdc: 0x0  nop
    ctx->pc = 0x42cfdcu;
    // NOP
}
