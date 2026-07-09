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

// Function: sub_00266A98
// Address: 0x266a98 - 0x266c90
void sub_00266A98_0x266a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266A98_0x266a98");
#endif

    switch (ctx->pc) {
        case 0x266af0u: goto label_266af0;
        case 0x266b04u: goto label_266b04;
        case 0x266b20u: goto label_266b20;
        case 0x266b38u: goto label_266b38;
        case 0x266b48u: goto label_266b48;
        case 0x266b58u: goto label_266b58;
        case 0x266b68u: goto label_266b68;
        case 0x266b78u: goto label_266b78;
        case 0x266b88u: goto label_266b88;
        case 0x266b98u: goto label_266b98;
        case 0x266ba8u: goto label_266ba8;
        case 0x266bb8u: goto label_266bb8;
        case 0x266bd4u: goto label_266bd4;
        case 0x266bf0u: goto label_266bf0;
        case 0x266bf8u: goto label_266bf8;
        case 0x266c08u: goto label_266c08;
        case 0x266c18u: goto label_266c18;
        case 0x266c28u: goto label_266c28;
        case 0x266c38u: goto label_266c38;
        case 0x266c48u: goto label_266c48;
        case 0x266c58u: goto label_266c58;
        case 0x266c68u: goto label_266c68;
        default: break;
    }

    ctx->pc = 0x266a98u;

    // 0x266a98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x266a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x266a9c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x266a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x266aa0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x266aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x266aa4: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x266aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x266aa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266aac: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x266aacu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266ab0: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x266ab0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x266ab4: 0x1040006e  beqz        $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x266AB4u;
    {
        const bool branch_taken_0x266ab4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x266AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266AB4u;
        // 0x266ab8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266ab4) {
            ctx->pc = 0x266C70u;
            goto label_266c70;
        }
    }
    ctx->pc = 0x266ABCu;
    // 0x266abc: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x266abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x266ac0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x266ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x266ac4: 0x2442a940  addiu       $v0, $v0, -0x56C0
    ctx->pc = 0x266ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945088));
    // 0x266ac8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x266ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x266acc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x266accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x266ad0: 0x800008  jr          $a0
    ctx->pc = 0x266AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x266AD8u: goto label_266ad8;
            case 0x266AF8u: goto label_266af8;
            case 0x266B0Cu: goto label_266b0c;
            case 0x266B28u: goto label_266b28;
            case 0x266B40u: goto label_266b40;
            case 0x266B50u: goto label_266b50;
            case 0x266B60u: goto label_266b60;
            case 0x266B70u: goto label_266b70;
            case 0x266B80u: goto label_266b80;
            case 0x266B90u: goto label_266b90;
            case 0x266BA0u: goto label_266ba0;
            case 0x266BB0u: goto label_266bb0;
            case 0x266BC0u: goto label_266bc0;
            case 0x266BCCu: goto label_266bcc;
            case 0x266BDCu: goto label_266bdc;
            case 0x266BE8u: goto label_266be8;
            case 0x266C00u: goto label_266c00;
            case 0x266C10u: goto label_266c10;
            case 0x266C20u: goto label_266c20;
            case 0x266C30u: goto label_266c30;
            case 0x266C40u: goto label_266c40;
            case 0x266C50u: goto label_266c50;
            case 0x266C60u: goto label_266c60;
            case 0x266C70u: goto label_266c70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266AD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x266AD8u;
label_266ad8:
    // 0x266ad8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x266ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x266adc: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x266adcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x266ae0: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x266ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x266ae4: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x266ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x266ae8: 0xc09939a  jal         func_264E68
    ctx->pc = 0x266AE8u;
    SET_GPR_U32(ctx, 31, 0x266AF0u);
    ctx->pc = 0x266AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266AE8u;
    // 0x266aec: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264E68u, 0x266AE8u, 0x266AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266AF0u;
