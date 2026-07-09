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

// Function: sub_003F9D50
// Address: 0x3f9d50 - 0x3f9e40
void sub_003F9D50_0x3f9d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F9D50_0x3f9d50");
#endif

    switch (ctx->pc) {
        case 0x3f9d94u: goto label_3f9d94;
        case 0x3f9db0u: goto label_3f9db0;
        case 0x3f9de4u: goto label_3f9de4;
        case 0x3f9e18u: goto label_3f9e18;
        default: break;
    }

    ctx->pc = 0x3f9d50u;

    // 0x3f9d50: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x3f9d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x3f9d54: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x3f9d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x3f9d58: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x3f9d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x3f9d5c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3f9d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9d60: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x3f9d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x3f9d64: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3f9d64u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9d68: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x3f9d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x3f9d6c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3f9d6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9d70: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x3f9d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x3f9d74: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3f9d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9d78: 0xffbf0240  sd          $ra, 0x240($sp)
    ctx->pc = 0x3f9d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 31));
    // 0x3f9d7c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x3f9d7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9d80: 0xafa00230  sw          $zero, 0x230($sp)
    ctx->pc = 0x3f9d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 0));
    // 0x3f9d84: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f9d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f9d88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f9d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9d8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F9D8Cu;
    SET_GPR_U32(ctx, 31, 0x3F9D94u);
    ctx->pc = 0x3F9D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9D8Cu;
    // 0x3f9d90: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F9D8Cu, 0x3F9D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9D94u;
label_3f9d94:
    // 0x3f9d94: 0xafb10010  sw          $s1, 0x10($sp)
    ctx->pc = 0x3f9d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 17));
    // 0x3f9d98: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F9D98u;
    {
        const bool branch_taken_0x3f9d98 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F9D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9D98u;
        // 0x3f9d9c: 0xafb00014  sw          $s0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f9d98) {
            ctx->pc = 0x3F9DB8u;
            goto label_3f9db8;
        }
    }
    ctx->pc = 0x3F9DA0u;
    // 0x3f9da0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3f9da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9da4: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x3f9da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x3f9da8: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3F9DA8u;
    SET_GPR_U32(ctx, 31, 0x3F9DB0u);
    ctx->pc = 0x3F9DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9DA8u;
    // 0x3f9dac: 0x240601f4  addiu       $a2, $zero, 0x1F4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3F9DA8u, 0x3F9DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9DB0u;
label_3f9db0:
    // 0x3f9db0: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x3f9db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3f9db4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x3f9db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_3f9db8:
    // 0x3f9db8: 0xdfa30010  ld          $v1, 0x10($sp)
    ctx->pc = 0x3f9db8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f9dbc: 0x27b00220  addiu       $s0, $sp, 0x220
    ctx->pc = 0x3f9dbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x3f9dc0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x3f9dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x3f9dc4: 0x3c057475  lui         $a1, 0x7475
    ctx->pc = 0x3f9dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29813 << 16));
    // 0x3f9dc8: 0x3c066374  lui         $a2, 0x6374
    ctx->pc = 0x3f9dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25460 << 16));
    // 0x3f9dcc: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x3f9dccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
    // 0x3f9dd0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x3f9dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x3f9dd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f9dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9dd8: 0x34a56e6c  ori         $a1, $a1, 0x6E6C
    ctx->pc = 0x3f9dd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28268);
    // 0x3f9ddc: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F9DDCu;
    SET_GPR_U32(ctx, 31, 0x3F9DE4u);
    ctx->pc = 0x3F9DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9DDCu;
    // 0x3f9de0: 0x34c6726c  ori         $a2, $a2, 0x726C (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29292);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F9DDCu, 0x3F9DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9DE4u;
label_3f9de4:
    // 0x3f9de4: 0x27a30230  addiu       $v1, $sp, 0x230
    ctx->pc = 0x3f9de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x3f9de8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f9de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9dec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f9decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9df0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3f9df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9df4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x3f9df4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9df8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3f9df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3f9dfc: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f9dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3f9e00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f9e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f9e04: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x3f9e04u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f9e08: 0x24090200  addiu       $t1, $zero, 0x200
    ctx->pc = 0x3f9e08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3f9e0c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f9e0cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f9e10: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F9E10u;
    SET_GPR_U32(ctx, 31, 0x3F9E18u);
    ctx->pc = 0x3F9E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F9E10u;
    // 0x3f9e14: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F9E10u, 0x3F9E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F9E18u;
label_3f9e18:
    // 0x3f9e18: 0x8fa20230  lw          $v0, 0x230($sp)
    ctx->pc = 0x3f9e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x3f9e1c: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x3f9e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x3f9e20: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x3f9e20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x3f9e24: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x3f9e24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x3f9e28: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x3f9e28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x3f9e2c: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x3f9e2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x3f9e30: 0xdfbf0240  ld          $ra, 0x240($sp)
    ctx->pc = 0x3f9e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x3f9e34: 0x3e00008  jr          $ra
    ctx->pc = 0x3F9E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F9E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F9E34u;
        // 0x3f9e38: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F9E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F9E3Cu;
    // 0x3f9e3c: 0x0  nop
    ctx->pc = 0x3f9e3cu;
    // NOP
}
