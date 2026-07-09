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

// Function: sub_0066E080
// Address: 0x66e080 - 0x66e148
void sub_0066E080_0x66e080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066E080_0x66e080");
#endif

    switch (ctx->pc) {
        case 0x66e0bcu: goto label_66e0bc;
        case 0x66e0c8u: goto label_66e0c8;
        case 0x66e0ecu: goto label_66e0ec;
        case 0x66e100u: goto label_66e100;
        case 0x66e108u: goto label_66e108;
        default: break;
    }

    ctx->pc = 0x66e080u;

    // 0x66e080: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x66e080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x66e084: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x66e084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x66e088: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x66e088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x66e08c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x66e08cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e090: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x66e090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x66e094: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x66e094u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e098: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x66e098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x66e09c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x66e09cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e0a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x66e0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x66e0a4: 0x241501ff  addiu       $s5, $zero, 0x1FF
    ctx->pc = 0x66e0a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x66e0a8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x66e0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x66e0ac: 0x12950018  beq         $s4, $s5, . + 4 + (0x18 << 2)
    ctx->pc = 0x66E0ACu;
    {
        const bool branch_taken_0x66e0ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 21));
        ctx->pc = 0x66E0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E0ACu;
        // 0x66e0b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e0ac) {
            ctx->pc = 0x66E110u;
            goto label_66e110;
        }
    }
    ctx->pc = 0x66E0B4u;
    // 0x66e0b4: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x66E0B4u;
    SET_GPR_U32(ctx, 31, 0x66E0BCu);
    ctx->pc = 0x66E0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E0B4u;
    // 0x66e0b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x66E0B4u, 0x66E0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E0BCu;
label_66e0bc:
    // 0x66e0bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66e0bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e0c0: 0xc1fdd60  jal         func_7F7580
    ctx->pc = 0x66E0C0u;
    SET_GPR_U32(ctx, 31, 0x66E0C8u);
    ctx->pc = 0x66E0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E0C0u;
    // 0x66e0c4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7580u, 0x66E0C0u, 0x66E0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E0C8u;
label_66e0c8:
    // 0x66e0c8: 0x8f84a4a8  lw          $a0, -0x5B58($gp)
    ctx->pc = 0x66e0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943912)));
    // 0x66e0cc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x66e0ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
    // 0x66e0d0: 0x2785a4a0  addiu       $a1, $gp, -0x5B60
    ctx->pc = 0x66e0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943904));
    // 0x66e0d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x66e0d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e0d8: 0x24e7d020  addiu       $a3, $a3, -0x2FE0
    ctx->pc = 0x66e0d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955040));
    // 0x66e0dc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x66e0dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x66e0e0: 0xac347c14  sw          $s4, 0x7C14($at)
    ctx->pc = 0x66e0e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x907C14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x907C14u, _value); } while (0);
    // 0x66e0e4: 0xc1fe2b0  jal         func_7F8AC0
    ctx->pc = 0x66E0E4u;
    SET_GPR_U32(ctx, 31, 0x66E0ECu);
    ctx->pc = 0x66E0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E0E4u;
    // 0x66e0e8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x66E0E4u, 0x66E0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E0ECu;
label_66e0ec:
    // 0x66e0ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x66e0ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e0f0: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x66e0f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x66e0f4: 0xac357c14  sw          $s5, 0x7C14($at)
    ctx->pc = 0x66e0f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x907C14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x907C14u, _value); } while (0);
    // 0x66e0f8: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x66E0F8u;
    SET_GPR_U32(ctx, 31, 0x66E100u);
    ctx->pc = 0x66E0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E0F8u;
    // 0x66e0fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x66E0F8u, 0x66E100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E100u;
label_66e100:
    // 0x66e100: 0xc1fdd60  jal         func_7F7580
    ctx->pc = 0x66E100u;
    SET_GPR_U32(ctx, 31, 0x66E108u);
    ctx->pc = 0x66E104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E100u;
    // 0x66e104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7580u, 0x66E100u, 0x66E108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E108u;
label_66e108:
    // 0x66e108: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x66E108u;
    {
        const bool branch_taken_0x66e108 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x66E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E108u;
        // 0x66e10c: 0x8f82a4a8  lw          $v0, -0x5B58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943912)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66e108) {
            ctx->pc = 0x66E118u;
            goto label_66e118;
        }
    }
    ctx->pc = 0x66E110u;
label_66e110:
    // 0x66e110: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x66e110u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x66e114: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x66e114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_66e118:
    // 0x66e118: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x66e118u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x66e11c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x66e11cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66e120: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x66e120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x66e124: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x66e124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x66e128: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x66e128u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66e12c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x66e12cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66e130: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x66e130u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66e134: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x66e134u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66e138: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e13c: 0x3e00008  jr          $ra
    ctx->pc = 0x66E13Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E13Cu;
        // 0x66e140: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E13Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E144u;
    // 0x66e144: 0x0  nop
    ctx->pc = 0x66e144u;
    // NOP
}
