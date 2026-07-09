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

// Function: sub_0049E6B8
// Address: 0x49e6b8 - 0x49e748
void sub_0049E6B8_0x49e6b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049E6B8_0x49e6b8");
#endif

    switch (ctx->pc) {
        case 0x49e6e8u: goto label_49e6e8;
        case 0x49e700u: goto label_49e700;
        case 0x49e720u: goto label_49e720;
        default: break;
    }

    ctx->pc = 0x49e6b8u;

    // 0x49e6b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x49e6b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x49e6bc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x49e6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x49e6c0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x49e6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x49e6c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49e6c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e6c8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x49e6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x49e6cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x49e6ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e6d0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x49e6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x49e6d4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x49e6d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e6d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x49e6d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x49e6dc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x49e6dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e6e0: 0xc1271b6  jal         func_49C6D8
    ctx->pc = 0x49E6E0u;
    SET_GPR_U32(ctx, 31, 0x49E6E8u);
    ctx->pc = 0x49E6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E6E0u;
    // 0x49e6e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C6D8u, 0x49E6E0u, 0x49E6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E6E8u;
label_49e6e8:
    // 0x49e6e8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x49E6E8u;
    {
        const bool branch_taken_0x49e6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E6E8u;
        // 0x49e6ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e6e8) {
            ctx->pc = 0x49E724u;
            goto label_49e724;
        }
    }
    ctx->pc = 0x49E6F0u;
    // 0x49e6f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49e6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e6f4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x49e6f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x49e6f8: 0xc127676  jal         func_49D9D8
    ctx->pc = 0x49E6F8u;
    SET_GPR_U32(ctx, 31, 0x49E700u);
    ctx->pc = 0x49E6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E6F8u;
    // 0x49e6fc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49D9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49D9D8u, 0x49E6F8u, 0x49E700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E700u;
label_49e700:
    // 0x49e700: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x49E700u;
    {
        const bool branch_taken_0x49e700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E700u;
        // 0x49e704: 0x97a80030  lhu         $t0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e700) {
            ctx->pc = 0x49E724u;
            goto label_49e724;
        }
    }
    ctx->pc = 0x49E708u;
    // 0x49e708: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49e708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e70c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x49e70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e710: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x49e710u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e714: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x49e714u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e718: 0xc1278c6  jal         func_49E318
    ctx->pc = 0x49E718u;
    SET_GPR_U32(ctx, 31, 0x49E720u);
    ctx->pc = 0x49E71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E718u;
    // 0x49e71c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E318u, 0x49E718u, 0x49E720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E720u;
label_49e720:
    // 0x49e720: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x49e720u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49e724:
    // 0x49e724: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x49e724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e728: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x49e728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49e72c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x49e72cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49e730: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x49e730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49e734: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x49e734u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49e738: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x49e738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49e73c: 0x3e00008  jr          $ra
    ctx->pc = 0x49E73Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E73Cu;
        // 0x49e740: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E744u;
    // 0x49e744: 0x0  nop
    ctx->pc = 0x49e744u;
    // NOP
}
