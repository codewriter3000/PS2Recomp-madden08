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

// Function: FUN_00350110
// Address: 0x350110 - 0x3501c8
void FUN_00350110_0x350110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00350110_0x350110");
#endif

    switch (ctx->pc) {
        case 0x350110u: goto label_350110;
        case 0x350114u: goto label_350114;
        case 0x350118u: goto label_350118;
        case 0x35011cu: goto label_35011c;
        case 0x350120u: goto label_350120;
        case 0x350124u: goto label_350124;
        case 0x350128u: goto label_350128;
        case 0x35012cu: goto label_35012c;
        case 0x350130u: goto label_350130;
        case 0x350134u: goto label_350134;
        case 0x350138u: goto label_350138;
        case 0x35013cu: goto label_35013c;
        case 0x350140u: goto label_350140;
        case 0x350144u: goto label_350144;
        case 0x350148u: goto label_350148;
        case 0x35014cu: goto label_35014c;
        case 0x350150u: goto label_350150;
        case 0x350154u: goto label_350154;
        case 0x350158u: goto label_350158;
        case 0x35015cu: goto label_35015c;
        case 0x350160u: goto label_350160;
        case 0x350164u: goto label_350164;
        case 0x350168u: goto label_350168;
        case 0x35016cu: goto label_35016c;
        case 0x350170u: goto label_350170;
        case 0x350174u: goto label_350174;
        case 0x350178u: goto label_350178;
        case 0x35017cu: goto label_35017c;
        case 0x350180u: goto label_350180;
        case 0x350184u: goto label_350184;
        case 0x350188u: goto label_350188;
        case 0x35018cu: goto label_35018c;
        case 0x350190u: goto label_350190;
        case 0x350194u: goto label_350194;
        case 0x350198u: goto label_350198;
        case 0x35019cu: goto label_35019c;
        case 0x3501a0u: goto label_3501a0;
        case 0x3501a4u: goto label_3501a4;
        case 0x3501a8u: goto label_3501a8;
        case 0x3501acu: goto label_3501ac;
        case 0x3501b0u: goto label_3501b0;
        case 0x3501b4u: goto label_3501b4;
        case 0x3501b8u: goto label_3501b8;
        case 0x3501bcu: goto label_3501bc;
        case 0x3501c0u: goto label_3501c0;
        case 0x3501c4u: goto label_3501c4;
        default: break;
    }

    ctx->pc = 0x350110u;

label_350110:
    // 0x350110: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x350110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_350114:
    // 0x350114: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x350114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_350118:
    // 0x350118: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x350118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_35011c:
    // 0x35011c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35011cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_350120:
    // 0x350120: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x350120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_350124:
    // 0x350124: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x350124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_350128:
    // 0x350128: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x350128u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_35012c:
    // 0x35012c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x35012cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_350130:
    // 0x350130: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x350130u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_350134:
    // 0x350134: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x350134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_350138:
    // 0x350138: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x350138u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35013c:
    // 0x35013c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35013cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_350140:
    // 0x350140: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x350140u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_350144:
    // 0x350144: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x350144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_350148:
    // 0x350148: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x350148u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35014c:
    // 0x35014c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x35014cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_350150:
    // 0x350150: 0x40f809  jalr        $v0
label_350154:
    if (ctx->pc == 0x350154u) {
        ctx->pc = 0x350154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350150u;
        // 0x350154: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350158u;
        goto label_350158;
    }
    ctx->pc = 0x350150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x350158u);
        ctx->pc = 0x350154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350150u;
        // 0x350154: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350150u, 0x350158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350158u;
label_350158:
    // 0x350158: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x350158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_35015c:
    // 0x35015c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35015cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_350160:
    // 0x350160: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x350160u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_350164:
    // 0x350164: 0xa0f809  jalr        $a1
label_350168:
    if (ctx->pc == 0x350168u) {
        ctx->pc = 0x350168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350164u;
        // 0x350168: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35016Cu;
        goto label_35016c;
    }
    ctx->pc = 0x350164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x35016Cu);
        ctx->pc = 0x350168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x350164u;
        // 0x350168: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350164u, 0x35016Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35016Cu;
label_35016c:
    // 0x35016c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x35016cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_350170:
    // 0x350170: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x350170u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350174:
    // 0x350174: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x350174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_350178:
    // 0x350178: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x350178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_35017c:
    // 0x35017c: 0x40f809  jalr        $v0
label_350180:
    if (ctx->pc == 0x350180u) {
        ctx->pc = 0x350180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35017Cu;
        // 0x350180: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x350184u;
        goto label_350184;
    }
    ctx->pc = 0x35017Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x350184u);
        ctx->pc = 0x350180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35017Cu;
        // 0x350180: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35017Cu, 0x350184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x350184u;
label_350184:
    // 0x350184: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x350184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_350188:
    // 0x350188: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x350188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35018c:
    // 0x35018c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x35018cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_350190:
    // 0x350190: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x350190u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_350194:
    // 0x350194: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x350194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_350198:
    // 0x350198: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x350198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35019c:
    // 0x35019c: 0xc0d415e  jal         func_350578
label_3501a0:
    if (ctx->pc == 0x3501A0u) {
        ctx->pc = 0x3501A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35019Cu;
        // 0x3501a0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3501A4u;
        goto label_3501a4;
    }
    ctx->pc = 0x35019Cu;
    SET_GPR_U32(ctx, 31, 0x3501A4u);
    ctx->pc = 0x3501A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35019Cu;
    // 0x3501a0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x350578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x350578u, 0x35019Cu, 0x3501A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3501A4u;
label_3501a4:
    // 0x3501a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3501a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3501a8:
    // 0x3501a8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3501a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3501ac:
    // 0x3501ac: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3501acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3501b0:
    // 0x3501b0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3501b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3501b4:
    // 0x3501b4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3501b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3501b8:
    // 0x3501b8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3501b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3501bc:
    // 0x3501bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3501bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3501c0:
    // 0x3501c0: 0x3e00008  jr          $ra
label_3501c4:
    if (ctx->pc == 0x3501C4u) {
        ctx->pc = 0x3501C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3501C0u;
        // 0x3501c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3501C8u;
        goto label_fallthrough_0x3501c0;
    }
    ctx->pc = 0x3501C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3501C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3501C0u;
        // 0x3501c4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3501C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3501c0:
    ctx->pc = 0x3501C8u;
}
