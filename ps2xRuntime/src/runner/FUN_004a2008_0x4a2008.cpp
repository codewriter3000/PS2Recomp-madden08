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

// Function: FUN_004a2008
// Address: 0x4a2008 - 0x4a20a0
void FUN_004a2008_0x4a2008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a2008_0x4a2008");
#endif

    switch (ctx->pc) {
        case 0x4a2050u: goto label_4a2050;
        case 0x4a2060u: goto label_4a2060;
        case 0x4a2068u: goto label_4a2068;
        case 0x4a2070u: goto label_4a2070;
        case 0x4a207cu: goto label_4a207c;
        default: break;
    }

    ctx->pc = 0x4a2008u;

    // 0x4a2008: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a2008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a200c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4a200cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4a2010: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a2010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a2014: 0x24429fc8  addiu       $v0, $v0, -0x6038
    ctx->pc = 0x4a2014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942664));
    // 0x4a2018: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a2018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a201c: 0x48100  sll         $s0, $a0, 4
    ctx->pc = 0x4a201cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x4a2020: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a2020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a2024: 0x2029021  addu        $s2, $s0, $v0
    ctx->pc = 0x4a2024u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4a2028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a2028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a202c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x4a202cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x4a2030: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4a2030u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4a2034: 0x8243000d  lb          $v1, 0xD($s2)
    ctx->pc = 0x4a2034u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x4a2038: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x4a2038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4a203c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a203cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a2040: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a2040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a2044: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4a2044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4a2048: 0xc1e98f6  jal         func_7A63D8
    ctx->pc = 0x4A2048u;
    SET_GPR_U32(ctx, 31, 0x4A2050u);
    ctx->pc = 0x4A204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2048u;
    // 0x4a204c: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63D8u, 0x4A2048u, 0x4A2050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2050u;
label_4a2050:
    // 0x4a2050: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x4a2050u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a2054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a2054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2058: 0xc1e9f10  jal         func_7A7C40
    ctx->pc = 0x4A2058u;
    SET_GPR_U32(ctx, 31, 0x4A2060u);
    ctx->pc = 0x4A205Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2058u;
    // 0x4a205c: 0x94650002  lhu         $a1, 0x2($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7C40u, 0x4A2058u, 0x4A2060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2060u;
label_4a2060:
    // 0x4a2060: 0xc1e9dbe  jal         func_7A76F8
    ctx->pc = 0x4A2060u;
    SET_GPR_U32(ctx, 31, 0x4A2068u);
    ctx->pc = 0x4A2064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2060u;
    // 0x4a2064: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A76F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A76F8u, 0x4A2060u, 0x4A2068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2068u;
label_4a2068:
    // 0x4a2068: 0xc1ea0ee  jal         func_7A83B8
    ctx->pc = 0x4A2068u;
    SET_GPR_U32(ctx, 31, 0x4A2070u);
    ctx->pc = 0x7A83B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A83B8u, 0x4A2068u, 0x4A2070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A2070u;
label_4a2070:
    // 0x4a2070: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4a2070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a2074: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x4A2074u;
    SET_GPR_U32(ctx, 31, 0x4A207Cu);
    ctx->pc = 0x4A2078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A2074u;
    // 0x4a2078: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x4A2074u, 0x4A207Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A207Cu;
label_4a207c:
    // 0x4a207c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A207Cu;
    {
        const bool branch_taken_0x4a207c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A2080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A207Cu;
        // 0x4a2080: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a207c) {
            ctx->pc = 0x4A208Cu;
            goto label_4a208c;
        }
    }
    ctx->pc = 0x4A2084u;
    // 0x4a2084: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x4a2084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4a2088: 0xa242000d  sb          $v0, 0xD($s2)
    ctx->pc = 0x4a2088u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 13), (uint8_t)GPR_U32(ctx, 2));
label_4a208c:
    // 0x4a208c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a208cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a2090: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a2090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a2094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a2094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a2098: 0x3e00008  jr          $ra
    ctx->pc = 0x4A2098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A209Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A2098u;
        // 0x4a209c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A2098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A20A0u;
}
