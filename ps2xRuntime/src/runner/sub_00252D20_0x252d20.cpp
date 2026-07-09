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

// Function: sub_00252D20
// Address: 0x252d20 - 0x252e50
void sub_00252D20_0x252d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252D20_0x252d20");
#endif

    switch (ctx->pc) {
        case 0x252d6cu: goto label_252d6c;
        case 0x252d7cu: goto label_252d7c;
        case 0x252d90u: goto label_252d90;
        case 0x252da0u: goto label_252da0;
        case 0x252dd4u: goto label_252dd4;
        case 0x252de4u: goto label_252de4;
        case 0x252df8u: goto label_252df8;
        case 0x252e18u: goto label_252e18;
        case 0x252e28u: goto label_252e28;
        default: break;
    }

    ctx->pc = 0x252d20u;

    // 0x252d20: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x252d20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x252d24: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x252d24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x252d28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x252d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x252d2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x252d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x252d30: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x252d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x252d34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x252d38: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x252d38u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252d3c: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x252d3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x252d40: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x252D40u;
    {
        const bool branch_taken_0x252d40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x252D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252D40u;
        // 0x252d44: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252d40) {
            ctx->pc = 0x252E30u;
            goto label_252e30;
        }
    }
    ctx->pc = 0x252D48u;
    // 0x252d48: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x252d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x252d4c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x252d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x252d50: 0x24423960  addiu       $v0, $v0, 0x3960
    ctx->pc = 0x252d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14688));
    // 0x252d54: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x252d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x252d58: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x252d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x252d5c: 0x800008  jr          $a0
    ctx->pc = 0x252D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x252D64u: goto label_252d64;
            case 0x252D74u: goto label_252d74;
            case 0x252D84u: goto label_252d84;
            case 0x252D98u: goto label_252d98;
            case 0x252DA8u: goto label_252da8;
            case 0x252DDCu: goto label_252ddc;
            case 0x252DECu: goto label_252dec;
            case 0x252E00u: goto label_252e00;
            case 0x252E20u: goto label_252e20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252D5Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x252D64u;
label_252d64:
    // 0x252d64: 0xc094a3e  jal         func_2528F8
    ctx->pc = 0x252D64u;
    SET_GPR_U32(ctx, 31, 0x252D6Cu);
    ctx->pc = 0x2528F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2528F8u, 0x252D64u, 0x252D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D6Cu;
label_252d6c:
    // 0x252d6c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x252D6Cu;
    {
        const bool branch_taken_0x252d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252D6Cu;
        // 0x252d70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252d6c) {
            ctx->pc = 0x252E3Cu;
            goto label_252e3c;
        }
    }
    ctx->pc = 0x252D74u;
label_252d74:
    // 0x252d74: 0xc094a5a  jal         func_252968
    ctx->pc = 0x252D74u;
    SET_GPR_U32(ctx, 31, 0x252D7Cu);
    ctx->pc = 0x252968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252968u, 0x252D74u, 0x252D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D7Cu;
label_252d7c:
    // 0x252d7c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x252D7Cu;
    {
        const bool branch_taken_0x252d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252D7Cu;
        // 0x252d80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252d7c) {
            ctx->pc = 0x252E3Cu;
            goto label_252e3c;
        }
    }
    ctx->pc = 0x252D84u;
label_252d84:
    // 0x252d84: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x252d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x252d88: 0xc094b2e  jal         func_252CB8
    ctx->pc = 0x252D88u;
    SET_GPR_U32(ctx, 31, 0x252D90u);
    ctx->pc = 0x252D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252D88u;
    // 0x252d8c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252CB8u, 0x252D88u, 0x252D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252D90u;
label_252d90:
    // 0x252d90: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x252D90u;
    {
        const bool branch_taken_0x252d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252D90u;
        // 0x252d94: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252d90) {
            ctx->pc = 0x252E38u;
            goto label_252e38;
        }
    }
    ctx->pc = 0x252D98u;
label_252d98:
    // 0x252d98: 0xc094aca  jal         func_252B28
    ctx->pc = 0x252D98u;
    SET_GPR_U32(ctx, 31, 0x252DA0u);
    ctx->pc = 0x252D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252D98u;
    // 0x252d9c: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252B28u, 0x252D98u, 0x252DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252DA0u;
label_252da0:
    // 0x252da0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x252DA0u;
    {
        const bool branch_taken_0x252da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252DA0u;
        // 0x252da4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252da0) {
            ctx->pc = 0x252E38u;
            goto label_252e38;
        }
    }
    ctx->pc = 0x252DA8u;
