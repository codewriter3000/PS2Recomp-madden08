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

// Function: sub_004A1368
// Address: 0x4a1368 - 0x4a13d8
void sub_004A1368_0x4a1368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A1368_0x4a1368");
#endif

    switch (ctx->pc) {
        case 0x4a13b0u: goto label_4a13b0;
        case 0x4a13b8u: goto label_4a13b8;
        case 0x4a13c0u: goto label_4a13c0;
        default: break;
    }

    ctx->pc = 0x4a1368u;

    // 0x4a1368: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4a1368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4a136c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x4a136cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4a1370: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x4a1370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x4a1374: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a1374u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a1378: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4a1378u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4a137c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a137cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a1380: 0x2ca3002b  sltiu       $v1, $a1, 0x2B
    ctx->pc = 0x4a1380u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)43) ? 1 : 0);
    // 0x4a1384: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x4A1384u;
    {
        const bool branch_taken_0x4a1384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1384u;
        // 0x4a1388: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1384) {
            ctx->pc = 0x4A13C4u;
            goto label_4a13c4;
        }
    }
    ctx->pc = 0x4A138Cu;
    // 0x4a138c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a138cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a1390: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x4a1390u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4a1394: 0x2442f140  addiu       $v0, $v0, -0xEC0
    ctx->pc = 0x4a1394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963520));
    // 0x4a1398: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a1398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a139c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a139cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a13a0: 0x800008  jr          $a0
    ctx->pc = 0x4A13A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A13A8u: goto label_4a13a8;
            case 0x4A13B0u: goto label_4a13b0;
            case 0x4A13B8u: goto label_4a13b8;
            case 0x4A13C0u: goto label_4a13c0;
            case 0x4A13C4u: goto label_4a13c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A13A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A13A8u;
label_4a13a8:
    // 0x4a13a8: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A13A8u;
    SET_GPR_U32(ctx, 31, 0x4A13B0u);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A13A8u, 0x4A13B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A13B0u;
label_4a13b0:
    // 0x4a13b0: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A13B0u;
    SET_GPR_U32(ctx, 31, 0x4A13B8u);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A13B0u, 0x4A13B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A13B8u;
label_4a13b8:
    // 0x4a13b8: 0xc1ea5cc  jal         func_7A9730
    ctx->pc = 0x4A13B8u;
    SET_GPR_U32(ctx, 31, 0x4A13C0u);
    ctx->pc = 0x7A9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9730u, 0x4A13B8u, 0x4A13C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A13C0u;
label_4a13c0:
    // 0x4a13c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4a13c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a13c4:
    // 0x4a13c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a13c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a13c8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x4a13c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a13cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A13CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A13D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A13CCu;
        // 0x4a13d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A13CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A13D4u;
    // 0x4a13d4: 0x0  nop
    ctx->pc = 0x4a13d4u;
    // NOP
}
