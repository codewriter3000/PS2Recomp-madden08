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

// Function: FUN_003bff90
// Address: 0x3bff90 - 0x3c005c
void FUN_003bff90_0x3bff90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bff90_0x3bff90");
#endif

    switch (ctx->pc) {
        case 0x3bffb8u: goto label_3bffb8;
        case 0x3bffccu: goto label_3bffcc;
        case 0x3bffdcu: goto label_3bffdc;
        case 0x3bffecu: goto label_3bffec;
        case 0x3bfff8u: goto label_3bfff8;
        case 0x3c0008u: goto label_3c0008;
        case 0x3c0018u: goto label_3c0018;
        case 0x3c0030u: goto label_3c0030;
        default: break;
    }

    ctx->pc = 0x3bff90u;

    // 0x3bff90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3bff90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3bff94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bff94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3bff98: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3bff98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3bff9c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3bff9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3bffa0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3bffa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3bffa4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3bffa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3bffa8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3BFFA8u;
    {
        const bool branch_taken_0x3bffa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BFFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFA8u;
        // 0x3bffac: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bffa8) {
            ctx->pc = 0x3BFFC0u;
            goto label_3bffc0;
        }
    }
    ctx->pc = 0x3BFFB0u;
    // 0x3bffb0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3BFFB0u;
    SET_GPR_U32(ctx, 31, 0x3BFFB8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFFB0u, 0x3BFFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFFB8u;
label_3bffb8:
    // 0x3bffb8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x3BFFB8u;
    {
        const bool branch_taken_0x3bffb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFB8u;
        // 0x3bffbc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bffb8) {
            ctx->pc = 0x3C0044u;
            goto label_3c0044;
        }
    }
    ctx->pc = 0x3BFFC0u;
label_3bffc0:
    // 0x3bffc0: 0x8f9249d4  lw          $s2, 0x49D4($gp)
    ctx->pc = 0x3bffc0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
    // 0x3bffc4: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x3BFFC4u;
    SET_GPR_U32(ctx, 31, 0x3BFFCCu);
    ctx->pc = 0x3BFFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFFC4u;
    // 0x3bffc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3BFFC4u, 0x3BFFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFFCCu;
label_3bffcc:
    // 0x3bffcc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3bffccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bffd0: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3bffd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3bffd4: 0xc0f02ae  jal         func_3C0AB8
    ctx->pc = 0x3BFFD4u;
    SET_GPR_U32(ctx, 31, 0x3BFFDCu);
    ctx->pc = 0x3BFFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFFD4u;
    // 0x3bffd8: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0AB8u, 0x3BFFD4u, 0x3BFFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFFDCu;
label_3bffdc:
    // 0x3bffdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3bffdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bffe0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3bffe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3bffe4: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x3BFFE4u;
    SET_GPR_U32(ctx, 31, 0x3BFFECu);
    ctx->pc = 0x3BFFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFFE4u;
    // 0x3bffe8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3BFFE4u, 0x3BFFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFFECu;
label_3bffec:
    // 0x3bffec: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x3BFFECu;
    {
        const bool branch_taken_0x3bffec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFECu;
        // 0x3bfff0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bffec) {
            ctx->pc = 0x3C003Cu;
            goto label_3c003c;
        }
    }
    ctx->pc = 0x3BFFF4u;
    // 0x3bfff4: 0x0  nop
    ctx->pc = 0x3bfff4u;
    // NOP
label_3bfff8:
    // 0x3bfff8: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x3BFFF8u;
    {
        const bool branch_taken_0x3bfff8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFFF8u;
        // 0x3bfffc: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfff8) {
            ctx->pc = 0x3C0010u;
            goto label_3c0010;
        }
    }
    ctx->pc = 0x3C0000u;
    // 0x3c0000: 0xc0f02dc  jal         func_3C0B70
    ctx->pc = 0x3C0000u;
    SET_GPR_U32(ctx, 31, 0x3C0008u);
    ctx->pc = 0x3C0004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0000u;
    // 0x3c0004: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0B70u, 0x3C0000u, 0x3C0008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0008u;
label_3c0008:
    // 0x3c0008: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C0008u;
    {
        const bool branch_taken_0x3c0008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0008u;
        // 0x3c000c: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0008) {
            ctx->pc = 0x3C001Cu;
            goto label_3c001c;
        }
    }
    ctx->pc = 0x3C0010u;
label_3c0010:
    // 0x3c0010: 0xc0f02c0  jal         func_3C0B00
    ctx->pc = 0x3C0010u;
    SET_GPR_U32(ctx, 31, 0x3C0018u);
    ctx->pc = 0x3C0014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0010u;
    // 0x3c0014: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0B00u, 0x3C0010u, 0x3C0018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0018u;
label_3c0018:
    // 0x3c0018: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x3c0018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
label_3c001c:
    // 0x3c001c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c001cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c0020: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3c0020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3c0024: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x3c0024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3c0028: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3C0028u;
    SET_GPR_U32(ctx, 31, 0x3C0030u);
    ctx->pc = 0x3C002Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0028u;
    // 0x3c002c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3C0028u, 0x3C0030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0030u;
label_3c0030:
    // 0x3c0030: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x3c0030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3c0034: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x3C0034u;
    {
        const bool branch_taken_0x3c0034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C0038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0034u;
        // 0x3c0038: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c0034) {
            ctx->pc = 0x3BFFF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3bfff8;
        }
    }
    ctx->pc = 0x3C003Cu;
label_3c003c:
    // 0x3c003c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3c003cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3c0040: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3c0040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3c0044:
    // 0x3c0044: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3c0044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3c0048: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3c0048u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3c004c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3c004cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3c0050: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3c0050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3c0054: 0x3e00008  jr          $ra
    ctx->pc = 0x3C0054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0054u;
        // 0x3c0058: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C005Cu;
}
