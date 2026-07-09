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

// Function: FUN_003cf9f0
// Address: 0x3cf9f0 - 0x3cfa58
void FUN_003cf9f0_0x3cf9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cf9f0_0x3cf9f0");
#endif

    switch (ctx->pc) {
        case 0x3cf9f0u: goto label_3cf9f0;
        case 0x3cf9f4u: goto label_3cf9f4;
        case 0x3cf9f8u: goto label_3cf9f8;
        case 0x3cf9fcu: goto label_3cf9fc;
        case 0x3cfa00u: goto label_3cfa00;
        case 0x3cfa04u: goto label_3cfa04;
        case 0x3cfa08u: goto label_3cfa08;
        case 0x3cfa0cu: goto label_3cfa0c;
        case 0x3cfa10u: goto label_3cfa10;
        case 0x3cfa14u: goto label_3cfa14;
        case 0x3cfa18u: goto label_3cfa18;
        case 0x3cfa1cu: goto label_3cfa1c;
        case 0x3cfa20u: goto label_3cfa20;
        case 0x3cfa24u: goto label_3cfa24;
        case 0x3cfa28u: goto label_3cfa28;
        case 0x3cfa2cu: goto label_3cfa2c;
        case 0x3cfa30u: goto label_3cfa30;
        case 0x3cfa34u: goto label_3cfa34;
        case 0x3cfa38u: goto label_3cfa38;
        case 0x3cfa3cu: goto label_3cfa3c;
        case 0x3cfa40u: goto label_3cfa40;
        case 0x3cfa44u: goto label_3cfa44;
        case 0x3cfa48u: goto label_3cfa48;
        case 0x3cfa4cu: goto label_3cfa4c;
        case 0x3cfa50u: goto label_3cfa50;
        case 0x3cfa54u: goto label_3cfa54;
        default: break;
    }

    ctx->pc = 0x3cf9f0u;

label_3cf9f0:
    // 0x3cf9f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cf9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cf9f4:
    // 0x3cf9f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cf9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cf9f8:
    // 0x3cf9f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cf9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cf9fc:
    // 0x3cf9fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cfa00:
    // 0x3cfa00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cfa00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cfa04:
    // 0x3cfa04: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3cfa04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cfa08:
    // 0x3cfa08: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cfa0c:
    if (ctx->pc == 0x3CFA0Cu) {
        ctx->pc = 0x3CFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA08u;
        // 0x3cfa0c: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFA10u;
        goto label_3cfa10;
    }
    ctx->pc = 0x3CFA08u;
    {
        const bool branch_taken_0x3cfa08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CFA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA08u;
        // 0x3cfa0c: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfa08) {
            ctx->pc = 0x3CFA30u;
            goto label_3cfa30;
        }
    }
    ctx->pc = 0x3CFA10u;
label_3cfa10:
    // 0x3cfa10: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cfa10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cfa14:
    // 0x3cfa14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cfa14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cfa18:
    // 0x3cfa18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cfa18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cfa1c:
    // 0x3cfa1c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cfa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cfa20:
    // 0x3cfa20: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cfa20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cfa24:
    // 0x3cfa24: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cfa24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cfa28:
    // 0x3cfa28: 0x60f809  jalr        $v1
label_3cfa2c:
    if (ctx->pc == 0x3CFA2Cu) {
        ctx->pc = 0x3CFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA28u;
        // 0x3cfa2c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFA30u;
        goto label_3cfa30;
    }
    ctx->pc = 0x3CFA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CFA30u);
        ctx->pc = 0x3CFA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA28u;
        // 0x3cfa2c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFA28u, 0x3CFA30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CFA30u;
label_3cfa30:
    // 0x3cfa30: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3cfa34:
    if (ctx->pc == 0x3CFA34u) {
        ctx->pc = 0x3CFA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA30u;
        // 0x3cfa34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFA38u;
        goto label_3cfa38;
    }
    ctx->pc = 0x3CFA30u;
    {
        const bool branch_taken_0x3cfa30 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CFA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA30u;
        // 0x3cfa34: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cfa30) {
            ctx->pc = 0x3CFA44u;
            goto label_3cfa44;
        }
    }
    ctx->pc = 0x3CFA38u;
label_3cfa38:
    // 0x3cfa38: 0xc115d3c  jal         func_4574F0
label_3cfa3c:
    if (ctx->pc == 0x3CFA3Cu) {
        ctx->pc = 0x3CFA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA38u;
        // 0x3cfa3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFA40u;
        goto label_3cfa40;
    }
    ctx->pc = 0x3CFA38u;
    SET_GPR_U32(ctx, 31, 0x3CFA40u);
    ctx->pc = 0x3CFA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CFA38u;
    // 0x3cfa3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CFA38u, 0x3CFA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CFA40u;
label_3cfa40:
    // 0x3cfa40: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cfa40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cfa44:
    // 0x3cfa44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cfa44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cfa48:
    // 0x3cfa48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cfa48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cfa4c:
    // 0x3cfa4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cfa4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cfa50:
    // 0x3cfa50: 0x3e00008  jr          $ra
label_3cfa54:
    if (ctx->pc == 0x3CFA54u) {
        ctx->pc = 0x3CFA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA50u;
        // 0x3cfa54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CFA58u;
        goto label_fallthrough_0x3cfa50;
    }
    ctx->pc = 0x3CFA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CFA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CFA50u;
        // 0x3cfa54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CFA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cfa50:
    ctx->pc = 0x3CFA58u;
}
