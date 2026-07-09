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

// Function: FUN_00357dc8
// Address: 0x357dc8 - 0x357e68
void FUN_00357dc8_0x357dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00357dc8_0x357dc8");
#endif

    switch (ctx->pc) {
        case 0x357dfcu: goto label_357dfc;
        case 0x357e18u: goto label_357e18;
        case 0x357e20u: goto label_357e20;
        case 0x357e34u: goto label_357e34;
        case 0x357e40u: goto label_357e40;
        case 0x357e4cu: goto label_357e4c;
        default: break;
    }

    ctx->pc = 0x357dc8u;

    // 0x357dc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x357dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x357dcc: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x357dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x357dd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x357dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x357dd4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x357dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x357dd8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x357dd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357ddc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x357ddcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x357de0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x357de0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357de4: 0x3c056361  lui         $a1, 0x6361
    ctx->pc = 0x357de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25441 << 16));
    // 0x357de8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x357de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x357dec: 0x34a57473  ori         $a1, $a1, 0x7473
    ctx->pc = 0x357decu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29811);
    // 0x357df0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x357df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x357df4: 0xc0fc8da  jal         func_3F2368
    ctx->pc = 0x357DF4u;
    SET_GPR_U32(ctx, 31, 0x357DFCu);
    ctx->pc = 0x357DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357DF4u;
    // 0x357df8: 0x8c440034  lw          $a0, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F2368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F2368u, 0x357DF4u, 0x357DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357DFCu;
label_357dfc:
    // 0x357dfc: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x357dfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x357e00: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x357E00u;
    {
        const bool branch_taken_0x357e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x357E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E00u;
        // 0x357e04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x357e00) {
            ctx->pc = 0x357E54u;
            goto label_357e54;
        }
    }
    ctx->pc = 0x357E08u;
    // 0x357e08: 0x6220013  bltzl       $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x357E08u;
    {
        const bool branch_taken_0x357e08 = (GPR_S32(ctx, 17) < 0);
        if (branch_taken_0x357e08) {
            ctx->pc = 0x357E0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x357E08u;
            // 0x357e0c: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x357E58u;
            goto label_357e58;
        }
    }
    ctx->pc = 0x357E10u;
    // 0x357e10: 0xc117a02  jal         func_45E808
    ctx->pc = 0x357E10u;
    SET_GPR_U32(ctx, 31, 0x357E18u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x357E10u, 0x357E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E18u;
label_357e18:
    // 0x357e18: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x357E18u;
    SET_GPR_U32(ctx, 31, 0x357E20u);
    ctx->pc = 0x357E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357E18u;
    // 0x357e1c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x357E18u, 0x357E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E20u;
label_357e20:
    // 0x357e20: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x357e20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357e24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x357e24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357e28: 0x24040164  addiu       $a0, $zero, 0x164
    ctx->pc = 0x357e28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 356));
    // 0x357e2c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x357E2Cu;
    SET_GPR_U32(ctx, 31, 0x357E34u);
    ctx->pc = 0x357E30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357E2Cu;
    // 0x357e30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x357E2Cu, 0x357E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E34u;
label_357e34:
    // 0x357e34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x357e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357e38: 0xc0dcd1a  jal         func_373468
    ctx->pc = 0x357E38u;
    SET_GPR_U32(ctx, 31, 0x357E40u);
    ctx->pc = 0x357E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357E38u;
    // 0x357e3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373468u, 0x357E38u, 0x357E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E40u;
label_357e40:
    // 0x357e40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x357e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357e44: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x357E44u;
    SET_GPR_U32(ctx, 31, 0x357E4Cu);
    ctx->pc = 0x357E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x357E44u;
    // 0x357e48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x357E44u, 0x357E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x357E4Cu;
label_357e4c:
    // 0x357e4c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x357e4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x357e50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x357e50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_357e54:
    // 0x357e54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x357e54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_357e58:
    // 0x357e58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x357e58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x357e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x357e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x357e60: 0x3e00008  jr          $ra
    ctx->pc = 0x357E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x357E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x357E60u;
        // 0x357e64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x357E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x357E68u;
}
