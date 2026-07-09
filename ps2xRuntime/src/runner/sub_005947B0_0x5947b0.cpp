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

// Function: sub_005947B0
// Address: 0x5947b0 - 0x594820
void sub_005947B0_0x5947b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005947B0_0x5947b0");
#endif

    switch (ctx->pc) {
        case 0x5947e0u: goto label_5947e0;
        case 0x5947f8u: goto label_5947f8;
        case 0x594800u: goto label_594800;
        default: break;
    }

    ctx->pc = 0x5947b0u;

    // 0x5947b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5947b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5947b4: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x5947b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x5947b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5947b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5947bc: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x5947bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x5947c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5947c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5947c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5947c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5947c8: 0x25084488  addiu       $t0, $t0, 0x4488
    ctx->pc = 0x5947c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 17544));
    // 0x5947cc: 0x24e74450  addiu       $a3, $a3, 0x4450
    ctx->pc = 0x5947ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17488));
    // 0x5947d0: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x5947d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x5947d4: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x5947d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5947d8: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x5947D8u;
    SET_GPR_U32(ctx, 31, 0x5947E0u);
    ctx->pc = 0x5947DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5947D8u;
    // 0x5947dc: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x5947D8u, 0x5947E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5947E0u;
label_5947e0:
    // 0x5947e0: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x5947e0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x5947e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5947e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5947e8: 0x24e74528  addiu       $a3, $a3, 0x4528
    ctx->pc = 0x5947e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 17704));
    // 0x5947ec: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x5947ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x5947f0: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x5947F0u;
    SET_GPR_U32(ctx, 31, 0x5947F8u);
    ctx->pc = 0x5947F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5947F0u;
    // 0x5947f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x5947F0u, 0x5947F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5947F8u;
label_5947f8:
    // 0x5947f8: 0xc1d888a  jal         func_762228
    ctx->pc = 0x5947F8u;
    SET_GPR_U32(ctx, 31, 0x594800u);
    ctx->pc = 0x762228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x762228u, 0x5947F8u, 0x594800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594800u;
label_594800:
    // 0x594800: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x594800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x594804: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x594804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x594808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x594808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59480c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x59480cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x594810: 0xa0222814  sb          $v0, 0x2814($at)
    ctx->pc = 0x594810u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912814u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912814u, _value); } while (0);
    // 0x594814: 0x3e00008  jr          $ra
    ctx->pc = 0x594814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594814u;
        // 0x594818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59481Cu;
    // 0x59481c: 0x0  nop
    ctx->pc = 0x59481cu;
    // NOP
}
