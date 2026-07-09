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

// Function: FUN_006795c0
// Address: 0x6795c0 - 0x679700
void FUN_006795c0_0x6795c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006795c0_0x6795c0");
#endif

    switch (ctx->pc) {
        case 0x6795f4u: goto label_6795f4;
        case 0x679664u: goto label_679664;
        case 0x6796c0u: goto label_6796c0;
        default: break;
    }

    ctx->pc = 0x6795c0u;

    // 0x6795c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6795c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6795c4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6795c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6795c8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6795c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6795cc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x6795ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6795d0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6795d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6795d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6795d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6795d8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6795d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6795dc: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6795dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6795e0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6795e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6795e4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6795e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6795e8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6795e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6795ec: 0xc19b536  jal         func_66D4D8
    ctx->pc = 0x6795ECu;
    SET_GPR_U32(ctx, 31, 0x6795F4u);
    ctx->pc = 0x6795F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6795ECu;
    // 0x6795f0: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x6795ECu, 0x6795F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6795F4u;
label_6795f4:
    // 0x6795f4: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x6795F4u;
    {
        const bool branch_taken_0x6795f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6795F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6795F4u;
        // 0x6795f8: 0x3c024e49  lui         $v0, 0x4E49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20041 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6795f4) {
            ctx->pc = 0x6796D4u;
            goto label_6796d4;
        }
    }
    ctx->pc = 0x6795FCu;
    // 0x6795fc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6795fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x679600: 0x34424f4d  ori         $v0, $v0, 0x4F4D
    ctx->pc = 0x679600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20301);
    // 0x679604: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x679604u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x679608: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x679608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67960c: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x67960cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x679610: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x679610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x679614: 0x27b5000c  addiu       $s5, $sp, 0xC
    ctx->pc = 0x679614u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x679618: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x679618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x67961c: 0x3c025059  lui         $v0, 0x5059
    ctx->pc = 0x67961cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20569 << 16));
    // 0x679620: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x679620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x679624: 0x3442544d  ori         $v0, $v0, 0x544D
    ctx->pc = 0x679624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21581);
    // 0x679628: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x679628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x67962c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x67962cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x679630: 0xaeb30004  sw          $s3, 0x4($s5)
    ctx->pc = 0x679630u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 19));
    // 0x679634: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x679634u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x679638: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x679638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x67963c: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x67963cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x679640: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x679640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x679644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x679644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679648: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x679648u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x67964c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x67964cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679650: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x679650u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x679654: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x679654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679658: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x679658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x67965c: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x67965Cu;
    SET_GPR_U32(ctx, 31, 0x679664u);
    ctx->pc = 0x679660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67965Cu;
    // 0x679660: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x67965Cu, 0x679664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x679664u;
label_679664:
    // 0x679664: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x679664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679668: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x679668u;
    {
        const bool branch_taken_0x679668 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67966Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x679668u;
        // 0x67966c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x679668) {
            ctx->pc = 0x6796D8u;
            goto label_6796d8;
        }
    }
    ctx->pc = 0x679670u;
    // 0x679670: 0x3c025450  lui         $v0, 0x5450
    ctx->pc = 0x679670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21584 << 16));
    // 0x679674: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x679674u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x679678: 0x34424f4d  ori         $v0, $v0, 0x4F4D
    ctx->pc = 0x679678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20301);
    // 0x67967c: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x67967cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x679680: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x679680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x679684: 0x3c034d52  lui         $v1, 0x4D52
    ctx->pc = 0x679684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19794 << 16));
    // 0x679688: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x679688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x67968c: 0x3463504f  ori         $v1, $v1, 0x504F
    ctx->pc = 0x67968cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20559);
    // 0x679690: 0xafb0000c  sw          $s0, 0xC($sp)
    ctx->pc = 0x679690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 16));
    // 0x679694: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x679694u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x679698: 0xaeb30004  sw          $s3, 0x4($s5)
    ctx->pc = 0x679698u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 19));
    // 0x67969c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67969cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6796a0: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x6796a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x6796a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6796a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6796a8: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6796a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6796ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6796acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6796b0: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x6796b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x6796b4: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x6796b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    // 0x6796b8: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x6796B8u;
    SET_GPR_U32(ctx, 31, 0x6796C0u);
    ctx->pc = 0x6796BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6796B8u;
    // 0x6796bc: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x6796B8u, 0x6796C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6796C0u;
label_6796c0:
    // 0x6796c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6796c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6796c4: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6796C4u;
    {
        const bool branch_taken_0x6796c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6796C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6796C4u;
        // 0x6796c8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6796c4) {
            ctx->pc = 0x6796D8u;
            goto label_6796d8;
        }
    }
    ctx->pc = 0x6796CCu;
    // 0x6796cc: 0x93a20020  lbu         $v0, 0x20($sp)
    ctx->pc = 0x6796ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6796d0: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x6796d0u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
label_6796d4:
    // 0x6796d4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6796d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6796d8:
    // 0x6796d8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6796d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6796dc: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6796dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6796e0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6796e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6796e4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6796e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6796e8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6796e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6796ec: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6796ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6796f0: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6796f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6796f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6796f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6796f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6796F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6796FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6796F8u;
        // 0x6796fc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6796F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x679700u;
}
