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

// Function: sub_002B0468
// Address: 0x2b0468 - 0x2b04d0
void sub_002B0468_0x2b0468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0468_0x2b0468");
#endif

    switch (ctx->pc) {
        case 0x2b049cu: goto label_2b049c;
        case 0x2b04a4u: goto label_2b04a4;
        case 0x2b04b4u: goto label_2b04b4;
        case 0x2b04bcu: goto label_2b04bc;
        default: break;
    }

    ctx->pc = 0x2b0468u;

    // 0x2b0468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b0468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b046c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b046cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b0470: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b0470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b0474: 0x24c66248  addiu       $a2, $a2, 0x6248
    ctx->pc = 0x2b0474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25160));
    // 0x2b0478: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b0478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b047c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b047cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0480: 0xa4c50004  sh          $a1, 0x4($a2)
    ctx->pc = 0x2b0480u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x88624Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88624Cu, _value); } while (0);
    // 0x2b0484: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b0484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b0488: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2b0488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2b048c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2b048cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b0490: 0x24450f68  addiu       $a1, $v0, 0xF68
    ctx->pc = 0x2b0490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3944));
    // 0x2b0494: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B0494u;
    SET_GPR_U32(ctx, 31, 0x2B049Cu);
    ctx->pc = 0x2B0498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0494u;
    // 0x2b0498: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B0494u, 0x2B049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B049Cu;
label_2b049c:
    // 0x2b049c: 0xc0abfea  jal         func_2AFFA8
    ctx->pc = 0x2B049Cu;
    SET_GPR_U32(ctx, 31, 0x2B04A4u);
    ctx->pc = 0x2B04A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B049Cu;
    // 0x2b04a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFFA8u, 0x2B049Cu, 0x2B04A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B04A4u;
label_2b04a4:
    // 0x2b04a4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2b04a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b04a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b04a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b04ac: 0xc07e722  jal         func_1F9C88
    ctx->pc = 0x2B04ACu;
    SET_GPR_U32(ctx, 31, 0x2B04B4u);
    ctx->pc = 0x2B04B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B04ACu;
    // 0x2b04b0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9C88u, 0x2B04ACu, 0x2B04B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B04B4u;
label_2b04b4:
    // 0x2b04b4: 0xc0abf38  jal         func_2AFCE0
    ctx->pc = 0x2B04B4u;
    SET_GPR_U32(ctx, 31, 0x2B04BCu);
    ctx->pc = 0x2AFCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFCE0u, 0x2B04B4u, 0x2B04BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B04BCu;
label_2b04bc:
    // 0x2b04bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b04bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b04c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b04c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b04c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2B04C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B04C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B04C4u;
        // 0x2b04c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B04C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B04CCu;
    // 0x2b04cc: 0x0  nop
    ctx->pc = 0x2b04ccu;
    // NOP
}
