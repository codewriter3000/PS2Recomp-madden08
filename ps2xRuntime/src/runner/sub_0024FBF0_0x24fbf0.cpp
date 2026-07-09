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

// Function: sub_0024FBF0
// Address: 0x24fbf0 - 0x24fcf0
void sub_0024FBF0_0x24fbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FBF0_0x24fbf0");
#endif

    switch (ctx->pc) {
        case 0x24fc40u: goto label_24fc40;
        case 0x24fc50u: goto label_24fc50;
        case 0x24fc6cu: goto label_24fc6c;
        case 0x24fc88u: goto label_24fc88;
        case 0x24fc98u: goto label_24fc98;
        case 0x24fcb8u: goto label_24fcb8;
        case 0x24fcc8u: goto label_24fcc8;
        default: break;
    }

    ctx->pc = 0x24fbf0u;

    // 0x24fbf0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x24fbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x24fbf4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24fbf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24fbf8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x24fbf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24fbfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24fbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24fc00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24fc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24fc04: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x24fc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24fc08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fc0c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x24fc0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fc10: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x24fc10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x24fc14: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x24FC14u;
    {
        const bool branch_taken_0x24fc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC14u;
        // 0x24fc18: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc14) {
            ctx->pc = 0x24FCD0u;
            goto label_24fcd0;
        }
    }
    ctx->pc = 0x24FC1Cu;
    // 0x24fc1c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24fc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24fc20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24fc20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24fc24: 0x244226f0  addiu       $v0, $v0, 0x26F0
    ctx->pc = 0x24fc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9968));
    // 0x24fc28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24fc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24fc2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24fc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24fc30: 0x800008  jr          $a0
    ctx->pc = 0x24FC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x24FC38u: goto label_24fc38;
            case 0x24FC48u: goto label_24fc48;
            case 0x24FC58u: goto label_24fc58;
            case 0x24FC74u: goto label_24fc74;
            case 0x24FC90u: goto label_24fc90;
            case 0x24FCA0u: goto label_24fca0;
            case 0x24FCC0u: goto label_24fcc0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FC30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x24FC38u;
label_24fc38:
    // 0x24fc38: 0xc093c62  jal         func_24F188
    ctx->pc = 0x24FC38u;
    SET_GPR_U32(ctx, 31, 0x24FC40u);
    ctx->pc = 0x24F188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F188u, 0x24FC38u, 0x24FC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC40u;
label_24fc40:
    // 0x24fc40: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x24FC40u;
    {
        const bool branch_taken_0x24fc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC40u;
        // 0x24fc44: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc40) {
            ctx->pc = 0x24FCD8u;
            goto label_24fcd8;
        }
    }
    ctx->pc = 0x24FC48u;
label_24fc48:
    // 0x24fc48: 0xc093c98  jal         func_24F260
    ctx->pc = 0x24FC48u;
    SET_GPR_U32(ctx, 31, 0x24FC50u);
    ctx->pc = 0x24F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F260u, 0x24FC48u, 0x24FC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC50u;
label_24fc50:
    // 0x24fc50: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x24FC50u;
    {
        const bool branch_taken_0x24fc50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC50u;
        // 0x24fc54: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc50) {
            ctx->pc = 0x24FCD8u;
            goto label_24fcd8;
        }
    }
    ctx->pc = 0x24FC58u;
label_24fc58:
    // 0x24fc58: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x24fc58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24fc5c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x24fc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24fc60: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x24fc60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24fc64: 0xc093eb6  jal         func_24FAD8
    ctx->pc = 0x24FC64u;
    SET_GPR_U32(ctx, 31, 0x24FC6Cu);
    ctx->pc = 0x24FC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FC64u;
    // 0x24fc68: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24FAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24FAD8u, 0x24FC64u, 0x24FC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC6Cu;
label_24fc6c:
    // 0x24fc6c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x24FC6Cu;
    {
        const bool branch_taken_0x24fc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC6Cu;
        // 0x24fc70: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc6c) {
            ctx->pc = 0x24FCD4u;
            goto label_24fcd4;
        }
    }
    ctx->pc = 0x24FC74u;
label_24fc74:
    // 0x24fc74: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x24fc74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24fc78: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x24fc78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24fc7c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x24fc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24fc80: 0xc093cd8  jal         func_24F360
    ctx->pc = 0x24FC80u;
    SET_GPR_U32(ctx, 31, 0x24FC88u);
    ctx->pc = 0x24FC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FC80u;
    // 0x24fc84: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F360u, 0x24FC80u, 0x24FC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC88u;
label_24fc88:
    // 0x24fc88: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x24FC88u;
    {
        const bool branch_taken_0x24fc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC88u;
        // 0x24fc8c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc88) {
            ctx->pc = 0x24FCD8u;
            goto label_24fcd8;
        }
    }
    ctx->pc = 0x24FC90u;
label_24fc90:
    // 0x24fc90: 0xc093d30  jal         func_24F4C0
    ctx->pc = 0x24FC90u;
    SET_GPR_U32(ctx, 31, 0x24FC98u);
    ctx->pc = 0x24F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F4C0u, 0x24FC90u, 0x24FC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FC98u;
label_24fc98:
    // 0x24fc98: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x24FC98u;
    {
        const bool branch_taken_0x24fc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FC98u;
        // 0x24fc9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fc98) {
            ctx->pc = 0x24FCD4u;
            goto label_24fcd4;
        }
    }
    ctx->pc = 0x24FCA0u;
label_24fca0:
    // 0x24fca0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x24fca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x24fca4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x24fca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x24fca8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x24fca8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x24fcac: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x24fcacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x24fcb0: 0xc093d84  jal         func_24F610
    ctx->pc = 0x24FCB0u;
    SET_GPR_U32(ctx, 31, 0x24FCB8u);
    ctx->pc = 0x24FCB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FCB0u;
    // 0x24fcb4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F610u, 0x24FCB0u, 0x24FCB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FCB8u;
label_24fcb8:
    // 0x24fcb8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x24FCB8u;
    {
        const bool branch_taken_0x24fcb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCB8u;
        // 0x24fcbc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fcb8) {
            ctx->pc = 0x24FCD8u;
            goto label_24fcd8;
        }
    }
    ctx->pc = 0x24FCC0u;
label_24fcc0:
    // 0x24fcc0: 0xc093db4  jal         func_24F6D0
    ctx->pc = 0x24FCC0u;
    SET_GPR_U32(ctx, 31, 0x24FCC8u);
    ctx->pc = 0x24FCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FCC0u;
    // 0x24fcc4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F6D0u, 0x24FCC0u, 0x24FCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FCC8u;
label_24fcc8:
    // 0x24fcc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24FCC8u;
    {
        const bool branch_taken_0x24fcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24FCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCC8u;
        // 0x24fccc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fcc8) {
            ctx->pc = 0x24FCD4u;
            goto label_24fcd4;
        }
    }
    ctx->pc = 0x24FCD0u;
label_24fcd0:
    // 0x24fcd0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x24fcd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_24fcd4:
    // 0x24fcd4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x24fcd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_24fcd8:
    // 0x24fcd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24fcd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fcdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24fcdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fce4: 0x3e00008  jr          $ra
    ctx->pc = 0x24FCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FCE4u;
        // 0x24fce8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FCE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FCECu;
    // 0x24fcec: 0x0  nop
    ctx->pc = 0x24fcecu;
    // NOP
}
