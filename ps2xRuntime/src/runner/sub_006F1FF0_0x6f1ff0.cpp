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

// Function: sub_006F1FF0
// Address: 0x6f1ff0 - 0x6f20a8
void sub_006F1FF0_0x6f1ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F1FF0_0x6f1ff0");
#endif

    switch (ctx->pc) {
        case 0x6f2028u: goto label_6f2028;
        case 0x6f2060u: goto label_6f2060;
        case 0x6f2078u: goto label_6f2078;
        case 0x6f2088u: goto label_6f2088;
        default: break;
    }

    ctx->pc = 0x6f1ff0u;

    // 0x6f1ff0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f1ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f1ff4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f1ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f1ff8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f1ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f1ffc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6f1ffcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2000: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f2000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f2004: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6f2004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2008: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6f2008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6f200c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6f200cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2010: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6f2010u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f2014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f2018: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6f2018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f201c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f201cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2020: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F2020u;
    SET_GPR_U32(ctx, 31, 0x6F2028u);
    ctx->pc = 0x6F2024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2020u;
    // 0x6f2024: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F2020u, 0x6F2028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2028u;
label_6f2028:
    // 0x6f2028: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x6f2028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6f202c: 0x2c62002a  sltiu       $v0, $v1, 0x2A
    ctx->pc = 0x6f202cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x6f2030: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6F2030u;
    {
        const bool branch_taken_0x6f2030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2030u;
        // 0x6f2034: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2030) {
            ctx->pc = 0x6F2078u;
            goto label_6f2078;
        }
    }
    ctx->pc = 0x6F2038u;
    // 0x6f2038: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f2038u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6f203c: 0x24420ad0  addiu       $v0, $v0, 0xAD0
    ctx->pc = 0x6f203cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2768));
    // 0x6f2040: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f2040u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f2044: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f2044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f2048: 0x800008  jr          $a0
    ctx->pc = 0x6F2048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F2050u: goto label_6f2050;
            case 0x6F2068u: goto label_6f2068;
            case 0x6F2078u: goto label_6f2078;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F2048u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F2050u;
label_6f2050:
    // 0x6f2050: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f2050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2054: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6f2054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2058: 0xc1bc868  jal         func_6F21A0
    ctx->pc = 0x6F2058u;
    SET_GPR_U32(ctx, 31, 0x6F2060u);
    ctx->pc = 0x6F205Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2058u;
    // 0x6f205c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F21A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F21A0u, 0x6F2058u, 0x6F2060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2060u;
label_6f2060:
    // 0x6f2060: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6F2060u;
    {
        const bool branch_taken_0x6f2060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F2064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F2060u;
        // 0x6f2064: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f2060) {
            ctx->pc = 0x6F207Cu;
            goto label_6f207c;
        }
    }
    ctx->pc = 0x6F2068u;
label_6f2068:
    // 0x6f2068: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f2068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f206c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6f206cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2070: 0xc1bc82a  jal         func_6F20A8
    ctx->pc = 0x6F2070u;
    SET_GPR_U32(ctx, 31, 0x6F2078u);
    ctx->pc = 0x6F2074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2070u;
    // 0x6f2074: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F20A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F20A8u, 0x6F2070u, 0x6F2078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2078u;
label_6f2078:
    // 0x6f2078: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f2078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f207c:
    // 0x6f207c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6f207cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f2080: 0xc1bc8dc  jal         func_6F2370
    ctx->pc = 0x6F2080u;
    SET_GPR_U32(ctx, 31, 0x6F2088u);
    ctx->pc = 0x6F2084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F2080u;
    // 0x6f2084: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2370u, 0x6F2080u, 0x6F2088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F2088u;
label_6f2088:
    // 0x6f2088: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f2088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f208c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f208cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f2090: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f2090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f2094: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6f2094u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f2098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f2098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f209c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F209Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F20A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F209Cu;
        // 0x6f20a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F209Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F20A4u;
    // 0x6f20a4: 0x0  nop
    ctx->pc = 0x6f20a4u;
    // NOP
}
