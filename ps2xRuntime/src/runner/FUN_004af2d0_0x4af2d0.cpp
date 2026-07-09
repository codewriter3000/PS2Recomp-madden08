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

// Function: FUN_004af2d0
// Address: 0x4af2d0 - 0x4af380
void FUN_004af2d0_0x4af2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004af2d0_0x4af2d0");
#endif

    switch (ctx->pc) {
        case 0x4af308u: goto label_4af308;
        case 0x4af31cu: goto label_4af31c;
        case 0x4af340u: goto label_4af340;
        case 0x4af354u: goto label_4af354;
        case 0x4af364u: goto label_4af364;
        default: break;
    }

    ctx->pc = 0x4af2d0u;

    // 0x4af2d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4af2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4af2d4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4af2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4af2d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4af2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4af2dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4af2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af2e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4af2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4af2e4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4af2e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af2e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4af2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4af2ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4af2ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af2f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4af2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4af2f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4af2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af2f8: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x4af2f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4af2fc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4af2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4af300: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4AF300u;
    SET_GPR_U32(ctx, 31, 0x4AF308u);
    ctx->pc = 0x4AF304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF300u;
    // 0x4af304: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4AF300u, 0x4AF308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF308u;
label_4af308:
    // 0x4af308: 0x9263002d  lbu         $v1, 0x2D($s3)
    ctx->pc = 0x4af308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 45)));
    // 0x4af30c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4af30cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af310: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4af310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af314: 0xc14e206  jal         func_538818
    ctx->pc = 0x4AF314u;
    SET_GPR_U32(ctx, 31, 0x4AF31Cu);
    ctx->pc = 0x4AF318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF314u;
    // 0x4af318: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538818u, 0x4AF314u, 0x4AF31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF31Cu;
label_4af31c:
    // 0x4af31c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x4af31cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4af320: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4af320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af324: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x4af324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x4af328: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4af328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af32c: 0x94700006  lhu         $s0, 0x6($v1)
    ctx->pc = 0x4af32cu;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x4af330: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4af330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af334: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4af334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af338: 0xc12bc92  jal         func_4AF248
    ctx->pc = 0x4AF338u;
    SET_GPR_U32(ctx, 31, 0x4AF340u);
    ctx->pc = 0x4AF33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF338u;
    // 0x4af33c: 0x32107fff  andi        $s0, $s0, 0x7FFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)32767);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF248u, 0x4AF338u, 0x4AF340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF340u;
label_4af340:
    // 0x4af340: 0x8e420328  lw          $v0, 0x328($s2)
    ctx->pc = 0x4af340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x4af344: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4af344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af348: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4af348u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af34c: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4AF34Cu;
    SET_GPR_U32(ctx, 31, 0x4AF354u);
    ctx->pc = 0x4AF350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF34Cu;
    // 0x4af350: 0x94440002  lhu         $a0, 0x2($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4AF34Cu, 0x4AF354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF354u;
label_4af354:
    // 0x4af354: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4af354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af358: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4af358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4af35c: 0xc12bc36  jal         func_4AF0D8
    ctx->pc = 0x4AF35Cu;
    SET_GPR_U32(ctx, 31, 0x4AF364u);
    ctx->pc = 0x4AF360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AF35Cu;
    // 0x4af360: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AF0D8u, 0x4AF35Cu, 0x4AF364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AF364u;
label_4af364:
    // 0x4af364: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4af364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4af368: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4af368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4af36c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4af36cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4af370: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4af370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4af374: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4af374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4af378: 0x3e00008  jr          $ra
    ctx->pc = 0x4AF378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AF37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AF378u;
        // 0x4af37c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AF378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AF380u;
}