label_266af0:
    // 0x266af0: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x266AF0u;
    {
        const bool branch_taken_0x266af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266AF0u;
        // 0x266af4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266af0) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266AF8u;
label_266af8:
    // 0x266af8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x266af8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x266afc: 0xc0993f4  jal         func_264FD0
    ctx->pc = 0x266AFCu;
    SET_GPR_U32(ctx, 31, 0x266B04u);
    ctx->pc = 0x266B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266AFCu;
    // 0x266b00: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264FD0u, 0x266AFCu, 0x266B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B04u;
label_266b04:
    // 0x266b04: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x266B04u;
    {
        const bool branch_taken_0x266b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B04u;
        // 0x266b08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b04) {
            ctx->pc = 0x266C7Cu;
            goto label_266c7c;
        }
    }
    ctx->pc = 0x266B0Cu;
label_266b0c:
    // 0x266b0c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x266b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x266b10: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x266b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x266b14: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x266b14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x266b18: 0xc0993ec  jal         func_264FB0
    ctx->pc = 0x266B18u;
    SET_GPR_U32(ctx, 31, 0x266B20u);
    ctx->pc = 0x266B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266B18u;
    // 0x266b1c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264FB0u, 0x266B18u, 0x266B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B20u;
label_266b20:
    // 0x266b20: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x266B20u;
    {
        const bool branch_taken_0x266b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B20u;
        // 0x266b24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b20) {
            ctx->pc = 0x266C7Cu;
            goto label_266c7c;
        }
    }
    ctx->pc = 0x266B28u;
label_266b28:
    // 0x266b28: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x266b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x266b2c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x266b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x266b30: 0xc0993fc  jal         func_264FF0
    ctx->pc = 0x266B30u;
    SET_GPR_U32(ctx, 31, 0x266B38u);
    ctx->pc = 0x266B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266B30u;
    // 0x266b34: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264FF0u, 0x266B30u, 0x266B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B38u;
label_266b38:
    // 0x266b38: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x266B38u;
    {
        const bool branch_taken_0x266b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B38u;
        // 0x266b3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b38) {
            ctx->pc = 0x266C7Cu;
            goto label_266c7c;
        }
    }
    ctx->pc = 0x266B40u;
label_266b40:
    // 0x266b40: 0xc099420  jal         func_265080
    ctx->pc = 0x266B40u;
    SET_GPR_U32(ctx, 31, 0x266B48u);
    ctx->pc = 0x265080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265080u, 0x266B40u, 0x266B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B48u;
