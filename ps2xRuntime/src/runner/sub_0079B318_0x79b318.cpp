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

// Function: sub_0079B318
// Address: 0x79b318 - 0x79b388
void sub_0079B318_0x79b318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079B318_0x79b318");
#endif

    switch (ctx->pc) {
        case 0x79b338u: goto label_79b338;
        case 0x79b340u: goto label_79b340;
        case 0x79b350u: goto label_79b350;
        case 0x79b364u: goto label_79b364;
        default: break;
    }

    ctx->pc = 0x79b318u;

    // 0x79b318: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x79b318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x79b31c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x79b31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b320: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x79b320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x79b324: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x79b324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x79b328: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x79b328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x79b32c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79b32cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79b330: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x79B330u;
    SET_GPR_U32(ctx, 31, 0x79B338u);
    ctx->pc = 0x79B334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B330u;
    // 0x79b334: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x79B330u, 0x79B338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B338u;
label_79b338:
    // 0x79b338: 0xc1e6ca8  jal         func_79B2A0
    ctx->pc = 0x79B338u;
    SET_GPR_U32(ctx, 31, 0x79B340u);
    ctx->pc = 0x79B33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B338u;
    // 0x79b33c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B2A0u, 0x79B338u, 0x79B340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B340u;
label_79b340:
    // 0x79b340: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x79b340u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x79b344: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x79b344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x79b348: 0xc1e6ca8  jal         func_79B2A0
    ctx->pc = 0x79B348u;
    SET_GPR_U32(ctx, 31, 0x79B350u);
    ctx->pc = 0x79B34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B348u;
    // 0x79b34c: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B2A0u, 0x79B348u, 0x79B350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B350u;
label_79b350:
    // 0x79b350: 0xa2020002  sb          $v0, 0x2($s0)
    ctx->pc = 0x79b350u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x79b354: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x79b354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x79b358: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x79b358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x79b35c: 0xc1e6ca8  jal         func_79B2A0
    ctx->pc = 0x79B35Cu;
    SET_GPR_U32(ctx, 31, 0x79B364u);
    ctx->pc = 0x79B360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B35Cu;
    // 0x79b360: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B2A0u, 0x79B35Cu, 0x79B364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B364u;
label_79b364:
    // 0x79b364: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x79b364u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x79b368: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x79b368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79b36c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x79b36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x79b370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79b370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79b374: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x79b374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x79b378: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x79b378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79b37c: 0x3e00008  jr          $ra
    ctx->pc = 0x79B37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B37Cu;
        // 0x79b380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B384u;
    // 0x79b384: 0x0  nop
    ctx->pc = 0x79b384u;
    // NOP
}
