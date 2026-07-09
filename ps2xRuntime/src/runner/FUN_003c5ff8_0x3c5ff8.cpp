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

// Function: FUN_003c5ff8
// Address: 0x3c5ff8 - 0x3c6078
void FUN_003c5ff8_0x3c5ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c5ff8_0x3c5ff8");
#endif

    switch (ctx->pc) {
        case 0x3c5ff8u: goto label_3c5ff8;
        case 0x3c5ffcu: goto label_3c5ffc;
        case 0x3c6000u: goto label_3c6000;
        case 0x3c6004u: goto label_3c6004;
        case 0x3c6008u: goto label_3c6008;
        case 0x3c600cu: goto label_3c600c;
        case 0x3c6010u: goto label_3c6010;
        case 0x3c6014u: goto label_3c6014;
        case 0x3c6018u: goto label_3c6018;
        case 0x3c601cu: goto label_3c601c;
        case 0x3c6020u: goto label_3c6020;
        case 0x3c6024u: goto label_3c6024;
        case 0x3c6028u: goto label_3c6028;
        case 0x3c602cu: goto label_3c602c;
        case 0x3c6030u: goto label_3c6030;
        case 0x3c6034u: goto label_3c6034;
        case 0x3c6038u: goto label_3c6038;
        case 0x3c603cu: goto label_3c603c;
        case 0x3c6040u: goto label_3c6040;
        case 0x3c6044u: goto label_3c6044;
        case 0x3c6048u: goto label_3c6048;
        case 0x3c604cu: goto label_3c604c;
        case 0x3c6050u: goto label_3c6050;
        case 0x3c6054u: goto label_3c6054;
        case 0x3c6058u: goto label_3c6058;
        case 0x3c605cu: goto label_3c605c;
        case 0x3c6060u: goto label_3c6060;
        case 0x3c6064u: goto label_3c6064;
        case 0x3c6068u: goto label_3c6068;
        case 0x3c606cu: goto label_3c606c;
        case 0x3c6070u: goto label_3c6070;
        case 0x3c6074u: goto label_3c6074;
        default: break;
    }

    ctx->pc = 0x3c5ff8u;

label_3c5ff8:
    // 0x3c5ff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c5ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c5ffc:
    // 0x3c5ffc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c5ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c6000:
    // 0x3c6000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c6000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c6004:
    // 0x3c6004: 0xc0df54c  jal         func_37D530
label_3c6008:
    if (ctx->pc == 0x3C6008u) {
        ctx->pc = 0x3C600Cu;
        goto label_3c600c;
    }
    ctx->pc = 0x3C6004u;
    SET_GPR_U32(ctx, 31, 0x3C600Cu);
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3C6004u, 0x3C600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C600Cu;
label_3c600c:
    // 0x3c600c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c600cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c6010:
    // 0x3c6010: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c6010u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c6014:
    // 0x3c6014: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c6014u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c6018:
    // 0x3c6018: 0xa0f809  jalr        $a1
label_3c601c:
    if (ctx->pc == 0x3C601Cu) {
        ctx->pc = 0x3C601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6018u;
        // 0x3c601c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6020u;
        goto label_3c6020;
    }
    ctx->pc = 0x3C6018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C6020u);
        ctx->pc = 0x3C601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6018u;
        // 0x3c601c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6018u, 0x3C6020u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6020u;
label_3c6020:
    // 0x3c6020: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c6020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6024:
    // 0x3c6024: 0x8f853060  lw          $a1, 0x3060($gp)
    ctx->pc = 0x3c6024u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12384)));
label_3c6028:
    // 0x3c6028: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c6028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c602c:
    // 0x3c602c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c602cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c6030:
    // 0x3c6030: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c6030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c6034:
    // 0x3c6034: 0x40f809  jalr        $v0
label_3c6038:
    if (ctx->pc == 0x3C6038u) {
        ctx->pc = 0x3C6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6034u;
        // 0x3c6038: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C603Cu;
        goto label_3c603c;
    }
    ctx->pc = 0x3C6034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C603Cu);
        ctx->pc = 0x3C6038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6034u;
        // 0x3c6038: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6034u, 0x3C603Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C603Cu;
label_3c603c:
    // 0x3c603c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c603cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3c6040:
    // 0x3c6040: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c6040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c6044:
    // 0x3c6044: 0xc0dfde4  jal         func_37F790
label_3c6048:
    if (ctx->pc == 0x3C6048u) {
        ctx->pc = 0x3C6048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6044u;
        // 0x3c6048: 0x24a522e8  addiu       $a1, $a1, 0x22E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8936));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C604Cu;
        goto label_3c604c;
    }
    ctx->pc = 0x3C6044u;
    SET_GPR_U32(ctx, 31, 0x3C604Cu);
    ctx->pc = 0x3C6048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6044u;
    // 0x3c6048: 0x24a522e8  addiu       $a1, $a1, 0x22E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F790u, 0x3C6044u, 0x3C604Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C604Cu;
label_3c604c:
    // 0x3c604c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c604cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6050:
    // 0x3c6050: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c6050u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c6054:
    // 0x3c6054: 0x24a5a000  addiu       $a1, $a1, -0x6000
    ctx->pc = 0x3c6054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942720));
label_3c6058:
    // 0x3c6058: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3c6058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3c605c:
    // 0x3c605c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x3c605cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3c6060:
    // 0x3c6060: 0x40f809  jalr        $v0
label_3c6064:
    if (ctx->pc == 0x3C6064u) {
        ctx->pc = 0x3C6064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6060u;
        // 0x3c6064: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6068u;
        goto label_3c6068;
    }
    ctx->pc = 0x3C6060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C6068u);
        ctx->pc = 0x3C6064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6060u;
        // 0x3c6064: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6060u, 0x3C6068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6068u;
label_3c6068:
    // 0x3c6068: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c606c:
    // 0x3c606c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c606cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c6070:
    // 0x3c6070: 0x3e00008  jr          $ra
label_3c6074:
    if (ctx->pc == 0x3C6074u) {
        ctx->pc = 0x3C6074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6070u;
        // 0x3c6074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6078u;
        goto label_fallthrough_0x3c6070;
    }
    ctx->pc = 0x3C6070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6070u;
        // 0x3c6074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c6070:
    ctx->pc = 0x3C6078u;
}
