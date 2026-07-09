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

// Function: FUN_0036f098
// Address: 0x36f098 - 0x36f154
void FUN_0036f098_0x36f098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036f098_0x36f098");
#endif

    switch (ctx->pc) {
        case 0x36f098u: goto label_36f098;
        case 0x36f09cu: goto label_36f09c;
        case 0x36f0a0u: goto label_36f0a0;
        case 0x36f0a4u: goto label_36f0a4;
        case 0x36f0a8u: goto label_36f0a8;
        case 0x36f0acu: goto label_36f0ac;
        case 0x36f0b0u: goto label_36f0b0;
        case 0x36f0b4u: goto label_36f0b4;
        case 0x36f0b8u: goto label_36f0b8;
        case 0x36f0bcu: goto label_36f0bc;
        case 0x36f0c0u: goto label_36f0c0;
        case 0x36f0c4u: goto label_36f0c4;
        case 0x36f0c8u: goto label_36f0c8;
        case 0x36f0ccu: goto label_36f0cc;
        case 0x36f0d0u: goto label_36f0d0;
        case 0x36f0d4u: goto label_36f0d4;
        case 0x36f0d8u: goto label_36f0d8;
        case 0x36f0dcu: goto label_36f0dc;
        case 0x36f0e0u: goto label_36f0e0;
        case 0x36f0e4u: goto label_36f0e4;
        case 0x36f0e8u: goto label_36f0e8;
        case 0x36f0ecu: goto label_36f0ec;
        case 0x36f0f0u: goto label_36f0f0;
        case 0x36f0f4u: goto label_36f0f4;
        case 0x36f0f8u: goto label_36f0f8;
        case 0x36f0fcu: goto label_36f0fc;
        case 0x36f100u: goto label_36f100;
        case 0x36f104u: goto label_36f104;
        case 0x36f108u: goto label_36f108;
        case 0x36f10cu: goto label_36f10c;
        case 0x36f110u: goto label_36f110;
        case 0x36f114u: goto label_36f114;
        case 0x36f118u: goto label_36f118;
        case 0x36f11cu: goto label_36f11c;
        case 0x36f120u: goto label_36f120;
        case 0x36f124u: goto label_36f124;
        case 0x36f128u: goto label_36f128;
        case 0x36f12cu: goto label_36f12c;
        case 0x36f130u: goto label_36f130;
        case 0x36f134u: goto label_36f134;
        case 0x36f138u: goto label_36f138;
        case 0x36f13cu: goto label_36f13c;
        case 0x36f140u: goto label_36f140;
        case 0x36f144u: goto label_36f144;
        case 0x36f148u: goto label_36f148;
        case 0x36f14cu: goto label_36f14c;
        case 0x36f150u: goto label_36f150;
        default: break;
    }

    ctx->pc = 0x36f098u;

label_36f098:
    // 0x36f098: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x36f098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_36f09c:
    // 0x36f09c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x36f09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_36f0a0:
    // 0x36f0a0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x36f0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_36f0a4:
    // 0x36f0a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36f0a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f0a8:
    // 0x36f0a8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x36f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_36f0ac:
    // 0x36f0ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x36f0acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36f0b0:
    // 0x36f0b0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x36f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_36f0b4:
    // 0x36f0b4: 0x26750008  addiu       $s5, $s3, 0x8
    ctx->pc = 0x36f0b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_36f0b8:
    // 0x36f0b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x36f0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_36f0bc:
    // 0x36f0bc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x36f0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_36f0c0:
    // 0x36f0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f0c4:
    // 0x36f0c4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x36f0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_36f0c8:
    // 0x36f0c8: 0x8eb4000c  lw          $s4, 0xC($s5)
    ctx->pc = 0x36f0c8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_36f0cc:
    // 0x36f0cc: 0x12800017  beqz        $s4, . + 4 + (0x17 << 2)
