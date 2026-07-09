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

// Function: FUN_005db450
// Address: 0x5db450 - 0x5db4b0
void FUN_005db450_0x5db450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005db450_0x5db450");
#endif

    switch (ctx->pc) {
        case 0x5db48cu: goto label_5db48c;
        default: break;
    }

    ctx->pc = 0x5db450u;

    // 0x5db450: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5db450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5db454: 0x8f8299f4  lw          $v0, -0x660C($gp)
    ctx->pc = 0x5db454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5db458: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x5db458u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5db45c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5db45cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5db460: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5db460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5db464: 0x3c013c25  lui         $at, 0x3C25
    ctx->pc = 0x5db464u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15397 << 16));
    // 0x5db468: 0x34217eb5  ori         $at, $at, 0x7EB5
    ctx->pc = 0x5db468u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32437);
    // 0x5db46c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5db46cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5db470: 0x2404003e  addiu       $a0, $zero, 0x3E
    ctx->pc = 0x5db470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x5db474: 0x90430052  lbu         $v1, 0x52($v0)
    ctx->pc = 0x5db474u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 82)));
    // 0x5db478: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5db478u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5db47c: 0x0  nop
    ctx->pc = 0x5db47cu;
    // NOP
    // 0x5db480: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5db480u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5db484: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x5DB484u;
    SET_GPR_U32(ctx, 31, 0x5DB48Cu);
    ctx->pc = 0x5DB488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DB484u;
    // 0x5db488: 0x46010502  mul.s       $f20, $f0, $f1 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x5DB484u, 0x5DB48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB48Cu;
label_5db48c:
    // 0x5db48c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DB48Cu;
    {
        const bool branch_taken_0x5db48c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DB490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB48Cu;
        // 0x5db490: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db48c) {
            ctx->pc = 0x5DB4A0u;
            goto label_5db4a0;
        }
    }
    ctx->pc = 0x5DB494u;
    // 0x5db494: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5db494u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5db498: 0x0  nop
    ctx->pc = 0x5db498u;
    // NOP
    // 0x5db49c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5db49cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5db4a0:
    // 0x5db4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5db4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5db4a4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5db4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5db4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5DB4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DB4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB4A8u;
        // 0x5db4ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DB4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DB4B0u;
}
