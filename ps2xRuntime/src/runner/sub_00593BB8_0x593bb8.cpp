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

// Function: sub_00593BB8
// Address: 0x593bb8 - 0x593d00
void sub_00593BB8_0x593bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00593BB8_0x593bb8");
#endif

    switch (ctx->pc) {
        case 0x593becu: goto label_593bec;
        case 0x593bfcu: goto label_593bfc;
        case 0x593c14u: goto label_593c14;
        case 0x593c30u: goto label_593c30;
        case 0x593c40u: goto label_593c40;
        case 0x593c60u: goto label_593c60;
        case 0x593c78u: goto label_593c78;
        case 0x593c88u: goto label_593c88;
        case 0x593c98u: goto label_593c98;
        case 0x593cb0u: goto label_593cb0;
        default: break;
    }

    ctx->pc = 0x593bb8u;

    // 0x593bb8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x593bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x593bbc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x593bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x593bc0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x593bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x593bc4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x593bc4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593bc8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x593bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x593bcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x593bccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593bd0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x593bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x593bd4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x593bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x593bd8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x593bd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593bdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x593bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x593be0: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x593be0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x593be4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x593BE4u;
    SET_GPR_U32(ctx, 31, 0x593BECu);
    ctx->pc = 0x593BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593BE4u;
    // 0x593be8: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x593BE4u, 0x593BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593BECu;
label_593bec:
    // 0x593bec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x593becu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593bf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x593bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593bf4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x593BF4u;
    SET_GPR_U32(ctx, 31, 0x593BFCu);
    ctx->pc = 0x593BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593BF4u;
    // 0x593bf8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x593BF4u, 0x593BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593BFCu;
label_593bfc:
    // 0x593bfc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x593bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x593c00: 0x8c63e060  lw          $v1, -0x1FA0($v1)
    ctx->pc = 0x593c00u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90E060u));
    // 0x593c04: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x593C04u;
    {
        const bool branch_taken_0x593c04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x593C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593C04u;
        // 0x593c08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593c04) {
            ctx->pc = 0x593C1Cu;
            goto label_593c1c;
        }
    }
    ctx->pc = 0x593C0Cu;
    // 0x593c0c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x593C0Cu;
    SET_GPR_U32(ctx, 31, 0x593C14u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x593C0Cu, 0x593C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593C14u;
label_593c14:
    // 0x593c14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x593C14u;
    {
        const bool branch_taken_0x593c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x593C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593C14u;
        // 0x593c18: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x593c14) {
            ctx->pc = 0x593C20u;
            goto label_593c20;
        }
    }
    ctx->pc = 0x593C1Cu;
label_593c1c:
    // 0x593c1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x593c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_593c20:
    // 0x593c20: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x593C20u;
    {
        const bool branch_taken_0x593c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x593C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593C20u;
        // 0x593c24: 0x938296dc  lbu         $v0, -0x6924($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593c20) {
            ctx->pc = 0x593C50u;
            goto label_593c50;
        }
    }
    ctx->pc = 0x593C28u;
    // 0x593c28: 0xc10384c  jal         func_40E130
    ctx->pc = 0x593C28u;
    SET_GPR_U32(ctx, 31, 0x593C30u);
    ctx->pc = 0x40E130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E130u, 0x593C28u, 0x593C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593C30u;
label_593c30:
    // 0x593c30: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x593C30u;
    {
        const bool branch_taken_0x593c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x593C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593C30u;
        // 0x593c34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593c30) {
            ctx->pc = 0x593C4Cu;
            goto label_593c4c;
        }
    }
    ctx->pc = 0x593C38u;
    // 0x593c38: 0xc14750a  jal         func_51D428
    ctx->pc = 0x593C38u;
    SET_GPR_U32(ctx, 31, 0x593C40u);
    ctx->pc = 0x593C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593C38u;
    // 0x593c3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x593C38u, 0x593C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593C40u;
label_593c40:
    // 0x593c40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x593c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x593c44: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x593C44u;
    {
        const bool branch_taken_0x593c44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x593C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593C44u;
        // 0x593c48: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593c44) {
            ctx->pc = 0x593CD8u;
            goto label_593cd8;
        }
    }
    ctx->pc = 0x593C4Cu;
