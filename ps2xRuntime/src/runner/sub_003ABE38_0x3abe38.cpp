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

// Function: sub_003ABE38
// Address: 0x3abe38 - 0x3abee8
void sub_003ABE38_0x3abe38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ABE38_0x3abe38");
#endif

    switch (ctx->pc) {
        case 0x3abe38u: goto label_3abe38;
        case 0x3abe3cu: goto label_3abe3c;
        case 0x3abe40u: goto label_3abe40;
        case 0x3abe44u: goto label_3abe44;
        case 0x3abe48u: goto label_3abe48;
        case 0x3abe4cu: goto label_3abe4c;
        case 0x3abe50u: goto label_3abe50;
        case 0x3abe54u: goto label_3abe54;
        case 0x3abe58u: goto label_3abe58;
        case 0x3abe5cu: goto label_3abe5c;
        case 0x3abe60u: goto label_3abe60;
        case 0x3abe64u: goto label_3abe64;
        case 0x3abe68u: goto label_3abe68;
        case 0x3abe6cu: goto label_3abe6c;
        case 0x3abe70u: goto label_3abe70;
        case 0x3abe74u: goto label_3abe74;
        case 0x3abe78u: goto label_3abe78;
        case 0x3abe7cu: goto label_3abe7c;
        case 0x3abe80u: goto label_3abe80;
        case 0x3abe84u: goto label_3abe84;
        case 0x3abe88u: goto label_3abe88;
        case 0x3abe8cu: goto label_3abe8c;
        case 0x3abe90u: goto label_3abe90;
        case 0x3abe94u: goto label_3abe94;
        case 0x3abe98u: goto label_3abe98;
        case 0x3abe9cu: goto label_3abe9c;
        case 0x3abea0u: goto label_3abea0;
        case 0x3abea4u: goto label_3abea4;
        case 0x3abea8u: goto label_3abea8;
        case 0x3abeacu: goto label_3abeac;
        case 0x3abeb0u: goto label_3abeb0;
        case 0x3abeb4u: goto label_3abeb4;
        case 0x3abeb8u: goto label_3abeb8;
        case 0x3abebcu: goto label_3abebc;
        case 0x3abec0u: goto label_3abec0;
        case 0x3abec4u: goto label_3abec4;
        case 0x3abec8u: goto label_3abec8;
        case 0x3abeccu: goto label_3abecc;
        case 0x3abed0u: goto label_3abed0;
        case 0x3abed4u: goto label_3abed4;
        case 0x3abed8u: goto label_3abed8;
        case 0x3abedcu: goto label_3abedc;
        case 0x3abee0u: goto label_3abee0;
        case 0x3abee4u: goto label_3abee4;
        default: break;
    }

    ctx->pc = 0x3abe38u;

label_3abe38:
    // 0x3abe38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3abe38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3abe3c:
    // 0x3abe3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3abe3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3abe40:
    // 0x3abe40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3abe40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3abe44:
    // 0x3abe44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3abe44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3abe48:
    // 0x3abe48: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3abe48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3abe4c:
    // 0x3abe4c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3abe50:
    if (ctx->pc == 0x3ABE50u) {
        ctx->pc = 0x3ABE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABE4Cu;
        // 0x3abe50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ABE54u;
        goto label_3abe54;
    }
    ctx->pc = 0x3ABE4Cu;
    {
        const bool branch_taken_0x3abe4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ABE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABE4Cu;
        // 0x3abe50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3abe4c) {
            ctx->pc = 0x3ABE60u;
            goto label_3abe60;
        }
    }
    ctx->pc = 0x3ABE54u;
label_3abe54:
    // 0x3abe54: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3abe54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3abe58:
    // 0x3abe58: 0xc0e3d18  jal         func_38F460
label_3abe5c:
    if (ctx->pc == 0x3ABE5Cu) {
        ctx->pc = 0x3ABE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABE58u;
        // 0x3abe5c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ABE60u;
        goto label_3abe60;
    }
    ctx->pc = 0x3ABE58u;
    SET_GPR_U32(ctx, 31, 0x3ABE60u);
    ctx->pc = 0x3ABE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABE58u;
    // 0x3abe5c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3ABE58u, 0x3ABE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABE60u;
label_3abe60:
    // 0x3abe60: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3abe60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3abe64:
    // 0x3abe64: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3abe68:
    if (ctx->pc == 0x3ABE68u) {
        ctx->pc = 0x3ABE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABE64u;
        // 0x3abe68: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ABE6Cu;
        goto label_3abe6c;
    }
    ctx->pc = 0x3ABE64u;
    {
        const bool branch_taken_0x3abe64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ABE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABE64u;
        // 0x3abe68: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3abe64) {
            ctx->pc = 0x3ABE80u;
            goto label_3abe80;
        }
    }
    ctx->pc = 0x3ABE6Cu;
