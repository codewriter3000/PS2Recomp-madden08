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

// Function: FUN_0037f088
// Address: 0x37f088 - 0x37f154
void FUN_0037f088_0x37f088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037f088_0x37f088");
#endif

    switch (ctx->pc) {
        case 0x37f0c8u: goto label_37f0c8;
        case 0x37f0d0u: goto label_37f0d0;
        case 0x37f0e8u: goto label_37f0e8;
        case 0x37f0f0u: goto label_37f0f0;
        case 0x37f0fcu: goto label_37f0fc;
        default: break;
    }

    ctx->pc = 0x37f088u;

    // 0x37f088: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x37f088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x37f08c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x37f08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x37f090: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x37f090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x37f094: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x37f094u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f098: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x37f098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x37f09c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x37f09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x37f0a0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x37f0a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f0a4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x37f0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x37f0a8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x37f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x37f0ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37f0b0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x37f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x37f0b4: 0x8ed40044  lw          $s4, 0x44($s6)
    ctx->pc = 0x37f0b4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 68)));
    // 0x37f0b8: 0x1280001b  beqz        $s4, . + 4 + (0x1B << 2)
    ctx->pc = 0x37F0B8u;
    {
        const bool branch_taken_0x37f0b8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F0B8u;
        // 0x37f0bc: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f0b8) {
            ctx->pc = 0x37F128u;
            goto label_37f128;
        }
    }
    ctx->pc = 0x37F0C0u;
    // 0x37f0c0: 0x26c40038  addiu       $a0, $s6, 0x38
    ctx->pc = 0x37f0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 56));
    // 0x37f0c4: 0x0  nop
    ctx->pc = 0x37f0c4u;
    // NOP
label_37f0c8:
    // 0x37f0c8: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x37F0C8u;
    SET_GPR_U32(ctx, 31, 0x37F0D0u);
    ctx->pc = 0x37F0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F0C8u;
    // 0x37f0cc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37F0C8u, 0x37F0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F0D0u;
label_37f0d0:
    // 0x37f0d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x37f0d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37f0d4: 0x8e330020  lw          $s3, 0x20($s1)
    ctx->pc = 0x37f0d4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x37f0d8: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x37F0D8u;
    {
        const bool branch_taken_0x37f0d8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F0D8u;
        // 0x37f0dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f0d8) {
            ctx->pc = 0x37F118u;
            goto label_37f118;
        }
    }
    ctx->pc = 0x37F0E0u;
    // 0x37f0e0: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x37f0e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x37f0e4: 0x0  nop
    ctx->pc = 0x37f0e4u;
    // NOP
label_37f0e8:
    // 0x37f0e8: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x37F0E8u;
    SET_GPR_U32(ctx, 31, 0x37F0F0u);
    ctx->pc = 0x37F0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F0E8u;
    // 0x37f0ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x37F0E8u, 0x37F0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F0F0u;
label_37f0f0:
    // 0x37f0f0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x37f0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x37f0f4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x37F0F4u;
    SET_GPR_U32(ctx, 31, 0x37F0FCu);
    ctx->pc = 0x37F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F0F4u;
    // 0x37f0f8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x37F0F4u, 0x37F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F0FCu;
label_37f0fc:
    // 0x37f0fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37F0FCu;
    {
        const bool branch_taken_0x37f0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F0FCu;
        // 0x37f100: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f0fc) {
            ctx->pc = 0x37F10Cu;
            goto label_37f10c;
        }
    }
    ctx->pc = 0x37F104u;
    // 0x37f104: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x37F104u;
    {
        const bool branch_taken_0x37f104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F104u;
        // 0x37f108: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f104) {
            ctx->pc = 0x37F12Cu;
            goto label_37f12c;
        }
    }
    ctx->pc = 0x37F10Cu;
label_37f10c:
    // 0x37f10c: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x37f10cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x37f110: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x37F110u;
    {
        const bool branch_taken_0x37f110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37F114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F110u;
        // 0x37f114: 0x26240014  addiu       $a0, $s1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f110) {
            ctx->pc = 0x37F0E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37f0e8;
        }
    }
    ctx->pc = 0x37F118u;
label_37f118:
    // 0x37f118: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x37f118u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x37f11c: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x37f11cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x37f120: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x37F120u;
    {
        const bool branch_taken_0x37f120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x37F124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F120u;
        // 0x37f124: 0x26c40038  addiu       $a0, $s6, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f120) {
            ctx->pc = 0x37F0C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_37f0c8;
        }
    }
    ctx->pc = 0x37F128u;
label_37f128:
    // 0x37f128: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x37f128u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f12c:
    // 0x37f12c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x37f12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x37f130: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x37f130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x37f134: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x37f134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x37f138: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x37f138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x37f13c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x37f13cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37f140: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x37f140u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x37f144: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x37f144u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37f148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37f14c: 0x3e00008  jr          $ra
    ctx->pc = 0x37F14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F14Cu;
        // 0x37f150: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F154u;
}
