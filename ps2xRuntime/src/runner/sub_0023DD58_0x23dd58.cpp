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

// Function: sub_0023DD58
// Address: 0x23dd58 - 0x23dff0
void sub_0023DD58_0x23dd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023DD58_0x23dd58");
#endif

    switch (ctx->pc) {
        case 0x23dda4u: goto label_23dda4;
        case 0x23ddb4u: goto label_23ddb4;
        case 0x23ddc4u: goto label_23ddc4;
        case 0x23ddd4u: goto label_23ddd4;
        case 0x23dde4u: goto label_23dde4;
        case 0x23ddf4u: goto label_23ddf4;
        case 0x23de04u: goto label_23de04;
        case 0x23de18u: goto label_23de18;
        case 0x23de38u: goto label_23de38;
        case 0x23de58u: goto label_23de58;
        case 0x23de68u: goto label_23de68;
        case 0x23de88u: goto label_23de88;
        case 0x23dea8u: goto label_23dea8;
        case 0x23deccu: goto label_23decc;
        case 0x23dedcu: goto label_23dedc;
        case 0x23defcu: goto label_23defc;
        case 0x23df1cu: goto label_23df1c;
        case 0x23df3cu: goto label_23df3c;
        case 0x23df5cu: goto label_23df5c;
        case 0x23df7cu: goto label_23df7c;
        case 0x23df8cu: goto label_23df8c;
        case 0x23df9cu: goto label_23df9c;
        case 0x23dfc0u: goto label_23dfc0;
        case 0x23dfc8u: goto label_23dfc8;
        default: break;
    }

    ctx->pc = 0x23dd58u;

    // 0x23dd58: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x23dd58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x23dd5c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23dd5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23dd60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x23dd60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23dd64: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23dd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23dd68: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23dd68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23dd6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23dd6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23dd70: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x23dd70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dd74: 0x2c830018  sltiu       $v1, $a0, 0x18
    ctx->pc = 0x23dd74u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x23dd78: 0x10600095  beqz        $v1, . + 4 + (0x95 << 2)
    ctx->pc = 0x23DD78u;
    {
        const bool branch_taken_0x23dd78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DD78u;
        // 0x23dd7c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dd78) {
            ctx->pc = 0x23DFD0u;
            goto label_23dfd0;
        }
    }
    ctx->pc = 0x23DD80u;
    // 0x23dd80: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x23dd80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23dd84: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23dd84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23dd88: 0x2442c8a0  addiu       $v0, $v0, -0x3760
    ctx->pc = 0x23dd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953120));
    // 0x23dd8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23dd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23dd90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23dd90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23dd94: 0x800008  jr          $a0
    ctx->pc = 0x23DD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23DD9Cu: goto label_23dd9c;
            case 0x23DDACu: goto label_23ddac;
            case 0x23DDBCu: goto label_23ddbc;
            case 0x23DDCCu: goto label_23ddcc;
            case 0x23DDDCu: goto label_23dddc;
            case 0x23DDECu: goto label_23ddec;
            case 0x23DDFCu: goto label_23ddfc;
            case 0x23DE0Cu: goto label_23de0c;
            case 0x23DE20u: goto label_23de20;
            case 0x23DE40u: goto label_23de40;
            case 0x23DE60u: goto label_23de60;
            case 0x23DE70u: goto label_23de70;
            case 0x23DE90u: goto label_23de90;
            case 0x23DEB0u: goto label_23deb0;
            case 0x23DED4u: goto label_23ded4;
            case 0x23DEE4u: goto label_23dee4;
            case 0x23DF04u: goto label_23df04;
            case 0x23DF24u: goto label_23df24;
            case 0x23DF44u: goto label_23df44;
            case 0x23DF64u: goto label_23df64;
            case 0x23DF84u: goto label_23df84;
            case 0x23DF94u: goto label_23df94;
            case 0x23DFA4u: goto label_23dfa4;
            case 0x23DFD8u: goto label_23dfd8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DD94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23DD9Cu;
