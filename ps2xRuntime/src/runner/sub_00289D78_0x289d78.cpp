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

// Function: sub_00289D78
// Address: 0x289d78 - 0x289ef8
void sub_00289D78_0x289d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00289D78_0x289d78");
#endif

    switch (ctx->pc) {
        case 0x289de4u: goto label_289de4;
        case 0x289e74u: goto label_289e74;
        case 0x289e7cu: goto label_289e7c;
        case 0x289e84u: goto label_289e84;
        case 0x289ee8u: goto label_289ee8;
        default: break;
    }

    ctx->pc = 0x289d78u;

    // 0x289d78: 0x8f83f804  lw          $v1, -0x7FC($gp)
    ctx->pc = 0x289d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965252)));
    // 0x289d7c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x289d7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x289d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x289d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x289d84: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x289d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x289d88: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x289d88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x289d8c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x289D8Cu;
    {
        const bool branch_taken_0x289d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x289D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289D8Cu;
        // 0x289d90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289d8c) {
            ctx->pc = 0x289DC0u;
            goto label_289dc0;
        }
    }
    ctx->pc = 0x289D94u;
    // 0x289d94: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x289d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x289d98: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x289D98u;
    {
        const bool branch_taken_0x289d98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x289D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289D98u;
        // 0x289d9c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289d98) {
            ctx->pc = 0x289DC0u;
            goto label_289dc0;
        }
    }
    ctx->pc = 0x289DA0u;
    // 0x289da0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x289DA0u;
    {
        const bool branch_taken_0x289da0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x289DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289DA0u;
        // 0x289da4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289da0) {
            ctx->pc = 0x289DC0u;
            goto label_289dc0;
        }
    }
    ctx->pc = 0x289DA8u;
    // 0x289da8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x289DA8u;
    {
        const bool branch_taken_0x289da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x289DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289DA8u;
        // 0x289dac: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289da8) {
            ctx->pc = 0x289DC0u;
            goto label_289dc0;
        }
    }
    ctx->pc = 0x289DB0u;
    // 0x289db0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x289DB0u;
    {
        const bool branch_taken_0x289db0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x289DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289DB0u;
        // 0x289db4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289db0) {
            ctx->pc = 0x289DC0u;
            goto label_289dc0;
        }
    }
    ctx->pc = 0x289DB8u;
    // 0x289db8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x289DB8u;
    {
        const bool branch_taken_0x289db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x289DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289DB8u;
        // 0x289dbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289db8) {
            ctx->pc = 0x289DC8u;
            goto label_289dc8;
        }
    }
    ctx->pc = 0x289DC0u;
label_289dc0:
    // 0x289dc0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x289dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289dc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x289dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_289dc8:
    // 0x289dc8: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x289DC8u;
    {
        const bool branch_taken_0x289dc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x289DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289DC8u;
        // 0x289dcc: 0x3c030088  lui         $v1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289dc8) {
            ctx->pc = 0x289DECu;
            goto label_289dec;
        }
    }
    ctx->pc = 0x289DD0u;
    // 0x289dd0: 0x9382f80d  lbu         $v0, -0x7F3($gp)
    ctx->pc = 0x289dd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294965261)));
    // 0x289dd4: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x289DD4u;
    {
        const bool branch_taken_0x289dd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x289dd4) {
            ctx->pc = 0x289E74u;
            goto label_289e74;
        }
    }
    ctx->pc = 0x289DDCu;
    // 0x289ddc: 0xc071884  jal         func_1C6210
    ctx->pc = 0x289DDCu;
    SET_GPR_U32(ctx, 31, 0x289DE4u);
    ctx->pc = 0x1C6210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C6210u, 0x289DDCu, 0x289DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289DE4u;
label_289de4:
    // 0x289de4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x289DE4u;
    {
        const bool branch_taken_0x289de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x289de4) {
            ctx->pc = 0x289E74u;
            goto label_289e74;
        }
    }
    ctx->pc = 0x289DECu;
