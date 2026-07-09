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

// Function: FUN_003eaf48
// Address: 0x3eaf48 - 0x3eb038
void FUN_003eaf48_0x3eaf48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003eaf48_0x3eaf48");
#endif

    switch (ctx->pc) {
        case 0x3eaf48u: goto label_3eaf48;
        case 0x3eaf4cu: goto label_3eaf4c;
        case 0x3eaf50u: goto label_3eaf50;
        case 0x3eaf54u: goto label_3eaf54;
        case 0x3eaf58u: goto label_3eaf58;
        case 0x3eaf5cu: goto label_3eaf5c;
        case 0x3eaf60u: goto label_3eaf60;
        case 0x3eaf64u: goto label_3eaf64;
        case 0x3eaf68u: goto label_3eaf68;
        case 0x3eaf6cu: goto label_3eaf6c;
        case 0x3eaf70u: goto label_3eaf70;
        case 0x3eaf74u: goto label_3eaf74;
        case 0x3eaf78u: goto label_3eaf78;
        case 0x3eaf7cu: goto label_3eaf7c;
        case 0x3eaf80u: goto label_3eaf80;
        case 0x3eaf84u: goto label_3eaf84;
        case 0x3eaf88u: goto label_3eaf88;
        case 0x3eaf8cu: goto label_3eaf8c;
        case 0x3eaf90u: goto label_3eaf90;
        case 0x3eaf94u: goto label_3eaf94;
        case 0x3eaf98u: goto label_3eaf98;
        case 0x3eaf9cu: goto label_3eaf9c;
        case 0x3eafa0u: goto label_3eafa0;
        case 0x3eafa4u: goto label_3eafa4;
        case 0x3eafa8u: goto label_3eafa8;
        case 0x3eafacu: goto label_3eafac;
        case 0x3eafb0u: goto label_3eafb0;
        case 0x3eafb4u: goto label_3eafb4;
        case 0x3eafb8u: goto label_3eafb8;
        case 0x3eafbcu: goto label_3eafbc;
        case 0x3eafc0u: goto label_3eafc0;
        case 0x3eafc4u: goto label_3eafc4;
        case 0x3eafc8u: goto label_3eafc8;
        case 0x3eafccu: goto label_3eafcc;
        case 0x3eafd0u: goto label_3eafd0;
        case 0x3eafd4u: goto label_3eafd4;
        case 0x3eafd8u: goto label_3eafd8;
        case 0x3eafdcu: goto label_3eafdc;
        case 0x3eafe0u: goto label_3eafe0;
        case 0x3eafe4u: goto label_3eafe4;
        case 0x3eafe8u: goto label_3eafe8;
        case 0x3eafecu: goto label_3eafec;
        case 0x3eaff0u: goto label_3eaff0;
        case 0x3eaff4u: goto label_3eaff4;
        case 0x3eaff8u: goto label_3eaff8;
        case 0x3eaffcu: goto label_3eaffc;
        case 0x3eb000u: goto label_3eb000;
        case 0x3eb004u: goto label_3eb004;
        case 0x3eb008u: goto label_3eb008;
        case 0x3eb00cu: goto label_3eb00c;
        case 0x3eb010u: goto label_3eb010;
        case 0x3eb014u: goto label_3eb014;
        case 0x3eb018u: goto label_3eb018;
        case 0x3eb01cu: goto label_3eb01c;
        case 0x3eb020u: goto label_3eb020;
        case 0x3eb024u: goto label_3eb024;
        case 0x3eb028u: goto label_3eb028;
        case 0x3eb02cu: goto label_3eb02c;
        case 0x3eb030u: goto label_3eb030;
        case 0x3eb034u: goto label_3eb034;
        default: break;
    }

    ctx->pc = 0x3eaf48u;

label_3eaf48:
    // 0x3eaf48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3eaf48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3eaf4c:
    // 0x3eaf4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3eaf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3eaf50:
    // 0x3eaf50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3eaf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3eaf54:
    // 0x3eaf54: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3eaf54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3eaf58:
    // 0x3eaf58: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3eaf58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3eaf5c:
    // 0x3eaf5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3eaf5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3eaf60:
    // 0x3eaf60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3eaf60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3eaf64:
    // 0x3eaf64: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3eaf64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3eaf68:
    // 0x3eaf68: 0x1462002d  bne         $v1, $v0, . + 4 + (0x2D << 2)
label_3eaf6c:
    if (ctx->pc == 0x3EAF6Cu) {
        ctx->pc = 0x3EAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF68u;
        // 0x3eaf6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAF70u;
        goto label_3eaf70;
    }
    ctx->pc = 0x3EAF68u;
    {
        const bool branch_taken_0x3eaf68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF68u;
        // 0x3eaf6c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eaf68) {
            ctx->pc = 0x3EB020u;
            goto label_3eb020;
        }
    }
    ctx->pc = 0x3EAF70u;
