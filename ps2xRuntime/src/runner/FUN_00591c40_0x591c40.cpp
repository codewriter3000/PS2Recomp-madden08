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

// Function: FUN_00591c40
// Address: 0x591c40 - 0x591cc8
void FUN_00591c40_0x591c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00591c40_0x591c40");
#endif

    switch (ctx->pc) {
        case 0x591c60u: goto label_591c60;
        case 0x591c70u: goto label_591c70;
        case 0x591c88u: goto label_591c88;
        case 0x591c90u: goto label_591c90;
        default: break;
    }

    ctx->pc = 0x591c40u;

    // 0x591c40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x591c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x591c44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x591c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x591c48: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x591c48u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x591c4c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x591c4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x591c50: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x591c50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x591c54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x591c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x591c58: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x591C58u;
    SET_GPR_U32(ctx, 31, 0x591C60u);
    ctx->pc = 0x591C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591C58u;
    // 0x591c5c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x591C58u, 0x591C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591C60u;
label_591c60:
    // 0x591c60: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x591C60u;
    {
        const bool branch_taken_0x591c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x591C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591C60u;
        // 0x591c64: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x591c60) {
            ctx->pc = 0x591CB0u;
            goto label_591cb0;
        }
    }
    ctx->pc = 0x591C68u;
    // 0x591c68: 0xc14750a  jal         func_51D428
    ctx->pc = 0x591C68u;
    SET_GPR_U32(ctx, 31, 0x591C70u);
    ctx->pc = 0x591C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591C68u;
    // 0x591c6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x591C68u, 0x591C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591C70u;
label_591c70:
    // 0x591c70: 0x8e0500c4  lw          $a1, 0xC4($s0)
    ctx->pc = 0x591c70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x591c74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x591c74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x591c78: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x591c78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x591c7c: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x591c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x591c80: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x591C80u;
    SET_GPR_U32(ctx, 31, 0x591C88u);
    ctx->pc = 0x591C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591C80u;
    // 0x591c84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x591C80u, 0x591C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591C88u;
label_591c88:
    // 0x591c88: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x591C88u;
    SET_GPR_U32(ctx, 31, 0x591C90u);
    ctx->pc = 0x591C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591C88u;
    // 0x591c8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x591C88u, 0x591C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591C90u;
label_591c90:
    // 0x591c90: 0x3c013d75  lui         $at, 0x3D75
    ctx->pc = 0x591c90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15733 << 16));
    // 0x591c94: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x591c94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x591c98: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x591c98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x591c9c: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x591c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x591ca0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x591ca0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x591ca4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x591ca4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x591ca8: 0x46140500  add.s       $f20, $f0, $f20
    ctx->pc = 0x591ca8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x591cac: 0x4602a529  min.s       $f20, $f20, $f2
    ctx->pc = 0x591cacu;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[2]);
label_591cb0:
    // 0x591cb0: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x591cb0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x591cb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x591cb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x591cb8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x591cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x591cbc: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x591cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x591cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x591CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x591CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x591CC0u;
        // 0x591cc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x591CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x591CC8u;
}