label_289dec:
    // 0x289dec: 0x340698a0  ori         $a2, $zero, 0x98A0
    ctx->pc = 0x289decu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x289df0: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x289df0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x289df4: 0x34c6828c  ori         $a2, $a2, 0x828C
    ctx->pc = 0x289df4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33420);
    // 0x289df8: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x289df8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x289dfc: 0x34c682a6  ori         $a2, $a2, 0x82A6
    ctx->pc = 0x289dfcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)33446);
    // 0x289e00: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x289e00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x289e04: 0x34c64550  ori         $a2, $a2, 0x4550
    ctx->pc = 0x289e04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17744);
    // 0x289e08: 0x24635968  addiu       $v1, $v1, 0x5968
    ctx->pc = 0x289e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22888));
    // 0x289e0c: 0x340498a0  ori         $a0, $zero, 0x98A0
    ctx->pc = 0x289e0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x289e10: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x289e10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x289e14: 0x3484828c  ori         $a0, $a0, 0x828C
    ctx->pc = 0x289e14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)33420);
    // 0x289e18: 0x42438  dsll        $a0, $a0, 16
    ctx->pc = 0x289e18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 16);
    // 0x289e1c: 0x34849e84  ori         $a0, $a0, 0x9E84
    ctx->pc = 0x289e1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)40580);
    // 0x289e20: 0x423f8  dsll        $a0, $a0, 15
    ctx->pc = 0x289e20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 15);
    // 0x289e24: 0x34844550  ori         $a0, $a0, 0x4550
    ctx->pc = 0x289e24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17744);
    // 0x289e28: 0x340598a0  ori         $a1, $zero, 0x98A0
    ctx->pc = 0x289e28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x289e2c: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x289e2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x289e30: 0x34a5828c  ori         $a1, $a1, 0x828C
    ctx->pc = 0x289e30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)33420);
    // 0x289e34: 0x52c38  dsll        $a1, $a1, 16
    ctx->pc = 0x289e34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 16);
    // 0x289e38: 0x34a59886  ori         $a1, $a1, 0x9886
    ctx->pc = 0x289e38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39046);
    // 0x289e3c: 0x52bf8  dsll        $a1, $a1, 15
    ctx->pc = 0x289e3cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 15);
    // 0x289e40: 0x34a54550  ori         $a1, $a1, 0x4550
    ctx->pc = 0x289e40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17744);
    // 0x289e44: 0x340298a0  ori         $v0, $zero, 0x98A0
    ctx->pc = 0x289e44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x289e48: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x289e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x289e4c: 0x3442828c  ori         $v0, $v0, 0x828C
    ctx->pc = 0x289e4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33420);
    // 0x289e50: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x289e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x289e54: 0x3442a686  ori         $v0, $v0, 0xA686
    ctx->pc = 0x289e54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)42630);
    // 0x289e58: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x289e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x289e5c: 0x34424550  ori         $v0, $v0, 0x4550
    ctx->pc = 0x289e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17744);
    // 0x289e60: 0xfc620028  sd          $v0, 0x28($v1)
    ctx->pc = 0x289e60u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 40), GPR_U64(ctx, 2));
    // 0x289e64: 0xfc660010  sd          $a2, 0x10($v1)
    ctx->pc = 0x289e64u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 6));
    // 0x289e68: 0xfc640018  sd          $a0, 0x18($v1)
    ctx->pc = 0x289e68u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 4));
    // 0x289e6c: 0xc07178a  jal         func_1C5E28
    ctx->pc = 0x289E6Cu;
    SET_GPR_U32(ctx, 31, 0x289E74u);
    ctx->pc = 0x289E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289E6Cu;
    // 0x289e70: 0xfc650020  sd          $a1, 0x20($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 32), GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E28u, 0x289E6Cu, 0x289E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289E74u;
