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

// Function: FUN_003d1d08
// Address: 0x3d1d08 - 0x3d1d78
void FUN_003d1d08_0x3d1d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1d08_0x3d1d08");
#endif

    switch (ctx->pc) {
        case 0x3d1d44u: goto label_3d1d44;
        case 0x3d1d50u: goto label_3d1d50;
        case 0x3d1d64u: goto label_3d1d64;
        default: break;
    }

    ctx->pc = 0x3d1d08u;

    // 0x3d1d08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d1d0c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1d10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d1d14: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3d1d18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d1d1c: 0x244241e0  addiu       $v0, $v0, 0x41E0
    ctx->pc = 0x3d1d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16864));
    // 0x3d1d20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d1d24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1d24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1d28: 0x24634210  addiu       $v1, $v1, 0x4210
    ctx->pc = 0x3d1d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16912));
    // 0x3d1d2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1d30: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1d30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3d1d34: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3d1d38: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1d38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3d1d3c: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3D1D3Cu;
    SET_GPR_U32(ctx, 31, 0x3D1D44u);
    ctx->pc = 0x3D1D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1D3Cu;
    // 0x3d1d40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1D3Cu, 0x3D1D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1D44u;
label_3d1d44:
    // 0x3d1d44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1d48: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D1D48u;
    SET_GPR_U32(ctx, 31, 0x3D1D50u);
    ctx->pc = 0x3D1D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1D48u;
    // 0x3d1d4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1D48u, 0x3D1D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1D50u;
label_3d1d50:
    // 0x3d1d50: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1d50u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d1d54: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D1D54u;
    {
        const bool branch_taken_0x3d1d54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1D54u;
        // 0x3d1d58: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1d54) {
            ctx->pc = 0x3D1D68u;
            goto label_3d1d68;
        }
    }
    ctx->pc = 0x3D1D5Cu;
    // 0x3d1d5c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D1D5Cu;
    SET_GPR_U32(ctx, 31, 0x3D1D64u);
    ctx->pc = 0x3D1D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1D5Cu;
    // 0x3d1d60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1D5Cu, 0x3D1D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1D64u;
label_3d1d64:
    // 0x3d1d64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1d68:
    // 0x3d1d68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1d70: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1D70u;
        // 0x3d1d74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1D78u;
}
