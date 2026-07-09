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

// Function: sub_0032F000
// Address: 0x32f000 - 0x32f108
void sub_0032F000_0x32f000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032F000_0x32f000");
#endif

    switch (ctx->pc) {
        case 0x32f038u: goto label_32f038;
        case 0x32f060u: goto label_32f060;
        case 0x32f0a0u: goto label_32f0a0;
        case 0x32f0c0u: goto label_32f0c0;
        default: break;
    }

    ctx->pc = 0x32f000u;

    // 0x32f000: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x32f000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x32f004: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x32f004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x32f008: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32f008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32f00c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32f00cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f010: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x32f010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x32f014: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x32f014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x32f018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32f018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32f01c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32f01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32f020: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x32f020u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x32f024: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x32F024u;
    {
        const bool branch_taken_0x32f024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F024u;
        // 0x32f028: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f024) {
            ctx->pc = 0x32F08Cu;
            goto label_32f08c;
        }
    }
    ctx->pc = 0x32F02Cu;
    // 0x32f02c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x32f02cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32f030: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x32f030u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f034: 0x0  nop
    ctx->pc = 0x32f034u;
    // NOP
label_32f038:
    // 0x32f038: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x32f038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x32f03c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x32f03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x32f040: 0x94430010  lhu         $v1, 0x10($v0)
    ctx->pc = 0x32f040u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x32f044: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x32F044u;
    {
        const bool branch_taken_0x32f044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F044u;
        // 0x32f048: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f044) {
            ctx->pc = 0x32F070u;
            goto label_32f070;
        }
    }
    ctx->pc = 0x32F04Cu;
    // 0x32f04c: 0xa4530010  sh          $s3, 0x10($v0)
    ctx->pc = 0x32f04cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 19));
    // 0x32f050: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x32f050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32f054: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x32f054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x32f058: 0xc0cbbde  jal         func_32EF78
    ctx->pc = 0x32F058u;
    SET_GPR_U32(ctx, 31, 0x32F060u);
    ctx->pc = 0x32F05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F058u;
    // 0x32f05c: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EF78u, 0x32F058u, 0x32F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F060u;
label_32f060:
    // 0x32f060: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32f060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32f064: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x32f064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x32f068: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x32f068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x32f06c: 0xa4400012  sh          $zero, 0x12($v0)
    ctx->pc = 0x32f06cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 0));
label_32f070:
    // 0x32f070: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32f070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32f074: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x32f074u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x32f078: 0x94620002  lhu         $v0, 0x2($v1)
    ctx->pc = 0x32f078u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x32f07c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x32f07cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32f080: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x32F080u;
    {
        const bool branch_taken_0x32f080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32F084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F080u;
        // 0x32f084: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f080) {
            ctx->pc = 0x32F038u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32f038;
        }
    }
    ctx->pc = 0x32F088u;
    // 0x32f088: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32f088u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_32f08c:
    // 0x32f08c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x32f08cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32f090: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x32F090u;
    {
        const bool branch_taken_0x32f090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F090u;
        // 0x32f094: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f090) {
            ctx->pc = 0x32F0E8u;
            goto label_32f0e8;
        }
    }
    ctx->pc = 0x32F098u;
    // 0x32f098: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x32f098u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32f09c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x32f09cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32f0a0:
    // 0x32f0a0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x32f0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x32f0a4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x32f0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x32f0a8: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x32f0a8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32f0ac: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x32F0ACu;
    {
        const bool branch_taken_0x32f0ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F0ACu;
        // 0x32f0b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f0ac) {
            ctx->pc = 0x32F0D0u;
            goto label_32f0d0;
        }
    }
    ctx->pc = 0x32F0B4u;
    // 0x32f0b4: 0xa4530004  sh          $s3, 0x4($v0)
    ctx->pc = 0x32f0b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 19));
    // 0x32f0b8: 0xc0cbb82  jal         func_32EE08
    ctx->pc = 0x32F0B8u;
    SET_GPR_U32(ctx, 31, 0x32F0C0u);
    ctx->pc = 0x32F0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F0B8u;
    // 0x32f0bc: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EE08u, 0x32F0B8u, 0x32F0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F0C0u;
label_32f0c0:
    // 0x32f0c0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32f0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32f0c4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x32f0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x32f0c8: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x32f0c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x32f0cc: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x32f0ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
label_32f0d0:
    // 0x32f0d0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32f0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32f0d4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x32f0d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x32f0d8: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x32f0d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32f0dc: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x32f0dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x32f0e0: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x32F0E0u;
    {
        const bool branch_taken_0x32f0e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32F0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F0E0u;
        // 0x32f0e4: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f0e0) {
            ctx->pc = 0x32F0A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32f0a0;
        }
    }
    ctx->pc = 0x32F0E8u;
label_32f0e8:
    // 0x32f0e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x32f0e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32f0ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x32f0ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32f0f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32f0f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32f0f4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x32f0f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32f0f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32f0f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32f0fc: 0x3e00008  jr          $ra
    ctx->pc = 0x32F0FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F0FCu;
        // 0x32f100: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32F0FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32F104u;
    // 0x32f104: 0x0  nop
    ctx->pc = 0x32f104u;
    // NOP
}
