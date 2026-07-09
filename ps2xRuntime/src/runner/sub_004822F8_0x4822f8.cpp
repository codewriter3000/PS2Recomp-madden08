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

// Function: sub_004822F8
// Address: 0x4822f8 - 0x482380
void sub_004822F8_0x4822f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004822F8_0x4822f8");
#endif

    switch (ctx->pc) {
        case 0x48230cu: goto label_48230c;
        case 0x482328u: goto label_482328;
        case 0x482330u: goto label_482330;
        case 0x482338u: goto label_482338;
        case 0x482350u: goto label_482350;
        case 0x482358u: goto label_482358;
        case 0x48236cu: goto label_48236c;
        default: break;
    }

    ctx->pc = 0x4822f8u;

    // 0x4822f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4822f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4822fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4822fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x482300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482304: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x482304u;
    SET_GPR_U32(ctx, 31, 0x48230Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x482304u, 0x48230Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48230Cu;
label_48230c:
    // 0x48230c: 0x3c060070  lui         $a2, 0x70
    ctx->pc = 0x48230cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)112 << 16));
    // 0x482310: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x482310u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x482314: 0x24c61cd0  addiu       $a2, $a2, 0x1CD0
    ctx->pc = 0x482314u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7376));
    // 0x482318: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x482318u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x48231c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x48231cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482320: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x482320u;
    SET_GPR_U32(ctx, 31, 0x482328u);
    ctx->pc = 0x482324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482320u;
    // 0x482324: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x482320u, 0x482328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482328u;
label_482328:
    // 0x482328: 0xc11ad34  jal         func_46B4D0
    ctx->pc = 0x482328u;
    SET_GPR_U32(ctx, 31, 0x482330u);
    ctx->pc = 0x46B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B4D0u, 0x482328u, 0x482330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482330u;
label_482330:
    // 0x482330: 0xc1d3b4a  jal         func_74ED28
    ctx->pc = 0x482330u;
    SET_GPR_U32(ctx, 31, 0x482338u);
    ctx->pc = 0x74ED28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74ED28u, 0x482330u, 0x482338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482338u;
label_482338:
    // 0x482338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x482338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48233c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x48233cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482340: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x482340u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482344: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x482344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482348: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x482348u;
    SET_GPR_U32(ctx, 31, 0x482350u);
    ctx->pc = 0x48234Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482348u;
    // 0x48234c: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x482348u, 0x482350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482350u;
label_482350:
    // 0x482350: 0xc1d2660  jal         func_749980
    ctx->pc = 0x482350u;
    SET_GPR_U32(ctx, 31, 0x482358u);
    ctx->pc = 0x749980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749980u, 0x482350u, 0x482358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482358u;
label_482358:
    // 0x482358: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x482358u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x48235c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x48235cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482360: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x482360u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x482364: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x482364u;
    SET_GPR_U32(ctx, 31, 0x48236Cu);
    ctx->pc = 0x482368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482364u;
    // 0x482368: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x482364u, 0x48236Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48236Cu;
label_48236c:
    // 0x48236c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48236cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x482370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482374: 0x3e00008  jr          $ra
    ctx->pc = 0x482374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482374u;
        // 0x482378: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48237Cu;
    // 0x48237c: 0x0  nop
    ctx->pc = 0x48237cu;
    // NOP
}
