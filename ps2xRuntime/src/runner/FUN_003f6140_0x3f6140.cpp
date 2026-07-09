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

// Function: FUN_003f6140
// Address: 0x3f6140 - 0x3f61f0
void FUN_003f6140_0x3f6140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f6140_0x3f6140");
#endif

    switch (ctx->pc) {
        case 0x3f6174u: goto label_3f6174;
        case 0x3f6180u: goto label_3f6180;
        case 0x3f618cu: goto label_3f618c;
        case 0x3f6198u: goto label_3f6198;
        case 0x3f61a4u: goto label_3f61a4;
        case 0x3f61b0u: goto label_3f61b0;
        default: break;
    }

    ctx->pc = 0x3f6140u;

    // 0x3f6140: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f6140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3f6144: 0x240200c0  addiu       $v0, $zero, 0xC0
    ctx->pc = 0x3f6144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x3f6148: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f6148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3f614c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f614cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6150: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f6150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3f6154: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3f6154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6158: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f6158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f615c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f615cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f6160: 0x92250023  lbu         $a1, 0x23($s1)
    ctx->pc = 0x3f6160u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
    // 0x3f6164: 0x24a60024  addiu       $a2, $a1, 0x24
    ctx->pc = 0x3f6164u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 36));
    // 0x3f6168: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x3f6168u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x3f616c: 0xc0fd094  jal         func_3F4250
    ctx->pc = 0x3F616Cu;
    SET_GPR_U32(ctx, 31, 0x3F6174u);
    ctx->pc = 0x3F6170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F616Cu;
    // 0x3f6170: 0x2263021  addu        $a2, $s1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4250u, 0x3F616Cu, 0x3F6174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6174u;
label_3f6174:
    // 0x3f6174: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x3f6174u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f6178: 0xc0fd10a  jal         func_3F4428
    ctx->pc = 0x3F6178u;
    SET_GPR_U32(ctx, 31, 0x3F6180u);
    ctx->pc = 0x3F617Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6178u;
    // 0x3f617c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4428u, 0x3F6178u, 0x3F6180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6180u;
label_3f6180:
    // 0x3f6180: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x3f6180u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x3f6184: 0xc0fd10a  jal         func_3F4428
    ctx->pc = 0x3F6184u;
    SET_GPR_U32(ctx, 31, 0x3F618Cu);
    ctx->pc = 0x3F6188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6184u;
    // 0x3f6188: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4428u, 0x3F6184u, 0x3F618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F618Cu;
label_3f618c:
    // 0x3f618c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x3f618cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x3f6190: 0xc0fd10a  jal         func_3F4428
    ctx->pc = 0x3F6190u;
    SET_GPR_U32(ctx, 31, 0x3F6198u);
    ctx->pc = 0x3F6194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6190u;
    // 0x3f6194: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4428u, 0x3F6190u, 0x3F6198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6198u;
label_3f6198:
    // 0x3f6198: 0x92050003  lbu         $a1, 0x3($s0)
    ctx->pc = 0x3f6198u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x3f619c: 0xc0fd10a  jal         func_3F4428
    ctx->pc = 0x3F619Cu;
    SET_GPR_U32(ctx, 31, 0x3F61A4u);
    ctx->pc = 0x3F61A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F619Cu;
    // 0x3f61a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4428u, 0x3F619Cu, 0x3F61A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F61A4u;
label_3f61a4:
    // 0x3f61a4: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x3f61a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x3f61a8: 0xc0fd15c  jal         func_3F4570
    ctx->pc = 0x3F61A8u;
    SET_GPR_U32(ctx, 31, 0x3F61B0u);
    ctx->pc = 0x3F61ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F61A8u;
    // 0x3f61ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4570u, 0x3F61A8u, 0x3F61B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F61B0u;
label_3f61b0:
    // 0x3f61b0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3f61b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f61b4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3F61B4u;
    {
        const bool branch_taken_0x3f61b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F61B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F61B4u;
        // 0x3f61b8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f61b4) {
            ctx->pc = 0x3F61DCu;
            goto label_3f61dc;
        }
    }
    ctx->pc = 0x3F61BCu;
    // 0x3f61bc: 0x93a5000c  lbu         $a1, 0xC($sp)
    ctx->pc = 0x3f61bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x3f61c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f61c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f61c4: 0x92230019  lbu         $v1, 0x19($s1)
    ctx->pc = 0x3f61c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 25)));
    // 0x3f61c8: 0x92240023  lbu         $a0, 0x23($s1)
    ctx->pc = 0x3f61c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
    // 0x3f61cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3f61ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3f61d0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x3f61d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x3f61d4: 0xa2230019  sb          $v1, 0x19($s1)
    ctx->pc = 0x3f61d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 3));
    // 0x3f61d8: 0xa2240023  sb          $a0, 0x23($s1)
    ctx->pc = 0x3f61d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 35), (uint8_t)GPR_U32(ctx, 4));
label_3f61dc:
    // 0x3f61dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f61dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f61e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f61e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f61e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f61e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f61e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F61E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F61ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F61E8u;
        // 0x3f61ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F61E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F61F0u;
}
