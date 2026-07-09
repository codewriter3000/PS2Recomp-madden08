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

// Function: FUN_0041c3e0
// Address: 0x41c3e0 - 0x41c450
void FUN_0041c3e0_0x41c3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041c3e0_0x41c3e0");
#endif

    switch (ctx->pc) {
        case 0x41c3f0u: goto label_41c3f0;
        case 0x41c3f8u: goto label_41c3f8;
        case 0x41c400u: goto label_41c400;
        case 0x41c418u: goto label_41c418;
        case 0x41c428u: goto label_41c428;
        case 0x41c430u: goto label_41c430;
        default: break;
    }

    ctx->pc = 0x41c3e0u;

    // 0x41c3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41c3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41c3e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41c3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41c3e8: 0xc106fcc  jal         func_41BF30
    ctx->pc = 0x41C3E8u;
    SET_GPR_U32(ctx, 31, 0x41C3F0u);
    ctx->pc = 0x41BF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41BF30u, 0x41C3E8u, 0x41C3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C3F0u;
label_41c3f0:
    // 0x41c3f0: 0xc106ffa  jal         func_41BFE8
    ctx->pc = 0x41C3F0u;
    SET_GPR_U32(ctx, 31, 0x41C3F8u);
    ctx->pc = 0x41BFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41BFE8u, 0x41C3F0u, 0x41C3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C3F8u;
label_41c3f8:
    // 0x41c3f8: 0xc10d874  jal         func_4361D0
    ctx->pc = 0x41C3F8u;
    SET_GPR_U32(ctx, 31, 0x41C400u);
    ctx->pc = 0x41C3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C3F8u;
    // 0x41c3fc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4361D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4361D0u, 0x41C3F8u, 0x41C400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C400u;
label_41c400:
    // 0x41c400: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x41c400u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x41c404: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41c404u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41c408: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x41c408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x41c40c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41c40cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41c410: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x41C410u;
    SET_GPR_U32(ctx, 31, 0x41C418u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x41C410u, 0x41C418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C418u;
label_41c418:
    // 0x41c418: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x41c418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41c41c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x41c41cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41c420: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x41C420u;
    SET_GPR_U32(ctx, 31, 0x41C428u);
    ctx->pc = 0x41C424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C420u;
    // 0x41c424: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x41C420u, 0x41C428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C428u;
label_41c428:
    // 0x41c428: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41C428u;
    SET_GPR_U32(ctx, 31, 0x41C430u);
    ctx->pc = 0x41C42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41C428u;
    // 0x41c42c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41C428u, 0x41C430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41C430u;
label_41c430:
    // 0x41c430: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41c430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41c434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41c434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41c438: 0x24423868  addiu       $v0, $v0, 0x3868
    ctx->pc = 0x41c438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14440));
    // 0x41c43c: 0xa040007a  sb          $zero, 0x7A($v0)
    ctx->pc = 0x41c43cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438E2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438E2u, _value); } while (0);
    // 0x41c440: 0xa0400078  sb          $zero, 0x78($v0)
    ctx->pc = 0x41c440u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438E0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438E0u, _value); } while (0);
    // 0x41c444: 0xa0400079  sb          $zero, 0x79($v0)
    ctx->pc = 0x41c444u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438E1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438E1u, _value); } while (0);
    // 0x41c448: 0x3e00008  jr          $ra
    ctx->pc = 0x41C448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41C448u;
        // 0x41c44c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41C448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41C450u;
}