label_266b48:
    // 0x266b48: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x266B48u;
    {
        const bool branch_taken_0x266b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B48u;
        // 0x266b4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b48) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266B50u;
label_266b50:
    // 0x266b50: 0xc099422  jal         func_265088
    ctx->pc = 0x266B50u;
    SET_GPR_U32(ctx, 31, 0x266B58u);
    ctx->pc = 0x265088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265088u, 0x266B50u, 0x266B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B58u;
label_266b58:
    // 0x266b58: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x266B58u;
    {
        const bool branch_taken_0x266b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B58u;
        // 0x266b5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b58) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266B60u;
label_266b60:
    // 0x266b60: 0xc09941e  jal         func_265078
    ctx->pc = 0x266B60u;
    SET_GPR_U32(ctx, 31, 0x266B68u);
    ctx->pc = 0x265078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265078u, 0x266B60u, 0x266B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B68u;
label_266b68:
    // 0x266b68: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x266B68u;
    {
        const bool branch_taken_0x266b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B68u;
        // 0x266b6c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b68) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266B70u;
label_266b70:
    // 0x266b70: 0xc099512  jal         func_265448
    ctx->pc = 0x266B70u;
    SET_GPR_U32(ctx, 31, 0x266B78u);
    ctx->pc = 0x266B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266B70u;
    // 0x266b74: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265448u, 0x266B70u, 0x266B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B78u;
label_266b78:
    // 0x266b78: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x266B78u;
    {
        const bool branch_taken_0x266b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B78u;
        // 0x266b7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b78) {
            ctx->pc = 0x266C7Cu;
            goto label_266c7c;
        }
    }
    ctx->pc = 0x266B80u;
label_266b80:
    // 0x266b80: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x266B80u;
    SET_GPR_U32(ctx, 31, 0x266B88u);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x266B80u, 0x266B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B88u;
label_266b88:
    // 0x266b88: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x266B88u;
    {
        const bool branch_taken_0x266b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B88u;
        // 0x266b8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b88) {
            ctx->pc = 0x266C7Cu;
            goto label_266c7c;
        }
    }
    ctx->pc = 0x266B90u;
label_266b90:
    // 0x266b90: 0xc1b3c3a  jal         func_6CF0E8
    ctx->pc = 0x266B90u;
    SET_GPR_U32(ctx, 31, 0x266B98u);
    ctx->pc = 0x6CF0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CF0E8u, 0x266B90u, 0x266B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266B98u;
label_266b98:
    // 0x266b98: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x266B98u;
    {
        const bool branch_taken_0x266b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266B98u;
        // 0x266b9c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266b98) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266BA0u;
label_266ba0:
    // 0x266ba0: 0xc0991a4  jal         func_264690
    ctx->pc = 0x266BA0u;
    SET_GPR_U32(ctx, 31, 0x266BA8u);
    ctx->pc = 0x266BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266BA0u;
    // 0x266ba4: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264690u, 0x266BA0u, 0x266BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BA8u;
label_266ba8:
    // 0x266ba8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x266BA8u;
    {
        const bool branch_taken_0x266ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266BA8u;
        // 0x266bac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266ba8) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266BB0u;
label_266bb0:
    // 0x266bb0: 0xc1a0ecc  jal         func_683B30
    ctx->pc = 0x266BB0u;
    SET_GPR_U32(ctx, 31, 0x266BB8u);
    ctx->pc = 0x683B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683B30u, 0x266BB0u, 0x266BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BB8u;
label_266bb8:
    // 0x266bb8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x266BB8u;
    {
        const bool branch_taken_0x266bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266BB8u;
        // 0x266bbc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266bb8) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266BC0u;
label_266bc0:
    // 0x266bc0: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x266bc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x266bc4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x266BC4u;
    {
        const bool branch_taken_0x266bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266BC4u;
        // 0x266bc8: 0xa382ed68  sb          $v0, -0x1298($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294962536), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266bc4) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266BCCu;
label_266bcc:
    // 0x266bcc: 0xc099424  jal         func_265090
    ctx->pc = 0x266BCCu;
    SET_GPR_U32(ctx, 31, 0x266BD4u);
    ctx->pc = 0x265090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265090u, 0x266BCCu, 0x266BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BD4u;
label_266bd4:
    // 0x266bd4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x266BD4u;
    {
        const bool branch_taken_0x266bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266BD4u;
        // 0x266bd8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266bd4) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266BDCu;
label_266bdc:
    // 0x266bdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x266bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x266be0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x266BE0u;
    {
        const bool branch_taken_0x266be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266BE0u;
        // 0x266be4: 0xa382ed69  sb          $v0, -0x1297($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294962537), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266be0) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266BE8u;
label_266be8:
    // 0x266be8: 0xc099208  jal         func_264820
    ctx->pc = 0x266BE8u;
    SET_GPR_U32(ctx, 31, 0x266BF0u);
    ctx->pc = 0x266BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266BE8u;
    // 0x266bec: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264820u, 0x266BE8u, 0x266BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BF0u;
label_266bf0:
    // 0x266bf0: 0xc1a0e8e  jal         func_683A38
    ctx->pc = 0x266BF0u;
    SET_GPR_U32(ctx, 31, 0x266BF8u);
    ctx->pc = 0x266BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266BF0u;
    // 0x266bf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683A38u, 0x266BF0u, 0x266BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266BF8u;
label_266bf8:
    // 0x266bf8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x266BF8u;
    {
        const bool branch_taken_0x266bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266BF8u;
        // 0x266bfc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266bf8) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266C00u;
label_266c00:
    // 0x266c00: 0xc099182  jal         func_264608
    ctx->pc = 0x266C00u;
    SET_GPR_U32(ctx, 31, 0x266C08u);
    ctx->pc = 0x266C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266C00u;
    // 0x266c04: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264608u, 0x266C00u, 0x266C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C08u;
label_266c08:
    // 0x266c08: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x266C08u;
    {
        const bool branch_taken_0x266c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C08u;
        // 0x266c0c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266c08) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266C10u;
label_266c10:
    // 0x266c10: 0xc099158  jal         func_264560
    ctx->pc = 0x266C10u;
    SET_GPR_U32(ctx, 31, 0x266C18u);
    ctx->pc = 0x266C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266C10u;
    // 0x266c14: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264560u, 0x266C10u, 0x266C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C18u;
label_266c18:
    // 0x266c18: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x266C18u;
    {
        const bool branch_taken_0x266c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C18u;
        // 0x266c1c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266c18) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266C20u;
label_266c20:
    // 0x266c20: 0xc09949a  jal         func_265268
    ctx->pc = 0x266C20u;
    SET_GPR_U32(ctx, 31, 0x266C28u);
    ctx->pc = 0x265268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265268u, 0x266C20u, 0x266C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C28u;
label_266c28:
    // 0x266c28: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x266C28u;
    {
        const bool branch_taken_0x266c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C28u;
        // 0x266c2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266c28) {
            ctx->pc = 0x266C7Cu;
            goto label_266c7c;
        }
    }
    ctx->pc = 0x266C30u;
label_266c30:
    // 0x266c30: 0xc099468  jal         func_2651A0
    ctx->pc = 0x266C30u;
    SET_GPR_U32(ctx, 31, 0x266C38u);
    ctx->pc = 0x266C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266C30u;
    // 0x266c34: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2651A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2651A0u, 0x266C30u, 0x266C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C38u;
label_266c38:
    // 0x266c38: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x266C38u;
    {
        const bool branch_taken_0x266c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C38u;
        // 0x266c3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266c38) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266C40u;
label_266c40:
    // 0x266c40: 0xc0991f0  jal         func_2647C0
    ctx->pc = 0x266C40u;
    SET_GPR_U32(ctx, 31, 0x266C48u);
    ctx->pc = 0x2647C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2647C0u, 0x266C40u, 0x266C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C48u;
label_266c48:
    // 0x266c48: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x266C48u;
    {
        const bool branch_taken_0x266c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C48u;
        // 0x266c4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266c48) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266C50u;
label_266c50:
    // 0x266c50: 0xc099274  jal         func_2649D0
    ctx->pc = 0x266C50u;
    SET_GPR_U32(ctx, 31, 0x266C58u);
    ctx->pc = 0x2649D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2649D0u, 0x266C50u, 0x266C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C58u;
label_266c58:
    // 0x266c58: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x266C58u;
    {
        const bool branch_taken_0x266c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C58u;
        // 0x266c5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266c58) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266C60u;
label_266c60:
    // 0x266c60: 0xc09924e  jal         func_264938
    ctx->pc = 0x266C60u;
    SET_GPR_U32(ctx, 31, 0x266C68u);
    ctx->pc = 0x264938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264938u, 0x266C60u, 0x266C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C68u;
label_266c68:
    // 0x266c68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x266C68u;
    {
        const bool branch_taken_0x266c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C68u;
        // 0x266c6c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266c68) {
            ctx->pc = 0x266C78u;
            goto label_266c78;
        }
    }
    ctx->pc = 0x266C70u;
label_266c70:
    // 0x266c70: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x266C70u;
    {
        const bool branch_taken_0x266c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C70u;
        // 0x266c74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266c70) {
            ctx->pc = 0x266C7Cu;
            goto label_266c7c;
        }
    }
    ctx->pc = 0x266C78u;
label_266c78:
    // 0x266c78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x266c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_266c7c:
    // 0x266c7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x266c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266c84: 0x3e00008  jr          $ra
    ctx->pc = 0x266C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C84u;
        // 0x266c88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266C8Cu;
    // 0x266c8c: 0x0  nop
    ctx->pc = 0x266c8cu;
    // NOP
}
