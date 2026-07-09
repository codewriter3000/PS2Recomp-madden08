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

// Function: FUN_004280b8
// Address: 0x4280b8 - 0x428120
void FUN_004280b8_0x4280b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004280b8_0x4280b8");
#endif

    switch (ctx->pc) {
        case 0x4280c8u: goto label_4280c8;
        case 0x4280d0u: goto label_4280d0;
        case 0x4280e4u: goto label_4280e4;
        case 0x4280f0u: goto label_4280f0;
        case 0x4280f8u: goto label_4280f8;
        case 0x428104u: goto label_428104;
        case 0x42810cu: goto label_42810c;
        default: break;
    }

    ctx->pc = 0x4280b8u;

    // 0x4280b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4280b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4280bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4280bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4280c0: 0xc109e94  jal         func_427A50
    ctx->pc = 0x4280C0u;
    SET_GPR_U32(ctx, 31, 0x4280C8u);
    ctx->pc = 0x427A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x427A50u, 0x4280C0u, 0x4280C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4280C8u;
label_4280c8:
    // 0x4280c8: 0xc109fb8  jal         func_427EE0
    ctx->pc = 0x4280C8u;
    SET_GPR_U32(ctx, 31, 0x4280D0u);
    ctx->pc = 0x427EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x427EE0u, 0x4280C8u, 0x4280D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4280D0u;
label_4280d0:
    // 0x4280d0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4280d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4280d4: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x4280d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x4280d8: 0x24a59c60  addiu       $a1, $a1, -0x63A0
    ctx->pc = 0x4280d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941792));
    // 0x4280dc: 0xc10df7c  jal         func_437DF0
    ctx->pc = 0x4280DCu;
    SET_GPR_U32(ctx, 31, 0x4280E4u);
    ctx->pc = 0x4280E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4280DCu;
    // 0x4280e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437DF0u, 0x4280DCu, 0x4280E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4280E4u;
label_4280e4:
    // 0x4280e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4280e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4280e8: 0xc10df64  jal         func_437D90
    ctx->pc = 0x4280E8u;
    SET_GPR_U32(ctx, 31, 0x4280F0u);
    ctx->pc = 0x4280ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4280E8u;
    // 0x4280ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437D90u, 0x4280E8u, 0x4280F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4280F0u;
label_4280f0:
    // 0x4280f0: 0xc164ffe  jal         func_593FF8
    ctx->pc = 0x4280F0u;
    SET_GPR_U32(ctx, 31, 0x4280F8u);
    ctx->pc = 0x4280F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4280F0u;
    // 0x4280f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593FF8u, 0x4280F0u, 0x4280F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4280F8u;
label_4280f8:
    // 0x4280f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4280f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4280fc: 0xc10f620  jal         func_43D880
    ctx->pc = 0x4280FCu;
    SET_GPR_U32(ctx, 31, 0x428104u);
    ctx->pc = 0x428100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4280FCu;
    // 0x428100: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x4280FCu, 0x428104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428104u;
label_428104:
    // 0x428104: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x428104u;
    SET_GPR_U32(ctx, 31, 0x42810Cu);
    ctx->pc = 0x428108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428104u;
    // 0x428108: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x428104u, 0x42810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42810Cu;
label_42810c:
    // 0x42810c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42810cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x428110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x428110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x428114: 0xa0403ae4  sb          $zero, 0x3AE4($v0)
    ctx->pc = 0x428114u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AE4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943AE4u, _value); } while (0);
    // 0x428118: 0x3e00008  jr          $ra
    ctx->pc = 0x428118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428118u;
        // 0x42811c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428120u;
}
