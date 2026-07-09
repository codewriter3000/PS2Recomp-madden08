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

// Function: FUN_003720f0
// Address: 0x3720f0 - 0x37215c
void FUN_003720f0_0x3720f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003720f0_0x3720f0");
#endif

    switch (ctx->pc) {
        case 0x3720f0u: goto label_3720f0;
        case 0x3720f4u: goto label_3720f4;
        case 0x3720f8u: goto label_3720f8;
        case 0x3720fcu: goto label_3720fc;
        case 0x372100u: goto label_372100;
        case 0x372104u: goto label_372104;
        case 0x372108u: goto label_372108;
        case 0x37210cu: goto label_37210c;
        case 0x372110u: goto label_372110;
        case 0x372114u: goto label_372114;
        case 0x372118u: goto label_372118;
        case 0x37211cu: goto label_37211c;
        case 0x372120u: goto label_372120;
        case 0x372124u: goto label_372124;
        case 0x372128u: goto label_372128;
        case 0x37212cu: goto label_37212c;
        case 0x372130u: goto label_372130;
        case 0x372134u: goto label_372134;
        case 0x372138u: goto label_372138;
        case 0x37213cu: goto label_37213c;
        case 0x372140u: goto label_372140;
        case 0x372144u: goto label_372144;
        case 0x372148u: goto label_372148;
        case 0x37214cu: goto label_37214c;
        case 0x372150u: goto label_372150;
        case 0x372154u: goto label_372154;
        case 0x372158u: goto label_372158;
        default: break;
    }

    ctx->pc = 0x3720f0u;

label_3720f0:
    // 0x3720f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3720f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3720f4:
    // 0x3720f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3720f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3720f8:
    // 0x3720f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3720f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3720fc:
    // 0x3720fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3720fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_372100:
    // 0x372100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_372104:
    // 0x372104: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x372104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_372108:
    // 0x372108: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x372108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_37210c:
    // 0x37210c: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x37210cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_372110:
    // 0x372110: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x372110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_372114:
    // 0x372114: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_372118:
    if (ctx->pc == 0x372118u) {
        ctx->pc = 0x372118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372114u;
        // 0x372118: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37211Cu;
        goto label_37211c;
    }
    ctx->pc = 0x372114u;
    {
        const bool branch_taken_0x372114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x372118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372114u;
        // 0x372118: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372114) {
            ctx->pc = 0x37213Cu;
            goto label_37213c;
        }
    }
    ctx->pc = 0x37211Cu;
label_37211c:
    // 0x37211c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x37211cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_372120:
    // 0x372120: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_372124:
    if (ctx->pc == 0x372124u) {
        ctx->pc = 0x372124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372120u;
        // 0x372124: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372128u;
        goto label_372128;
    }
    ctx->pc = 0x372120u;
    {
        const bool branch_taken_0x372120 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x372124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372120u;
        // 0x372124: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372120) {
            ctx->pc = 0x37213Cu;
            goto label_37213c;
        }
    }
    ctx->pc = 0x372128u;
label_372128:
    // 0x372128: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x372128u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37212c:
    // 0x37212c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x37212cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_372130:
    // 0x372130: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x372130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372134:
    // 0x372134: 0x60f809  jalr        $v1
label_372138:
    if (ctx->pc == 0x372138u) {
        ctx->pc = 0x372138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372134u;
        // 0x372138: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37213Cu;
        goto label_37213c;
    }
    ctx->pc = 0x372134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37213Cu);
        ctx->pc = 0x372138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372134u;
        // 0x372138: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372134u, 0x37213Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37213Cu;
label_37213c:
    // 0x37213c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37213cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372140:
    // 0x372140: 0xc0dcc22  jal         func_373088
label_372144:
    if (ctx->pc == 0x372144u) {
        ctx->pc = 0x372144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372140u;
        // 0x372144: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372148u;
        goto label_372148;
    }
    ctx->pc = 0x372140u;
    SET_GPR_U32(ctx, 31, 0x372148u);
    ctx->pc = 0x372144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372140u;
    // 0x372144: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x372140u, 0x372148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372148u;
label_372148:
    // 0x372148: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x372148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37214c:
    // 0x37214c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37214cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_372150:
    // 0x372150: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_372154:
    // 0x372154: 0x3e00008  jr          $ra
label_372158:
    if (ctx->pc == 0x372158u) {
        ctx->pc = 0x372158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372154u;
        // 0x372158: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37215Cu;
        goto label_fallthrough_0x372154;
    }
    ctx->pc = 0x372154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372154u;
        // 0x372158: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x372154:
    ctx->pc = 0x37215Cu;
}