label_3eaf70:
    // 0x3eaf70: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x3eaf70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3eaf74:
    // 0x3eaf74: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3eaf74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3eaf78:
    // 0x3eaf78: 0x5462002a  bnel        $v1, $v0, . + 4 + (0x2A << 2)
label_3eaf7c:
    if (ctx->pc == 0x3EAF7Cu) {
        ctx->pc = 0x3EAF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF78u;
        // 0x3eaf7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAF80u;
        goto label_3eaf80;
    }
    ctx->pc = 0x3EAF78u;
    {
        const bool branch_taken_0x3eaf78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3eaf78) {
            ctx->pc = 0x3EAF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EAF78u;
            // 0x3eaf7c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EB024u;
            goto label_3eb024;
        }
    }
    ctx->pc = 0x3EAF80u;
label_3eaf80:
    // 0x3eaf80: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3eaf80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3eaf84:
    // 0x3eaf84: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_3eaf88:
    if (ctx->pc == 0x3EAF88u) {
        ctx->pc = 0x3EAF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF84u;
        // 0x3eaf88: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAF8Cu;
        goto label_3eaf8c;
    }
    ctx->pc = 0x3EAF84u;
    {
        const bool branch_taken_0x3eaf84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3eaf84) {
            ctx->pc = 0x3EAF88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EAF84u;
            // 0x3eaf88: 0x8e240010  lw          $a0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EAFB0u;
            goto label_3eafb0;
        }
    }
    ctx->pc = 0x3EAF8Cu;
label_3eaf8c:
    // 0x3eaf8c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3eaf8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3eaf90:
    // 0x3eaf90: 0x2605000c  addiu       $a1, $s0, 0xC
    ctx->pc = 0x3eaf90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3eaf94:
    // 0x3eaf94: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x3eaf94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3eaf98:
    // 0x3eaf98: 0x40f809  jalr        $v0
label_3eaf9c:
    if (ctx->pc == 0x3EAF9Cu) {
        ctx->pc = 0x3EAF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF98u;
        // 0x3eaf9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFA0u;
        goto label_3eafa0;
    }
    ctx->pc = 0x3EAF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3EAFA0u);
        ctx->pc = 0x3EAF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAF98u;
        // 0x3eaf9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EAF98u, 0x3EAFA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EAFA0u;
label_3eafa0:
    // 0x3eafa0: 0xc0fab78  jal         func_3EADE0
label_3eafa4:
    if (ctx->pc == 0x3EAFA4u) {
        ctx->pc = 0x3EAFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFA0u;
        // 0x3eafa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFA8u;
        goto label_3eafa8;
    }
    ctx->pc = 0x3EAFA0u;
    SET_GPR_U32(ctx, 31, 0x3EAFA8u);
    ctx->pc = 0x3EAFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAFA0u;
    // 0x3eafa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EADE0u, 0x3EAFA0u, 0x3EAFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAFA8u;
label_3eafa8:
    // 0x3eafa8: 0x1000001e  b           . + 4 + (0x1E << 2)
label_3eafac:
    if (ctx->pc == 0x3EAFACu) {
        ctx->pc = 0x3EAFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFA8u;
        // 0x3eafac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFB0u;
        goto label_3eafb0;
    }
    ctx->pc = 0x3EAFA8u;
    {
        const bool branch_taken_0x3eafa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EAFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFA8u;
        // 0x3eafac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eafa8) {
            ctx->pc = 0x3EB024u;
            goto label_3eb024;
        }
    }
    ctx->pc = 0x3EAFB0u;
label_3eafb0:
    // 0x3eafb0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3eafb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
label_3eafb4:
    // 0x3eafb4: 0x24a514a8  addiu       $a1, $a1, 0x14A8
    ctx->pc = 0x3eafb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5288));
label_3eafb8:
    // 0x3eafb8: 0xc0f7284  jal         func_3DCA10
label_3eafbc:
    if (ctx->pc == 0x3EAFBCu) {
        ctx->pc = 0x3EAFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFB8u;
        // 0x3eafbc: 0x2612000c  addiu       $s2, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFC0u;
        goto label_3eafc0;
    }
    ctx->pc = 0x3EAFB8u;
    SET_GPR_U32(ctx, 31, 0x3EAFC0u);
    ctx->pc = 0x3EAFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAFB8u;
    // 0x3eafbc: 0x2612000c  addiu       $s2, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3EAFB8u, 0x3EAFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAFC0u;
label_3eafc0:
    // 0x3eafc0: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3eafc0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
label_3eafc4:
    // 0x3eafc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3eafc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eafc8:
    // 0x3eafc8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3eafc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eafcc:
    // 0x3eafcc: 0x24e714b0  addiu       $a3, $a3, 0x14B0
    ctx->pc = 0x3eafccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5296));
