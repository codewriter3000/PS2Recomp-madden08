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

// Function: FUN_0065beb0
// Address: 0x65beb0 - 0x65bf28
void FUN_0065beb0_0x65beb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065beb0_0x65beb0");
#endif

    switch (ctx->pc) {
        case 0x65bed8u: goto label_65bed8;
        case 0x65bef0u: goto label_65bef0;
        case 0x65befcu: goto label_65befc;
        case 0x65bf10u: goto label_65bf10;
        default: break;
    }

    ctx->pc = 0x65beb0u;

    // 0x65beb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x65beb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x65beb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65beb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65beb8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x65beb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x65bebc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x65bebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x65bec0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x65bec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bec4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65bec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bec8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x65bec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x65becc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65beccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bed0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65BED0u;
    SET_GPR_U32(ctx, 31, 0x65BED8u);
    ctx->pc = 0x65BED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BED0u;
    // 0x65bed4: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65BED0u, 0x65BED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BED8u;
label_65bed8:
    // 0x65bed8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65bed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65bedc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65bedcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bee0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x65bee0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bee4: 0x24a5bb50  addiu       $a1, $a1, -0x44B0
    ctx->pc = 0x65bee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949712));
    // 0x65bee8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65BEE8u;
    SET_GPR_U32(ctx, 31, 0x65BEF0u);
    ctx->pc = 0x65BEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BEE8u;
    // 0x65beec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65BEE8u, 0x65BEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BEF0u;
label_65bef0:
    // 0x65bef0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65bef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bef4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65BEF4u;
    SET_GPR_U32(ctx, 31, 0x65BEFCu);
    ctx->pc = 0x65BEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BEF4u;
    // 0x65bef8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65BEF4u, 0x65BEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BEFCu;
label_65befc:
    // 0x65befc: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65befcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65bf00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65bf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bf04: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65bf04u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65bf08: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65BF08u;
    SET_GPR_U32(ctx, 31, 0x65BF10u);
    ctx->pc = 0x65BF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65BF08u;
    // 0x65bf0c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65BF08u, 0x65BF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65BF10u;
label_65bf10:
    // 0x65bf10: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x65bf10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65bf14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x65bf14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65bf18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x65bf18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65bf1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x65bf1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65bf20: 0x3e00008  jr          $ra
    ctx->pc = 0x65BF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65BF20u;
        // 0x65bf24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65BF20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65BF28u;
}
