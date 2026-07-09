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

// Function: sub_0025C990
// Address: 0x25c990 - 0x25ca38
void sub_0025C990_0x25c990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C990_0x25c990");
#endif

    switch (ctx->pc) {
        case 0x25c9c4u: goto label_25c9c4;
        case 0x25c9d8u: goto label_25c9d8;
        case 0x25c9fcu: goto label_25c9fc;
        case 0x25ca18u: goto label_25ca18;
        default: break;
    }

    ctx->pc = 0x25c990u;

    // 0x25c990: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x25c990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25c994: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x25c994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x25c998: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x25c998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x25c99c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25c99cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25c9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25c9a4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25c9a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9a8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25c9a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x25c9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x25c9b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25c9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25c9b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25c9b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25c9b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25C9BCu;
    SET_GPR_U32(ctx, 31, 0x25C9C4u);
    ctx->pc = 0x25C9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9BCu;
    // 0x25c9c0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25C9BCu, 0x25C9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9C4u;
label_25c9c4:
    // 0x25c9c4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x25c9c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25c9c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25c9c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25c9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25C9D0u;
    SET_GPR_U32(ctx, 31, 0x25C9D8u);
    ctx->pc = 0x25C9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9D0u;
    // 0x25c9d4: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25C9D0u, 0x25C9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9D8u;
label_25c9d8:
    // 0x25c9d8: 0x8f83e8cc  lw          $v1, -0x1734($gp)
    ctx->pc = 0x25c9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25c9dc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25c9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25c9e0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25c9e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9e4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x25c9e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9e8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x25c9e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c9ec: 0xa4710004  sh          $s1, 0x4($v1)
    ctx->pc = 0x25c9ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x25c9f0: 0x24a56a60  addiu       $a1, $a1, 0x6A60
    ctx->pc = 0x25c9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27232));
    // 0x25c9f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25C9F4u;
    SET_GPR_U32(ctx, 31, 0x25C9FCu);
    ctx->pc = 0x25C9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9F4u;
    // 0x25c9f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25C9F4u, 0x25C9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9FCu;
label_25c9fc:
    // 0x25c9fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25c9fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x25ca00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25ca00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca04: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25ca04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca08: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x25ca08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca0c: 0x24c6bcf0  addiu       $a2, $a2, -0x4310
    ctx->pc = 0x25ca0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950128));
    // 0x25ca10: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25CA10u;
    SET_GPR_U32(ctx, 31, 0x25CA18u);
    ctx->pc = 0x25CA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CA10u;
    // 0x25ca14: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25CA10u, 0x25CA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CA18u;
label_25ca18:
    // 0x25ca18: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x25ca18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25ca1c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x25ca1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25ca20: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x25ca20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25ca24: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25ca24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25ca28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25ca28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ca2c: 0x3e00008  jr          $ra
    ctx->pc = 0x25CA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CA2Cu;
        // 0x25ca30: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CA34u;
    // 0x25ca34: 0x0  nop
    ctx->pc = 0x25ca34u;
    // NOP
}
