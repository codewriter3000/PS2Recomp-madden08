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

// Function: FUN_0028b358
// Address: 0x28b358 - 0x28b3a8
void FUN_0028b358_0x28b358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028b358_0x28b358");
#endif

    switch (ctx->pc) {
        case 0x28b39cu: goto label_28b39c;
        default: break;
    }

    ctx->pc = 0x28b358u;

    // 0x28b358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28b358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28b35c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x28b35cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x28b360: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x28b360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x28b364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28b364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28b368: 0x24c25ae0  addiu       $v0, $a2, 0x5AE0
    ctx->pc = 0x28b368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 23264));
    // 0x28b36c: 0x8f88f820  lw          $t0, -0x7E0($gp)
    ctx->pc = 0x28b36cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965280)));
    // 0x28b370: 0xacc05ae0  sw          $zero, 0x5AE0($a2)
    ctx->pc = 0x28b370u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885AE0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885AE0u, _value); } while (0);
    // 0x28b374: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28b374u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28b378: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x28b378u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b37c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28b37cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28b380: 0x24a55e90  addiu       $a1, $a1, 0x5E90
    ctx->pc = 0x28b380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24208));
    // 0x28b384: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28b384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b388: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x28b388u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x885AE8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x885AE8u, _value); } while (0);
    // 0x28b38c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28b38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b390: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x28b390u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885AE4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885AE4u, _value); } while (0);
    // 0x28b394: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28B394u;
    SET_GPR_U32(ctx, 31, 0x28B39Cu);
    ctx->pc = 0x28B398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B394u;
    // 0x28b398: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28B394u, 0x28B39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B39Cu;
label_28b39c:
    // 0x28b39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28b39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x28B3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B3A0u;
        // 0x28b3a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B3A8u;
}
