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

// Function: FUN_00253c10
// Address: 0x253c10 - 0x253d48
void FUN_00253c10_0x253c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00253c10_0x253c10");
#endif

    switch (ctx->pc) {
        case 0x253c5cu: goto label_253c5c;
        case 0x253c6cu: goto label_253c6c;
        case 0x253c7cu: goto label_253c7c;
        case 0x253c9cu: goto label_253c9c;
        case 0x253cbcu: goto label_253cbc;
        case 0x253cccu: goto label_253ccc;
        case 0x253cdcu: goto label_253cdc;
        case 0x253d00u: goto label_253d00;
        case 0x253d14u: goto label_253d14;
        case 0x253d24u: goto label_253d24;
        default: break;
    }

    ctx->pc = 0x253c10u;

    // 0x253c10: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x253c10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x253c14: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x253c14u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x253c18: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x253c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x253c1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x253c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x253c20: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x253c20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x253c24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x253c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x253c28: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x253c28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253c2c: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x253c2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x253c30: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x253C30u;
    {
        const bool branch_taken_0x253c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x253C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C30u;
        // 0x253c34: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253c30) {
            ctx->pc = 0x253D2Cu;
            goto label_253d2c;
        }
    }
    ctx->pc = 0x253C38u;
    // 0x253c38: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x253c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x253c3c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x253c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x253c40: 0x24423cd0  addiu       $v0, $v0, 0x3CD0
    ctx->pc = 0x253c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15568));
    // 0x253c44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x253c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x253c48: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x253c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x253c4c: 0x800008  jr          $a0
    ctx->pc = 0x253C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x253C54u: goto label_253c54;
            case 0x253C64u: goto label_253c64;
            case 0x253C74u: goto label_253c74;
            case 0x253C84u: goto label_253c84;
            case 0x253CA4u: goto label_253ca4;
            case 0x253CC4u: goto label_253cc4;
            case 0x253CD4u: goto label_253cd4;
            case 0x253CE4u: goto label_253ce4;
            case 0x253D08u: goto label_253d08;
            case 0x253D1Cu: goto label_253d1c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253C4Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x253C54u;
label_253c54:
    // 0x253c54: 0xc094c84  jal         func_253210
    ctx->pc = 0x253C54u;
    SET_GPR_U32(ctx, 31, 0x253C5Cu);
    ctx->pc = 0x253210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253210u, 0x253C54u, 0x253C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C5Cu;
label_253c5c:
    // 0x253c5c: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x253C5Cu;
    {
        const bool branch_taken_0x253c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C5Cu;
        // 0x253c60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253c5c) {
            ctx->pc = 0x253D38u;
            goto label_253d38;
        }
    }
    ctx->pc = 0x253C64u;
label_253c64:
    // 0x253c64: 0xc094cbe  jal         func_2532F8
    ctx->pc = 0x253C64u;
    SET_GPR_U32(ctx, 31, 0x253C6Cu);
    ctx->pc = 0x2532F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2532F8u, 0x253C64u, 0x253C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C6Cu;
label_253c6c:
    // 0x253c6c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x253C6Cu;
    {
        const bool branch_taken_0x253c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C6Cu;
        // 0x253c70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253c6c) {
            ctx->pc = 0x253D38u;
            goto label_253d38;
        }
    }
    ctx->pc = 0x253C74u;
label_253c74:
    // 0x253c74: 0xc094c68  jal         func_2531A0
    ctx->pc = 0x253C74u;
    SET_GPR_U32(ctx, 31, 0x253C7Cu);
    ctx->pc = 0x2531A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2531A0u, 0x253C74u, 0x253C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C7Cu;
label_253c7c:
    // 0x253c7c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x253C7Cu;
    {
        const bool branch_taken_0x253c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C7Cu;
        // 0x253c80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253c7c) {
            ctx->pc = 0x253D38u;
            goto label_253d38;
        }
    }
    ctx->pc = 0x253C84u;
label_253c84:
    // 0x253c84: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x253c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x253c88: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x253c88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x253c8c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x253c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x253c90: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x253c90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x253c94: 0xc094d0c  jal         func_253430
    ctx->pc = 0x253C94u;
    SET_GPR_U32(ctx, 31, 0x253C9Cu);
    ctx->pc = 0x253C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253C94u;
    // 0x253c98: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253430u, 0x253C94u, 0x253C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253C9Cu;
label_253c9c:
    // 0x253c9c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x253C9Cu;
    {
        const bool branch_taken_0x253c9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253C9Cu;
        // 0x253ca0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253c9c) {
            ctx->pc = 0x253D38u;
            goto label_253d38;
        }
    }
    ctx->pc = 0x253CA4u;
