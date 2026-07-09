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

// Function: sub_004408C0
// Address: 0x4408c0 - 0x4409c0
void sub_004408C0_0x4408c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004408C0_0x4408c0");
#endif

    switch (ctx->pc) {
        case 0x440928u: goto label_440928;
        case 0x44093cu: goto label_44093c;
        case 0x44095cu: goto label_44095c;
        case 0x440970u: goto label_440970;
        case 0x440990u: goto label_440990;
        case 0x440998u: goto label_440998;
        default: break;
    }

    ctx->pc = 0x4408c0u;

    // 0x4408c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4408c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4408c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4408c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4408c8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4408c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4408cc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4408ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4408d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4408d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4408d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4408d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4408d8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4408d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4408dc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4408dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4408e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4408e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4408e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4408e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4408e8: 0x16820004  bne         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4408E8u;
    {
        const bool branch_taken_0x4408e8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x4408ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4408E8u;
        // 0x4408ec: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4408e8) {
            ctx->pc = 0x4408FCu;
            goto label_4408fc;
        }
    }
    ctx->pc = 0x4408F0u;
    // 0x4408f0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x4408f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4408f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4408F4u;
    {
        const bool branch_taken_0x4408f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4408F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4408F4u;
        // 0x4408f8: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4408f4) {
            ctx->pc = 0x440904u;
            goto label_440904;
        }
    }
    ctx->pc = 0x4408FCu;
label_4408fc:
    // 0x4408fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4408fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440900: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x440900u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_440904:
    // 0x440904: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x440904u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x440908: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x440908u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x44090c: 0x24a5db88  addiu       $a1, $a1, -0x2478
    ctx->pc = 0x44090cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957960));
    // 0x440910: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x440910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440914: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x440914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440918: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x440918u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44091c: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x44091cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440920: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440920u;
    SET_GPR_U32(ctx, 31, 0x440928u);
    ctx->pc = 0x440924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440920u;
    // 0x440924: 0x2630001c  addiu       $s0, $s1, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440920u, 0x440928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440928u;
label_440928:
    // 0x440928: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x440928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x44092c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x44092Cu;
    {
        const bool branch_taken_0x44092c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x440930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44092Cu;
        // 0x440930: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44092c) {
            ctx->pc = 0x440940u;
            goto label_440940;
        }
    }
    ctx->pc = 0x440934u;
    // 0x440934: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x440934u;
    SET_GPR_U32(ctx, 31, 0x44093Cu);
    ctx->pc = 0x440938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440934u;
    // 0x440938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x440934u, 0x44093Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44093Cu;
label_44093c:
    // 0x44093c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x44093cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_440940:
    // 0x440940: 0x8e270004  lw          $a3, 0x4($s1)
    ctx->pc = 0x440940u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x440944: 0x24a5dbe0  addiu       $a1, $a1, -0x2420
    ctx->pc = 0x440944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958048));
    // 0x440948: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x440948u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44094c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x44094cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440950: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x440950u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440954: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x440954u;
    SET_GPR_U32(ctx, 31, 0x44095Cu);
    ctx->pc = 0x440958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440954u;
    // 0x440958: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x440954u, 0x44095Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44095Cu;
label_44095c:
    // 0x44095c: 0x9223002c  lbu         $v1, 0x2C($s1)
    ctx->pc = 0x44095cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x440960: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x440960u;
    {
        const bool branch_taken_0x440960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x440964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x440960u;
        // 0x440964: 0xae340014  sw          $s4, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x440960) {
            ctx->pc = 0x440998u;
            goto label_440998;
        }
    }
    ctx->pc = 0x440968u;
    // 0x440968: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x440968u;
    SET_GPR_U32(ctx, 31, 0x440970u);
    ctx->pc = 0x44096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440968u;
    // 0x44096c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x440968u, 0x440970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440970u;
label_440970:
    // 0x440970: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x440970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x440974: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x440974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x440978: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x440978u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x44097c: 0x2405003b  addiu       $a1, $zero, 0x3B
    ctx->pc = 0x44097cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x440980: 0x2406003b  addiu       $a2, $zero, 0x3B
    ctx->pc = 0x440980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x440984: 0x2408003b  addiu       $t0, $zero, 0x3B
    ctx->pc = 0x440984u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    // 0x440988: 0xc1a0a28  jal         func_6828A0
    ctx->pc = 0x440988u;
    SET_GPR_U32(ctx, 31, 0x440990u);
    ctx->pc = 0x44098Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440988u;
    // 0x44098c: 0x2409003b  addiu       $t1, $zero, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6828A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6828A0u, 0x440988u, 0x440990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440990u;
label_440990:
    // 0x440990: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x440990u;
    SET_GPR_U32(ctx, 31, 0x440998u);
    ctx->pc = 0x440994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x440990u;
    // 0x440994: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x440990u, 0x440998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x440998u;
label_440998:
    // 0x440998: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x440998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44099c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x44099cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4409a0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4409a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4409a4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4409a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4409a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4409a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4409ac: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4409acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4409b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4409b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4409b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4409B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4409B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4409B4u;
        // 0x4409b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4409B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4409BCu;
    // 0x4409bc: 0x0  nop
    ctx->pc = 0x4409bcu;
    // NOP
}
