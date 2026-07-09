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

// Function: sub_0069B180
// Address: 0x69b180 - 0x69b1e8
void sub_0069B180_0x69b180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069B180_0x69b180");
#endif

    switch (ctx->pc) {
        case 0x69b1c0u: goto label_69b1c0;
        case 0x69b1d0u: goto label_69b1d0;
        default: break;
    }

    ctx->pc = 0x69b180u;

    // 0x69b180: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x69b180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x69b184: 0x9783b24c  lhu         $v1, -0x4DB4($gp)
    ctx->pc = 0x69b184u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294947404)));
    // 0x69b188: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x69b188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x69b18c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x69b18cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x69b190: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x69b190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x69b194: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x69b194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b198: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x69b198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x69b19c: 0x2442bb08  addiu       $v0, $v0, -0x44F8
    ctx->pc = 0x69b19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949640));
    // 0x69b1a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x69b1a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b1a4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x69b1a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x69b1a8: 0x24a5f618  addiu       $a1, $a1, -0x9E8
    ctx->pc = 0x69b1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964760));
    // 0x69b1ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x69b1acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b1b0: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x69b1b0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86BB0Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86BB0Cu, _value); } while (0);
    // 0x69b1b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x69b1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b1b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x69B1B8u;
    SET_GPR_U32(ctx, 31, 0x69B1C0u);
    ctx->pc = 0x69B1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B1B8u;
    // 0x69b1bc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x69B1B8u, 0x69B1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B1C0u;
label_69b1c0:
    // 0x69b1c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69b1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b1c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x69b1c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69b1c8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x69B1C8u;
    SET_GPR_U32(ctx, 31, 0x69B1D0u);
    ctx->pc = 0x69B1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69B1C8u;
    // 0x69b1cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x69B1C8u, 0x69B1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69B1D0u;
label_69b1d0:
    // 0x69b1d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x69b1d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69b1d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x69b1d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69b1d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x69b1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69b1dc: 0x3e00008  jr          $ra
    ctx->pc = 0x69B1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69B1DCu;
        // 0x69b1e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69B1DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69B1E4u;
    // 0x69b1e4: 0x0  nop
    ctx->pc = 0x69b1e4u;
    // NOP
}