label_23dd9c:
    // 0x23dd9c: 0xc08f4c2  jal         func_23D308
    ctx->pc = 0x23DD9Cu;
    SET_GPR_U32(ctx, 31, 0x23DDA4u);
    ctx->pc = 0x23D308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D308u, 0x23DD9Cu, 0x23DDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DDA4u;
label_23dda4:
    // 0x23dda4: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x23DDA4u;
    {
        const bool branch_taken_0x23dda4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DDA4u;
        // 0x23dda8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dda4) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DDACu;
label_23ddac:
    // 0x23ddac: 0xc08f504  jal         func_23D410
    ctx->pc = 0x23DDACu;
    SET_GPR_U32(ctx, 31, 0x23DDB4u);
    ctx->pc = 0x23D410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D410u, 0x23DDACu, 0x23DDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DDB4u;
label_23ddb4:
    // 0x23ddb4: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x23DDB4u;
    {
        const bool branch_taken_0x23ddb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DDB4u;
        // 0x23ddb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ddb4) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DDBCu;
label_23ddbc:
    // 0x23ddbc: 0xc08f584  jal         func_23D610
    ctx->pc = 0x23DDBCu;
    SET_GPR_U32(ctx, 31, 0x23DDC4u);
    ctx->pc = 0x23D610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D610u, 0x23DDBCu, 0x23DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DDC4u;
label_23ddc4:
    // 0x23ddc4: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x23DDC4u;
    {
        const bool branch_taken_0x23ddc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DDC4u;
        // 0x23ddc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ddc4) {
            ctx->pc = 0x23DFD8u;
            goto label_23dfd8;
        }
    }
    ctx->pc = 0x23DDCCu;
label_23ddcc:
    // 0x23ddcc: 0xc08f5ae  jal         func_23D6B8
    ctx->pc = 0x23DDCCu;
    SET_GPR_U32(ctx, 31, 0x23DDD4u);
    ctx->pc = 0x23DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DDCCu;
    // 0x23ddd0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D6B8u, 0x23DDCCu, 0x23DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DDD4u;
label_23ddd4:
    // 0x23ddd4: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x23DDD4u;
    {
        const bool branch_taken_0x23ddd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DDD4u;
        // 0x23ddd8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ddd4) {
            ctx->pc = 0x23DFD8u;
            goto label_23dfd8;
        }
    }
    ctx->pc = 0x23DDDCu;
label_23dddc:
    // 0x23dddc: 0xc08f58c  jal         func_23D630
    ctx->pc = 0x23DDDCu;
    SET_GPR_U32(ctx, 31, 0x23DDE4u);
    ctx->pc = 0x23D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D630u, 0x23DDDCu, 0x23DDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DDE4u;
