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

// Function: sub_0032EE88
// Address: 0x32ee88 - 0x32ef78
void sub_0032EE88_0x32ee88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032EE88_0x32ee88");
#endif

    switch (ctx->pc) {
        case 0x32eec0u: goto label_32eec0;
        case 0x32eed8u: goto label_32eed8;
        case 0x32eee0u: goto label_32eee0;
        case 0x32eef4u: goto label_32eef4;
        case 0x32ef38u: goto label_32ef38;
        default: break;
    }

    ctx->pc = 0x32ee88u;

    // 0x32ee88: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x32ee88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x32ee8c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x32ee8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x32ee90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x32ee90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x32ee94: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x32ee94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32ee98: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x32ee98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x32ee9c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x32ee9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eea0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x32eea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x32eea4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x32eea4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eea8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x32eea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x32eeac: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x32eeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x32eeb0: 0x12400024  beqz        $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x32EEB0u;
    {
        const bool branch_taken_0x32eeb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EEB0u;
        // 0x32eeb4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32eeb0) {
            ctx->pc = 0x32EF44u;
            goto label_32ef44;
        }
    }
    ctx->pc = 0x32EEB8u;
    // 0x32eeb8: 0xc0cbb5e  jal         func_32ED78
    ctx->pc = 0x32EEB8u;
    SET_GPR_U32(ctx, 31, 0x32EEC0u);
    ctx->pc = 0x32EEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EEB8u;
    // 0x32eebc: 0x9645000c  lhu         $a1, 0xC($s2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32ED78u, 0x32EEB8u, 0x32EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EEC0u;
label_32eec0:
    // 0x32eec0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x32eec0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eec4: 0x96420010  lhu         $v0, 0x10($s2)
    ctx->pc = 0x32eec4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x32eec8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x32EEC8u;
    {
        const bool branch_taken_0x32eec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32eec8) {
            ctx->pc = 0x32EECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EEC8u;
            // 0x32eecc: 0x96420010  lhu         $v0, 0x10($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EEFCu;
            goto label_32eefc;
        }
    }
    ctx->pc = 0x32EED0u;
    // 0x32eed0: 0xc0cae78  jal         func_32B9E0
    ctx->pc = 0x32EED0u;
    SET_GPR_U32(ctx, 31, 0x32EED8u);
    ctx->pc = 0x32EED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EED0u;
    // 0x32eed4: 0x9651000e  lhu         $s1, 0xE($s2) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x32EED0u, 0x32EED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EED8u;
label_32eed8:
    // 0x32eed8: 0xc0cae78  jal         func_32B9E0
    ctx->pc = 0x32EED8u;
    SET_GPR_U32(ctx, 31, 0x32EEE0u);
    ctx->pc = 0x32EEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EED8u;
    // 0x32eedc: 0x8c50000c  lw          $s0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B9E0u, 0x32EED8u, 0x32EEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EEE0u;
label_32eee0:
    // 0x32eee0: 0x8c470010  lw          $a3, 0x10($v0)
    ctx->pc = 0x32eee0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x32eee4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x32eee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eee8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x32eee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32eeec: 0xc1f59e6  jal         func_7D6798
    ctx->pc = 0x32EEECu;
    SET_GPR_U32(ctx, 31, 0x32EEF4u);
    ctx->pc = 0x32EEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EEECu;
    // 0x32eef0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6798u, 0x32EEECu, 0x32EEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EEF4u;
label_32eef4:
    // 0x32eef4: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x32eef4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x32eef8: 0x96420010  lhu         $v0, 0x10($s2)
    ctx->pc = 0x32eef8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
label_32eefc:
    // 0x32eefc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x32eefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32ef00: 0x9644000c  lhu         $a0, 0xC($s2)
    ctx->pc = 0x32ef00u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x32ef04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x32ef04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x32ef08: 0xa6420010  sh          $v0, 0x10($s2)
    ctx->pc = 0x32ef08u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x32ef0c: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x32ef0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x32ef10: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x32ef10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x32ef14: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x32ef14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32ef18: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x32ef18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x32ef1c: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x32ef1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x32ef20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x32ef20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x32ef24: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x32EF24u;
    {
        const bool branch_taken_0x32ef24 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EF24u;
        // 0x32ef28: 0xa4820004  sh          $v0, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ef24) {
            ctx->pc = 0x32EF3Cu;
            goto label_32ef3c;
        }
    }
    ctx->pc = 0x32EF2Cu;
    // 0x32ef2c: 0x9645000e  lhu         $a1, 0xE($s2)
    ctx->pc = 0x32ef2cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x32ef30: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x32EF30u;
    SET_GPR_U32(ctx, 31, 0x32EF38u);
    ctx->pc = 0x32EF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32EF30u;
    // 0x32ef34: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x32EF30u, 0x32EF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32EF38u;
label_32ef38:
    // 0x32ef38: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x32ef38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_32ef3c:
    // 0x32ef3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x32EF3Cu;
    {
        const bool branch_taken_0x32ef3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EF3Cu;
        // 0x32ef40: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ef3c) {
            ctx->pc = 0x32EF50u;
            goto label_32ef50;
        }
    }
    ctx->pc = 0x32EF44u;
label_32ef44:
    // 0x32ef44: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x32EF44u;
    {
        const bool branch_taken_0x32ef44 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x32ef44) {
            ctx->pc = 0x32EF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32EF44u;
            // 0x32ef48: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32EF4Cu;
            goto label_32ef4c;
        }
    }
    ctx->pc = 0x32EF4Cu;
label_32ef4c:
    // 0x32ef4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x32ef4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32ef50:
    // 0x32ef50: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x32ef50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32ef54: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x32ef54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32ef58: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x32ef58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32ef5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x32ef5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32ef60: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x32ef60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32ef64: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x32ef64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32ef68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ef68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32ef6c: 0x3e00008  jr          $ra
    ctx->pc = 0x32EF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32EF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32EF6Cu;
        // 0x32ef70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32EF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32EF74u;
    // 0x32ef74: 0x0  nop
    ctx->pc = 0x32ef74u;
    // NOP
}
