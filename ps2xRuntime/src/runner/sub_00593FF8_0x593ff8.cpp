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

// Function: sub_00593FF8
// Address: 0x593ff8 - 0x594080
void sub_00593FF8_0x593ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00593FF8_0x593ff8");
#endif

    switch (ctx->pc) {
        case 0x594024u: goto label_594024;
        case 0x59406cu: goto label_59406c;
        default: break;
    }

    ctx->pc = 0x593ff8u;

    // 0x593ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x593FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x593FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593FF8u;
        // 0x593ffc: 0xa38496dc  sb          $a0, -0x6924($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294940380), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594000u;
    // 0x594000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x594000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x594004: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x594004u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x594008: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x594008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59400c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59400cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594010: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x594010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x594014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x594018: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x594018u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x59401c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x59401Cu;
    SET_GPR_U32(ctx, 31, 0x594024u);
    ctx->pc = 0x594020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59401Cu;
    // 0x594020: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x59401Cu, 0x594024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594024u;
label_594024:
    // 0x594024: 0xa2000044  sb          $zero, 0x44($s0)
    ctx->pc = 0x594024u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 0));
    // 0x594028: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x594028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59402c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59402cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x594030: 0x3e00008  jr          $ra
    ctx->pc = 0x594030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594030u;
        // 0x594034: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594038u;
    // 0x594038: 0x3e00008  jr          $ra
    ctx->pc = 0x594038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594040u;
    // 0x594040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x594040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x594044: 0x8f8396e0  lw          $v1, -0x6920($gp)
    ctx->pc = 0x594044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940384)));
    // 0x594048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x594048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59404c: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x59404cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x594050: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x594050u;
    {
        const bool branch_taken_0x594050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x594054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594050u;
        // 0x594054: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594050) {
            ctx->pc = 0x594070u;
            goto label_594070;
        }
    }
    ctx->pc = 0x594058u;
    // 0x594058: 0x90820044  lbu         $v0, 0x44($a0)
    ctx->pc = 0x594058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x59405c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59405Cu;
    {
        const bool branch_taken_0x59405c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x594060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59405Cu;
        // 0x594060: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59405c) {
            ctx->pc = 0x594074u;
            goto label_594074;
        }
    }
    ctx->pc = 0x594064u;
    // 0x594064: 0xc1d9fd6  jal         func_767F58
    ctx->pc = 0x594064u;
    SET_GPR_U32(ctx, 31, 0x59406Cu);
    ctx->pc = 0x767F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x767F58u, 0x594064u, 0x59406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59406Cu;
label_59406c:
    // 0x59406c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59406cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_594070:
    // 0x594070: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x594070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_594074:
    // 0x594074: 0x3e00008  jr          $ra
    ctx->pc = 0x594074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594074u;
        // 0x594078: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59407Cu;
    // 0x59407c: 0x0  nop
    ctx->pc = 0x59407cu;
    // NOP
}
