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

// Function: sub_00702120
// Address: 0x702120 - 0x7021a0
void sub_00702120_0x702120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00702120_0x702120");
#endif

    switch (ctx->pc) {
        case 0x702130u: goto label_702130;
        case 0x70213cu: goto label_70213c;
        case 0x702148u: goto label_702148;
        case 0x702150u: goto label_702150;
        case 0x702168u: goto label_702168;
        case 0x702170u: goto label_702170;
        case 0x702178u: goto label_702178;
        case 0x702180u: goto label_702180;
        case 0x702188u: goto label_702188;
        default: break;
    }

    ctx->pc = 0x702120u;

    // 0x702120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x702120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x702124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x702124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x702128: 0xc1ba54c  jal         func_6E9530
    ctx->pc = 0x702128u;
    SET_GPR_U32(ctx, 31, 0x702130u);
    ctx->pc = 0x6E9530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9530u, 0x702128u, 0x702130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702130u;
label_702130:
    // 0x702130: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x702130u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x702134: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x702134u;
    SET_GPR_U32(ctx, 31, 0x70213Cu);
    ctx->pc = 0x702138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702134u;
    // 0x702138: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x702134u, 0x70213Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70213Cu;
label_70213c:
    // 0x70213c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x70213cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x702140: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x702140u;
    SET_GPR_U32(ctx, 31, 0x702148u);
    ctx->pc = 0x702144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702140u;
    // 0x702144: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x702140u, 0x702148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702148u;
label_702148:
    // 0x702148: 0xc1c07b2  jal         func_701EC8
    ctx->pc = 0x702148u;
    SET_GPR_U32(ctx, 31, 0x702150u);
    ctx->pc = 0x70214Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702148u;
    // 0x70214c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701EC8u, 0x702148u, 0x702150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702150u;
label_702150:
    // 0x702150: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x702150u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x702154: 0x8c842af8  lw          $a0, 0x2AF8($a0)
    ctx->pc = 0x702154u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912AF8u));
    // 0x702158: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x702158u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70215c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70215cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702160: 0xc148ad4  jal         func_522B50
    ctx->pc = 0x702160u;
    SET_GPR_U32(ctx, 31, 0x702168u);
    ctx->pc = 0x702164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702160u;
    // 0x702164: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522B50u, 0x702160u, 0x702168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702168u;
label_702168:
    // 0x702168: 0xc11efde  jal         func_47BF78
    ctx->pc = 0x702168u;
    SET_GPR_U32(ctx, 31, 0x702170u);
    ctx->pc = 0x70216Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702168u;
    // 0x70216c: 0x8f845388  lw          $a0, 0x5388($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47BF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47BF78u, 0x702168u, 0x702170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702170u;
label_702170:
    // 0x702170: 0xc1fd256  jal         func_7F4958
    ctx->pc = 0x702170u;
    SET_GPR_U32(ctx, 31, 0x702178u);
    ctx->pc = 0x7F4958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4958u, 0x702170u, 0x702178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702178u;
label_702178:
    // 0x702178: 0xc11b4f4  jal         func_46D3D0
    ctx->pc = 0x702178u;
    SET_GPR_U32(ctx, 31, 0x702180u);
    ctx->pc = 0x46D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D3D0u, 0x702178u, 0x702180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702180u;
label_702180:
    // 0x702180: 0xc1efd82  jal         func_7BF608
    ctx->pc = 0x702180u;
    SET_GPR_U32(ctx, 31, 0x702188u);
    ctx->pc = 0x7BF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF608u, 0x702180u, 0x702188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702188u;
label_702188:
    // 0x702188: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x702188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x70218c: 0x90422af5  lbu         $v0, 0x2AF5($v0)
    ctx->pc = 0x70218cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912AF5u));
    // 0x702190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x702190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x702194: 0x3e00008  jr          $ra
    ctx->pc = 0x702194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x702198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702194u;
        // 0x702198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x702194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70219Cu;
    // 0x70219c: 0x0  nop
    ctx->pc = 0x70219cu;
    // NOP
}
