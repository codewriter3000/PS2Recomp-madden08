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

// Function: sub_00268328
// Address: 0x268328 - 0x2683a8
void sub_00268328_0x268328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268328_0x268328");
#endif

    switch (ctx->pc) {
        case 0x26833cu: goto label_26833c;
        case 0x268344u: goto label_268344;
        case 0x26834cu: goto label_26834c;
        case 0x268360u: goto label_268360;
        case 0x268368u: goto label_268368;
        case 0x26838cu: goto label_26838c;
        case 0x268394u: goto label_268394;
        default: break;
    }

    ctx->pc = 0x268328u;

    // 0x268328: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x268328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26832c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26832cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x268330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x268330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x268334: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x268334u;
    SET_GPR_U32(ctx, 31, 0x26833Cu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x268334u, 0x26833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26833Cu;
label_26833c:
    // 0x26833c: 0xc099dde  jal         func_267778
    ctx->pc = 0x26833Cu;
    SET_GPR_U32(ctx, 31, 0x268344u);
    ctx->pc = 0x268340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26833Cu;
    // 0x268340: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267778u, 0x26833Cu, 0x268344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268344u;
label_268344:
    // 0x268344: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x268344u;
    SET_GPR_U32(ctx, 31, 0x26834Cu);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x268344u, 0x26834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26834Cu;
label_26834c:
    // 0x26834c: 0x3c0607f8  lui         $a2, 0x7F8
    ctx->pc = 0x26834cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2040 << 16));
    // 0x268350: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x268350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268354: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x268354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268358: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x268358u;
    SET_GPR_U32(ctx, 31, 0x268360u);
    ctx->pc = 0x26835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268358u;
    // 0x26835c: 0x34c6007f  ori         $a2, $a2, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x268358u, 0x268360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268360u;
label_268360:
    // 0x268360: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x268360u;
    SET_GPR_U32(ctx, 31, 0x268368u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x268360u, 0x268368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268368u;
label_268368:
    // 0x268368: 0x3c054554  lui         $a1, 0x4554
    ctx->pc = 0x268368u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17748 << 16));
    // 0x26836c: 0x3c0807f8  lui         $t0, 0x7F8
    ctx->pc = 0x26836cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2040 << 16));
    // 0x268370: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x268370u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268374: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x268374u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268378: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x268378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26837c: 0x34a55845  ori         $a1, $a1, 0x5845
    ctx->pc = 0x26837cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22597);
    // 0x268380: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x268380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x268384: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x268384u;
    SET_GPR_U32(ctx, 31, 0x26838Cu);
    ctx->pc = 0x268388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268384u;
    // 0x268388: 0x3508007f  ori         $t0, $t0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x268384u, 0x26838Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26838Cu;
label_26838c:
    // 0x26838c: 0xc099d96  jal         func_267658
    ctx->pc = 0x26838Cu;
    SET_GPR_U32(ctx, 31, 0x268394u);
    ctx->pc = 0x267658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267658u, 0x26838Cu, 0x268394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268394u;
label_268394:
    // 0x268394: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x268394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x268398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x268398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26839c: 0x3e00008  jr          $ra
    ctx->pc = 0x26839Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2683A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26839Cu;
        // 0x2683a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26839Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2683A4u;
    // 0x2683a4: 0x0  nop
    ctx->pc = 0x2683a4u;
    // NOP
}
