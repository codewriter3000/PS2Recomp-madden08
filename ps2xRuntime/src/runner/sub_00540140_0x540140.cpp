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

// Function: sub_00540140
// Address: 0x540140 - 0x540240
void sub_00540140_0x540140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00540140_0x540140");
#endif

    switch (ctx->pc) {
        case 0x540184u: goto label_540184;
        case 0x540194u: goto label_540194;
        case 0x5401a4u: goto label_5401a4;
        case 0x5401b8u: goto label_5401b8;
        case 0x5401c4u: goto label_5401c4;
        case 0x5401ccu: goto label_5401cc;
        case 0x5401d0u: goto label_5401d0;
        case 0x5401e4u: goto label_5401e4;
        case 0x5401f4u: goto label_5401f4;
        case 0x540204u: goto label_540204;
        default: break;
    }

    ctx->pc = 0x540140u;

    // 0x540140: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x540140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x540144: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x540144u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x540148: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x540148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x54014c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x54014cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x540150: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x540150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540154: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x540154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x540158: 0x2611049c  addiu       $s1, $s0, 0x49C
    ctx->pc = 0x540158u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1180));
    // 0x54015c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x54015cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x540160: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x540160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x540164: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x540164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540168: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x540168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x54016c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54016cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x540170: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x540170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x540174: 0x26120c2c  addiu       $s2, $s0, 0xC2C
    ctx->pc = 0x540174u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 3116));
    // 0x540178: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x540178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54017c: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x54017Cu;
    SET_GPR_U32(ctx, 31, 0x540184u);
    ctx->pc = 0x540180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54017Cu;
    // 0x540180: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x54017Cu, 0x540184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540184u;
label_540184:
    // 0x540184: 0x261411c4  addiu       $s4, $s0, 0x11C4
    ctx->pc = 0x540184u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 4548));
    // 0x540188: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x540188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54018c: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x54018Cu;
    SET_GPR_U32(ctx, 31, 0x540194u);
    ctx->pc = 0x540190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54018Cu;
    // 0x540190: 0x260504a8  addiu       $a1, $s0, 0x4A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x54018Cu, 0x540194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540194u;
label_540194:
    // 0x540194: 0x26110fbc  addiu       $s1, $s0, 0xFBC
    ctx->pc = 0x540194u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4028));
    // 0x540198: 0x26040980  addiu       $a0, $s0, 0x980
    ctx->pc = 0x540198u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2432));
    // 0x54019c: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x54019Cu;
    SET_GPR_U32(ctx, 31, 0x5401A4u);
    ctx->pc = 0x5401A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54019Cu;
    // 0x5401a0: 0x26130fd4  addiu       $s3, $s0, 0xFD4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4052));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x54019Cu, 0x5401A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5401A4u;
label_5401a4:
    // 0x5401a4: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x5401a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5401a8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x5401a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5401ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5401acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5401b0: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x5401B0u;
    SET_GPR_U32(ctx, 31, 0x5401B8u);
    ctx->pc = 0x5401B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5401B0u;
    // 0x5401b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x5401B0u, 0x5401B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5401B8u;
label_5401b8:
    // 0x5401b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5401b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5401bc: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x5401BCu;
    SET_GPR_U32(ctx, 31, 0x5401C4u);
    ctx->pc = 0x5401C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5401BCu;
    // 0x5401c0: 0x26050c38  addiu       $a1, $s0, 0xC38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x5401BCu, 0x5401C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5401C4u;
label_5401c4:
    // 0x5401c4: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x5401C4u;
    SET_GPR_U32(ctx, 31, 0x5401CCu);
    ctx->pc = 0x5401C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5401C4u;
    // 0x5401c8: 0x26040e28  addiu       $a0, $s0, 0xE28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x5401C4u, 0x5401CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5401CCu;
label_5401cc:
    // 0x5401cc: 0x0  nop
    ctx->pc = 0x5401ccu;
    // NOP
label_5401d0:
    // 0x5401d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5401d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5401d4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5401d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5401d8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x5401d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5401dc: 0xc1e957e  jal         func_7A55F8
    ctx->pc = 0x5401DCu;
    SET_GPR_U32(ctx, 31, 0x5401E4u);
    ctx->pc = 0x5401E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5401DCu;
    // 0x5401e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A55F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A55F8u, 0x5401DCu, 0x5401E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5401E4u;
label_5401e4:
    // 0x5401e4: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x5401e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x5401e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5401e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5401ec: 0xc1e95c0  jal         func_7A5700
    ctx->pc = 0x5401ECu;
    SET_GPR_U32(ctx, 31, 0x5401F4u);
    ctx->pc = 0x5401F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5401ECu;
    // 0x5401f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5700u, 0x5401ECu, 0x5401F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5401F4u;
label_5401f4:
    // 0x5401f4: 0x267300f8  addiu       $s3, $s3, 0xF8
    ctx->pc = 0x5401f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
    // 0x5401f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5401f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5401fc: 0xc1ea7e6  jal         func_7A9F98
    ctx->pc = 0x5401FCu;
    SET_GPR_U32(ctx, 31, 0x540204u);
    ctx->pc = 0x540200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5401FCu;
    // 0x540200: 0x2631000c  addiu       $s1, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F98u, 0x5401FCu, 0x540204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x540204u;
label_540204:
    // 0x540204: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x540204u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x540208: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x540208u;
    {
        const bool branch_taken_0x540208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x540208u;
        // 0x54020c: 0x26940194  addiu       $s4, $s4, 0x194 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x540208) {
            ctx->pc = 0x5401D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5401d0;
        }
    }
    ctx->pc = 0x540210u;
    // 0x540210: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x540210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x540214: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x540214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x540218: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x540218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54021c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x54021cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x540220: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x540220u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x540224: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x540224u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x540228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x540228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54022c: 0x3e00008  jr          $ra
    ctx->pc = 0x54022Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x540230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54022Cu;
        // 0x540230: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54022Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x540234u;
    // 0x540234: 0x0  nop
    ctx->pc = 0x540234u;
    // NOP
    // 0x540238: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x540238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x54023c: 0x0  nop
    ctx->pc = 0x54023cu;
    // NOP
}
