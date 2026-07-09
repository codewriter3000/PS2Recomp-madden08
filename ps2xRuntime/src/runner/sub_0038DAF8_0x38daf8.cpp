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

// Function: sub_0038DAF8
// Address: 0x38daf8 - 0x38db50
void sub_0038DAF8_0x38daf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038DAF8_0x38daf8");
#endif

    switch (ctx->pc) {
        case 0x38daf8u: goto label_38daf8;
        case 0x38dafcu: goto label_38dafc;
        case 0x38db00u: goto label_38db00;
        case 0x38db04u: goto label_38db04;
        case 0x38db08u: goto label_38db08;
        case 0x38db0cu: goto label_38db0c;
        case 0x38db10u: goto label_38db10;
        case 0x38db14u: goto label_38db14;
        case 0x38db18u: goto label_38db18;
        case 0x38db1cu: goto label_38db1c;
        case 0x38db20u: goto label_38db20;
        case 0x38db24u: goto label_38db24;
        case 0x38db28u: goto label_38db28;
        case 0x38db2cu: goto label_38db2c;
        case 0x38db30u: goto label_38db30;
        case 0x38db34u: goto label_38db34;
        case 0x38db38u: goto label_38db38;
        case 0x38db3cu: goto label_38db3c;
        case 0x38db40u: goto label_38db40;
        case 0x38db44u: goto label_38db44;
        case 0x38db48u: goto label_38db48;
        case 0x38db4cu: goto label_38db4c;
        default: break;
    }

    ctx->pc = 0x38daf8u;

label_38daf8:
    // 0x38daf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38daf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38dafc:
    // 0x38dafc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38dafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38db00:
    // 0x38db00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38db00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38db04:
    // 0x38db04: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x38db04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38db08:
    // 0x38db08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38db08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38db0c:
    // 0x38db0c: 0xc0e355c  jal         func_38D570
label_38db10:
    if (ctx->pc == 0x38DB10u) {
        ctx->pc = 0x38DB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DB0Cu;
        // 0x38db10: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DB14u;
        goto label_38db14;
    }
    ctx->pc = 0x38DB0Cu;
    SET_GPR_U32(ctx, 31, 0x38DB14u);
    ctx->pc = 0x38DB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DB0Cu;
    // 0x38db10: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D570u, 0x38DB0Cu, 0x38DB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DB14u;
label_38db14:
    // 0x38db14: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38db14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38db18:
    // 0x38db18: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x38db18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_38db1c:
    // 0x38db1c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x38db1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_38db20:
    // 0x38db20: 0xa0f809  jalr        $a1
label_38db24:
    if (ctx->pc == 0x38DB24u) {
        ctx->pc = 0x38DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DB20u;
        // 0x38db24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DB28u;
        goto label_38db28;
    }
    ctx->pc = 0x38DB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38DB28u);
        ctx->pc = 0x38DB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DB20u;
        // 0x38db24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DB20u, 0x38DB28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38DB28u;
label_38db28:
    // 0x38db28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38db28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38db2c:
    // 0x38db2c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38db2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38db30:
    // 0x38db30: 0xc117104  jal         func_45C410
label_38db34:
    if (ctx->pc == 0x38DB34u) {
        ctx->pc = 0x38DB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DB30u;
        // 0x38db34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DB38u;
        goto label_38db38;
    }
    ctx->pc = 0x38DB30u;
    SET_GPR_U32(ctx, 31, 0x38DB38u);
    ctx->pc = 0x38DB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DB30u;
    // 0x38db34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x38DB30u, 0x38DB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DB38u;
label_38db38:
    // 0x38db38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38db38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38db3c:
    // 0x38db3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38db3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38db40:
    // 0x38db40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38db40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38db44:
    // 0x38db44: 0x3e00008  jr          $ra
label_38db48:
    if (ctx->pc == 0x38DB48u) {
        ctx->pc = 0x38DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DB44u;
        // 0x38db48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DB4Cu;
        goto label_38db4c;
    }
    ctx->pc = 0x38DB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DB44u;
        // 0x38db48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38DB4Cu;
label_38db4c:
    // 0x38db4c: 0x0  nop
    ctx->pc = 0x38db4cu;
    // NOP
}
