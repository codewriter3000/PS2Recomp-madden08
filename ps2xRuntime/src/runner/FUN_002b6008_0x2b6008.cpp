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

// Function: FUN_002b6008
// Address: 0x2b6008 - 0x2b60a0
void FUN_002b6008_0x2b6008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b6008_0x2b6008");
#endif

    switch (ctx->pc) {
        case 0x2b6070u: goto label_2b6070;
        case 0x2b608cu: goto label_2b608c;
        default: break;
    }

    ctx->pc = 0x2b6008u;

    // 0x2b6008: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b6008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b600c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b600cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b6010: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b6010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b6014: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b6014u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6018: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b6018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b601c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b601cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6020: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B6020u;
    {
        const bool branch_taken_0x2b6020 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6020u;
        // 0x2b6024: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6020) {
            ctx->pc = 0x2B604Cu;
            goto label_2b604c;
        }
    }
    ctx->pc = 0x2B6028u;
    // 0x2b6028: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2b6028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2b602c: 0x24432f70  addiu       $v1, $v0, 0x2F70
    ctx->pc = 0x2b602cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 12144));
    // 0x2b6030: 0xdc442f70  ld          $a0, 0x2F70($v0)
    ctx->pc = 0x2b6030u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x172F70u));
    // 0x2b6034: 0x9065000c  lbu         $a1, 0xC($v1)
    ctx->pc = 0x2b6034u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x172F7Cu));
    // 0x2b6038: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x2b6038u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x172F78u));
    // 0x2b603c: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x2b603cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x2b6040: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2b6040u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2b6044: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B6044u;
    {
        const bool branch_taken_0x2b6044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6044u;
        // 0x2b6048: 0xa3a5000c  sb          $a1, 0xC($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6044) {
            ctx->pc = 0x2B6074u;
            goto label_2b6074;
        }
    }
    ctx->pc = 0x2B604Cu;
label_2b604c:
    // 0x2b604c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2b604cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2b6050: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x2b6050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2b6054: 0x24c66368  addiu       $a2, $a2, 0x6368
    ctx->pc = 0x2b6054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25448));
    // 0x2b6058: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b6058u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b605c: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x2b605cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88636Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88636Cu, _value); } while (0);
    // 0x2b6060: 0x24a52f80  addiu       $a1, $a1, 0x2F80
    ctx->pc = 0x2b6060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12160));
    // 0x2b6064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6068: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6068u;
    SET_GPR_U32(ctx, 31, 0x2B6070u);
    ctx->pc = 0x2B606Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6068u;
    // 0x2b606c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6068u, 0x2B6070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6070u;
label_2b6070:
    // 0x2b6070: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b6070u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b6074:
    // 0x2b6074: 0x54c00006  bnel        $a2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B6074u;
    {
        const bool branch_taken_0x2b6074 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b6074) {
            ctx->pc = 0x2B6078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6074u;
            // 0x2b6078: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B6090u;
            goto label_2b6090;
        }
    }
    ctx->pc = 0x2B607Cu;
    // 0x2b607c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b607cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6080: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b6080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6084: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B6084u;
    SET_GPR_U32(ctx, 31, 0x2B608Cu);
    ctx->pc = 0x2B6088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6084u;
    // 0x2b6088: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B6084u, 0x2B608Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B608Cu;
label_2b608c:
    // 0x2b608c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b608cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b6090:
    // 0x2b6090: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b6090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b6094: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b6094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b6098: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6098u;
        // 0x2b609c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B60A0u;
}