label_593c4c:
    // 0x593c4c: 0x938296dc  lbu         $v0, -0x6924($gp)
    ctx->pc = 0x593c4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940380)));
label_593c50:
    // 0x593c50: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x593C50u;
    {
        const bool branch_taken_0x593c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x593c50) {
            ctx->pc = 0x593C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593C50u;
            // 0x593c54: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593CDCu;
            goto label_593cdc;
        }
    }
    ctx->pc = 0x593C58u;
    // 0x593c58: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x593C58u;
    SET_GPR_U32(ctx, 31, 0x593C60u);
    ctx->pc = 0x593C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593C58u;
    // 0x593c5c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x593C58u, 0x593C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593C60u;
label_593c60:
    // 0x593c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x593c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593c64: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x593c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x593c68: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x593C68u;
    {
        const bool branch_taken_0x593c68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x593c68) {
            ctx->pc = 0x593C80u;
            goto label_593c80;
        }
    }
    ctx->pc = 0x593C70u;
    // 0x593c70: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x593C70u;
    SET_GPR_U32(ctx, 31, 0x593C78u);
    ctx->pc = 0x593C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593C70u;
    // 0x593c74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x593C70u, 0x593C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593C78u;
label_593c78:
    // 0x593c78: 0x50500018  beql        $v0, $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x593C78u;
    {
        const bool branch_taken_0x593c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x593c78) {
            ctx->pc = 0x593C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593C78u;
            // 0x593c7c: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593CDCu;
            goto label_593cdc;
        }
    }
    ctx->pc = 0x593C80u;
label_593c80:
    // 0x593c80: 0xc1481aa  jal         func_5206A8
    ctx->pc = 0x593C80u;
    SET_GPR_U32(ctx, 31, 0x593C88u);
    ctx->pc = 0x593C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593C80u;
    // 0x593c84: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5206A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5206A8u, 0x593C80u, 0x593C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593C88u;
label_593c88:
    // 0x593c88: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x593C88u;
    {
        const bool branch_taken_0x593c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x593C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593C88u;
        // 0x593c8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x593c88) {
            ctx->pc = 0x593CD8u;
            goto label_593cd8;
        }
    }
    ctx->pc = 0x593C90u;
    // 0x593c90: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x593C90u;
    SET_GPR_U32(ctx, 31, 0x593C98u);
    ctx->pc = 0x593C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x593C90u;
    // 0x593c94: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x593C90u, 0x593C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593C98u;
label_593c98:
    // 0x593c98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x593c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x593c9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x593c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x593ca0: 0x5602000e  bnel        $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x593CA0u;
    {
        const bool branch_taken_0x593ca0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x593ca0) {
            ctx->pc = 0x593CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593CA0u;
            // 0x593ca4: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593CDCu;
            goto label_593cdc;
        }
    }
    ctx->pc = 0x593CA8u;
    // 0x593ca8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x593CA8u;
    SET_GPR_U32(ctx, 31, 0x593CB0u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x593CA8u, 0x593CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x593CB0u;
label_593cb0:
    // 0x593cb0: 0x54500008  bnel        $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x593CB0u;
    {
        const bool branch_taken_0x593cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x593cb0) {
            ctx->pc = 0x593CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x593CB0u;
            // 0x593cb4: 0xa2900000  sb          $s0, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x593CD4u;
            goto label_593cd4;
        }
    }
    ctx->pc = 0x593CB8u;
    // 0x593cb8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x593cb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x593cbc: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x593cbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x593cc0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x593cc0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x593cc4: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x593cc4u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x593cc8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x593cc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x593ccc: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x593cccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x593cd0: 0xa2900000  sb          $s0, 0x0($s4)
    ctx->pc = 0x593cd0u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 16));
label_593cd4:
    // 0x593cd4: 0xa2700000  sb          $s0, 0x0($s3)
    ctx->pc = 0x593cd4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 16));
label_593cd8:
    // 0x593cd8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x593cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_593cdc:
    // 0x593cdc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x593cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x593ce0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x593ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x593ce4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x593ce4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x593ce8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x593ce8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x593cec: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x593cecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x593cf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x593cf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x593cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x593CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x593CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x593CF4u;
        // 0x593cf8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x593CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x593CFCu;
    // 0x593cfc: 0x0  nop
    ctx->pc = 0x593cfcu;
    // NOP
}
