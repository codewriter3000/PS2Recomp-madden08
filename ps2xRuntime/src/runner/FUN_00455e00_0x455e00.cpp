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

// Function: FUN_00455e00
// Address: 0x455e00 - 0x455e68
void FUN_00455e00_0x455e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00455e00_0x455e00");
#endif

    switch (ctx->pc) {
        case 0x455e40u: goto label_455e40;
        case 0x455e50u: goto label_455e50;
        default: break;
    }

    ctx->pc = 0x455e00u;

    // 0x455e00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x455e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x455e04: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x455e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x455e08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x455e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x455e0c: 0x2442a468  addiu       $v0, $v0, -0x5B98
    ctx->pc = 0x455e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943848));
    // 0x455e10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x455e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x455e14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x455e14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455e18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x455e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x455e1c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x455e1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455e20: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x455e20u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88A46Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88A46Cu, _value); } while (0);
    // 0x455e24: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x455e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x455e28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x455e28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x455e2c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x455e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455e30: 0x24a52630  addiu       $a1, $a1, 0x2630
    ctx->pc = 0x455e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9776));
    // 0x455e34: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x455e34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455e38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x455E38u;
    SET_GPR_U32(ctx, 31, 0x455E40u);
    ctx->pc = 0x455E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455E38u;
    // 0x455e3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x455E38u, 0x455E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455E40u;
label_455e40:
    // 0x455e40: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x455e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x455e44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x455e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455e48: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x455E48u;
    SET_GPR_U32(ctx, 31, 0x455E50u);
    ctx->pc = 0x455E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455E48u;
    // 0x455e4c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x455E48u, 0x455E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455E50u;
label_455e50:
    // 0x455e50: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x455e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x455e54: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x455e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x455e58: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x455e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x455e5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x455e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x455e60: 0x3e00008  jr          $ra
    ctx->pc = 0x455E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x455E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455E60u;
        // 0x455e64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x455E68u;
}