label_23dde4:
    // 0x23dde4: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x23DDE4u;
    {
        const bool branch_taken_0x23dde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DDE4u;
        // 0x23dde8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dde4) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DDECu;
label_23ddec:
    // 0x23ddec: 0xc08f5d4  jal         func_23D750
    ctx->pc = 0x23DDECu;
    SET_GPR_U32(ctx, 31, 0x23DDF4u);
    ctx->pc = 0x23D750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D750u, 0x23DDECu, 0x23DDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DDF4u;
label_23ddf4:
    // 0x23ddf4: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x23DDF4u;
    {
        const bool branch_taken_0x23ddf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DDF4u;
        // 0x23ddf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ddf4) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DDFCu;
label_23ddfc:
    // 0x23ddfc: 0xc08f5ec  jal         func_23D7B0
    ctx->pc = 0x23DDFCu;
    SET_GPR_U32(ctx, 31, 0x23DE04u);
    ctx->pc = 0x23D7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D7B0u, 0x23DDFCu, 0x23DE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE04u;
label_23de04:
    // 0x23de04: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x23DE04u;
    {
        const bool branch_taken_0x23de04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE04u;
        // 0x23de08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de04) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DE0Cu;
label_23de0c:
    // 0x23de0c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x23de0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23de10: 0xc08f5ee  jal         func_23D7B8
    ctx->pc = 0x23DE10u;
    SET_GPR_U32(ctx, 31, 0x23DE18u);
    ctx->pc = 0x23DE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DE10u;
    // 0x23de14: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D7B8u, 0x23DE10u, 0x23DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE18u;
label_23de18:
    // 0x23de18: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x23DE18u;
    {
        const bool branch_taken_0x23de18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE18u;
        // 0x23de1c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de18) {
            ctx->pc = 0x23DFD8u;
            goto label_23dfd8;
        }
    }
    ctx->pc = 0x23DE20u;
label_23de20:
    // 0x23de20: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23de20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23de24: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23de24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23de28: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x23de28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23de2c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23de2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23de30: 0xc08f600  jal         func_23D800
    ctx->pc = 0x23DE30u;
    SET_GPR_U32(ctx, 31, 0x23DE38u);
    ctx->pc = 0x23DE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DE30u;
    // 0x23de34: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D800u, 0x23DE30u, 0x23DE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE38u;
label_23de38:
    // 0x23de38: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x23DE38u;
    {
        const bool branch_taken_0x23de38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE38u;
        // 0x23de3c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de38) {
            ctx->pc = 0x23DFD8u;
            goto label_23dfd8;
        }
    }
    ctx->pc = 0x23DE40u;
label_23de40:
    // 0x23de40: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23de40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23de44: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23de44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23de48: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x23de48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23de4c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23de4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23de50: 0xc08f632  jal         func_23D8C8
    ctx->pc = 0x23DE50u;
    SET_GPR_U32(ctx, 31, 0x23DE58u);
    ctx->pc = 0x23DE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DE50u;
    // 0x23de54: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D8C8u, 0x23DE50u, 0x23DE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE58u;
label_23de58:
    // 0x23de58: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x23DE58u;
    {
        const bool branch_taken_0x23de58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE58u;
        // 0x23de5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de58) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DE60u;
label_23de60:
    // 0x23de60: 0xc08f658  jal         func_23D960
    ctx->pc = 0x23DE60u;
    SET_GPR_U32(ctx, 31, 0x23DE68u);
    ctx->pc = 0x23D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D960u, 0x23DE60u, 0x23DE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE68u;
label_23de68:
    // 0x23de68: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x23DE68u;
    {
        const bool branch_taken_0x23de68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE68u;
        // 0x23de6c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de68) {
            ctx->pc = 0x23DFD8u;
            goto label_23dfd8;
        }
    }
    ctx->pc = 0x23DE70u;
label_23de70:
    // 0x23de70: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23de70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23de74: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23de74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23de78: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x23de78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23de7c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23de7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23de80: 0xc08f65c  jal         func_23D970
    ctx->pc = 0x23DE80u;
    SET_GPR_U32(ctx, 31, 0x23DE88u);
    ctx->pc = 0x23DE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DE80u;
    // 0x23de84: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D970u, 0x23DE80u, 0x23DE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DE88u;
label_23de88:
    // 0x23de88: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x23DE88u;
    {
        const bool branch_taken_0x23de88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DE88u;
        // 0x23de8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23de88) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DE90u;
label_23de90:
    // 0x23de90: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23de90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23de94: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23de94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23de98: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x23de98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23de9c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23de9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23dea0: 0xc08f68c  jal         func_23DA30
    ctx->pc = 0x23DEA0u;
    SET_GPR_U32(ctx, 31, 0x23DEA8u);
    ctx->pc = 0x23DEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DEA0u;
    // 0x23dea4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DA30u, 0x23DEA0u, 0x23DEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DEA8u;
label_23dea8:
    // 0x23dea8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x23DEA8u;
    {
        const bool branch_taken_0x23dea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEA8u;
        // 0x23deac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dea8) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DEB0u;
label_23deb0:
    // 0x23deb0: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x23deb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x23deb4: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x23deb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23deb8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x23deb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23debc: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x23debcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23dec0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23dec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23dec4: 0xc08f694  jal         func_23DA50
    ctx->pc = 0x23DEC4u;
    SET_GPR_U32(ctx, 31, 0x23DECCu);
    ctx->pc = 0x23DEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DEC4u;
    // 0x23dec8: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DA50u, 0x23DEC4u, 0x23DECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DECCu;
label_23decc:
    // 0x23decc: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x23DECCu;
    {
        const bool branch_taken_0x23decc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DECCu;
        // 0x23ded0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23decc) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DED4u;
label_23ded4:
    // 0x23ded4: 0xc08f6ee  jal         func_23DBB8
    ctx->pc = 0x23DED4u;
    SET_GPR_U32(ctx, 31, 0x23DEDCu);
    ctx->pc = 0x23DED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DED4u;
    // 0x23ded8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DBB8u, 0x23DED4u, 0x23DEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DEDCu;
label_23dedc:
    // 0x23dedc: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x23DEDCu;
    {
        const bool branch_taken_0x23dedc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEDCu;
        // 0x23dee0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dedc) {
            ctx->pc = 0x23DFD8u;
            goto label_23dfd8;
        }
    }
    ctx->pc = 0x23DEE4u;
label_23dee4:
    // 0x23dee4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23dee8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23dee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23deec: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x23deecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23def0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23def0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23def4: 0xc1b84d4  jal         func_6E1350
    ctx->pc = 0x23DEF4u;
    SET_GPR_U32(ctx, 31, 0x23DEFCu);
    ctx->pc = 0x23DEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DEF4u;
    // 0x23def8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1350u, 0x23DEF4u, 0x23DEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DEFCu;
label_23defc:
    // 0x23defc: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x23DEFCu;
    {
        const bool branch_taken_0x23defc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DEFCu;
        // 0x23df00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23defc) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DF04u;
label_23df04:
    // 0x23df04: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23df04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23df08: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23df08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23df0c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x23df0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23df10: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23df10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23df14: 0xc1b8496  jal         func_6E1258
    ctx->pc = 0x23DF14u;
    SET_GPR_U32(ctx, 31, 0x23DF1Cu);
    ctx->pc = 0x23DF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DF14u;
    // 0x23df18: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1258u, 0x23DF14u, 0x23DF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DF1Cu;
label_23df1c:
    // 0x23df1c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x23DF1Cu;
    {
        const bool branch_taken_0x23df1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF1Cu;
        // 0x23df20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23df1c) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DF24u;
label_23df24:
    // 0x23df24: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23df24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23df28: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23df28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23df2c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x23df2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23df30: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23df30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23df34: 0xc1b8538  jal         func_6E14E0
    ctx->pc = 0x23DF34u;
    SET_GPR_U32(ctx, 31, 0x23DF3Cu);
    ctx->pc = 0x23DF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DF34u;
    // 0x23df38: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E14E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E14E0u, 0x23DF34u, 0x23DF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DF3Cu;
label_23df3c:
    // 0x23df3c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x23DF3Cu;
    {
        const bool branch_taken_0x23df3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF3Cu;
        // 0x23df40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23df3c) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DF44u;
label_23df44:
    // 0x23df44: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23df44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23df48: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23df48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23df4c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x23df4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23df50: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23df50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23df54: 0xc08f700  jal         func_23DC00
    ctx->pc = 0x23DF54u;
    SET_GPR_U32(ctx, 31, 0x23DF5Cu);
    ctx->pc = 0x23DF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DF54u;
    // 0x23df58: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DC00u, 0x23DF54u, 0x23DF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DF5Cu;
label_23df5c:
    // 0x23df5c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x23DF5Cu;
    {
        const bool branch_taken_0x23df5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF5Cu;
        // 0x23df60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23df5c) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DF64u;
label_23df64:
    // 0x23df64: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x23df64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x23df68: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x23df68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x23df6c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x23df6cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23df70: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23df70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23df74: 0xc08f718  jal         func_23DC60
    ctx->pc = 0x23DF74u;
    SET_GPR_U32(ctx, 31, 0x23DF7Cu);
    ctx->pc = 0x23DF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DF74u;
    // 0x23df78: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23DC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DC60u, 0x23DF74u, 0x23DF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DF7Cu;
label_23df7c:
    // 0x23df7c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x23DF7Cu;
    {
        const bool branch_taken_0x23df7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF7Cu;
        // 0x23df80: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23df7c) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DF84u;
label_23df84:
    // 0x23df84: 0xc08f748  jal         func_23DD20
    ctx->pc = 0x23DF84u;
    SET_GPR_U32(ctx, 31, 0x23DF8Cu);
    ctx->pc = 0x23DD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD20u, 0x23DF84u, 0x23DF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DF8Cu;
label_23df8c:
    // 0x23df8c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x23DF8Cu;
    {
        const bool branch_taken_0x23df8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF8Cu;
        // 0x23df90: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23df8c) {
            ctx->pc = 0x23DFD8u;
            goto label_23dfd8;
        }
    }
    ctx->pc = 0x23DF94u;
label_23df94:
    // 0x23df94: 0xc08f74c  jal         func_23DD30
    ctx->pc = 0x23DF94u;
    SET_GPR_U32(ctx, 31, 0x23DF9Cu);
    ctx->pc = 0x23DD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23DD30u, 0x23DF94u, 0x23DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DF9Cu;
label_23df9c:
    // 0x23df9c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x23DF9Cu;
    {
        const bool branch_taken_0x23df9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DF9Cu;
        // 0x23dfa0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23df9c) {
            ctx->pc = 0x23DFD8u;
            goto label_23dfd8;
        }
    }
    ctx->pc = 0x23DFA4u;
label_23dfa4:
    // 0x23dfa4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x23dfa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x23dfa8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23dfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23dfac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23dfacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23dfb0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23dfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23dfb4: 0x24a5c640  addiu       $a1, $a1, -0x39C0
    ctx->pc = 0x23dfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952512));
    // 0x23dfb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23DFB8u;
    SET_GPR_U32(ctx, 31, 0x23DFC0u);
    ctx->pc = 0x23DFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DFB8u;
    // 0x23dfbc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23DFB8u, 0x23DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DFC0u;
label_23dfc0:
    // 0x23dfc0: 0xc09002a  jal         func_2400A8
    ctx->pc = 0x23DFC0u;
    SET_GPR_U32(ctx, 31, 0x23DFC8u);
    ctx->pc = 0x23DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23DFC0u;
    // 0x23dfc4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2400A8u, 0x23DFC0u, 0x23DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23DFC8u;
label_23dfc8:
    // 0x23dfc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23DFC8u;
    {
        const bool branch_taken_0x23dfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DFC8u;
        // 0x23dfcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dfc8) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DFD0u;
label_23dfd0:
    // 0x23dfd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23DFD0u;
    {
        const bool branch_taken_0x23dfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DFD0u;
        // 0x23dfd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23dfd0) {
            ctx->pc = 0x23DFDCu;
            goto label_23dfdc;
        }
    }
    ctx->pc = 0x23DFD8u;
label_23dfd8:
    // 0x23dfd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23dfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23dfdc:
    // 0x23dfdc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23dfdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23dfe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23dfe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23dfe4: 0x3e00008  jr          $ra
    ctx->pc = 0x23DFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23DFE4u;
        // 0x23dfe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23DFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23DFECu;
    // 0x23dfec: 0x0  nop
    ctx->pc = 0x23dfecu;
    // NOP
}
