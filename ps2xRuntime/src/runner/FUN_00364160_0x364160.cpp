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

// Function: FUN_00364160
// Address: 0x364160 - 0x364228
void FUN_00364160_0x364160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00364160_0x364160");
#endif

    switch (ctx->pc) {
        case 0x364160u: goto label_364160;
        case 0x364164u: goto label_364164;
        case 0x364168u: goto label_364168;
        case 0x36416cu: goto label_36416c;
        case 0x364170u: goto label_364170;
        case 0x364174u: goto label_364174;
        case 0x364178u: goto label_364178;
        case 0x36417cu: goto label_36417c;
        case 0x364180u: goto label_364180;
        case 0x364184u: goto label_364184;
        case 0x364188u: goto label_364188;
        case 0x36418cu: goto label_36418c;
        case 0x364190u: goto label_364190;
        case 0x364194u: goto label_364194;
        case 0x364198u: goto label_364198;
        case 0x36419cu: goto label_36419c;
        case 0x3641a0u: goto label_3641a0;
        case 0x3641a4u: goto label_3641a4;
        case 0x3641a8u: goto label_3641a8;
        case 0x3641acu: goto label_3641ac;
        case 0x3641b0u: goto label_3641b0;
        case 0x3641b4u: goto label_3641b4;
        case 0x3641b8u: goto label_3641b8;
        case 0x3641bcu: goto label_3641bc;
        case 0x3641c0u: goto label_3641c0;
        case 0x3641c4u: goto label_3641c4;
        case 0x3641c8u: goto label_3641c8;
        case 0x3641ccu: goto label_3641cc;
        case 0x3641d0u: goto label_3641d0;
        case 0x3641d4u: goto label_3641d4;
        case 0x3641d8u: goto label_3641d8;
        case 0x3641dcu: goto label_3641dc;
        case 0x3641e0u: goto label_3641e0;
        case 0x3641e4u: goto label_3641e4;
        case 0x3641e8u: goto label_3641e8;
        case 0x3641ecu: goto label_3641ec;
        case 0x3641f0u: goto label_3641f0;
        case 0x3641f4u: goto label_3641f4;
        case 0x3641f8u: goto label_3641f8;
        case 0x3641fcu: goto label_3641fc;
        case 0x364200u: goto label_364200;
        case 0x364204u: goto label_364204;
        case 0x364208u: goto label_364208;
        case 0x36420cu: goto label_36420c;
        case 0x364210u: goto label_364210;
        case 0x364214u: goto label_364214;
        case 0x364218u: goto label_364218;
        case 0x36421cu: goto label_36421c;
        case 0x364220u: goto label_364220;
        case 0x364224u: goto label_364224;
        default: break;
    }

    ctx->pc = 0x364160u;

label_364160:
    // 0x364160: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x364160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_364164:
    // 0x364164: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x364164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_364168:
    // 0x364168: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x364168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_36416c:
    // 0x36416c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36416cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364170:
    // 0x364170: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x364170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_364174:
    // 0x364174: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x364174u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_364178:
    // 0x364178: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x364178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_36417c:
    // 0x36417c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36417cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_364180:
    // 0x364180: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x364180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_364184:
    // 0x364184: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x364184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_364188:
    // 0x364188: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x364188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_36418c:
    // 0x36418c: 0x8e720058  lw          $s2, 0x58($s3)
    ctx->pc = 0x36418cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
label_364190:
    // 0x364190: 0x1240001b  beqz        $s2, . + 4 + (0x1B << 2)
label_364194:
    if (ctx->pc == 0x364194u) {
        ctx->pc = 0x364194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364190u;
        // 0x364194: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364198u;
        goto label_364198;
    }
    ctx->pc = 0x364190u;
    {
        const bool branch_taken_0x364190 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x364194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364190u;
        // 0x364194: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x364190) {
            ctx->pc = 0x364200u;
            goto label_364200;
        }
    }
    ctx->pc = 0x364198u;
label_364198:
    // 0x364198: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x364198u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
label_36419c:
    // 0x36419c: 0x0  nop
    ctx->pc = 0x36419cu;
    // NOP
label_3641a0:
    // 0x3641a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3641a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3641a4:
    // 0x3641a4: 0xc116efa  jal         func_45BBE8
