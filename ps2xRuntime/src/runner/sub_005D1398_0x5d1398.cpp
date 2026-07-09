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

// Function: sub_005D1398
// Address: 0x5d1398 - 0x5d13e0
void sub_005D1398_0x5d1398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D1398_0x5d1398");
#endif

    switch (ctx->pc) {
        case 0x5d13acu: goto label_5d13ac;
        default: break;
    }

    ctx->pc = 0x5d1398u;

    // 0x5d1398: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5d1398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5d139c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x5d139cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5d13a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d13a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d13a4: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D13A4u;
    SET_GPR_U32(ctx, 31, 0x5D13ACu);
    ctx->pc = 0x5D13A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D13A4u;
    // 0x5d13a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D13A4u, 0x5D13ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D13ACu;
label_5d13ac:
    // 0x5d13ac: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x5d13acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d13b0: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5d13b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d13b4: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D13B4u;
    {
        const bool branch_taken_0x5d13b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D13B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D13B4u;
        // 0x5d13b8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d13b4) {
            ctx->pc = 0x5D13CCu;
            goto label_5d13cc;
        }
    }
    ctx->pc = 0x5D13BCu;
    // 0x5d13bc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x5d13bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x5d13c0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5d13c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5d13c4: 0x0  nop
    ctx->pc = 0x5d13c4u;
    // NOP
    // 0x5d13c8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5d13c8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5d13cc:
    // 0x5d13cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d13ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d13d0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5d13d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5d13d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D13D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D13D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D13D4u;
        // 0x5d13d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D13D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D13DCu;
    // 0x5d13dc: 0x0  nop
    ctx->pc = 0x5d13dcu;
    // NOP
}