label_3eafd0:
    // 0x3eafd0: 0xc0f75f4  jal         func_3DD7D0
label_3eafd4:
    if (ctx->pc == 0x3EAFD4u) {
        ctx->pc = 0x3EAFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFD0u;
        // 0x3eafd4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFD8u;
        goto label_3eafd8;
    }
    ctx->pc = 0x3EAFD0u;
    SET_GPR_U32(ctx, 31, 0x3EAFD8u);
    ctx->pc = 0x3EAFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAFD0u;
    // 0x3eafd4: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3EAFD0u, 0x3EAFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAFD8u;
label_3eafd8:
    // 0x3eafd8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eafd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eafdc:
    // 0x3eafdc: 0xc0f6d54  jal         func_3DB550
label_3eafe0:
    if (ctx->pc == 0x3EAFE0u) {
        ctx->pc = 0x3EAFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFDCu;
        // 0x3eafe0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFE4u;
        goto label_3eafe4;
    }
    ctx->pc = 0x3EAFDCu;
    SET_GPR_U32(ctx, 31, 0x3EAFE4u);
    ctx->pc = 0x3EAFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAFDCu;
    // 0x3eafe0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x3EAFDCu, 0x3EAFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAFE4u;
label_3eafe4:
    // 0x3eafe4: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_3eafe8:
    if (ctx->pc == 0x3EAFE8u) {
        ctx->pc = 0x3EAFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFE4u;
        // 0x3eafe8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFECu;
        goto label_3eafec;
    }
    ctx->pc = 0x3EAFE4u;
    {
        const bool branch_taken_0x3eafe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3eafe4) {
            ctx->pc = 0x3EAFE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EAFE4u;
            // 0x3eafe8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EB024u;
            goto label_3eb024;
        }
    }
    ctx->pc = 0x3EAFECu;
label_3eafec:
    // 0x3eafec: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x3eafecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3eaff0:
    // 0x3eaff0: 0xc0fab7e  jal         func_3EADF8
label_3eaff4:
    if (ctx->pc == 0x3EAFF4u) {
        ctx->pc = 0x3EAFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EAFF0u;
        // 0x3eaff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EAFF8u;
        goto label_3eaff8;
    }
    ctx->pc = 0x3EAFF0u;
    SET_GPR_U32(ctx, 31, 0x3EAFF8u);
    ctx->pc = 0x3EAFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EAFF0u;
    // 0x3eaff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EADF8u, 0x3EAFF0u, 0x3EAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EAFF8u;
label_3eaff8:
    // 0x3eaff8: 0x240301d4  addiu       $v1, $zero, 0x1D4
    ctx->pc = 0x3eaff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
label_3eaffc:
    // 0x3eaffc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x3eaffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3eb000:
    // 0x3eb000: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x3eb000u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_3eb004:
    // 0x3eb004: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x3eb004u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3eb008:
    // 0x3eb008: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3eb008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3eb00c:
    // 0x3eb00c: 0x24420030  addiu       $v0, $v0, 0x30
    ctx->pc = 0x3eb00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
label_3eb010:
    // 0x3eb010: 0xe0f809  jalr        $a3
label_3eb014:
    if (ctx->pc == 0x3EB014u) {
        ctx->pc = 0x3EB014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB010u;
        // 0x3eb014: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB018u;
        goto label_3eb018;
    }
    ctx->pc = 0x3EB010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3EB018u);
        ctx->pc = 0x3EB014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB010u;
        // 0x3eb014: 0x2023021  addu        $a2, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB010u, 0x3EB018u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EB018u;
label_3eb018:
    // 0x3eb018: 0xc0fab78  jal         func_3EADE0
label_3eb01c:
    if (ctx->pc == 0x3EB01Cu) {
        ctx->pc = 0x3EB01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB018u;
        // 0x3eb01c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB020u;
        goto label_3eb020;
    }
    ctx->pc = 0x3EB018u;
    SET_GPR_U32(ctx, 31, 0x3EB020u);
    ctx->pc = 0x3EB01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB018u;
    // 0x3eb01c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EADE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EADE0u, 0x3EB018u, 0x3EB020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB020u;
label_3eb020:
    // 0x3eb020: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3eb020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3eb024:
    // 0x3eb024: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3eb024u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3eb028:
    // 0x3eb028: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3eb028u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3eb02c:
    // 0x3eb02c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3eb02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3eb030:
    // 0x3eb030: 0x3e00008  jr          $ra
label_3eb034:
    if (ctx->pc == 0x3EB034u) {
        ctx->pc = 0x3EB034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB030u;
        // 0x3eb034: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB038u;
        goto label_fallthrough_0x3eb030;
    }
    ctx->pc = 0x3EB030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB030u;
        // 0x3eb034: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3eb030:
    ctx->pc = 0x3EB038u;
}
