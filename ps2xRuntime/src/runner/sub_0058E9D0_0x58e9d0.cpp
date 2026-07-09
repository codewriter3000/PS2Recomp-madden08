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

// Function: sub_0058E9D0
// Address: 0x58e9d0 - 0x58ea40
void sub_0058E9D0_0x58e9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058E9D0_0x58e9d0");
#endif

    switch (ctx->pc) {
        case 0x58ea00u: goto label_58ea00;
        case 0x58ea18u: goto label_58ea18;
        case 0x58ea20u: goto label_58ea20;
        default: break;
    }

    ctx->pc = 0x58e9d0u;

    // 0x58e9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58e9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58e9d4: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58e9d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58e9d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58e9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58e9dc: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x58e9dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x58e9e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58e9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58e9e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58e9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58e9e8: 0x2508e098  addiu       $t0, $t0, -0x1F68
    ctx->pc = 0x58e9e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294959256));
    // 0x58e9ec: 0x24e7e040  addiu       $a3, $a3, -0x1FC0
    ctx->pc = 0x58e9ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959168));
    // 0x58e9f0: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x58e9f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x58e9f4: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x58e9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x58e9f8: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x58E9F8u;
    SET_GPR_U32(ctx, 31, 0x58EA00u);
    ctx->pc = 0x58E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58E9F8u;
    // 0x58e9fc: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x58E9F8u, 0x58EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EA00u;
label_58ea00:
    // 0x58ea00: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58ea00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58ea04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58ea04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ea08: 0x24e7e3e8  addiu       $a3, $a3, -0x1C18
    ctx->pc = 0x58ea08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960104));
    // 0x58ea0c: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x58ea0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x58ea10: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x58EA10u;
    SET_GPR_U32(ctx, 31, 0x58EA18u);
    ctx->pc = 0x58EA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58EA10u;
    // 0x58ea14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x58EA10u, 0x58EA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EA18u;
label_58ea18:
    // 0x58ea18: 0xc1d9090  jal         func_764240
    ctx->pc = 0x58EA18u;
    SET_GPR_U32(ctx, 31, 0x58EA20u);
    ctx->pc = 0x764240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x764240u, 0x58EA18u, 0x58EA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58EA20u;
label_58ea20:
    // 0x58ea20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58ea20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58ea24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58ea24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58ea28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ea28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58ea2c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x58ea2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x58ea30: 0xa0222808  sb          $v0, 0x2808($at)
    ctx->pc = 0x58ea30u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912808u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912808u, _value); } while (0);
    // 0x58ea34: 0x3e00008  jr          $ra
    ctx->pc = 0x58EA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58EA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58EA34u;
        // 0x58ea38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58EA34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58EA3Cu;
    // 0x58ea3c: 0x0  nop
    ctx->pc = 0x58ea3cu;
    // NOP
}
