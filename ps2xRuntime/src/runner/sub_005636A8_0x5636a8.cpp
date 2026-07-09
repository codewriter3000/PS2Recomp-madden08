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

// Function: sub_005636A8
// Address: 0x5636a8 - 0x563728
void sub_005636A8_0x5636a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005636A8_0x5636a8");
#endif

    switch (ctx->pc) {
        case 0x5636d8u: goto label_5636d8;
        case 0x5636e4u: goto label_5636e4;
        case 0x5636f8u: goto label_5636f8;
        case 0x563704u: goto label_563704;
        case 0x563710u: goto label_563710;
        default: break;
    }

    ctx->pc = 0x5636a8u;

    // 0x5636a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5636a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5636ac: 0x3c087072  lui         $t0, 0x7072
    ctx->pc = 0x5636acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28786 << 16));
    // 0x5636b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5636b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5636b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5636b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5636b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5636b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5636bc: 0x35086567  ori         $t0, $t0, 0x6567
    ctx->pc = 0x5636bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25959);
    // 0x5636c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5636c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5636c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x5636c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x5636c8: 0x24a5278c  addiu       $a1, $a1, 0x278C
    ctx->pc = 0x5636c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10124));
    // 0x5636cc: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x5636ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5636d0: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5636D0u;
    SET_GPR_U32(ctx, 31, 0x5636D8u);
    ctx->pc = 0x5636D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5636D0u;
    // 0x5636d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5636D0u, 0x5636D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5636D8u;
label_5636d8:
    // 0x5636d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5636d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5636dc: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x5636DCu;
    SET_GPR_U32(ctx, 31, 0x5636E4u);
    ctx->pc = 0x5636E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5636DCu;
    // 0x5636e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x5636DCu, 0x5636E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5636E4u;
label_5636e4:
    // 0x5636e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5636e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5636e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5636e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5636ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5636ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5636f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5636F0u;
    SET_GPR_U32(ctx, 31, 0x5636F8u);
    ctx->pc = 0x5636F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5636F0u;
    // 0x5636f4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5636F0u, 0x5636F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5636F8u;
label_5636f8:
    // 0x5636f8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5636f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x5636fc: 0xc15874a  jal         func_561D28
    ctx->pc = 0x5636FCu;
    SET_GPR_U32(ctx, 31, 0x563704u);
    ctx->pc = 0x563700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5636FCu;
    // 0x563700: 0xae000004  sw          $zero, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561D28u, 0x5636FCu, 0x563704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563704u;
label_563704:
    // 0x563704: 0xa202001f  sb          $v0, 0x1F($s0)
    ctx->pc = 0x563704u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 31), (uint8_t)GPR_U32(ctx, 2));
    // 0x563708: 0xc206862  jal         func_81A188
    ctx->pc = 0x563708u;
    SET_GPR_U32(ctx, 31, 0x563710u);
    ctx->pc = 0x56370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563708u;
    // 0x56370c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x563708u, 0x563710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563710u;
label_563710:
    // 0x563710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x563710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x563714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x563714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x563718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x563718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56371c: 0x3e00008  jr          $ra
    ctx->pc = 0x56371Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x563720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56371Cu;
        // 0x563720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56371Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x563724u;
    // 0x563724: 0x0  nop
    ctx->pc = 0x563724u;
    // NOP
}
