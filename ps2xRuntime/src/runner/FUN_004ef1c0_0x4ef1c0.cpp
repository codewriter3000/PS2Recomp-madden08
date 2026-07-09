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

// Function: FUN_004ef1c0
// Address: 0x4ef1c0 - 0x4ef248
void FUN_004ef1c0_0x4ef1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ef1c0_0x4ef1c0");
#endif

    switch (ctx->pc) {
        case 0x4ef1dcu: goto label_4ef1dc;
        case 0x4ef1f0u: goto label_4ef1f0;
        case 0x4ef208u: goto label_4ef208;
        case 0x4ef224u: goto label_4ef224;
        default: break;
    }

    ctx->pc = 0x4ef1c0u;

    // 0x4ef1c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4ef1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4ef1c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4ef1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4ef1c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ef1c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef1cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4ef1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4ef1d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4ef1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4ef1d4: 0xc13bd4e  jal         func_4EF538
    ctx->pc = 0x4EF1D4u;
    SET_GPR_U32(ctx, 31, 0x4EF1DCu);
    ctx->pc = 0x4EF1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF1D4u;
    // 0x4ef1d8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EF538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EF538u, 0x4EF1D4u, 0x4EF1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF1DCu;
label_4ef1dc:
    // 0x4ef1dc: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4ef1dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ef1e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ef1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef1e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ef1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef1e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4EF1E8u;
    SET_GPR_U32(ctx, 31, 0x4EF1F0u);
    ctx->pc = 0x4EF1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF1E8u;
    // 0x4ef1ec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4EF1E8u, 0x4EF1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF1F0u;
label_4ef1f0:
    // 0x4ef1f0: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4ef1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4ef1f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4ef1f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef1f8: 0xa3a30010  sb          $v1, 0x10($sp)
    ctx->pc = 0x4ef1f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x4ef1fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ef1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef200: 0xc139a9e  jal         func_4E6A78
    ctx->pc = 0x4EF200u;
    SET_GPR_U32(ctx, 31, 0x4EF208u);
    ctx->pc = 0x4EF204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF200u;
    // 0x4ef204: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E6A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E6A78u, 0x4EF200u, 0x4EF208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF208u;
label_4ef208:
    // 0x4ef208: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4ef208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4ef20c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4ef20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ef210: 0xa3a20013  sb          $v0, 0x13($sp)
    ctx->pc = 0x4ef210u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 19), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ef214: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ef214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef218: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4ef218u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ef21c: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4EF21Cu;
    SET_GPR_U32(ctx, 31, 0x4EF224u);
    ctx->pc = 0x4EF220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EF21Cu;
    // 0x4ef220: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4EF21Cu, 0x4EF224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EF224u;
label_4ef224:
    // 0x4ef224: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ef224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ef228: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x4ef228u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x4ef22c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4ef22cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ef230: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4ef230u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4ef234: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4ef234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ef238: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4ef238u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4ef23c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4ef23cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ef240: 0x3e00008  jr          $ra
    ctx->pc = 0x4EF240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EF244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EF240u;
        // 0x4ef244: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EF240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EF248u;
}
