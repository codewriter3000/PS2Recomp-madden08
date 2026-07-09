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

// Function: sub_004FA9F8
// Address: 0x4fa9f8 - 0x4faa60
void sub_004FA9F8_0x4fa9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FA9F8_0x4fa9f8");
#endif

    switch (ctx->pc) {
        case 0x4faa24u: goto label_4faa24;
        case 0x4faa48u: goto label_4faa48;
        default: break;
    }

    ctx->pc = 0x4fa9f8u;

    // 0x4fa9f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4fa9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4fa9fc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4fa9fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4faa00: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4faa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4faa04: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x4faa04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4faa08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4faa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4faa0c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4faa0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4faa10: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4faa10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4faa14: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x4faa14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x4faa18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4faa18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4faa1c: 0xc13e93c  jal         func_4FA4F0
    ctx->pc = 0x4FAA1Cu;
    SET_GPR_U32(ctx, 31, 0x4FAA24u);
    ctx->pc = 0x4FAA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAA1Cu;
    // 0x4faa20: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA4F0u, 0x4FAA1Cu, 0x4FAA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAA24u;
label_4faa24:
    // 0x4faa24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FAA24u;
    {
        const bool branch_taken_0x4faa24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FAA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAA24u;
        // 0x4faa28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4faa24) {
            ctx->pc = 0x4FAA3Cu;
            goto label_4faa3c;
        }
    }
    ctx->pc = 0x4FAA2Cu;
    // 0x4faa2c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x4faa2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4faa30: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4faa30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4faa34: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x4faa34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4faa38: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4faa38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_4faa3c:
    // 0x4faa3c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4faa3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4faa40: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4FAA40u;
    SET_GPR_U32(ctx, 31, 0x4FAA48u);
    ctx->pc = 0x4FAA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAA40u;
    // 0x4faa44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4FAA40u, 0x4FAA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAA48u;
label_4faa48:
    // 0x4faa48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4faa48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4faa4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4faa4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4faa50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4faa50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4faa54: 0x3e00008  jr          $ra
    ctx->pc = 0x4FAA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAA54u;
        // 0x4faa58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FAA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FAA5Cu;
    // 0x4faa5c: 0x0  nop
    ctx->pc = 0x4faa5cu;
    // NOP
}