label_289e74:
    // 0x289e74: 0xc0a2ad6  jal         func_28AB58
    ctx->pc = 0x289E74u;
    SET_GPR_U32(ctx, 31, 0x289E7Cu);
    ctx->pc = 0x28AB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28AB58u, 0x289E74u, 0x289E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289E7Cu;
label_289e7c:
    // 0x289e7c: 0xc0a2aee  jal         func_28ABB8
    ctx->pc = 0x289E7Cu;
    SET_GPR_U32(ctx, 31, 0x289E84u);
    ctx->pc = 0x28ABB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28ABB8u, 0x289E7Cu, 0x289E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289E84u;
label_289e84:
    // 0x289e84: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x289e84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x289e88: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x289e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x289e8c: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x289e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x289e90: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x289e90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289e94: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x289e94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x289e98: 0x2409001f  addiu       $t1, $zero, 0x1F
    ctx->pc = 0x289e98u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x289e9c: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x289e9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x289ea0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x289ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x289ea4: 0xa783f7f0  sh          $v1, -0x810($gp)
    ctx->pc = 0x289ea4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965232), (uint16_t)GPR_U32(ctx, 3));
    // 0x289ea8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x289ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x289eac: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x289eacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x289eb0: 0xa786f7f8  sh          $a2, -0x808($gp)
    ctx->pc = 0x289eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965240), (uint16_t)GPR_U32(ctx, 6));
    // 0x289eb4: 0xa787f7fc  sh          $a3, -0x804($gp)
    ctx->pc = 0x289eb4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965244), (uint16_t)GPR_U32(ctx, 7));
    // 0x289eb8: 0xaf88f800  sw          $t0, -0x800($gp)
    ctx->pc = 0x289eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965248), GPR_U32(ctx, 8));
    // 0x289ebc: 0xaf89f804  sw          $t1, -0x7FC($gp)
    ctx->pc = 0x289ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965252), GPR_U32(ctx, 9));
    // 0x289ec0: 0xa78af808  sh          $t2, -0x7F8($gp)
    ctx->pc = 0x289ec0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965256), (uint16_t)GPR_U32(ctx, 10));
    // 0x289ec4: 0xa782f7f6  sh          $v0, -0x80A($gp)
    ctx->pc = 0x289ec4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965238), (uint16_t)GPR_U32(ctx, 2));
    // 0x289ec8: 0xa780f7ec  sh          $zero, -0x814($gp)
    ctx->pc = 0x289ec8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965228), (uint16_t)GPR_U32(ctx, 0));
    // 0x289ecc: 0xa780f7ee  sh          $zero, -0x812($gp)
    ctx->pc = 0x289eccu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965230), (uint16_t)GPR_U32(ctx, 0));
    // 0x289ed0: 0xa782f7f2  sh          $v0, -0x80E($gp)
    ctx->pc = 0x289ed0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965234), (uint16_t)GPR_U32(ctx, 2));
    // 0x289ed4: 0xa782f7f4  sh          $v0, -0x80C($gp)
    ctx->pc = 0x289ed4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965236), (uint16_t)GPR_U32(ctx, 2));
    // 0x289ed8: 0xa380f7fa  sb          $zero, -0x806($gp)
    ctx->pc = 0x289ed8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965242), (uint8_t)GPR_U32(ctx, 0));
    // 0x289edc: 0xa380f80c  sb          $zero, -0x7F4($gp)
    ctx->pc = 0x289edcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965260), (uint8_t)GPR_U32(ctx, 0));
    // 0x289ee0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x289EE0u;
    SET_GPR_U32(ctx, 31, 0x289EE8u);
    ctx->pc = 0x289EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289EE0u;
    // 0x289ee4: 0xa380f80a  sb          $zero, -0x7F6($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965258), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x289EE0u, 0x289EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289EE8u;
label_289ee8:
    // 0x289ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x289ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x289eec: 0x3e00008  jr          $ra
    ctx->pc = 0x289EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x289EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289EECu;
        // 0x289ef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289EF4u;
    // 0x289ef4: 0x0  nop
    ctx->pc = 0x289ef4u;
    // NOP
}
