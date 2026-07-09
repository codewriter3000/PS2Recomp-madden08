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

// Function: FUN_003d1c28
// Address: 0x3d1c28 - 0x3d1c98
void FUN_003d1c28_0x3d1c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1c28_0x3d1c28");
#endif

    switch (ctx->pc) {
        case 0x3d1c64u: goto label_3d1c64;
        case 0x3d1c70u: goto label_3d1c70;
        case 0x3d1c84u: goto label_3d1c84;
        default: break;
    }

    ctx->pc = 0x3d1c28u;

    // 0x3d1c28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d1c2c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1c30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d1c34: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1c34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3d1c38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d1c3c: 0x24424150  addiu       $v0, $v0, 0x4150
    ctx->pc = 0x3d1c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16720));
    // 0x3d1c40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d1c44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1c48: 0x24634180  addiu       $v1, $v1, 0x4180
    ctx->pc = 0x3d1c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16768));
    // 0x3d1c4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1c50: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1c50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3d1c54: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3d1c58: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1c58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3d1c5c: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3D1C5Cu;
    SET_GPR_U32(ctx, 31, 0x3D1C64u);
    ctx->pc = 0x3D1C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1C5Cu;
    // 0x3d1c60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1C5Cu, 0x3D1C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1C64u;
label_3d1c64:
    // 0x3d1c64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1c68: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D1C68u;
    SET_GPR_U32(ctx, 31, 0x3D1C70u);
    ctx->pc = 0x3D1C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1C68u;
    // 0x3d1c6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1C68u, 0x3D1C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1C70u;
label_3d1c70:
    // 0x3d1c70: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1c70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d1c74: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D1C74u;
    {
        const bool branch_taken_0x3d1c74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C74u;
        // 0x3d1c78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1c74) {
            ctx->pc = 0x3D1C88u;
            goto label_3d1c88;
        }
    }
    ctx->pc = 0x3D1C7Cu;
    // 0x3d1c7c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D1C7Cu;
    SET_GPR_U32(ctx, 31, 0x3D1C84u);
    ctx->pc = 0x3D1C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1C7Cu;
    // 0x3d1c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1C7Cu, 0x3D1C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1C84u;
label_3d1c84:
    // 0x3d1c84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1c84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1c88:
    // 0x3d1c88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1c88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1c90: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C90u;
        // 0x3d1c94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1C98u;
}
