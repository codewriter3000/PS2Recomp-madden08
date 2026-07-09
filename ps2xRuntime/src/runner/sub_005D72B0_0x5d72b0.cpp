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

// Function: sub_005D72B0
// Address: 0x5d72b0 - 0x5d7358
void sub_005D72B0_0x5d72b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D72B0_0x5d72b0");
#endif

    switch (ctx->pc) {
        case 0x5d72c4u: goto label_5d72c4;
        case 0x5d72d4u: goto label_5d72d4;
        case 0x5d72e4u: goto label_5d72e4;
        case 0x5d72f4u: goto label_5d72f4;
        case 0x5d7304u: goto label_5d7304;
        case 0x5d7314u: goto label_5d7314;
        case 0x5d7320u: goto label_5d7320;
        case 0x5d733cu: goto label_5d733c;
        default: break;
    }

    ctx->pc = 0x5d72b0u;

    // 0x5d72b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d72b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d72b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d72b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d72b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d72b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d72bc: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x5D72BCu;
    SET_GPR_U32(ctx, 31, 0x5D72C4u);
    ctx->pc = 0x5D72C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D72BCu;
    // 0x5d72c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x5D72BCu, 0x5D72C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D72C4u;
label_5d72c4:
    // 0x5d72c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5d72c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d72c8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x5d72c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x5d72cc: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D72CCu;
    SET_GPR_U32(ctx, 31, 0x5D72D4u);
    ctx->pc = 0x5D72D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D72CCu;
    // 0x5d72d0: 0xa0430007  sb          $v1, 0x7($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 7), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D72CCu, 0x5D72D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D72D4u;
label_5d72d4:
    // 0x5d72d4: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x5D72D4u;
    {
        const bool branch_taken_0x5d72d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d72d4) {
            ctx->pc = 0x5D72D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D72D4u;
            // 0x5d72d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7348u;
            goto label_5d7348;
        }
    }
    ctx->pc = 0x5D72DCu;
    // 0x5d72dc: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5D72DCu;
    SET_GPR_U32(ctx, 31, 0x5D72E4u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5D72DCu, 0x5D72E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D72E4u;
label_5d72e4:
    // 0x5d72e4: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x5D72E4u;
    {
        const bool branch_taken_0x5d72e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d72e4) {
            ctx->pc = 0x5D72E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D72E4u;
            // 0x5d72e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7348u;
            goto label_5d7348;
        }
    }
    ctx->pc = 0x5D72ECu;
    // 0x5d72ec: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D72ECu;
    SET_GPR_U32(ctx, 31, 0x5D72F4u);
    ctx->pc = 0x5D72F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D72ECu;
    // 0x5d72f0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D72ECu, 0x5D72F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D72F4u;
label_5d72f4:
    // 0x5d72f4: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5D72F4u;
    {
        const bool branch_taken_0x5d72f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d72f4) {
            ctx->pc = 0x5D72F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D72F4u;
            // 0x5d72f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7348u;
            goto label_5d7348;
        }
    }
    ctx->pc = 0x5D72FCu;
    // 0x5d72fc: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x5D72FCu;
    SET_GPR_U32(ctx, 31, 0x5D7304u);
    ctx->pc = 0x5D7300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D72FCu;
    // 0x5d7300: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x5D72FCu, 0x5D7304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7304u;
label_5d7304:
    // 0x5d7304: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x5D7304u;
    {
        const bool branch_taken_0x5d7304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5d7304) {
            ctx->pc = 0x5D7308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D7304u;
            // 0x5d7308: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7348u;
            goto label_5d7348;
        }
    }
    ctx->pc = 0x5D730Cu;
    // 0x5d730c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5D730Cu;
    SET_GPR_U32(ctx, 31, 0x5D7314u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5D730Cu, 0x5D7314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7314u;
label_5d7314:
    // 0x5d7314: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5d7314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7318: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5D7318u;
    SET_GPR_U32(ctx, 31, 0x5D7320u);
    ctx->pc = 0x5D731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7318u;
    // 0x5d731c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5D7318u, 0x5D7320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7320u;
label_5d7320:
    // 0x5d7320: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5d7320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d7324: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5d7324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5d7328: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x5d7328u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5d732c: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D732Cu;
    {
        const bool branch_taken_0x5d732c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d732c) {
            ctx->pc = 0x5D7330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D732Cu;
            // 0x5d7330: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7348u;
            goto label_5d7348;
        }
    }
    ctx->pc = 0x5D7334u;
    // 0x5d7334: 0xc175d02  jal         func_5D7408
    ctx->pc = 0x5D7334u;
    SET_GPR_U32(ctx, 31, 0x5D733Cu);
    ctx->pc = 0x5D7338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7334u;
    // 0x5d7338: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7408u, 0x5D7334u, 0x5D733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D733Cu;
label_5d733c:
    // 0x5d733c: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x5d733cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5d7340: 0xa78299be  sh          $v0, -0x6642($gp)
    ctx->pc = 0x5d7340u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294941118), (uint16_t)GPR_U32(ctx, 2));
    // 0x5d7344: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d7344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5d7348:
    // 0x5d7348: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d7348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d734c: 0x3e00008  jr          $ra
    ctx->pc = 0x5D734Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D734Cu;
        // 0x5d7350: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D734Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7354u;
    // 0x5d7354: 0x0  nop
    ctx->pc = 0x5d7354u;
    // NOP
}
