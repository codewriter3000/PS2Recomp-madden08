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

// Function: FUN_007b9980
// Address: 0x7b9980 - 0x7b9a28
void FUN_007b9980_0x7b9980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b9980_0x7b9980");
#endif

    switch (ctx->pc) {
        case 0x7b99b0u: goto label_7b99b0;
        case 0x7b99f4u: goto label_7b99f4;
        case 0x7b9a04u: goto label_7b9a04;
        default: break;
    }

    ctx->pc = 0x7b9980u;

    // 0x7b9980: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7b9980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7b9984: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b9984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9988: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7b9988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7b998c: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x7b998cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x7b9990: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7b9990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7b9994: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x7b9994u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    // 0x7b9998: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7b9998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7b999c: 0x2650c928  addiu       $s0, $s2, -0x36D8
    ctx->pc = 0x7b999cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294953256));
    // 0x7b99a0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7b99a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b99a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7b99a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7b99a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7B99A8u;
    SET_GPR_U32(ctx, 31, 0x7B99B0u);
    ctx->pc = 0x7B99ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B99A8u;
    // 0x7b99ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B99A8u, 0x7B99B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B99B0u;
label_7b99b0:
    // 0x7b99b0: 0x3c03007c  lui         $v1, 0x7C
    ctx->pc = 0x7b99b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)124 << 16));
    // 0x7b99b4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b99b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b99b8: 0x24639838  addiu       $v1, $v1, -0x67C8
    ctx->pc = 0x7b99b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940728));
    // 0x7b99bc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x7b99bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7b99c0: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7b99c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7b99c4: 0x24e7d770  addiu       $a3, $a3, -0x2890
    ctx->pc = 0x7b99c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294956912));
    // 0x7b99c8: 0x24052000  addiu       $a1, $zero, 0x2000
    ctx->pc = 0x7b99c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x7b99cc: 0x24424980  addiu       $v0, $v0, 0x4980
    ctx->pc = 0x7b99ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18816));
    // 0x7b99d0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x7b99d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x7b99d4: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x7b99d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x7b99d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b99d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b99dc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7b99dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7b99e0: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x7b99e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x7b99e4: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x7b99e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x7b99e8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x7b99e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x7b99ec: 0xc207d68  jal         func_81F5A0
    ctx->pc = 0x7B99ECu;
    SET_GPR_U32(ctx, 31, 0x7B99F4u);
    ctx->pc = 0x7B99F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B99ECu;
    // 0x7b99f0: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5A0u, 0x7B99ECu, 0x7B99F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B99F4u;
label_7b99f4:
    // 0x7b99f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b99f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b99f8: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7b99f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7b99fc: 0xc20818c  jal         func_820630
    ctx->pc = 0x7B99FCu;
    SET_GPR_U32(ctx, 31, 0x7B9A04u);
    ctx->pc = 0x7B9A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B99FCu;
    // 0x7b9a00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820630u, 0x7B99FCu, 0x7B9A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9A04u;
label_7b9a04:
    // 0x7b9a04: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7b9a04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b9a08: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7b9a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b9a0c: 0xae43c928  sw          $v1, -0x36D8($s2)
    ctx->pc = 0x7b9a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294953256), GPR_U32(ctx, 3));
    // 0x7b9a10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b9a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b9a14: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7b9a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b9a18: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7b9a18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b9a1c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7b9a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b9a20: 0x3e00008  jr          $ra
    ctx->pc = 0x7B9A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9A20u;
        // 0x7b9a24: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9A28u;
}
