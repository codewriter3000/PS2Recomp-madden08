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

// Function: sub_0054DED0
// Address: 0x54ded0 - 0x54dfa0
void sub_0054DED0_0x54ded0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054DED0_0x54ded0");
#endif

    switch (ctx->pc) {
        case 0x54deecu: goto label_54deec;
        case 0x54def8u: goto label_54def8;
        case 0x54df00u: goto label_54df00;
        case 0x54df10u: goto label_54df10;
        case 0x54df20u: goto label_54df20;
        case 0x54df30u: goto label_54df30;
        case 0x54df3cu: goto label_54df3c;
        case 0x54df4cu: goto label_54df4c;
        case 0x54df5cu: goto label_54df5c;
        case 0x54df64u: goto label_54df64;
        case 0x54df74u: goto label_54df74;
        case 0x54df7cu: goto label_54df7c;
        case 0x54df84u: goto label_54df84;
        default: break;
    }

    ctx->pc = 0x54ded0u;

    // 0x54ded0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54ded0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54ded4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54ded4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54ded8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54ded8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54dedc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54dedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54dee0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54dee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54dee4: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x54DEE4u;
    SET_GPR_U32(ctx, 31, 0x54DEECu);
    ctx->pc = 0x54DEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DEE4u;
    // 0x54dee8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x54DEE4u, 0x54DEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DEECu;
label_54deec:
    // 0x54deec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x54deecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54def0: 0xc1534d8  jal         func_54D360
    ctx->pc = 0x54DEF0u;
    SET_GPR_U32(ctx, 31, 0x54DEF8u);
    ctx->pc = 0x54DEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DEF0u;
    // 0x54def4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D360u, 0x54DEF0u, 0x54DEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DEF8u;
label_54def8:
    // 0x54def8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x54DEF8u;
    SET_GPR_U32(ctx, 31, 0x54DF00u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x54DEF8u, 0x54DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DF00u;
label_54df00:
    // 0x54df00: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54DF00u;
    {
        const bool branch_taken_0x54df00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x54df00) {
            ctx->pc = 0x54DF18u;
            goto label_54df18;
        }
    }
    ctx->pc = 0x54DF08u;
    // 0x54df08: 0xc1536ea  jal         func_54DBA8
    ctx->pc = 0x54DF08u;
    SET_GPR_U32(ctx, 31, 0x54DF10u);
    ctx->pc = 0x54DBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DBA8u, 0x54DF08u, 0x54DF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DF10u;
label_54df10:
    // 0x54df10: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x54DF10u;
    {
        const bool branch_taken_0x54df10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54DF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DF10u;
        // 0x54df14: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54df10) {
            ctx->pc = 0x54DF88u;
            goto label_54df88;
        }
    }
    ctx->pc = 0x54DF18u;
label_54df18:
    // 0x54df18: 0xc153792  jal         func_54DE48
    ctx->pc = 0x54DF18u;
    SET_GPR_U32(ctx, 31, 0x54DF20u);
    ctx->pc = 0x54DE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DE48u, 0x54DF18u, 0x54DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DF20u;
label_54df20:
    // 0x54df20: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x54DF20u;
    {
        const bool branch_taken_0x54df20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DF20u;
        // 0x54df24: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54df20) {
            ctx->pc = 0x54DF88u;
            goto label_54df88;
        }
    }
    ctx->pc = 0x54DF28u;
    // 0x54df28: 0xc1536ec  jal         func_54DBB0
    ctx->pc = 0x54DF28u;
    SET_GPR_U32(ctx, 31, 0x54DF30u);
    ctx->pc = 0x54DBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DBB0u, 0x54DF28u, 0x54DF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DF30u;
label_54df30:
    // 0x54df30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54df30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54df34: 0xc1535d2  jal         func_54D748
    ctx->pc = 0x54DF34u;
    SET_GPR_U32(ctx, 31, 0x54DF3Cu);
    ctx->pc = 0x54DF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DF34u;
    // 0x54df38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D748u, 0x54DF34u, 0x54DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DF3Cu;
label_54df3c:
    // 0x54df3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54df3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54df40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x54df40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54df44: 0xc153564  jal         func_54D590
    ctx->pc = 0x54DF44u;
    SET_GPR_U32(ctx, 31, 0x54DF4Cu);
    ctx->pc = 0x54DF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DF44u;
    // 0x54df48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D590u, 0x54DF44u, 0x54DF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DF4Cu;
label_54df4c:
    // 0x54df4c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x54df4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54df50: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54df50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54df54: 0xc1535f0  jal         func_54D7C0
    ctx->pc = 0x54DF54u;
    SET_GPR_U32(ctx, 31, 0x54DF5Cu);
    ctx->pc = 0x54DF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DF54u;
    // 0x54df58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D7C0u, 0x54DF54u, 0x54DF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DF5Cu;
label_54df5c:
    // 0x54df5c: 0xc153758  jal         func_54DD60
    ctx->pc = 0x54DF5Cu;
    SET_GPR_U32(ctx, 31, 0x54DF64u);
    ctx->pc = 0x54DD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DD60u, 0x54DF5Cu, 0x54DF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DF64u;
label_54df64:
    // 0x54df64: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x54DF64u;
    {
        const bool branch_taken_0x54df64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x54df64) {
            ctx->pc = 0x54DF74u;
            goto label_54df74;
        }
    }
    ctx->pc = 0x54DF6Cu;
    // 0x54df6c: 0xc1536a8  jal         func_54DAA0
    ctx->pc = 0x54DF6Cu;
    SET_GPR_U32(ctx, 31, 0x54DF74u);
    ctx->pc = 0x54DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DAA0u, 0x54DF6Cu, 0x54DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DF74u;
label_54df74:
    // 0x54df74: 0xc15353a  jal         func_54D4E8
    ctx->pc = 0x54DF74u;
    SET_GPR_U32(ctx, 31, 0x54DF7Cu);
    ctx->pc = 0x54DF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DF74u;
    // 0x54df78: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D4E8u, 0x54DF74u, 0x54DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DF7Cu;
label_54df7c:
    // 0x54df7c: 0xc1472be  jal         func_51CAF8
    ctx->pc = 0x54DF7Cu;
    SET_GPR_U32(ctx, 31, 0x54DF84u);
    ctx->pc = 0x54DF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54DF7Cu;
    // 0x54df80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CAF8u, 0x54DF7Cu, 0x54DF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54DF84u;
label_54df84:
    // 0x54df84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54df84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_54df88:
    // 0x54df88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54df88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54df8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54df8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54df90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54df90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54df94: 0x3e00008  jr          $ra
    ctx->pc = 0x54DF94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54DF94u;
        // 0x54df98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54DF94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54DF9Cu;
    // 0x54df9c: 0x0  nop
    ctx->pc = 0x54df9cu;
    // NOP
}
