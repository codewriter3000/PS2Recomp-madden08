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

// Function: FUN_0054fc30
// Address: 0x54fc30 - 0x54fd60
void FUN_0054fc30_0x54fc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054fc30_0x54fc30");
#endif

    switch (ctx->pc) {
        case 0x54fc70u: goto label_54fc70;
        case 0x54fcd8u: goto label_54fcd8;
        case 0x54fcf8u: goto label_54fcf8;
        case 0x54fd20u: goto label_54fd20;
        default: break;
    }

    ctx->pc = 0x54fc30u;

    // 0x54fc30: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x54fc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x54fc34: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x54fc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x54fc38: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x54fc38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x54fc3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x54fc3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fc40: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x54fc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x54fc44: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x54fc44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fc48: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x54fc48u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fc4c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x54fc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x54fc50: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x54fc50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x54fc54: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x54fc54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x54fc58: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x54fc58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x54fc5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x54fc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x54fc60: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x54fc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x54fc64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54fc64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54fc68: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x54FC68u;
    SET_GPR_U32(ctx, 31, 0x54FC70u);
    ctx->pc = 0x54FC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FC68u;
    // 0x54fc6c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x54FC68u, 0x54FC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FC70u;
label_54fc70:
    // 0x54fc70: 0x9257002f  lbu         $s7, 0x2F($s2)
    ctx->pc = 0x54fc70u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 47)));
    // 0x54fc74: 0x9264002f  lbu         $a0, 0x2F($s3)
    ctx->pc = 0x54fc74u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 47)));
    // 0x54fc78: 0x2e0182d  daddu       $v1, $s7, $zero
    ctx->pc = 0x54fc78u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fc7c: 0x9646002c  lhu         $a2, 0x2C($s2)
    ctx->pc = 0x54fc7cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x54fc80: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x54fc80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x54fc84: 0x9667002c  lhu         $a3, 0x2C($s3)
    ctx->pc = 0x54fc84u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 44)));
    // 0x54fc88: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x54fc88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x54fc8c: 0x9245002e  lbu         $a1, 0x2E($s2)
    ctx->pc = 0x54fc8cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 46)));
    // 0x54fc90: 0x438025  or          $s0, $v0, $v1
    ctx->pc = 0x54fc90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x54fc94: 0x9268002e  lbu         $t0, 0x2E($s3)
    ctx->pc = 0x54fc94u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 46)));
    // 0x54fc98: 0xc73026  xor         $a2, $a2, $a3
    ctx->pc = 0x54fc98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 7));
    // 0x54fc9c: 0x8e440028  lw          $a0, 0x28($s2)
    ctx->pc = 0x54fc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x54fca0: 0x8e620028  lw          $v0, 0x28($s3)
    ctx->pc = 0x54fca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x54fca4: 0xa82826  xor         $a1, $a1, $t0
    ctx->pc = 0x54fca4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 8));
    // 0x54fca8: 0x6302b  sltu        $a2, $zero, $a2
    ctx->pc = 0x54fca8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x54fcac: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x54fcacu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x54fcb0: 0x822026  xor         $a0, $a0, $v0
    ctx->pc = 0x54fcb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x54fcb4: 0x2068025  or          $s0, $s0, $a2
    ctx->pc = 0x54fcb4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 6));
    // 0x54fcb8: 0x2058025  or          $s0, $s0, $a1
    ctx->pc = 0x54fcb8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
    // 0x54fcbc: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x54fcbcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x54fcc0: 0x12e0001b  beqz        $s7, . + 4 + (0x1B << 2)
    ctx->pc = 0x54FCC0u;
    {
        const bool branch_taken_0x54fcc0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x54FCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FCC0u;
        // 0x54fcc4: 0x2048025  or          $s0, $s0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54fcc0) {
            ctx->pc = 0x54FD30u;
            goto label_54fd30;
        }
    }
    ctx->pc = 0x54FCC8u;
    // 0x54fcc8: 0x271a823  subu        $s5, $s3, $s1
    ctx->pc = 0x54fcc8u;
    SET_GPR_S32(ctx, 21, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x54fccc: 0x251a023  subu        $s4, $s2, $s1
    ctx->pc = 0x54fcccu;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x54fcd0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x54fcd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fcd4: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x54fcd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_54fcd8:
    // 0x54fcd8: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x54fcd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54fcdc: 0x8e650020  lw          $a1, 0x20($s3)
    ctx->pc = 0x54fcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x54fce0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x54fce0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x54fce4: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x54fce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x54fce8: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x54fce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x54fcec: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x54fcecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x54fcf0: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x54FCF0u;
    SET_GPR_U32(ctx, 31, 0x54FCF8u);
    ctx->pc = 0x54FCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FCF0u;
    // 0x54fcf4: 0xb52821  addu        $a1, $a1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x54FCF0u, 0x54FCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FCF8u;
label_54fcf8:
    // 0x54fcf8: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x54fcf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x54fcfc: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x54fcfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x54fd00: 0x8e650024  lw          $a1, 0x24($s3)
    ctx->pc = 0x54fd00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x54fd04: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x54fd04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x54fd08: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x54fd08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x54fd0c: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x54fd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x54fd10: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x54fd10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x54fd14: 0xb52821  addu        $a1, $a1, $s5
    ctx->pc = 0x54fd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
    // 0x54fd18: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x54FD18u;
    SET_GPR_U32(ctx, 31, 0x54FD20u);
    ctx->pc = 0x54FD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54FD18u;
    // 0x54fd1c: 0x26310030  addiu       $s1, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x54FD18u, 0x54FD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54FD20u;
label_54fd20:
    // 0x54fd20: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x54fd20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x54fd24: 0x2d7102b  sltu        $v0, $s6, $s7
    ctx->pc = 0x54fd24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x54fd28: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x54FD28u;
    {
        const bool branch_taken_0x54fd28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54fd28) {
            ctx->pc = 0x54FD2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x54FD28u;
            // 0x54fd2c: 0x8e440020  lw          $a0, 0x20($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x54FCD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54fcd8;
        }
    }
    ctx->pc = 0x54FD30u;
label_54fd30:
    // 0x54fd30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x54fd30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54fd34: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x54fd34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54fd38: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x54fd38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54fd3c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x54fd3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54fd40: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x54fd40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54fd44: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x54fd44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54fd48: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x54fd48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54fd4c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x54fd4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54fd50: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x54fd50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54fd54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54fd54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54fd58: 0x3e00008  jr          $ra
    ctx->pc = 0x54FD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54FD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54FD58u;
        // 0x54fd5c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54FD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54FD60u;
}