label_253ca4:
    // 0x253ca4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x253ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x253ca8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x253ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x253cac: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x253cacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x253cb0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x253cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x253cb4: 0xc094d36  jal         func_2534D8
    ctx->pc = 0x253CB4u;
    SET_GPR_U32(ctx, 31, 0x253CBCu);
    ctx->pc = 0x253CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253CB4u;
    // 0x253cb8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2534D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2534D8u, 0x253CB4u, 0x253CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253CBCu;
label_253cbc:
    // 0x253cbc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x253CBCu;
    {
        const bool branch_taken_0x253cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253CBCu;
        // 0x253cc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253cbc) {
            ctx->pc = 0x253D38u;
            goto label_253d38;
        }
    }
    ctx->pc = 0x253CC4u;
label_253cc4:
    // 0x253cc4: 0xc094d66  jal         func_253598
    ctx->pc = 0x253CC4u;
    SET_GPR_U32(ctx, 31, 0x253CCCu);
    ctx->pc = 0x253CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253CC4u;
    // 0x253cc8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253598u, 0x253CC4u, 0x253CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253CCCu;
label_253ccc:
    // 0x253ccc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x253CCCu;
    {
        const bool branch_taken_0x253ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253CCCu;
        // 0x253cd0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253ccc) {
            ctx->pc = 0x253D34u;
            goto label_253d34;
        }
    }
    ctx->pc = 0x253CD4u;
label_253cd4:
    // 0x253cd4: 0xc094d8a  jal         func_253628
    ctx->pc = 0x253CD4u;
    SET_GPR_U32(ctx, 31, 0x253CDCu);
    ctx->pc = 0x253CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253CD4u;
    // 0x253cd8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253628u, 0x253CD4u, 0x253CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253CDCu;
label_253cdc:
    // 0x253cdc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x253CDCu;
    {
        const bool branch_taken_0x253cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253CDCu;
        // 0x253ce0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253cdc) {
            ctx->pc = 0x253D34u;
            goto label_253d34;
        }
    }
    ctx->pc = 0x253CE4u;
label_253ce4:
    // 0x253ce4: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x253ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x253ce8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x253ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x253cec: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x253cecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x253cf0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x253cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x253cf4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x253cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x253cf8: 0xc094dda  jal         func_253768
    ctx->pc = 0x253CF8u;
    SET_GPR_U32(ctx, 31, 0x253D00u);
    ctx->pc = 0x253CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253CF8u;
    // 0x253cfc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253768u, 0x253CF8u, 0x253D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253D00u;
label_253d00:
    // 0x253d00: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x253D00u;
    {
        const bool branch_taken_0x253d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D00u;
        // 0x253d04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253d00) {
            ctx->pc = 0x253D38u;
            goto label_253d38;
        }
    }
    ctx->pc = 0x253D08u;
label_253d08:
    // 0x253d08: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x253d08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x253d0c: 0xc094e4a  jal         func_253928
    ctx->pc = 0x253D0Cu;
    SET_GPR_U32(ctx, 31, 0x253D14u);
    ctx->pc = 0x253D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253D0Cu;
    // 0x253d10: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x253928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253928u, 0x253D0Cu, 0x253D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253D14u;
label_253d14:
    // 0x253d14: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x253D14u;
    {
        const bool branch_taken_0x253d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D14u;
        // 0x253d18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253d14) {
            ctx->pc = 0x253D38u;
            goto label_253d38;
        }
    }
    ctx->pc = 0x253D1Cu;
label_253d1c:
    // 0x253d1c: 0xc094e84  jal         func_253A10
    ctx->pc = 0x253D1Cu;
    SET_GPR_U32(ctx, 31, 0x253D24u);
    ctx->pc = 0x253A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x253A10u, 0x253D1Cu, 0x253D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253D24u;
label_253d24:
    // 0x253d24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x253D24u;
    {
        const bool branch_taken_0x253d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D24u;
        // 0x253d28: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253d24) {
            ctx->pc = 0x253D34u;
            goto label_253d34;
        }
    }
    ctx->pc = 0x253D2Cu;
label_253d2c:
    // 0x253d2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x253D2Cu;
    {
        const bool branch_taken_0x253d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x253D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D2Cu;
        // 0x253d30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253d2c) {
            ctx->pc = 0x253D38u;
            goto label_253d38;
        }
    }
    ctx->pc = 0x253D34u;
label_253d34:
    // 0x253d34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x253d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_253d38:
    // 0x253d38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x253d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x253d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253d40: 0x3e00008  jr          $ra
    ctx->pc = 0x253D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253D40u;
        // 0x253d44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253D48u;
}
