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

// Function: FUN_004140d0
// Address: 0x4140d0 - 0x4141e0
void FUN_004140d0_0x4140d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004140d0_0x4140d0");
#endif

    switch (ctx->pc) {
        case 0x414128u: goto label_414128;
        case 0x414140u: goto label_414140;
        case 0x41414cu: goto label_41414c;
        case 0x414168u: goto label_414168;
        case 0x41417cu: goto label_41417c;
        case 0x414188u: goto label_414188;
        default: break;
    }

    ctx->pc = 0x4140d0u;

    // 0x4140d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x4140d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x4140d4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x4140d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x4140d8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x4140d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x4140dc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x4140dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x4140e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4140e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4140e4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x4140e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x4140e8: 0x24127fff  addiu       $s2, $zero, 0x7FFF
    ctx->pc = 0x4140e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x4140ec: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x4140ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x4140f0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x4140f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4140f4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x4140f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x4140f8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4140f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4140fc: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x4140fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x414100: 0x3c150010  lui         $s5, 0x10
    ctx->pc = 0x414100u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
    // 0x414104: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x414104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x414108: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x414108u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x41410c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x41410cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x414110: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x414110u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x414114: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x414114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x414118: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x414118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x41411c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x41411cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x414120: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x414120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x414124: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x414124u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_414128:
    // 0x414128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x414128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41412c: 0x26e55820  addiu       $a1, $s7, 0x5820
    ctx->pc = 0x41412cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 22560));
    // 0x414130: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x414130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x414134: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x414134u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414138: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x414138u;
    SET_GPR_U32(ctx, 31, 0x414140u);
    ctx->pc = 0x41413Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414138u;
    // 0x41413c: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x414138u, 0x414140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414140u;
label_414140:
    // 0x414140: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x414140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x414144: 0xc199292  jal         func_664A48
    ctx->pc = 0x414144u;
    SET_GPR_U32(ctx, 31, 0x41414Cu);
    ctx->pc = 0x414148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414144u;
    // 0x414148: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x414144u, 0x41414Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41414Cu;
label_41414c:
    // 0x41414c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x41414Cu;
    {
        const bool branch_taken_0x41414c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x414150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41414Cu;
        // 0x414150: 0x8fa80020  lw          $t0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41414c) {
            ctx->pc = 0x4141A0u;
            goto label_4141a0;
        }
    }
    ctx->pc = 0x414154u;
    // 0x414154: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x414154u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x414158: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x414158u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41415c: 0x26c55d48  addiu       $a1, $s6, 0x5D48
    ctx->pc = 0x41415cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 23880));
    // 0x414160: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x414160u;
    SET_GPR_U32(ctx, 31, 0x414168u);
    ctx->pc = 0x414164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414160u;
    // 0x414164: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x414160u, 0x414168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414168u;
label_414168:
    // 0x414168: 0x93a40024  lbu         $a0, 0x24($sp)
    ctx->pc = 0x414168u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x41416c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41416cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414170: 0x93a50028  lbu         $a1, 0x28($sp)
    ctx->pc = 0x414170u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x414174: 0xc19915e  jal         func_664578
    ctx->pc = 0x414174u;
    SET_GPR_U32(ctx, 31, 0x41417Cu);
    ctx->pc = 0x414178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414174u;
    // 0x414178: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664578u, 0x414174u, 0x41417Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41417Cu;
label_41417c:
    // 0x41417c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41417cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414180: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x414180u;
    SET_GPR_U32(ctx, 31, 0x414188u);
    ctx->pc = 0x414184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414180u;
    // 0x414184: 0x26a55d90  addiu       $a1, $s5, 0x5D90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 23952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x414180u, 0x414188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414188u;
label_414188:
    // 0x414188: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x414188u;
    {
        const bool branch_taken_0x414188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x414188) {
            ctx->pc = 0x4141A0u;
            goto label_4141a0;
        }
    }
    ctx->pc = 0x414190u;
    // 0x414190: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x414190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x414194: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x414194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
    // 0x414198: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x414198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x41419c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x41419cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_4141a0:
    // 0x4141a0: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4141A0u;
    {
        const bool branch_taken_0x4141a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4141A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4141A0u;
        // 0x4141a4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4141a0) {
            ctx->pc = 0x4141B0u;
            goto label_4141b0;
        }
    }
    ctx->pc = 0x4141A8u;
    // 0x4141a8: 0x5052ffdf  beql        $v0, $s2, . + 4 + (-0x21 << 2)
    ctx->pc = 0x4141A8u;
    {
        const bool branch_taken_0x4141a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x4141a8) {
            ctx->pc = 0x4141ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4141A8u;
            // 0x4141ac: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x414128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_414128;
        }
    }
    ctx->pc = 0x4141B0u;
label_4141b0:
    // 0x4141b0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x4141b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4141b4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x4141b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4141b8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x4141b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4141bc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x4141bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4141c0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x4141c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4141c4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x4141c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4141c8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x4141c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4141cc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x4141ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4141d0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x4141d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4141d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4141d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4141d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4141D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4141DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4141D8u;
        // 0x4141dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4141D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4141E0u;
}
