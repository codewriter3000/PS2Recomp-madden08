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

// Function: FUN_005731b0
// Address: 0x5731b0 - 0x573200
void FUN_005731b0_0x5731b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005731b0_0x5731b0");
#endif

    switch (ctx->pc) {
        case 0x5731c4u: goto label_5731c4;
        case 0x5731d8u: goto label_5731d8;
        default: break;
    }

    ctx->pc = 0x5731b0u;

    // 0x5731b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5731b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5731b4: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x5731b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5731b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5731b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5731bc: 0xc181624  jal         func_605890
    ctx->pc = 0x5731BCu;
    SET_GPR_U32(ctx, 31, 0x5731C4u);
    ctx->pc = 0x5731C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5731BCu;
    // 0x5731c0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x5731BCu, 0x5731C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5731C4u;
label_5731c4:
    // 0x5731c4: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x5731c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x5731c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5731C8u;
    {
        const bool branch_taken_0x5731c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5731CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5731C8u;
        // 0x5731cc: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5731c8) {
            ctx->pc = 0x5731F0u;
            goto label_5731f0;
        }
    }
    ctx->pc = 0x5731D0u;
    // 0x5731d0: 0xc16d9bc  jal         func_5B66F0
    ctx->pc = 0x5731D0u;
    SET_GPR_U32(ctx, 31, 0x5731D8u);
    ctx->pc = 0x5B66F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66F0u, 0x5731D0u, 0x5731D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5731D8u;
label_5731d8:
    // 0x5731d8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5731D8u;
    {
        const bool branch_taken_0x5731d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5731d8) {
            ctx->pc = 0x5731DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5731D8u;
            // 0x5731dc: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5731F0u;
            goto label_5731f0;
        }
    }
    ctx->pc = 0x5731E0u;
    // 0x5731e0: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x5731e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x5731e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5731e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5731e8: 0x0  nop
    ctx->pc = 0x5731e8u;
    // NOP
    // 0x5731ec: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5731ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_5731f0:
    // 0x5731f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5731f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5731f4: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5731f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5731f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5731F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5731FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5731F8u;
        // 0x5731fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5731F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x573200u;
}