label_36f0d0:
    if (ctx->pc == 0x36F0D0u) {
        ctx->pc = 0x36F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F0CCu;
        // 0x36f0d0: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F0D4u;
        goto label_36f0d4;
    }
    ctx->pc = 0x36F0CCu;
    {
        const bool branch_taken_0x36f0cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F0CCu;
        // 0x36f0d0: 0xc0b02d  daddu       $s6, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f0cc) {
            ctx->pc = 0x36F12Cu;
            goto label_36f12c;
        }
    }
    ctx->pc = 0x36F0D4u;
label_36f0d4:
    // 0x36f0d4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x36f0d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36f0d8:
    // 0x36f0d8: 0xc117016  jal         func_45C058
label_36f0dc:
    if (ctx->pc == 0x36F0DCu) {
        ctx->pc = 0x36F0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F0D8u;
        // 0x36f0dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F0E0u;
        goto label_36f0e0;
    }
    ctx->pc = 0x36F0D8u;
    SET_GPR_U32(ctx, 31, 0x36F0E0u);
    ctx->pc = 0x36F0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F0D8u;
    // 0x36f0dc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x36F0D8u, 0x36F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F0E0u;
label_36f0e0:
    // 0x36f0e0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x36f0e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_36f0e4:
    // 0x36f0e4: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x36f0e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f0e8:
    // 0x36f0e8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x36f0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36f0ec:
    // 0x36f0ec: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x36f0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_36f0f0:
    // 0x36f0f0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36f0f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36f0f4:
    // 0x36f0f4: 0x86050008  lh          $a1, 0x8($s0)
    ctx->pc = 0x36f0f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_36f0f8:
    // 0x36f0f8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36f0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36f0fc:
    // 0x36f0fc: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x36f0fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_36f100:
    // 0x36f100: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x36f100u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_36f104:
    // 0x36f104: 0x40f809  jalr        $v0
label_36f108:
    if (ctx->pc == 0x36F108u) {
        ctx->pc = 0x36F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F104u;
        // 0x36f108: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F10Cu;
        goto label_36f10c;
    }
    ctx->pc = 0x36F104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36F10Cu);
        ctx->pc = 0x36F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F104u;
        // 0x36f108: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F104u, 0x36F10Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F10Cu;
label_36f10c:
    // 0x36f10c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x36f10cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36f110:
    // 0x36f110: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36f110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36f114:
    // 0x36f114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36f114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36f118:
    // 0x36f118: 0x60f809  jalr        $v1
label_36f11c:
    if (ctx->pc == 0x36F11Cu) {
        ctx->pc = 0x36F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F118u;
        // 0x36f11c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F120u;
        goto label_36f120;
    }
    ctx->pc = 0x36F118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36F120u);
        ctx->pc = 0x36F11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F118u;
        // 0x36f11c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F118u, 0x36F120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F120u;
label_36f120:
    // 0x36f120: 0x254102b  sltu        $v0, $s2, $s4
    ctx->pc = 0x36f120u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_36f124:
    // 0x36f124: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_36f128:
    if (ctx->pc == 0x36F128u) {
        ctx->pc = 0x36F128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F124u;
        // 0x36f128: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F12Cu;
        goto label_36f12c;
    }
    ctx->pc = 0x36F124u;
    {
        const bool branch_taken_0x36f124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36F128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F124u;
        // 0x36f128: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f124) {
            ctx->pc = 0x36F0D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36f0d8;
        }
    }
    ctx->pc = 0x36F12Cu;
label_36f12c:
    // 0x36f12c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x36f12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36f130:
    // 0x36f130: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x36f130u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36f134:
    // 0x36f134: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x36f134u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36f138:
    // 0x36f138: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x36f138u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36f13c:
    // 0x36f13c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x36f13cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36f140:
    // 0x36f140: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x36f140u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f144:
    // 0x36f144: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x36f144u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f148:
    // 0x36f148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f14c:
    // 0x36f14c: 0x3e00008  jr          $ra
label_36f150:
    if (ctx->pc == 0x36F150u) {
        ctx->pc = 0x36F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F14Cu;
        // 0x36f150: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F154u;
        goto label_fallthrough_0x36f14c;
    }
    ctx->pc = 0x36F14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F14Cu;
        // 0x36f150: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36f14c:
    ctx->pc = 0x36F154u;
}
