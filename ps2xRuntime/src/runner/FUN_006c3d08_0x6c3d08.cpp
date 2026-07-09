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

// Function: FUN_006c3d08
// Address: 0x6c3d08 - 0x6c3d98
void FUN_006c3d08_0x6c3d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c3d08_0x6c3d08");
#endif

    switch (ctx->pc) {
        case 0x6c3d38u: goto label_6c3d38;
        case 0x6c3d5cu: goto label_6c3d5c;
        case 0x6c3d7cu: goto label_6c3d7c;
        default: break;
    }

    ctx->pc = 0x6c3d08u;

    // 0x6c3d08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6c3d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6c3d0c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6c3d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6c3d10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6c3d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6c3d14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6c3d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3d18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6c3d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6c3d1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6c3d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3d20: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x6c3d20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x6c3d24: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6c3d24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3d28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c3d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3d2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c3d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c3d30: 0xc1b0b48  jal         func_6C2D20
    ctx->pc = 0x6C3D30u;
    SET_GPR_U32(ctx, 31, 0x6C3D38u);
    ctx->pc = 0x6C3D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3D30u;
    // 0x6c3d34: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C2D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C2D20u, 0x6C3D30u, 0x6C3D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3D38u;
label_6c3d38:
    // 0x6c3d38: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6c3d38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6c3d3c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6c3d3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6c3d40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c3d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3d44: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c3d44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c3d48: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c3d48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c3d4c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6c3d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3d50: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c3d50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3d54: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3D54u;
    SET_GPR_U32(ctx, 31, 0x6C3D5Cu);
    ctx->pc = 0x6C3D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3D54u;
    // 0x6c3d58: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3D54u, 0x6C3D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3D5Cu;
label_6c3d5c:
    // 0x6c3d5c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C3D5Cu;
    {
        const bool branch_taken_0x6c3d5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3D5Cu;
        // 0x6c3d60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3d5c) {
            ctx->pc = 0x6C3D7Cu;
            goto label_6c3d7c;
        }
    }
    ctx->pc = 0x6C3D64u;
    // 0x6c3d64: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x6c3d64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6c3d68: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6c3d68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c3d6c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c3d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3d70: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6c3d70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6c3d74: 0xc1ddcec  jal         func_7773B0
    ctx->pc = 0x6C3D74u;
    SET_GPR_U32(ctx, 31, 0x6C3D7Cu);
    ctx->pc = 0x6C3D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3D74u;
    // 0x6c3d78: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7773B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7773B0u, 0x6C3D74u, 0x6C3D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3D7Cu;
label_6c3d7c:
    // 0x6c3d7c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6c3d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c3d80: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6c3d80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c3d84: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6c3d84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c3d88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c3d88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c3d8c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x6c3d8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6c3d90: 0x3e00008  jr          $ra
    ctx->pc = 0x6C3D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C3D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3D90u;
        // 0x6c3d94: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C3D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C3D98u;
}
