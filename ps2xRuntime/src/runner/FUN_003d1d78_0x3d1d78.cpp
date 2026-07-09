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

// Function: FUN_003d1d78
// Address: 0x3d1d78 - 0x3d1de8
void FUN_003d1d78_0x3d1d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1d78_0x3d1d78");
#endif

    switch (ctx->pc) {
        case 0x3d1db4u: goto label_3d1db4;
        case 0x3d1dc0u: goto label_3d1dc0;
        case 0x3d1dd4u: goto label_3d1dd4;
        default: break;
    }

    ctx->pc = 0x3d1d78u;

    // 0x3d1d78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d1d7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1d80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d1d84: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3d1d88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d1d8c: 0x24424258  addiu       $v0, $v0, 0x4258
    ctx->pc = 0x3d1d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16984));
    // 0x3d1d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d1d94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1d94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1d98: 0x24634288  addiu       $v1, $v1, 0x4288
    ctx->pc = 0x3d1d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17032));
    // 0x3d1d9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1da0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1da0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3d1da4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3d1da8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1da8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3d1dac: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3D1DACu;
    SET_GPR_U32(ctx, 31, 0x3D1DB4u);
    ctx->pc = 0x3D1DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1DACu;
    // 0x3d1db0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1DACu, 0x3D1DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1DB4u;
label_3d1db4:
    // 0x3d1db4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1db8: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D1DB8u;
    SET_GPR_U32(ctx, 31, 0x3D1DC0u);
    ctx->pc = 0x3D1DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1DB8u;
    // 0x3d1dbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1DB8u, 0x3D1DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1DC0u;
label_3d1dc0:
    // 0x3d1dc0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1dc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d1dc4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D1DC4u;
    {
        const bool branch_taken_0x3d1dc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1DC4u;
        // 0x3d1dc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1dc4) {
            ctx->pc = 0x3D1DD8u;
            goto label_3d1dd8;
        }
    }
    ctx->pc = 0x3D1DCCu;
    // 0x3d1dcc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D1DCCu;
    SET_GPR_U32(ctx, 31, 0x3D1DD4u);
    ctx->pc = 0x3D1DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1DCCu;
    // 0x3d1dd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1DCCu, 0x3D1DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1DD4u;
label_3d1dd4:
    // 0x3d1dd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1dd8:
    // 0x3d1dd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1de0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1DE0u;
        // 0x3d1de4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1DE8u;
}
