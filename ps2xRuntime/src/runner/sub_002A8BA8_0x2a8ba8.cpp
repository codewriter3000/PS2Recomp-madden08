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

// Function: sub_002A8BA8
// Address: 0x2a8ba8 - 0x2a8ce8
void sub_002A8BA8_0x2a8ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A8BA8_0x2a8ba8");
#endif

    switch (ctx->pc) {
        case 0x2a8c00u: goto label_2a8c00;
        case 0x2a8c10u: goto label_2a8c10;
        case 0x2a8c20u: goto label_2a8c20;
        case 0x2a8c30u: goto label_2a8c30;
        case 0x2a8c50u: goto label_2a8c50;
        case 0x2a8c60u: goto label_2a8c60;
        case 0x2a8c74u: goto label_2a8c74;
        case 0x2a8c88u: goto label_2a8c88;
        case 0x2a8ca0u: goto label_2a8ca0;
        case 0x2a8cc0u: goto label_2a8cc0;
        default: break;
    }

    ctx->pc = 0x2a8ba8u;

    // 0x2a8ba8: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2a8ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2a8bac: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a8bacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a8bb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2a8bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2a8bb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a8bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a8bb8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2a8bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2a8bbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a8bbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a8bc0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2a8bc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8bc4: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x2a8bc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2a8bc8: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2A8BC8u;
    {
        const bool branch_taken_0x2a8bc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8BC8u;
        // 0x2a8bcc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8bc8) {
            ctx->pc = 0x2A8CC8u;
            goto label_2a8cc8;
        }
    }
    ctx->pc = 0x2A8BD0u;
    // 0x2a8bd0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a8bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a8bd4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2a8bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2a8bd8: 0x2442edf0  addiu       $v0, $v0, -0x1210
    ctx->pc = 0x2a8bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962672));
    // 0x2a8bdc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2a8bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2a8be0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2a8be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2a8be4: 0x800008  jr          $a0
    ctx->pc = 0x2A8BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A8BECu: goto label_2a8bec;
            case 0x2A8C08u: goto label_2a8c08;
            case 0x2A8C18u: goto label_2a8c18;
            case 0x2A8C28u: goto label_2a8c28;
            case 0x2A8C38u: goto label_2a8c38;
            case 0x2A8C58u: goto label_2a8c58;
            case 0x2A8C68u: goto label_2a8c68;
            case 0x2A8C7Cu: goto label_2a8c7c;
            case 0x2A8C90u: goto label_2a8c90;
            case 0x2A8CA8u: goto label_2a8ca8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8BE4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A8BECu;
label_2a8bec:
    // 0x2a8bec: 0x3c045346  lui         $a0, 0x5346
    ctx->pc = 0x2a8becu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21318 << 16));
    // 0x2a8bf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a8bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8bf4: 0x3484574f  ori         $a0, $a0, 0x574F
    ctx->pc = 0x2a8bf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22351);
    // 0x2a8bf8: 0xc0aa2d6  jal         func_2A8B58
    ctx->pc = 0x2A8BF8u;
    SET_GPR_U32(ctx, 31, 0x2A8C00u);
    ctx->pc = 0x2A8BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8BF8u;
    // 0x2a8bfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8B58u, 0x2A8BF8u, 0x2A8C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8C00u;
label_2a8c00:
    // 0x2a8c00: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x2A8C00u;
    {
        const bool branch_taken_0x2a8c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8C00u;
        // 0x2a8c04: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8c00) {
            ctx->pc = 0x2A8CD4u;
            goto label_2a8cd4;
        }
    }
    ctx->pc = 0x2A8C08u;
label_2a8c08:
    // 0x2a8c08: 0xc0aa22c  jal         func_2A88B0
    ctx->pc = 0x2A8C08u;
    SET_GPR_U32(ctx, 31, 0x2A8C10u);
    ctx->pc = 0x2A88B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A88B0u, 0x2A8C08u, 0x2A8C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8C10u;
label_2a8c10:
    // 0x2a8c10: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2A8C10u;
    {
        const bool branch_taken_0x2a8c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8C10u;
        // 0x2a8c14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8c10) {
            ctx->pc = 0x2A8CD4u;
            goto label_2a8cd4;
        }
    }
    ctx->pc = 0x2A8C18u;
label_2a8c18:
    // 0x2a8c18: 0xc0aa240  jal         func_2A8900
    ctx->pc = 0x2A8C18u;
    SET_GPR_U32(ctx, 31, 0x2A8C20u);
    ctx->pc = 0x2A8900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8900u, 0x2A8C18u, 0x2A8C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8C20u;
label_2a8c20:
    // 0x2a8c20: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2A8C20u;
    {
        const bool branch_taken_0x2a8c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8C20u;
        // 0x2a8c24: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8c20) {
            ctx->pc = 0x2A8CD0u;
            goto label_2a8cd0;
        }
    }
    ctx->pc = 0x2A8C28u;
label_2a8c28:
    // 0x2a8c28: 0xc0aa242  jal         func_2A8908
    ctx->pc = 0x2A8C28u;
    SET_GPR_U32(ctx, 31, 0x2A8C30u);
    ctx->pc = 0x2A8908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8908u, 0x2A8C28u, 0x2A8C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8C30u;
label_2a8c30:
    // 0x2a8c30: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2A8C30u;
    {
        const bool branch_taken_0x2a8c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8C30u;
        // 0x2a8c34: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8c30) {
            ctx->pc = 0x2A8CD0u;
            goto label_2a8cd0;
        }
    }
    ctx->pc = 0x2A8C38u;