label_3641a8:
    if (ctx->pc == 0x3641A8u) {
        ctx->pc = 0x3641A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641A4u;
        // 0x3641a8: 0x2664004c  addiu       $a0, $s3, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3641ACu;
        goto label_3641ac;
    }
    ctx->pc = 0x3641A4u;
    SET_GPR_U32(ctx, 31, 0x3641ACu);
    ctx->pc = 0x3641A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3641A4u;
    // 0x3641a8: 0x2664004c  addiu       $a0, $s3, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3641A4u, 0x3641ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3641ACu;
label_3641ac:
    // 0x3641ac: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3641acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_3641b0:
    // 0x3641b0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3641b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3641b4:
    // 0x3641b4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3641b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3641b8:
    // 0x3641b8: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x3641b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3641bc:
    // 0x3641bc: 0xa0f809  jalr        $a1
label_3641c0:
    if (ctx->pc == 0x3641C0u) {
        ctx->pc = 0x3641C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641BCu;
        // 0x3641c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3641C4u;
        goto label_3641c4;
    }
    ctx->pc = 0x3641BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3641C4u);
        ctx->pc = 0x3641C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641BCu;
        // 0x3641c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3641BCu, 0x3641C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3641C4u;
label_3641c4:
    // 0x3641c4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3641c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3641c8:
    // 0x3641c8: 0x26a704b0  addiu       $a3, $s5, 0x4B0
    ctx->pc = 0x3641c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 1200));
label_3641cc:
    // 0x3641cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3641ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3641d0:
    // 0x3641d0: 0x2409007c  addiu       $t1, $zero, 0x7C
    ctx->pc = 0x3641d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_3641d4:
    // 0x3641d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3641d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3641d8:
    // 0x3641d8: 0xc0f7b0c  jal         func_3DEC30
label_3641dc:
    if (ctx->pc == 0x3641DCu) {
        ctx->pc = 0x3641DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641D8u;
        // 0x3641dc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3641E0u;
        goto label_3641e0;
    }
    ctx->pc = 0x3641D8u;
    SET_GPR_U32(ctx, 31, 0x3641E0u);
    ctx->pc = 0x3641DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3641D8u;
    // 0x3641dc: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DEC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DEC30u, 0x3641D8u, 0x3641E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3641E0u;
label_3641e0:
    // 0x3641e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3641e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3641e4:
    // 0x3641e4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3641e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3641e8:
    // 0x3641e8: 0xc1eb944  jal         func_7AE510
label_3641ec:
    if (ctx->pc == 0x3641ECu) {
        ctx->pc = 0x3641ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641E8u;
        // 0x3641ec: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3641F0u;
        goto label_3641f0;
    }
    ctx->pc = 0x3641E8u;
    SET_GPR_U32(ctx, 31, 0x3641F0u);
    ctx->pc = 0x3641ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3641E8u;
    // 0x3641ec: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE510u, 0x3641E8u, 0x3641F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3641F0u;
label_3641f0:
    // 0x3641f0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x3641f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3641f4:
    // 0x3641f4: 0x232202b  sltu        $a0, $s1, $s2
    ctx->pc = 0x3641f4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_3641f8:
    // 0x3641f8: 0x1480ffe9  bnez        $a0, . + 4 + (-0x17 << 2)
label_3641fc:
    if (ctx->pc == 0x3641FCu) {
        ctx->pc = 0x3641FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641F8u;
        // 0x3641fc: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364200u;
        goto label_364200;
    }
    ctx->pc = 0x3641F8u;
    {
        const bool branch_taken_0x3641f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3641FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3641F8u;
        // 0x3641fc: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3641f8) {
            ctx->pc = 0x3641A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3641a0;
        }
    }
    ctx->pc = 0x364200u;
label_364200:
    // 0x364200: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x364200u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_364204:
    // 0x364204: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x364204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_364208:
    // 0x364208: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x364208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_36420c:
    // 0x36420c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x36420cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_364210:
    // 0x364210: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x364210u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_364214:
    // 0x364214: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x364214u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_364218:
    // 0x364218: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x364218u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36421c:
    // 0x36421c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x36421cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_364220:
    // 0x364220: 0x3e00008  jr          $ra
label_364224:
    if (ctx->pc == 0x364224u) {
        ctx->pc = 0x364224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364220u;
        // 0x364224: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364228u;
        goto label_fallthrough_0x364220;
    }
    ctx->pc = 0x364220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364220u;
        // 0x364224: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x364220:
    ctx->pc = 0x364228u;
}
