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

// Function: FUN_00388cd8
// Address: 0x388cd8 - 0x388d30
void FUN_00388cd8_0x388cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388cd8_0x388cd8");
#endif

    switch (ctx->pc) {
        case 0x388cd8u: goto label_388cd8;
        case 0x388cdcu: goto label_388cdc;
        case 0x388ce0u: goto label_388ce0;
        case 0x388ce4u: goto label_388ce4;
        case 0x388ce8u: goto label_388ce8;
        case 0x388cecu: goto label_388cec;
        case 0x388cf0u: goto label_388cf0;
        case 0x388cf4u: goto label_388cf4;
        case 0x388cf8u: goto label_388cf8;
        case 0x388cfcu: goto label_388cfc;
        case 0x388d00u: goto label_388d00;
        case 0x388d04u: goto label_388d04;
        case 0x388d08u: goto label_388d08;
        case 0x388d0cu: goto label_388d0c;
        case 0x388d10u: goto label_388d10;
        case 0x388d14u: goto label_388d14;
        case 0x388d18u: goto label_388d18;
        case 0x388d1cu: goto label_388d1c;
        case 0x388d20u: goto label_388d20;
        case 0x388d24u: goto label_388d24;
        case 0x388d28u: goto label_388d28;
        case 0x388d2cu: goto label_388d2c;
        default: break;
    }

    ctx->pc = 0x388cd8u;

label_388cd8:
    // 0x388cd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_388cdc:
    // 0x388cdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388ce0:
    // 0x388ce0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388ce4:
    // 0x388ce4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_388ce8:
    // 0x388ce8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388ce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388cec:
    // 0x388cec: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388cf0:
    // 0x388cf0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x388cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_388cf4:
    // 0x388cf4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x388cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_388cf8:
    // 0x388cf8: 0x40f809  jalr        $v0
label_388cfc:
    if (ctx->pc == 0x388CFCu) {
        ctx->pc = 0x388CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388CF8u;
        // 0x388cfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D00u;
        goto label_388d00;
    }
    ctx->pc = 0x388CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388D00u);
        ctx->pc = 0x388CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388CF8u;
        // 0x388cfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388CF8u, 0x388D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388D00u;
label_388d00:
    // 0x388d00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388d00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388d04:
    // 0x388d04: 0x8e240054  lw          $a0, 0x54($s1)
    ctx->pc = 0x388d04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_388d08:
    // 0x388d08: 0xc115d5a  jal         func_457568
label_388d0c:
    if (ctx->pc == 0x388D0Cu) {
        ctx->pc = 0x388D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D08u;
        // 0x388d0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D10u;
        goto label_388d10;
    }
    ctx->pc = 0x388D08u;
    SET_GPR_U32(ctx, 31, 0x388D10u);
    ctx->pc = 0x388D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388D08u;
    // 0x388d0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388D08u, 0x388D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388D10u;
label_388d10:
    // 0x388d10: 0xae300054  sw          $s0, 0x54($s1)
    ctx->pc = 0x388d10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
label_388d14:
    // 0x388d14: 0xc0e261c  jal         func_389870
label_388d18:
    if (ctx->pc == 0x388D18u) {
        ctx->pc = 0x388D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D14u;
        // 0x388d18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D1Cu;
        goto label_388d1c;
    }
    ctx->pc = 0x388D14u;
    SET_GPR_U32(ctx, 31, 0x388D1Cu);
    ctx->pc = 0x388D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388D14u;
    // 0x388d18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389870u, 0x388D14u, 0x388D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388D1Cu;
label_388d1c:
    // 0x388d1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388d20:
    // 0x388d20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388d20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388d24:
    // 0x388d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_388d28:
    // 0x388d28: 0x3e00008  jr          $ra
label_388d2c:
    if (ctx->pc == 0x388D2Cu) {
        ctx->pc = 0x388D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D28u;
        // 0x388d2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388D30u;
        goto label_fallthrough_0x388d28;
    }
    ctx->pc = 0x388D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388D28u;
        // 0x388d2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x388d28:
    ctx->pc = 0x388D30u;
}