label_2a8c38:
    // 0x2a8c38: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2a8c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2a8c3c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2a8c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2a8c40: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2a8c40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a8c44: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2a8c44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2a8c48: 0xc0aa248  jal         func_2A8920
    ctx->pc = 0x2A8C48u;
    SET_GPR_U32(ctx, 31, 0x2A8C50u);
    ctx->pc = 0x2A8C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8C48u;
    // 0x2a8c4c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8920u, 0x2A8C48u, 0x2A8C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8C50u;
label_2a8c50:
    // 0x2a8c50: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2A8C50u;
    {
        const bool branch_taken_0x2a8c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8C50u;
        // 0x2a8c54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8c50) {
            ctx->pc = 0x2A8CD4u;
            goto label_2a8cd4;
        }
    }
    ctx->pc = 0x2A8C58u;
label_2a8c58:
    // 0x2a8c58: 0xc0aa25e  jal         func_2A8978
    ctx->pc = 0x2A8C58u;
    SET_GPR_U32(ctx, 31, 0x2A8C60u);
    ctx->pc = 0x2A8C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8C58u;
    // 0x2a8c5c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8978u, 0x2A8C58u, 0x2A8C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8C60u;
label_2a8c60:
    // 0x2a8c60: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2A8C60u;
    {
        const bool branch_taken_0x2a8c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8C60u;
        // 0x2a8c64: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8c60) {
            ctx->pc = 0x2A8CD0u;
            goto label_2a8cd0;
        }
    }
    ctx->pc = 0x2A8C68u;
label_2a8c68:
    // 0x2a8c68: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2a8c68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2a8c6c: 0xc0aa272  jal         func_2A89C8
    ctx->pc = 0x2A8C6Cu;
    SET_GPR_U32(ctx, 31, 0x2A8C74u);
    ctx->pc = 0x2A8C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8C6Cu;
    // 0x2a8c70: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A89C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A89C8u, 0x2A8C6Cu, 0x2A8C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8C74u;
label_2a8c74:
    // 0x2a8c74: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2A8C74u;
    {
        const bool branch_taken_0x2a8c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8C74u;
        // 0x2a8c78: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8c74) {
            ctx->pc = 0x2A8CD0u;
            goto label_2a8cd0;
        }
    }
    ctx->pc = 0x2A8C7Cu;
label_2a8c7c:
    // 0x2a8c7c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2a8c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2a8c80: 0xc0aa296  jal         func_2A8A58
    ctx->pc = 0x2A8C80u;
    SET_GPR_U32(ctx, 31, 0x2A8C88u);
    ctx->pc = 0x2A8C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8C80u;
    // 0x2a8c84: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8A58u, 0x2A8C80u, 0x2A8C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8C88u;
label_2a8c88:
    // 0x2a8c88: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A8C88u;
    {
        const bool branch_taken_0x2a8c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8C88u;
        // 0x2a8c8c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8c88) {
            ctx->pc = 0x2A8CD0u;
            goto label_2a8cd0;
        }
    }
    ctx->pc = 0x2A8C90u;
label_2a8c90:
    // 0x2a8c90: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x2a8c90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2a8c94: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2a8c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2a8c98: 0xc0aa29a  jal         func_2A8A68
    ctx->pc = 0x2A8C98u;
    SET_GPR_U32(ctx, 31, 0x2A8CA0u);
    ctx->pc = 0x2A8C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8C98u;
    // 0x2a8c9c: 0x8d050004  lw          $a1, 0x4($t0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8A68u, 0x2A8C98u, 0x2A8CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8CA0u;
label_2a8ca0:
    // 0x2a8ca0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A8CA0u;
    {
        const bool branch_taken_0x2a8ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8CA0u;
        // 0x2a8ca4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8ca0) {
            ctx->pc = 0x2A8CD0u;
            goto label_2a8cd0;
        }
    }
    ctx->pc = 0x2A8CA8u;
label_2a8ca8:
    // 0x2a8ca8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2a8ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2a8cac: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2a8cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2a8cb0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2a8cb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2a8cb4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2a8cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2a8cb8: 0xc0aa2c4  jal         func_2A8B10
    ctx->pc = 0x2A8CB8u;
    SET_GPR_U32(ctx, 31, 0x2A8CC0u);
    ctx->pc = 0x2A8CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8CB8u;
    // 0x2a8cbc: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8B10u, 0x2A8CB8u, 0x2A8CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8CC0u;
label_2a8cc0:
    // 0x2a8cc0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A8CC0u;
    {
        const bool branch_taken_0x2a8cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8CC0u;
        // 0x2a8cc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8cc0) {
            ctx->pc = 0x2A8CD4u;
            goto label_2a8cd4;
        }
    }
    ctx->pc = 0x2A8CC8u;
label_2a8cc8:
    // 0x2a8cc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A8CC8u;
    {
        const bool branch_taken_0x2a8cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8CC8u;
        // 0x2a8ccc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8cc8) {
            ctx->pc = 0x2A8CD4u;
            goto label_2a8cd4;
        }
    }
    ctx->pc = 0x2A8CD0u;
label_2a8cd0:
    // 0x2a8cd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a8cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a8cd4:
    // 0x2a8cd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a8cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a8cd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a8cd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8cdc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8CDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8CDCu;
        // 0x2a8ce0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8CDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8CE4u;
    // 0x2a8ce4: 0x0  nop
    ctx->pc = 0x2a8ce4u;
    // NOP
}
