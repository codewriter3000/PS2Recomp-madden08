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

// Function: FUN_00407f80
// Address: 0x407f80 - 0x408014
void FUN_00407f80_0x407f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00407f80_0x407f80");
#endif

    switch (ctx->pc) {
        case 0x407fbcu: goto label_407fbc;
        case 0x407fe8u: goto label_407fe8;
        case 0x407ffcu: goto label_407ffc;
        default: break;
    }

    ctx->pc = 0x407f80u;

    // 0x407f80: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x407f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x407f84: 0x3c056e61  lui         $a1, 0x6E61
    ctx->pc = 0x407f84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28257 << 16));
    // 0x407f88: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x407f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x407f8c: 0x3c066672  lui         $a2, 0x6672
    ctx->pc = 0x407f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26226 << 16));
    // 0x407f90: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x407f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x407f94: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x407f94u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x407f98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x407f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x407f9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x407f9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fa0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x407fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x407fa4: 0x2610f3e0  addiu       $s0, $s0, -0xC20
    ctx->pc = 0x407fa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294964192));
    // 0x407fa8: 0x8e510058  lw          $s1, 0x58($s2)
    ctx->pc = 0x407fa8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
    // 0x407fac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407facu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fb0: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x407fb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
    // 0x407fb4: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x407FB4u;
    SET_GPR_U32(ctx, 31, 0x407FBCu);
    ctx->pc = 0x407FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407FB4u;
    // 0x407fb8: 0x34c66565  ori         $a2, $a2, 0x6565 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25957);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x407FB4u, 0x407FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407FBCu;
label_407fbc:
    // 0x407fbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fc0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x407fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fc4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x407fc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fc8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x407fc8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fcc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x407fccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fd0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x407fd0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fd4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x407fd4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x407fd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x407fdc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x407fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x407fe0: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x407FE0u;
    SET_GPR_U32(ctx, 31, 0x407FE8u);
    ctx->pc = 0x407FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407FE0u;
    // 0x407fe4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x407FE0u, 0x407FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407FE8u;
label_407fe8:
    // 0x407fe8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x407fe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407fec: 0x3c05706e  lui         $a1, 0x706E
    ctx->pc = 0x407fecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28782 << 16));
    // 0x407ff0: 0x8c860050  lw          $a2, 0x50($a0)
    ctx->pc = 0x407ff0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
    // 0x407ff4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x407FF4u;
    SET_GPR_U32(ctx, 31, 0x407FFCu);
    ctx->pc = 0x407FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407FF4u;
    // 0x407ff8: 0x34a5616d  ori         $a1, $a1, 0x616D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24941);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x407FF4u, 0x407FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407FFCu;
label_407ffc:
    // 0x407ffc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x407ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x408000: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x408000u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x408004: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x408004u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x408008: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x408008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40800c: 0x3e00008  jr          $ra
    ctx->pc = 0x40800Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x408010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40800Cu;
        // 0x408010: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40800Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x408014u;
}
