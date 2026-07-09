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

// Function: FUN_003d4cb8
// Address: 0x3d4cb8 - 0x3d4d30
void FUN_003d4cb8_0x3d4cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d4cb8_0x3d4cb8");
#endif

    switch (ctx->pc) {
        case 0x3d4cf8u: goto label_3d4cf8;
        case 0x3d4d0cu: goto label_3d4d0c;
        default: break;
    }

    ctx->pc = 0x3d4cb8u;

    // 0x3d4cb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3d4cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3d4cbc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3d4cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3d4cc0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3d4cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3d4cc4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d4cc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4cc8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3d4cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3d4ccc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3d4cccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4cd0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3d4cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3d4cd4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3d4cd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4cd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3d4cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3d4cdc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3d4cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4ce0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3d4ce0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d4ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d4ce8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d4ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d4cec: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x3d4cecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x3d4cf0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D4CF0u;
    SET_GPR_U32(ctx, 31, 0x3D4CF8u);
    ctx->pc = 0x3D4CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4CF0u;
    // 0x3d4cf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D4CF0u, 0x3D4CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4CF8u;
label_3d4cf8:
    // 0x3d4cf8: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x3d4cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x3d4cfc: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x3d4cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x3d4d00: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x3d4d00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x3d4d04: 0xc0f7e7a  jal         func_3DF9E8
    ctx->pc = 0x3D4D04u;
    SET_GPR_U32(ctx, 31, 0x3D4D0Cu);
    ctx->pc = 0x3D4D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D4D04u;
    // 0x3d4d08: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x3D4D04u, 0x3D4D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D4D0Cu;
label_3d4d0c:
    // 0x3d4d0c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3d4d0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x3d4d10: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3d4d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d4d14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3d4d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d4d18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3d4d18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d4d1c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3d4d1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d4d20: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3d4d20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d4d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d4d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d4d28: 0x3e00008  jr          $ra
    ctx->pc = 0x3D4D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D4D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D4D28u;
        // 0x3d4d2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D4D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D4D30u;
}
