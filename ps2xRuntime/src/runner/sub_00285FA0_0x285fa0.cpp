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

// Function: sub_00285FA0
// Address: 0x285fa0 - 0x286018
void sub_00285FA0_0x285fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00285FA0_0x285fa0");
#endif

    switch (ctx->pc) {
        case 0x285fc4u: goto label_285fc4;
        case 0x285fd4u: goto label_285fd4;
        case 0x285ff0u: goto label_285ff0;
        case 0x285ffcu: goto label_285ffc;
        default: break;
    }

    ctx->pc = 0x285fa0u;

    // 0x285fa0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x285fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x285fa4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x285fa4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x285fa8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x285fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x285fac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x285facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x285fb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x285fb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285fb4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x285fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x285fb8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x285fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x285fbc: 0xc194668  jal         func_6519A0
    ctx->pc = 0x285FBCu;
    SET_GPR_U32(ctx, 31, 0x285FC4u);
    ctx->pc = 0x285FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285FBCu;
    // 0x285fc0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x285FBCu, 0x285FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285FC4u;
label_285fc4:
    // 0x285fc4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x285fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285fc8: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x285fc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x285fcc: 0xc19468c  jal         func_651A30
    ctx->pc = 0x285FCCu;
    SET_GPR_U32(ctx, 31, 0x285FD4u);
    ctx->pc = 0x285FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285FCCu;
    // 0x285fd0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651A30u, 0x285FCCu, 0x285FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285FD4u;
label_285fd4:
    // 0x285fd4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x285fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x285fd8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x285fd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285fdc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x285fdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285fe0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x285fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285fe4: 0x24a54ad0  addiu       $a1, $a1, 0x4AD0
    ctx->pc = 0x285fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19152));
    // 0x285fe8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x285FE8u;
    SET_GPR_U32(ctx, 31, 0x285FF0u);
    ctx->pc = 0x285FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285FE8u;
    // 0x285fec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x285FE8u, 0x285FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285FF0u;
label_285ff0:
    // 0x285ff0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x285ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285ff4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x285FF4u;
    SET_GPR_U32(ctx, 31, 0x285FFCu);
    ctx->pc = 0x285FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285FF4u;
    // 0x285ff8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x285FF4u, 0x285FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285FFCu;
label_285ffc:
    // 0x285ffc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x285ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x286000: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x286000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x286004: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x286004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x286008: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x286008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28600c: 0x3e00008  jr          $ra
    ctx->pc = 0x28600Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28600Cu;
        // 0x286010: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28600Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286014u;
    // 0x286014: 0x0  nop
    ctx->pc = 0x286014u;
    // NOP
}
