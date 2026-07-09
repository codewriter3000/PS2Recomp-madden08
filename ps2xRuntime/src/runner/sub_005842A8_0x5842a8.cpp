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

// Function: sub_005842A8
// Address: 0x5842a8 - 0x584368
void sub_005842A8_0x5842a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005842A8_0x5842a8");
#endif

    switch (ctx->pc) {
        case 0x5842c8u: goto label_5842c8;
        case 0x5842d4u: goto label_5842d4;
        case 0x5842e8u: goto label_5842e8;
        case 0x5842fcu: goto label_5842fc;
        case 0x584310u: goto label_584310;
        case 0x584320u: goto label_584320;
        case 0x584334u: goto label_584334;
        case 0x58433cu: goto label_58433c;
        case 0x584350u: goto label_584350;
        default: break;
    }

    ctx->pc = 0x5842a8u;

    // 0x5842a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5842a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5842ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5842acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5842b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5842b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5842b4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5842b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5842b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5842b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5842bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5842bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5842c0: 0xc204876  jal         func_8121D8
    ctx->pc = 0x5842C0u;
    SET_GPR_U32(ctx, 31, 0x5842C8u);
    ctx->pc = 0x5842C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5842C0u;
    // 0x5842c4: 0x8e0401b0  lw          $a0, 0x1B0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x5842C0u, 0x5842C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5842C8u;
label_5842c8:
    // 0x5842c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5842c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5842cc: 0xc161a5c  jal         func_586970
    ctx->pc = 0x5842CCu;
    SET_GPR_U32(ctx, 31, 0x5842D4u);
    ctx->pc = 0x5842D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5842CCu;
    // 0x5842d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x5842CCu, 0x5842D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5842D4u;
label_5842d4:
    // 0x5842d4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5842D4u;
    {
        const bool branch_taken_0x5842d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5842D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5842D4u;
        // 0x5842d8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5842d4) {
            ctx->pc = 0x5842E8u;
            goto label_5842e8;
        }
    }
    ctx->pc = 0x5842DCu;
    // 0x5842dc: 0x26040720  addiu       $a0, $s0, 0x720
    ctx->pc = 0x5842dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    // 0x5842e0: 0xc204d0c  jal         func_813430
    ctx->pc = 0x5842E0u;
    SET_GPR_U32(ctx, 31, 0x5842E8u);
    ctx->pc = 0x5842E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5842E0u;
    // 0x5842e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x5842E0u, 0x5842E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5842E8u;
label_5842e8:
    // 0x5842e8: 0x93829410  lbu         $v0, -0x6BF0($gp)
    ctx->pc = 0x5842e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939664)));
    // 0x5842ec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5842ECu;
    {
        const bool branch_taken_0x5842ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5842ec) {
            ctx->pc = 0x584318u;
            goto label_584318;
        }
    }
    ctx->pc = 0x5842F4u;
    // 0x5842f4: 0xc161a5c  jal         func_586970
    ctx->pc = 0x5842F4u;
    SET_GPR_U32(ctx, 31, 0x5842FCu);
    ctx->pc = 0x5842F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5842F4u;
    // 0x5842f8: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x5842F4u, 0x5842FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5842FCu;
label_5842fc:
    // 0x5842fc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5842FCu;
    {
        const bool branch_taken_0x5842fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x584300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5842FCu;
        // 0x584300: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5842fc) {
            ctx->pc = 0x584334u;
            goto label_584334;
        }
    }
    ctx->pc = 0x584304u;
    // 0x584304: 0x26040720  addiu       $a0, $s0, 0x720
    ctx->pc = 0x584304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    // 0x584308: 0xc204d0c  jal         func_813430
    ctx->pc = 0x584308u;
    SET_GPR_U32(ctx, 31, 0x584310u);
    ctx->pc = 0x58430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584308u;
    // 0x58430c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x584308u, 0x584310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584310u;
label_584310:
    // 0x584310: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x584310u;
    {
        const bool branch_taken_0x584310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x584310) {
            ctx->pc = 0x584334u;
            goto label_584334;
        }
    }
    ctx->pc = 0x584318u;
label_584318:
    // 0x584318: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584318u;
    SET_GPR_U32(ctx, 31, 0x584320u);
    ctx->pc = 0x58431Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584318u;
    // 0x58431c: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584318u, 0x584320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584320u;
label_584320:
    // 0x584320: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x584320u;
    {
        const bool branch_taken_0x584320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x584324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584320u;
        // 0x584324: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584320) {
            ctx->pc = 0x584334u;
            goto label_584334;
        }
    }
    ctx->pc = 0x584328u;
    // 0x584328: 0x26040720  addiu       $a0, $s0, 0x720
    ctx->pc = 0x584328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
    // 0x58432c: 0xc204d0c  jal         func_813430
    ctx->pc = 0x58432Cu;
    SET_GPR_U32(ctx, 31, 0x584334u);
    ctx->pc = 0x584330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58432Cu;
    // 0x584330: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x58432Cu, 0x584334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584334u;
label_584334:
    // 0x584334: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584334u;
    SET_GPR_U32(ctx, 31, 0x58433Cu);
    ctx->pc = 0x584338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584334u;
    // 0x584338: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584334u, 0x58433Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58433Cu;
label_58433c:
    // 0x58433c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x58433Cu;
    {
        const bool branch_taken_0x58433c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x584340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58433Cu;
        // 0x584340: 0x26040720  addiu       $a0, $s0, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58433c) {
            ctx->pc = 0x584350u;
            goto label_584350;
        }
    }
    ctx->pc = 0x584344u;
    // 0x584344: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x584344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584348: 0xc204d0c  jal         func_813430
    ctx->pc = 0x584348u;
    SET_GPR_U32(ctx, 31, 0x584350u);
    ctx->pc = 0x58434Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584348u;
    // 0x58434c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813430u, 0x584348u, 0x584350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584350u;
label_584350:
    // 0x584350: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x584350u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x584354: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x584354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x584358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x584358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58435c: 0x3e00008  jr          $ra
    ctx->pc = 0x58435Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x584360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58435Cu;
        // 0x584360: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58435Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x584364u;
    // 0x584364: 0x0  nop
    ctx->pc = 0x584364u;
    // NOP
}