label_3abe6c:
    // 0x3abe6c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3abe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3abe70:
    // 0x3abe70: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3abe70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3abe74:
    // 0x3abe74: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3abe74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3abe78:
    // 0x3abe78: 0x60f809  jalr        $v1
label_3abe7c:
    if (ctx->pc == 0x3ABE7Cu) {
        ctx->pc = 0x3ABE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABE78u;
        // 0x3abe7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ABE80u;
        goto label_3abe80;
    }
    ctx->pc = 0x3ABE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3ABE80u);
        ctx->pc = 0x3ABE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABE78u;
        // 0x3abe7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABE78u, 0x3ABE80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ABE80u;
label_3abe80:
    // 0x3abe80: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3abe80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3abe84:
    // 0x3abe84: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3abe88:
    if (ctx->pc == 0x3ABE88u) {
        ctx->pc = 0x3ABE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABE84u;
        // 0x3abe88: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ABE8Cu;
        goto label_3abe8c;
    }
    ctx->pc = 0x3ABE84u;
    {
        const bool branch_taken_0x3abe84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ABE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABE84u;
        // 0x3abe88: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3abe84) {
            ctx->pc = 0x3ABEACu;
            goto label_3abeac;
        }
    }
    ctx->pc = 0x3ABE8Cu;
label_3abe8c:
    // 0x3abe8c: 0xc117170  jal         func_45C5C0
label_3abe90:
    if (ctx->pc == 0x3ABE90u) {
        ctx->pc = 0x3ABE94u;
        goto label_3abe94;
    }
    ctx->pc = 0x3ABE8Cu;
    SET_GPR_U32(ctx, 31, 0x3ABE94u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3ABE8Cu, 0x3ABE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABE94u;
label_3abe94:
    // 0x3abe94: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3abe94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3abe98:
    // 0x3abe98: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3abe98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3abe9c:
    // 0x3abe9c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3abe9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3abea0:
    // 0x3abea0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3abea0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3abea4:
    // 0x3abea4: 0xc0f809  jalr        $a2
label_3abea8:
    if (ctx->pc == 0x3ABEA8u) {
        ctx->pc = 0x3ABEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABEA4u;
        // 0x3abea8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ABEACu;
        goto label_3abeac;
    }
    ctx->pc = 0x3ABEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3ABEACu);
        ctx->pc = 0x3ABEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABEA4u;
        // 0x3abea8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABEA4u, 0x3ABEACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3ABEACu;
label_3abeac:
    // 0x3abeac: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3abeacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3abeb0:
    // 0x3abeb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3abeb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3abeb4:
    // 0x3abeb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3abeb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3abeb8:
    // 0x3abeb8: 0x3e00008  jr          $ra
label_3abebc:
    if (ctx->pc == 0x3ABEBCu) {
        ctx->pc = 0x3ABEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABEB8u;
        // 0x3abebc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ABEC0u;
        goto label_3abec0;
    }
    ctx->pc = 0x3ABEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ABEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABEB8u;
        // 0x3abebc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ABEC0u;
label_3abec0:
    // 0x3abec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3abec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3abec4:
    // 0x3abec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3abec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3abec8:
    // 0x3abec8: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3abec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3abecc:
    // 0x3abecc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3abeccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3abed0:
    // 0x3abed0: 0xc0e60b8  jal         func_3982E0
label_3abed4:
    if (ctx->pc == 0x3ABED4u) {
        ctx->pc = 0x3ABED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABED0u;
        // 0x3abed4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ABED8u;
        goto label_3abed8;
    }
    ctx->pc = 0x3ABED0u;
    SET_GPR_U32(ctx, 31, 0x3ABED8u);
    ctx->pc = 0x3ABED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABED0u;
    // 0x3abed4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3ABED0u, 0x3ABED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABED8u;
label_3abed8:
    // 0x3abed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3abed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3abedc:
    // 0x3abedc: 0x3e00008  jr          $ra
label_3abee0:
    if (ctx->pc == 0x3ABEE0u) {
        ctx->pc = 0x3ABEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABEDCu;
        // 0x3abee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3ABEE4u;
        goto label_3abee4;
    }
    ctx->pc = 0x3ABEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ABEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABEDCu;
        // 0x3abee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ABEE4u;
label_3abee4:
    // 0x3abee4: 0x0  nop
    ctx->pc = 0x3abee4u;
    // NOP
}