label_252da8:
    // 0x252da8: 0x8d420008  lw          $v0, 0x8($t2)
    ctx->pc = 0x252da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x252dac: 0x8d43000c  lw          $v1, 0xC($t2)
    ctx->pc = 0x252dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 12)));
    // 0x252db0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x252db0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x252db4: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x252db4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x252db8: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x252db8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x252dbc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x252dbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x252dc0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x252dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x252dc4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x252dc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x252dc8: 0x8c680008  lw          $t0, 0x8($v1)
    ctx->pc = 0x252dc8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x252dcc: 0xc094ad4  jal         func_252B50
    ctx->pc = 0x252DCCu;
    SET_GPR_U32(ctx, 31, 0x252DD4u);
    ctx->pc = 0x252DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252DCCu;
    // 0x252dd0: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252B50u, 0x252DCCu, 0x252DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252DD4u;
label_252dd4:
    // 0x252dd4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x252DD4u;
    {
        const bool branch_taken_0x252dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252DD4u;
        // 0x252dd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252dd4) {
            ctx->pc = 0x252E3Cu;
            goto label_252e3c;
        }
    }
    ctx->pc = 0x252DDCu;
label_252ddc:
    // 0x252ddc: 0xc094a96  jal         func_252A58
    ctx->pc = 0x252DDCu;
    SET_GPR_U32(ctx, 31, 0x252DE4u);
    ctx->pc = 0x252DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252DDCu;
    // 0x252de0: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252A58u, 0x252DDCu, 0x252DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252DE4u;
label_252de4:
    // 0x252de4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x252DE4u;
    {
        const bool branch_taken_0x252de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252DE4u;
        // 0x252de8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252de4) {
            ctx->pc = 0x252E3Cu;
            goto label_252e3c;
        }
    }
    ctx->pc = 0x252DECu;
label_252dec:
    // 0x252dec: 0x8d450004  lw          $a1, 0x4($t2)
    ctx->pc = 0x252decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x252df0: 0xc094b08  jal         func_252C20
    ctx->pc = 0x252DF0u;
    SET_GPR_U32(ctx, 31, 0x252DF8u);
    ctx->pc = 0x252DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252DF0u;
    // 0x252df4: 0x8d440000  lw          $a0, 0x0($t2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252C20u, 0x252DF0u, 0x252DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252DF8u;
label_252df8:
    // 0x252df8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x252DF8u;
    {
        const bool branch_taken_0x252df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252DF8u;
        // 0x252dfc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252df8) {
            ctx->pc = 0x252E38u;
            goto label_252e38;
        }
    }
    ctx->pc = 0x252E00u;
label_252e00:
    // 0x252e00: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x252e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x252e04: 0x8d440000  lw          $a0, 0x0($t2)
    ctx->pc = 0x252e04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x252e08: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x252e08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x252e0c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x252e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x252e10: 0xc094aba  jal         func_252AE8
    ctx->pc = 0x252E10u;
    SET_GPR_U32(ctx, 31, 0x252E18u);
    ctx->pc = 0x252E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252E10u;
    // 0x252e14: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x252AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x252AE8u, 0x252E10u, 0x252E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252E18u;
label_252e18:
    // 0x252e18: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x252E18u;
    {
        const bool branch_taken_0x252e18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252E18u;
        // 0x252e1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252e18) {
            ctx->pc = 0x252E3Cu;
            goto label_252e3c;
        }
    }
    ctx->pc = 0x252E20u;
label_252e20:
    // 0x252e20: 0xc094a74  jal         func_2529D0
    ctx->pc = 0x252E20u;
    SET_GPR_U32(ctx, 31, 0x252E28u);
    ctx->pc = 0x2529D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2529D0u, 0x252E20u, 0x252E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252E28u;
label_252e28:
    // 0x252e28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x252E28u;
    {
        const bool branch_taken_0x252e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252E28u;
        // 0x252e2c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252e28) {
            ctx->pc = 0x252E38u;
            goto label_252e38;
        }
    }
    ctx->pc = 0x252E30u;
label_252e30:
    // 0x252e30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x252E30u;
    {
        const bool branch_taken_0x252e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252E30u;
        // 0x252e34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252e30) {
            ctx->pc = 0x252E3Cu;
            goto label_252e3c;
        }
    }
    ctx->pc = 0x252E38u;
label_252e38:
    // 0x252e38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x252e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_252e3c:
    // 0x252e3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x252e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252e40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252e40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252e44: 0x3e00008  jr          $ra
    ctx->pc = 0x252E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252E44u;
        // 0x252e48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252E44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252E4Cu;
    // 0x252e4c: 0x0  nop
    ctx->pc = 0x252e4cu;
    // NOP
}
