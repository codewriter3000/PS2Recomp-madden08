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

// Function: sub_005D7108
// Address: 0x5d7108 - 0x5d71b0
void sub_005D7108_0x5d7108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D7108_0x5d7108");
#endif

    switch (ctx->pc) {
        case 0x5d7118u: goto label_5d7118;
        case 0x5d7150u: goto label_5d7150;
        case 0x5d716cu: goto label_5d716c;
        case 0x5d7180u: goto label_5d7180;
        case 0x5d7190u: goto label_5d7190;
        case 0x5d71a0u: goto label_5d71a0;
        default: break;
    }

    ctx->pc = 0x5d7108u;

    // 0x5d7108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d7108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d710c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d710cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d7110: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x5D7110u;
    SET_GPR_U32(ctx, 31, 0x5D7118u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x5D7110u, 0x5D7118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7118u;
label_5d7118:
    // 0x5d7118: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5d7118u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d711c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5d711cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d7120: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5D7120u;
    {
        const bool branch_taken_0x5d7120 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D7124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7120u;
        // 0x5d7124: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7120) {
            ctx->pc = 0x5D7148u;
            goto label_5d7148;
        }
    }
    ctx->pc = 0x5D7128u;
    // 0x5d7128: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5D7128u;
    {
        const bool branch_taken_0x5d7128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D712Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7128u;
        // 0x5d712c: 0x28620006  slti        $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7128) {
            ctx->pc = 0x5D7198u;
            goto label_5d7198;
        }
    }
    ctx->pc = 0x5D7130u;
    // 0x5d7130: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5D7130u;
    {
        const bool branch_taken_0x5d7130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7130u;
        // 0x5d7134: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7130) {
            ctx->pc = 0x5D7198u;
            goto label_5d7198;
        }
    }
    ctx->pc = 0x5D7138u;
    // 0x5d7138: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5D7138u;
    {
        const bool branch_taken_0x5d7138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d7138) {
            ctx->pc = 0x5D7198u;
            goto label_5d7198;
        }
    }
    ctx->pc = 0x5D7140u;
    // 0x5d7140: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D7140u;
    {
        const bool branch_taken_0x5d7140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7140) {
            ctx->pc = 0x5D7164u;
            goto label_5d7164;
        }
    }
    ctx->pc = 0x5D7148u;
label_5d7148:
    // 0x5d7148: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D7148u;
    SET_GPR_U32(ctx, 31, 0x5D7150u);
    ctx->pc = 0x5D714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7148u;
    // 0x5d714c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D7148u, 0x5D7150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7150u;
label_5d7150:
    // 0x5d7150: 0x2c420078  sltiu       $v0, $v0, 0x78
    ctx->pc = 0x5d7150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)120) ? 1 : 0);
    // 0x5d7154: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5D7154u;
    {
        const bool branch_taken_0x5d7154 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d7154) {
            ctx->pc = 0x5D7178u;
            goto label_5d7178;
        }
    }
    ctx->pc = 0x5D715Cu;
    // 0x5d715c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5D715Cu;
    {
        const bool branch_taken_0x5d715c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d715c) {
            ctx->pc = 0x5D7188u;
            goto label_5d7188;
        }
    }
    ctx->pc = 0x5D7164u;
label_5d7164:
    // 0x5d7164: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D7164u;
    SET_GPR_U32(ctx, 31, 0x5D716Cu);
    ctx->pc = 0x5D7168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7164u;
    // 0x5d7168: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D7164u, 0x5D716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D716Cu;
label_5d716c:
    // 0x5d716c: 0x2c42012c  sltiu       $v0, $v0, 0x12C
    ctx->pc = 0x5d716cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)300) ? 1 : 0);
    // 0x5d7170: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D7170u;
    {
        const bool branch_taken_0x5d7170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7170) {
            ctx->pc = 0x5D7188u;
            goto label_5d7188;
        }
    }
    ctx->pc = 0x5D7178u;
label_5d7178:
    // 0x5d7178: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D7178u;
    SET_GPR_U32(ctx, 31, 0x5D7180u);
    ctx->pc = 0x5D717Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7178u;
    // 0x5d717c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D7178u, 0x5D7180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7180u;
label_5d7180:
    // 0x5d7180: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5D7180u;
    {
        const bool branch_taken_0x5d7180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7180u;
        // 0x5d7184: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7180) {
            ctx->pc = 0x5D71A4u;
            goto label_5d71a4;
        }
    }
    ctx->pc = 0x5D7188u;
label_5d7188:
    // 0x5d7188: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D7188u;
    SET_GPR_U32(ctx, 31, 0x5D7190u);
    ctx->pc = 0x5D718Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7188u;
    // 0x5d718c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D7188u, 0x5D7190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7190u;
label_5d7190:
    // 0x5d7190: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5D7190u;
    {
        const bool branch_taken_0x5d7190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7190u;
        // 0x5d7194: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7190) {
            ctx->pc = 0x5D71A4u;
            goto label_5d71a4;
        }
    }
    ctx->pc = 0x5D7198u;
label_5d7198:
    // 0x5d7198: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D7198u;
    SET_GPR_U32(ctx, 31, 0x5D71A0u);
    ctx->pc = 0x5D719Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7198u;
    // 0x5d719c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D7198u, 0x5D71A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D71A0u;
label_5d71a0:
    // 0x5d71a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d71a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5d71a4:
    // 0x5d71a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D71A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D71A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D71A4u;
        // 0x5d71a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D71A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D71ACu;
    // 0x5d71ac: 0x0  nop
    ctx->pc = 0x5d71acu;
    // NOP
}
