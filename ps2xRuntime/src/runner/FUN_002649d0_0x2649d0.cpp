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

// Function: FUN_002649d0
// Address: 0x2649d0 - 0x264a58
void FUN_002649d0_0x2649d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002649d0_0x2649d0");
#endif

    switch (ctx->pc) {
        case 0x2649e8u: goto label_2649e8;
        case 0x2649f8u: goto label_2649f8;
        case 0x264a10u: goto label_264a10;
        case 0x264a1cu: goto label_264a1c;
        case 0x264a38u: goto label_264a38;
        default: break;
    }

    ctx->pc = 0x2649d0u;

    // 0x2649d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2649d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2649d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2649d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2649d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2649d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2649dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2649dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2649e0: 0xc0997ba  jal         func_265EE8
    ctx->pc = 0x2649E0u;
    SET_GPR_U32(ctx, 31, 0x2649E8u);
    ctx->pc = 0x2649E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2649E0u;
    // 0x2649e4: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265EE8u, 0x2649E0u, 0x2649E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2649E8u;
label_2649e8:
    // 0x2649e8: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2649E8u;
    {
        const bool branch_taken_0x2649e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2649ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2649E8u;
        // 0x2649ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2649e8) {
            ctx->pc = 0x264A48u;
            goto label_264a48;
        }
    }
    ctx->pc = 0x2649F0u;
    // 0x2649f0: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x2649F0u;
    SET_GPR_U32(ctx, 31, 0x2649F8u);
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x2649F0u, 0x2649F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2649F8u;
label_2649f8:
    // 0x2649f8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2649f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2649fc: 0x8c632ed8  lw          $v1, 0x2ED8($v1)
    ctx->pc = 0x2649fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912ED8u));
    // 0x264a00: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x264A00u;
    {
        const bool branch_taken_0x264a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x264a00) {
            ctx->pc = 0x264A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x264A00u;
            // 0x264a04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264A48u;
            goto label_264a48;
        }
    }
    ctx->pc = 0x264A08u;
    // 0x264a08: 0xc099a2c  jal         func_2668B0
    ctx->pc = 0x264A08u;
    SET_GPR_U32(ctx, 31, 0x264A10u);
    ctx->pc = 0x2668B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2668B0u, 0x264A08u, 0x264A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264A10u;
label_264a10:
    // 0x264a10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x264a10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264a14: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264A14u;
    SET_GPR_U32(ctx, 31, 0x264A1Cu);
    ctx->pc = 0x264A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264A14u;
    // 0x264a18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264A14u, 0x264A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264A1Cu;
label_264a1c:
    // 0x264a1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x264a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264a20: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x264a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264a24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x264a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264a28: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x264a28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x264a2c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x264a2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264a30: 0xc1911bc  jal         func_6446F0
    ctx->pc = 0x264A30u;
    SET_GPR_U32(ctx, 31, 0x264A38u);
    ctx->pc = 0x264A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264A30u;
    // 0x264a34: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6446F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6446F0u, 0x264A30u, 0x264A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264A38u;
label_264a38:
    // 0x264a38: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x264a38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x264a3c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x264A3Cu;
    {
        const bool branch_taken_0x264a3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x264A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264A3Cu;
        // 0x264a40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264a3c) {
            ctx->pc = 0x264A48u;
            goto label_264a48;
        }
    }
    ctx->pc = 0x264A44u;
    // 0x264a44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x264a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_264a48:
    // 0x264a48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x264a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x264a4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x264a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x264a50: 0x3e00008  jr          $ra
    ctx->pc = 0x264A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264A50u;
        // 0x264a54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264A58u;
}
