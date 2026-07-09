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

// Function: sub_0057D3E8
// Address: 0x57d3e8 - 0x57d478
void sub_0057D3E8_0x57d3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057D3E8_0x57d3e8");
#endif

    switch (ctx->pc) {
        case 0x57d40cu: goto label_57d40c;
        case 0x57d434u: goto label_57d434;
        case 0x57d43cu: goto label_57d43c;
        case 0x57d45cu: goto label_57d45c;
        default: break;
    }

    ctx->pc = 0x57d3e8u;

    // 0x57d3e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57d3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57d3ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57d3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57d3f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57d3f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d3f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57d3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57d3f8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x57d3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x57d3fc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x57d3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x57d400: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57d400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57d404: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x57D404u;
    SET_GPR_U32(ctx, 31, 0x57D40Cu);
    ctx->pc = 0x57D408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D404u;
    // 0x57d408: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x57D404u, 0x57D40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D40Cu;
label_57d40c:
    // 0x57d40c: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x57d40cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x57d410: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x57d410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57d414: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x57d414u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d418: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x57d418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d41c: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x57d41cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x57d420: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57d420u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57d424: 0x244205f0  addiu       $v0, $v0, 0x5F0
    ctx->pc = 0x57d424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1520));
    // 0x57d428: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x57d428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d42c: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x57D42Cu;
    SET_GPR_U32(ctx, 31, 0x57D434u);
    ctx->pc = 0x57D430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D42Cu;
    // 0x57d430: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x57D42Cu, 0x57D434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D434u;
label_57d434:
    // 0x57d434: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x57D434u;
    SET_GPR_U32(ctx, 31, 0x57D43Cu);
    ctx->pc = 0x57D438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D434u;
    // 0x57d438: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x57D434u, 0x57D43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D43Cu;
label_57d43c:
    // 0x57d43c: 0x92020029  lbu         $v0, 0x29($s0)
    ctx->pc = 0x57d43cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x57d440: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x57d440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x57d444: 0xa2020029  sb          $v0, 0x29($s0)
    ctx->pc = 0x57d444u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 2));
    // 0x57d448: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x57d448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x57d44c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57D44Cu;
    {
        const bool branch_taken_0x57d44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D44Cu;
        // 0x57d450: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d44c) {
            ctx->pc = 0x57D460u;
            goto label_57d460;
        }
    }
    ctx->pc = 0x57D454u;
    // 0x57d454: 0xc15f440  jal         func_57D100
    ctx->pc = 0x57D454u;
    SET_GPR_U32(ctx, 31, 0x57D45Cu);
    ctx->pc = 0x57D458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D454u;
    // 0x57d458: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D100u, 0x57D454u, 0x57D45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D45Cu;
label_57d45c:
    // 0x57d45c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57d45cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_57d460:
    // 0x57d460: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57d460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57d464: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x57d464u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57d468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57d468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57d46c: 0x3e00008  jr          $ra
    ctx->pc = 0x57D46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D46Cu;
        // 0x57d470: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D474u;
    // 0x57d474: 0x0  nop
    ctx->pc = 0x57d474u;
    // NOP
}
