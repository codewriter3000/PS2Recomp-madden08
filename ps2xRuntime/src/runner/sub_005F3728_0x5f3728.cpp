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

// Function: sub_005F3728
// Address: 0x5f3728 - 0x5f3820
void sub_005F3728_0x5f3728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F3728_0x5f3728");
#endif

    switch (ctx->pc) {
        case 0x5f3758u: goto label_5f3758;
        case 0x5f3764u: goto label_5f3764;
        case 0x5f3788u: goto label_5f3788;
        default: break;
    }

    ctx->pc = 0x5f3728u;

    // 0x5f3728: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5f3728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5f372c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5f372cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5f3730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5f3730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3734: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5f3734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5f3738: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5f3738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5f373c: 0x26110064  addiu       $s1, $s0, 0x64
    ctx->pc = 0x5f373cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x5f3740: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5f3740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5f3744: 0x26120044  addiu       $s2, $s0, 0x44
    ctx->pc = 0x5f3744u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x5f3748: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5f3748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5f374c: 0x24140048  addiu       $s4, $zero, 0x48
    ctx->pc = 0x5f374cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5f3750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f3750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f3754: 0x8e0500b4  lw          $a1, 0xB4($s0)
    ctx->pc = 0x5f3754u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
label_5f3758:
    // 0x5f3758: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f3758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f375c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F375Cu;
    SET_GPR_U32(ctx, 31, 0x5F3764u);
    ctx->pc = 0x5F3760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F375Cu;
    // 0x5f3760: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F375Cu, 0x5F3764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F3764u;
label_5f3764:
    // 0x5f3764: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5f3764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3768: 0x8e090188  lw          $t1, 0x188($s0)
    ctx->pc = 0x5f3768u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
    // 0x5f376c: 0xf41018  mult        $v0, $a3, $s4
    ctx->pc = 0x5f376cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5f3770: 0x8e0b00b0  lw          $t3, 0xB0($s0)
    ctx->pc = 0x5f3770u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 176)));
    // 0x5f3774: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5f3774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3778: 0x494021  addu        $t0, $v0, $t1
    ctx->pc = 0x5f3778u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x5f377c: 0x8d0a0000  lw          $t2, 0x0($t0)
    ctx->pc = 0x5f377cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5f3780: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x5f3780u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x5f3784: 0x0  nop
    ctx->pc = 0x5f3784u;
    // NOP
label_5f3788:
    // 0x5f3788: 0x2441021  addu        $v0, $s2, $a0
    ctx->pc = 0x5f3788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x5f378c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5f378cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5f3790: 0x51430012  beql        $t2, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5F3790u;
    {
        const bool branch_taken_0x5f3790 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 3));
        if (branch_taken_0x5f3790) {
            ctx->pc = 0x5F3794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F3790u;
            // 0x5f3794: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F37DCu;
            goto label_5f37dc;
        }
    }
    ctx->pc = 0x5F3798u;
    // 0x5f3798: 0x8e0500a0  lw          $a1, 0xA0($s0)
    ctx->pc = 0x5f3798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 160)));
    // 0x5f379c: 0x10e5000e  beq         $a3, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x5F379Cu;
    {
        const bool branch_taken_0x5f379c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        ctx->pc = 0x5F37A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F379Cu;
        // 0x5f37a0: 0x2241821  addu        $v1, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f379c) {
            ctx->pc = 0x5F37D8u;
            goto label_5f37d8;
        }
    }
    ctx->pc = 0x5F37A4u;
    // 0x5f37a4: 0x8d040004  lw          $a0, 0x4($t0)
    ctx->pc = 0x5f37a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x5f37a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5f37a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5f37ac: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F37ACu;
    {
        const bool branch_taken_0x5f37ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5F37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F37ACu;
        // 0x5f37b0: 0xb41818  mult        $v1, $a1, $s4 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f37ac) {
            ctx->pc = 0x5F37C0u;
            goto label_5f37c0;
        }
    }
    ctx->pc = 0x5F37B4u;
    // 0x5f37b4: 0x54800009  bnel        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5F37B4u;
    {
        const bool branch_taken_0x5f37b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f37b4) {
            ctx->pc = 0x5F37B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F37B4u;
            // 0x5f37b8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F37DCu;
            goto label_5f37dc;
        }
    }
    ctx->pc = 0x5F37BCu;
    // 0x5f37bc: 0xb41818  mult        $v1, $a1, $s4
    ctx->pc = 0x5f37bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5f37c0:
    // 0x5f37c0: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x5f37c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x5f37c4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5f37c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5f37c8: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F37C8u;
    {
        const bool branch_taken_0x5f37c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x5F37CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F37C8u;
        // 0x5f37cc: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f37c8) {
            ctx->pc = 0x5F37E0u;
            goto label_5f37e0;
        }
    }
    ctx->pc = 0x5F37D0u;
    // 0x5f37d0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F37D0u;
    {
        const bool branch_taken_0x5f37d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f37d0) {
            ctx->pc = 0x5F37D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F37D0u;
            // 0x5f37d4: 0x304600ff  andi        $a2, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F37E4u;
            goto label_5f37e4;
        }
    }
    ctx->pc = 0x5F37D8u;
label_5f37d8:
    // 0x5f37d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5f37d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5f37dc:
    // 0x5f37dc: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x5f37dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_5f37e0:
    // 0x5f37e0: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x5f37e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5f37e4:
    // 0x5f37e4: 0x166182b  sltu        $v1, $t3, $a2
    ctx->pc = 0x5f37e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x5f37e8: 0x1060ffe7  beqz        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x5F37E8u;
    {
        const bool branch_taken_0x5f37e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F37ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F37E8u;
        // 0x5f37ec: 0x62080  sll         $a0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f37e8) {
            ctx->pc = 0x5F3788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3788;
        }
    }
    ctx->pc = 0x5F37F0u;
    // 0x5f37f0: 0x5260ffd9  beql        $s3, $zero, . + 4 + (-0x27 << 2)
    ctx->pc = 0x5F37F0u;
    {
        const bool branch_taken_0x5f37f0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f37f0) {
            ctx->pc = 0x5F37F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F37F0u;
            // 0x5f37f4: 0x8e0500b4  lw          $a1, 0xB4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F3758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f3758;
        }
    }
    ctx->pc = 0x5F37F8u;
    // 0x5f37f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5f37f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f37fc: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x5f37fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f3800: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5f3800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f3804: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5f3804u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f3808: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5f3808u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f380c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5f380cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f3810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f3810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f3814: 0x3e00008  jr          $ra
    ctx->pc = 0x5F3814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F3818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F3814u;
        // 0x5f3818: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F3814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F381Cu;
    // 0x5f381c: 0x0  nop
    ctx->pc = 0x5f381cu;
    // NOP
}
