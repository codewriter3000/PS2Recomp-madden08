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

// Function: sub_007D9210
// Address: 0x7d9210 - 0x7d9300
void sub_007D9210_0x7d9210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D9210_0x7d9210");
#endif

    switch (ctx->pc) {
        case 0x7d9298u: goto label_7d9298;
        case 0x7d92b0u: goto label_7d92b0;
        case 0x7d92ccu: goto label_7d92cc;
        case 0x7d92d4u: goto label_7d92d4;
        default: break;
    }

    ctx->pc = 0x7d9210u;

    // 0x7d9210: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7d9210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7d9214: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d9214u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
    // 0x7d9218: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7d9218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7d921c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7d921cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7d9220: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7d9220u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9224: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7d9224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7d9228: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7d9228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d922c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7d922cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7d9230: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7d9230u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9234: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7d9234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7d9238: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7d9238u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d923c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7d923cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7d9240: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7d9240u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d9244: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7d9244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7d9248: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x7d9248u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d924c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D924Cu;
    {
        const bool branch_taken_0x7d924c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D924Cu;
        // 0x7d9250: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d924c) {
            ctx->pc = 0x7D9260u;
            goto label_7d9260;
        }
    }
    ctx->pc = 0x7D9254u;
    // 0x7d9254: 0x3c14000f  lui         $s4, 0xF
    ctx->pc = 0x7d9254u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)15 << 16));
    // 0x7d9258: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x7D9258u;
    {
        const bool branch_taken_0x7d9258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D9258u;
        // 0x7d925c: 0x36940002  ori         $s4, $s4, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d9258) {
            ctx->pc = 0x7D92CCu;
            goto label_7d92cc;
        }
    }
    ctx->pc = 0x7D9260u;
label_7d9260:
    // 0x7d9260: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7D9260u;
    {
        const bool branch_taken_0x7d9260 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d9260) {
            ctx->pc = 0x7D9274u;
            goto label_7d9274;
        }
    }
    ctx->pc = 0x7D9268u;
    // 0x7d9268: 0x3c14000f  lui         $s4, 0xF
    ctx->pc = 0x7d9268u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)15 << 16));
    // 0x7d926c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7D926Cu;
    {
        const bool branch_taken_0x7d926c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D9270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D926Cu;
        // 0x7d9270: 0x36940005  ori         $s4, $s4, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d926c) {
            ctx->pc = 0x7D92CCu;
            goto label_7d92cc;
        }
    }
    ctx->pc = 0x7D9274u;
label_7d9274:
    // 0x7d9274: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D9274u;
    {
        const bool branch_taken_0x7d9274 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d9274) {
            ctx->pc = 0x7D9284u;
            goto label_7d9284;
        }
    }
    ctx->pc = 0x7D927Cu;
    // 0x7d927c: 0x16600009  bnez        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D927Cu;
    {
        const bool branch_taken_0x7d927c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D9280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D927Cu;
        // 0x7d9280: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d927c) {
            ctx->pc = 0x7D92A4u;
            goto label_7d92a4;
        }
    }
    ctx->pc = 0x7D9284u;
label_7d9284:
    // 0x7d9284: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7d9284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7d9288: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x7d9288u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d928c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7d928cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x7d9290: 0xc1f63fa  jal         func_7D8FE8
    ctx->pc = 0x7D9290u;
    SET_GPR_U32(ctx, 31, 0x7D9298u);
    ctx->pc = 0x7D9294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D9290u;
    // 0x7d9294: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8FE8u, 0x7D9290u, 0x7D9298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D9298u;
label_7d9298:
    // 0x7d9298: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7d9298u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d929c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7d929cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d92a0: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7d92a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
label_7d92a4:
    // 0x7d92a4: 0x26109710  addiu       $s0, $s0, -0x68F0
    ctx->pc = 0x7d92a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940432));
    // 0x7d92a8: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7D92A8u;
    SET_GPR_U32(ctx, 31, 0x7D92B0u);
    ctx->pc = 0x7D92ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D92A8u;
    // 0x7d92ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D92A8u, 0x7D92B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D92B0u;
label_7d92b0:
    // 0x7d92b0: 0xae5500ac  sw          $s5, 0xAC($s2)
    ctx->pc = 0x7d92b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 172), GPR_U32(ctx, 21));
    // 0x7d92b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d92b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d92b8: 0xae5100a0  sw          $s1, 0xA0($s2)
    ctx->pc = 0x7d92b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 160), GPR_U32(ctx, 17));
    // 0x7d92bc: 0xae5300a4  sw          $s3, 0xA4($s2)
    ctx->pc = 0x7d92bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 164), GPR_U32(ctx, 19));
    // 0x7d92c0: 0xae5600a8  sw          $s6, 0xA8($s2)
    ctx->pc = 0x7d92c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 168), GPR_U32(ctx, 22));
    // 0x7d92c4: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7D92C4u;
    SET_GPR_U32(ctx, 31, 0x7D92CCu);
    ctx->pc = 0x7D92C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D92C4u;
    // 0x7d92c8: 0xaf801e30  sw          $zero, 0x1E30($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7728), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D92C4u, 0x7D92CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D92CCu;
label_7d92cc:
    // 0x7d92cc: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D92CCu;
    SET_GPR_U32(ctx, 31, 0x7D92D4u);
    ctx->pc = 0x7D92D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D92CCu;
    // 0x7d92d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D92CCu, 0x7D92D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D92D4u;
label_7d92d4:
    // 0x7d92d4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7d92d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7d92d8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7d92d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7d92dc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7d92dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7d92e0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7d92e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7d92e4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7d92e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d92e8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7d92e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7d92ec: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7d92ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d92f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d92f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d92f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D92F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D92F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D92F4u;
        // 0x7d92f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D92F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D92FCu;
    // 0x7d92fc: 0x0  nop
    ctx->pc = 0x7d92fcu;
    // NOP
}
