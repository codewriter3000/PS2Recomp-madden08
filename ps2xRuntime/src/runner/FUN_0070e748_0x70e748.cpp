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

// Function: FUN_0070e748
// Address: 0x70e748 - 0x70e800
void FUN_0070e748_0x70e748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070e748_0x70e748");
#endif

    switch (ctx->pc) {
        case 0x70e77cu: goto label_70e77c;
        case 0x70e78cu: goto label_70e78c;
        case 0x70e79cu: goto label_70e79c;
        case 0x70e7c0u: goto label_70e7c0;
        case 0x70e7d4u: goto label_70e7d4;
        case 0x70e7e0u: goto label_70e7e0;
        default: break;
    }

    ctx->pc = 0x70e748u;

    // 0x70e748: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x70e748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x70e74c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x70e74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x70e750: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x70e750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x70e754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70e754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e758: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x70e758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x70e75c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x70e75cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e760: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x70e760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x70e764: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x70e764u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x70e768: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x70e768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x70e76c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x70e76cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x70e770: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e774: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E774u;
    SET_GPR_U32(ctx, 31, 0x70E77Cu);
    ctx->pc = 0x70E778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E774u;
    // 0x70e778: 0x24130022  addiu       $s3, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E774u, 0x70E77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E77Cu;
label_70e77c:
    // 0x70e77c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70e77cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e780: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e784: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70E784u;
    SET_GPR_U32(ctx, 31, 0x70E78Cu);
    ctx->pc = 0x70E788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E784u;
    // 0x70e788: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70E784u, 0x70E78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E78Cu;
label_70e78c:
    // 0x70e78c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70e78cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e790: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70e790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e794: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E794u;
    SET_GPR_U32(ctx, 31, 0x70E79Cu);
    ctx->pc = 0x70E798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E794u;
    // 0x70e798: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E794u, 0x70E79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E79Cu;
label_70e79c:
    // 0x70e79c: 0x511826  xor         $v1, $v0, $s1
    ctx->pc = 0x70e79cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e7a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x70e7a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e7a4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x70e7a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x70e7a8: 0x43300b  movn        $a2, $v0, $v1
    ctx->pc = 0x70e7a8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x70e7ac: 0x26108688  addiu       $s0, $s0, -0x7978
    ctx->pc = 0x70e7acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936200));
    // 0x70e7b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70e7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e7b4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x70e7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e7b8: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E7B8u;
    SET_GPR_U32(ctx, 31, 0x70E7C0u);
    ctx->pc = 0x70E7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E7B8u;
    // 0x70e7bc: 0xa2060007  sb          $a2, 0x7($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E7B8u, 0x70E7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E7C0u;
label_70e7c0:
    // 0x70e7c0: 0x511826  xor         $v1, $v0, $s1
    ctx->pc = 0x70e7c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e7c4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x70e7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e7c8: 0x43300b  movn        $a2, $v0, $v1
    ctx->pc = 0x70e7c8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x70e7cc: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E7CCu;
    SET_GPR_U32(ctx, 31, 0x70E7D4u);
    ctx->pc = 0x70E7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E7CCu;
    // 0x70e7d0: 0xa2060017  sb          $a2, 0x17($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E7CCu, 0x70E7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E7D4u;
label_70e7d4:
    // 0x70e7d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e7d8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70E7D8u;
    SET_GPR_U32(ctx, 31, 0x70E7E0u);
    ctx->pc = 0x70E7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E7D8u;
    // 0x70e7dc: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70E7D8u, 0x70E7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E7E0u;
label_70e7e0:
    // 0x70e7e0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x70e7e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70e7e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x70e7e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70e7e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x70e7e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70e7ec: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x70e7ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70e7f0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x70e7f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70e7f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70e7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x70E7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E7F8u;
        // 0x70e7fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E800u;
}
