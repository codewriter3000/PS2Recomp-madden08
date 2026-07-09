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

// Function: sub_007EAFA0
// Address: 0x7eafa0 - 0x7eb038
void sub_007EAFA0_0x7eafa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EAFA0_0x7eafa0");
#endif

    switch (ctx->pc) {
        case 0x7eafecu: goto label_7eafec;
        case 0x7eaffcu: goto label_7eaffc;
        default: break;
    }

    ctx->pc = 0x7eafa0u;

    // 0x7eafa0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7eafa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7eafa4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7eafa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7eafa8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7eafa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7eafac: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7eafacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eafb0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7eafb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7eafb4: 0x26110050  addiu       $s1, $s0, 0x50
    ctx->pc = 0x7eafb4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x7eafb8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7eafb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7eafbc: 0x59400  sll         $s2, $a1, 16
    ctx->pc = 0x7eafbcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7eafc0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7eafc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7eafc4: 0x69c00  sll         $s3, $a2, 16
    ctx->pc = 0x7eafc4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7eafc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7eafc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7eafcc: 0x129403  sra         $s2, $s2, 16
    ctx->pc = 0x7eafccu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 16));
    // 0x7eafd0: 0x139c03  sra         $s3, $s3, 16
    ctx->pc = 0x7eafd0u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 19), 16));
    // 0x7eafd4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7eafd4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eafd8: 0x8e070040  lw          $a3, 0x40($s0)
    ctx->pc = 0x7eafd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x7eafdc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7eafdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eafe0: 0x8e080044  lw          $t0, 0x44($s0)
    ctx->pc = 0x7eafe0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7eafe4: 0xc1fb180  jal         func_7EC600
    ctx->pc = 0x7EAFE4u;
    SET_GPR_U32(ctx, 31, 0x7EAFECu);
    ctx->pc = 0x7EAFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAFE4u;
    // 0x7eafe8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC600u, 0x7EAFE4u, 0x7EAFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAFECu;
label_7eafec:
    // 0x7eafec: 0xae20007c  sw          $zero, 0x7C($s1)
    ctx->pc = 0x7eafecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 0));
    // 0x7eaff0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7eaff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eaff4: 0xc1faa64  jal         func_7EA990
    ctx->pc = 0x7EAFF4u;
    SET_GPR_U32(ctx, 31, 0x7EAFFCu);
    ctx->pc = 0x7EAFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EAFF4u;
    // 0x7eaff8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA990u, 0x7EAFF4u, 0x7EAFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EAFFCu;
label_7eaffc:
    // 0x7eaffc: 0xae120040  sw          $s2, 0x40($s0)
    ctx->pc = 0x7eaffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 18));
    // 0x7eb000: 0xae130044  sw          $s3, 0x44($s0)
    ctx->pc = 0x7eb000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 19));
    // 0x7eb004: 0xa3801f70  sb          $zero, 0x1F70($gp)
    ctx->pc = 0x7eb004u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8048), (uint8_t)GPR_U32(ctx, 0));
    // 0x7eb008: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7eb008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7eb00c: 0x9602004a  lhu         $v0, 0x4A($s0)
    ctx->pc = 0x7eb00cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x7eb010: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7eb010u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7eb014: 0x3042fffd  andi        $v0, $v0, 0xFFFD
    ctx->pc = 0x7eb014u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65533);
    // 0x7eb018: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7eb018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7eb01c: 0xa602004a  sh          $v0, 0x4A($s0)
    ctx->pc = 0x7eb01cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x7eb020: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7eb020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7eb024: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7eb024u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7eb028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7eb028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7eb02c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EB030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB02Cu;
        // 0x7eb030: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB034u;
    // 0x7eb034: 0x0  nop
    ctx->pc = 0x7eb034u;
    // NOP
}
