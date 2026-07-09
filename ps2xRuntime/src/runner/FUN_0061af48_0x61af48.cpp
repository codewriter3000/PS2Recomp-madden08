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

// Function: FUN_0061af48
// Address: 0x61af48 - 0x61af90
void FUN_0061af48_0x61af48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061af48_0x61af48");
#endif

    switch (ctx->pc) {
        case 0x61af6cu: goto label_61af6c;
        default: break;
    }

    ctx->pc = 0x61af48u;

    // 0x61af48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61af48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61af4c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x61af4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61af50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61af50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61af54: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x61af54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x61af58: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x61af58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x61af5c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x61af5cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x61af60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61af60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61af64: 0xc186736  jal         func_619CD8
    ctx->pc = 0x61AF64u;
    SET_GPR_U32(ctx, 31, 0x61AF6Cu);
    ctx->pc = 0x61AF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61AF64u;
    // 0x61af68: 0x26101758  addiu       $s0, $s0, 0x1758 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x61AF64u, 0x61AF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61AF6Cu;
label_61af6c:
    // 0x61af6c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x61af6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x61af70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61af70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61af74: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x61af74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x61af78: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x61af78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61af7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61af7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61af80: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x61af80u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x61af84: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x61af84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61af88: 0x3e00008  jr          $ra
    ctx->pc = 0x61AF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61AF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AF88u;
        // 0x61af8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61AF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61AF90u;
}
