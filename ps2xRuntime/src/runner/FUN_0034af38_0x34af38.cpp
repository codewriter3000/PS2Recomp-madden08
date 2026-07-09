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

// Function: FUN_0034af38
// Address: 0x34af38 - 0x34b0fc
void FUN_0034af38_0x34af38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034af38_0x34af38");
#endif

    switch (ctx->pc) {
        case 0x34af38u: goto label_34af38;
        case 0x34af3cu: goto label_34af3c;
        case 0x34af40u: goto label_34af40;
        case 0x34af44u: goto label_34af44;
        case 0x34af48u: goto label_34af48;
        case 0x34af4cu: goto label_34af4c;
        case 0x34af50u: goto label_34af50;
        case 0x34af54u: goto label_34af54;
        case 0x34af58u: goto label_34af58;
        case 0x34af5cu: goto label_34af5c;
        case 0x34af60u: goto label_34af60;
        case 0x34af64u: goto label_34af64;
        case 0x34af68u: goto label_34af68;
        case 0x34af6cu: goto label_34af6c;
        case 0x34af70u: goto label_34af70;
        case 0x34af74u: goto label_34af74;
        case 0x34af78u: goto label_34af78;
        case 0x34af7cu: goto label_34af7c;
        case 0x34af80u: goto label_34af80;
        case 0x34af84u: goto label_34af84;
        case 0x34af88u: goto label_34af88;
        case 0x34af8cu: goto label_34af8c;
        case 0x34af90u: goto label_34af90;
        case 0x34af94u: goto label_34af94;
        case 0x34af98u: goto label_34af98;
        case 0x34af9cu: goto label_34af9c;
        case 0x34afa0u: goto label_34afa0;
        case 0x34afa4u: goto label_34afa4;
        case 0x34afa8u: goto label_34afa8;
        case 0x34afacu: goto label_34afac;
        case 0x34afb0u: goto label_34afb0;
        case 0x34afb4u: goto label_34afb4;
        case 0x34afb8u: goto label_34afb8;
        case 0x34afbcu: goto label_34afbc;
        case 0x34afc0u: goto label_34afc0;
        case 0x34afc4u: goto label_34afc4;
        case 0x34afc8u: goto label_34afc8;
        case 0x34afccu: goto label_34afcc;
        case 0x34afd0u: goto label_34afd0;
        case 0x34afd4u: goto label_34afd4;
        case 0x34afd8u: goto label_34afd8;
        case 0x34afdcu: goto label_34afdc;
        case 0x34afe0u: goto label_34afe0;
        case 0x34afe4u: goto label_34afe4;
        case 0x34afe8u: goto label_34afe8;
        case 0x34afecu: goto label_34afec;
        case 0x34aff0u: goto label_34aff0;
        case 0x34aff4u: goto label_34aff4;
        case 0x34aff8u: goto label_34aff8;
        case 0x34affcu: goto label_34affc;
        case 0x34b000u: goto label_34b000;
        case 0x34b004u: goto label_34b004;
        case 0x34b008u: goto label_34b008;
        case 0x34b00cu: goto label_34b00c;
        case 0x34b010u: goto label_34b010;
        case 0x34b014u: goto label_34b014;
        case 0x34b018u: goto label_34b018;
        case 0x34b01cu: goto label_34b01c;
        case 0x34b020u: goto label_34b020;
        case 0x34b024u: goto label_34b024;
        case 0x34b028u: goto label_34b028;
        case 0x34b02cu: goto label_34b02c;
        case 0x34b030u: goto label_34b030;
        case 0x34b034u: goto label_34b034;
        case 0x34b038u: goto label_34b038;
        case 0x34b03cu: goto label_34b03c;
        case 0x34b040u: goto label_34b040;
        case 0x34b044u: goto label_34b044;
        case 0x34b048u: goto label_34b048;
        case 0x34b04cu: goto label_34b04c;
        case 0x34b050u: goto label_34b050;
        case 0x34b054u: goto label_34b054;
        case 0x34b058u: goto label_34b058;
        case 0x34b05cu: goto label_34b05c;
        case 0x34b060u: goto label_34b060;
        case 0x34b064u: goto label_34b064;
        case 0x34b068u: goto label_34b068;
        case 0x34b06cu: goto label_34b06c;
        case 0x34b070u: goto label_34b070;
        case 0x34b074u: goto label_34b074;
        case 0x34b078u: goto label_34b078;
        case 0x34b07cu: goto label_34b07c;
        case 0x34b080u: goto label_34b080;
        case 0x34b084u: goto label_34b084;
        case 0x34b088u: goto label_34b088;
        case 0x34b08cu: goto label_34b08c;
        case 0x34b090u: goto label_34b090;
        case 0x34b094u: goto label_34b094;
        case 0x34b098u: goto label_34b098;
        case 0x34b09cu: goto label_34b09c;
        case 0x34b0a0u: goto label_34b0a0;
        case 0x34b0a4u: goto label_34b0a4;
        case 0x34b0a8u: goto label_34b0a8;
        case 0x34b0acu: goto label_34b0ac;
        case 0x34b0b0u: goto label_34b0b0;
        case 0x34b0b4u: goto label_34b0b4;
        case 0x34b0b8u: goto label_34b0b8;
        case 0x34b0bcu: goto label_34b0bc;
        case 0x34b0c0u: goto label_34b0c0;
        case 0x34b0c4u: goto label_34b0c4;
        case 0x34b0c8u: goto label_34b0c8;
        case 0x34b0ccu: goto label_34b0cc;
        case 0x34b0d0u: goto label_34b0d0;
        case 0x34b0d4u: goto label_34b0d4;
        case 0x34b0d8u: goto label_34b0d8;
        case 0x34b0dcu: goto label_34b0dc;
        case 0x34b0e0u: goto label_34b0e0;
        case 0x34b0e4u: goto label_34b0e4;
        case 0x34b0e8u: goto label_34b0e8;
        case 0x34b0ecu: goto label_34b0ec;
        case 0x34b0f0u: goto label_34b0f0;
        case 0x34b0f4u: goto label_34b0f4;
        case 0x34b0f8u: goto label_34b0f8;
        default: break;
    }

    ctx->pc = 0x34af38u;

label_34af38:
    // 0x34af38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34af38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34af3c:
    // 0x34af3c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34af3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34af40:
    // 0x34af40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34af40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34af44:
    // 0x34af44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34af44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34af48:
    // 0x34af48: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34af48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34af4c:
    // 0x34af4c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34af4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34af50:
    // 0x34af50: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34af50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34af54:
    // 0x34af54: 0xc117170  jal         func_45C5C0
label_34af58:
    if (ctx->pc == 0x34AF58u) {
        ctx->pc = 0x34AF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF54u;
        // 0x34af58: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF5Cu;
        goto label_34af5c;
    }
    ctx->pc = 0x34AF54u;
    SET_GPR_U32(ctx, 31, 0x34AF5Cu);
    ctx->pc = 0x34AF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AF54u;
    // 0x34af58: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AF54u, 0x34AF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AF5Cu;
label_34af5c:
    // 0x34af5c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34af5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34af60:
    // 0x34af60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34af60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34af64:
    // 0x34af64: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34af64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34af68:
    // 0x34af68: 0xc11600c  jal         func_458030
label_34af6c:
    if (ctx->pc == 0x34AF6Cu) {
        ctx->pc = 0x34AF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF68u;
        // 0x34af6c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF70u;
        goto label_34af70;
    }
    ctx->pc = 0x34AF68u;
    SET_GPR_U32(ctx, 31, 0x34AF70u);
    ctx->pc = 0x34AF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AF68u;
    // 0x34af6c: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34AF68u, 0x34AF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AF70u;
label_34af70:
    // 0x34af70: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34af70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34af74:
    // 0x34af74: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34af74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34af78:
    // 0x34af78: 0x2610fc08  addiu       $s0, $s0, -0x3F8
    ctx->pc = 0x34af78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966280));
label_34af7c:
    // 0x34af7c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34af7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34af80:
    // 0x34af80: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34af80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34af84:
    // 0x34af84: 0x40f809  jalr        $v0
label_34af88:
    if (ctx->pc == 0x34AF88u) {
        ctx->pc = 0x34AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF84u;
        // 0x34af88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF8Cu;
        goto label_34af8c;
    }
    ctx->pc = 0x34AF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34AF8Cu);
        ctx->pc = 0x34AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF84u;
        // 0x34af88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AF84u, 0x34AF8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34AF8Cu;
label_34af8c:
    // 0x34af8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34af8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34af90:
    // 0x34af90: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34af90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34af94:
    // 0x34af94: 0xc116110  jal         func_458440
label_34af98:
    if (ctx->pc == 0x34AF98u) {
        ctx->pc = 0x34AF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AF94u;
        // 0x34af98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AF9Cu;
        goto label_34af9c;
    }
    ctx->pc = 0x34AF94u;
    SET_GPR_U32(ctx, 31, 0x34AF9Cu);
    ctx->pc = 0x34AF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AF94u;
    // 0x34af98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34AF94u, 0x34AF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AF9Cu;
label_34af9c:
    // 0x34af9c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34af9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34afa0:
    // 0x34afa0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34afa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34afa4:
    // 0x34afa4: 0x24a5fc18  addiu       $a1, $a1, -0x3E8
    ctx->pc = 0x34afa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966296));
label_34afa8:
    // 0x34afa8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34afa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34afac:
    // 0x34afac: 0xc1161a0  jal         func_458680
label_34afb0:
    if (ctx->pc == 0x34AFB0u) {
        ctx->pc = 0x34AFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFACu;
        // 0x34afb0: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AFB4u;
        goto label_34afb4;
    }
    ctx->pc = 0x34AFACu;
    SET_GPR_U32(ctx, 31, 0x34AFB4u);
    ctx->pc = 0x34AFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AFACu;
    // 0x34afb0: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34AFACu, 0x34AFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFB4u;
label_34afb4:
    // 0x34afb4: 0xc0d29bc  jal         func_34A6F0
label_34afb8:
    if (ctx->pc == 0x34AFB8u) {
        ctx->pc = 0x34AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFB4u;
        // 0x34afb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AFBCu;
        goto label_34afbc;
    }
    ctx->pc = 0x34AFB4u;
    SET_GPR_U32(ctx, 31, 0x34AFBCu);
    ctx->pc = 0x34AFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AFB4u;
    // 0x34afb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34A6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34A6F0u, 0x34AFB4u, 0x34AFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFBCu;
label_34afbc:
    // 0x34afbc: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_34afc0:
    if (ctx->pc == 0x34AFC0u) {
        ctx->pc = 0x34AFC4u;
        goto label_34afc4;
    }
    ctx->pc = 0x34AFBCu;
    {
        const bool branch_taken_0x34afbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34afbc) {
            ctx->pc = 0x34B03Cu;
            goto label_34b03c;
        }
    }
    ctx->pc = 0x34AFC4u;
label_34afc4:
    // 0x34afc4: 0xc117a02  jal         func_45E808
label_34afc8:
    if (ctx->pc == 0x34AFC8u) {
        ctx->pc = 0x34AFCCu;
        goto label_34afcc;
    }
    ctx->pc = 0x34AFC4u;
    SET_GPR_U32(ctx, 31, 0x34AFCCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34AFC4u, 0x34AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFCCu;
label_34afcc:
    // 0x34afcc: 0xc117170  jal         func_45C5C0
label_34afd0:
    if (ctx->pc == 0x34AFD0u) {
        ctx->pc = 0x34AFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFCCu;
        // 0x34afd0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AFD4u;
        goto label_34afd4;
    }
    ctx->pc = 0x34AFCCu;
    SET_GPR_U32(ctx, 31, 0x34AFD4u);
    ctx->pc = 0x34AFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AFCCu;
    // 0x34afd0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34AFCCu, 0x34AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFD4u;
label_34afd4:
    // 0x34afd4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34afd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34afd8:
    // 0x34afd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34afd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34afdc:
    // 0x34afdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34afdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34afe0:
    // 0x34afe0: 0xc115ce6  jal         func_457398
label_34afe4:
    if (ctx->pc == 0x34AFE4u) {
        ctx->pc = 0x34AFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFE0u;
        // 0x34afe4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34AFE8u;
        goto label_34afe8;
    }
    ctx->pc = 0x34AFE0u;
    SET_GPR_U32(ctx, 31, 0x34AFE8u);
    ctx->pc = 0x34AFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AFE0u;
    // 0x34afe4: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34AFE0u, 0x34AFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34AFE8u;
label_34afe8:
    // 0x34afe8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34afe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34afec:
    // 0x34afec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34afecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34aff0:
    // 0x34aff0: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34aff0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34aff4:
    // 0x34aff4: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34aff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34aff8:
    // 0x34aff8: 0x40f809  jalr        $v0
label_34affc:
    if (ctx->pc == 0x34AFFCu) {
        ctx->pc = 0x34AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFF8u;
        // 0x34affc: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B000u;
        goto label_34b000;
    }
    ctx->pc = 0x34AFF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B000u);
        ctx->pc = 0x34AFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34AFF8u;
        // 0x34affc: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AFF8u, 0x34B000u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B000u;
label_34b000:
    // 0x34b000: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b004:
    // 0x34b004: 0xc1196ec  jal         func_465BB0
label_34b008:
    if (ctx->pc == 0x34B008u) {
        ctx->pc = 0x34B008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B004u;
        // 0x34b008: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B00Cu;
        goto label_34b00c;
    }
    ctx->pc = 0x34B004u;
    SET_GPR_U32(ctx, 31, 0x34B00Cu);
    ctx->pc = 0x34B008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B004u;
    // 0x34b008: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34B004u, 0x34B00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B00Cu;
label_34b00c:
    // 0x34b00c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34b00cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34b010:
    // 0x34b010: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34b010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34b014:
    // 0x34b014: 0x24638848  addiu       $v1, $v1, -0x77B8
    ctx->pc = 0x34b014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936648));
label_34b018:
    // 0x34b018: 0x24428878  addiu       $v0, $v0, -0x7788
    ctx->pc = 0x34b018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936696));
label_34b01c:
    // 0x34b01c: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34b01cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34b020:
    // 0x34b020: 0x3c05676c  lui         $a1, 0x676C
    ctx->pc = 0x34b020u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26476 << 16));
label_34b024:
    // 0x34b024: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34b024u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34b028:
    // 0x34b028: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b02c:
    // 0x34b02c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34b02cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34b030:
    // 0x34b030: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b034:
    // 0x34b034: 0x1000001e  b           . + 4 + (0x1E << 2)
label_34b038:
    if (ctx->pc == 0x34B038u) {
        ctx->pc = 0x34B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B034u;
        // 0x34b038: 0x34a56561  ori         $a1, $a1, 0x6561 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25953);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B03Cu;
        goto label_34b03c;
    }
    ctx->pc = 0x34B034u;
    {
        const bool branch_taken_0x34b034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34B038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B034u;
        // 0x34b038: 0x34a56561  ori         $a1, $a1, 0x6561 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25953);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b034) {
            ctx->pc = 0x34B0B0u;
            goto label_34b0b0;
        }
    }
    ctx->pc = 0x34B03Cu;
label_34b03c:
    // 0x34b03c: 0xc117a02  jal         func_45E808
label_34b040:
    if (ctx->pc == 0x34B040u) {
        ctx->pc = 0x34B044u;
        goto label_34b044;
    }
    ctx->pc = 0x34B03Cu;
    SET_GPR_U32(ctx, 31, 0x34B044u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34B03Cu, 0x34B044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B044u;
label_34b044:
    // 0x34b044: 0xc117170  jal         func_45C5C0
label_34b048:
    if (ctx->pc == 0x34B048u) {
        ctx->pc = 0x34B048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B044u;
        // 0x34b048: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B04Cu;
        goto label_34b04c;
    }
    ctx->pc = 0x34B044u;
    SET_GPR_U32(ctx, 31, 0x34B04Cu);
    ctx->pc = 0x34B048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B044u;
    // 0x34b048: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B044u, 0x34B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B04Cu;
label_34b04c:
    // 0x34b04c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34b04cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b050:
    // 0x34b050: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34b050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b054:
    // 0x34b054: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34b054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b058:
    // 0x34b058: 0xc115ce6  jal         func_457398
label_34b05c:
    if (ctx->pc == 0x34B05Cu) {
        ctx->pc = 0x34B05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B058u;
        // 0x34b05c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B060u;
        goto label_34b060;
    }
    ctx->pc = 0x34B058u;
    SET_GPR_U32(ctx, 31, 0x34B060u);
    ctx->pc = 0x34B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B058u;
    // 0x34b05c: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34B058u, 0x34B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B060u;
label_34b060:
    // 0x34b060: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34b060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34b064:
    // 0x34b064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b068:
    // 0x34b068: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34b068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34b06c:
    // 0x34b06c: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34b070:
    // 0x34b070: 0x40f809  jalr        $v0
label_34b074:
    if (ctx->pc == 0x34B074u) {
        ctx->pc = 0x34B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B070u;
        // 0x34b074: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B078u;
        goto label_34b078;
    }
    ctx->pc = 0x34B070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B078u);
        ctx->pc = 0x34B074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B070u;
        // 0x34b074: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B070u, 0x34B078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B078u;
label_34b078:
    // 0x34b078: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b07c:
    // 0x34b07c: 0xc1196ec  jal         func_465BB0
label_34b080:
    if (ctx->pc == 0x34B080u) {
        ctx->pc = 0x34B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B07Cu;
        // 0x34b080: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B084u;
        goto label_34b084;
    }
    ctx->pc = 0x34B07Cu;
    SET_GPR_U32(ctx, 31, 0x34B084u);
    ctx->pc = 0x34B080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B07Cu;
    // 0x34b080: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34B07Cu, 0x34B084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B084u;
label_34b084:
    // 0x34b084: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34b084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34b088:
    // 0x34b088: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34b088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34b08c:
    // 0x34b08c: 0x246387f0  addiu       $v1, $v1, -0x7810
    ctx->pc = 0x34b08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936560));
label_34b090:
    // 0x34b090: 0x24428820  addiu       $v0, $v0, -0x77E0
    ctx->pc = 0x34b090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936608));
label_34b094:
    // 0x34b094: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34b094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34b098:
    // 0x34b098: 0x3c056764  lui         $a1, 0x6764
    ctx->pc = 0x34b098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26468 << 16));
label_34b09c:
    // 0x34b09c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34b09cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34b0a0:
    // 0x34b0a0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b0a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b0a4:
    // 0x34b0a4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34b0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34b0a8:
    // 0x34b0a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b0ac:
    // 0x34b0ac: 0x34a5656c  ori         $a1, $a1, 0x656C
    ctx->pc = 0x34b0acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25964);
label_34b0b0:
    // 0x34b0b0: 0xc119724  jal         func_465C90
label_34b0b4:
    if (ctx->pc == 0x34B0B4u) {
        ctx->pc = 0x34B0B8u;
        goto label_34b0b8;
    }
    ctx->pc = 0x34B0B0u;
    SET_GPR_U32(ctx, 31, 0x34B0B8u);
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34B0B0u, 0x34B0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B0B8u;
label_34b0b8:
    // 0x34b0b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34b0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b0bc:
    // 0x34b0bc: 0xc117a4c  jal         func_45E930
label_34b0c0:
    if (ctx->pc == 0x34B0C0u) {
        ctx->pc = 0x34B0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0BCu;
        // 0x34b0c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B0C4u;
        goto label_34b0c4;
    }
    ctx->pc = 0x34B0BCu;
    SET_GPR_U32(ctx, 31, 0x34B0C4u);
    ctx->pc = 0x34B0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B0BCu;
    // 0x34b0c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34B0BCu, 0x34B0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B0C4u;
label_34b0c4:
    // 0x34b0c4: 0xc1197a2  jal         func_465E88
label_34b0c8:
    if (ctx->pc == 0x34B0C8u) {
        ctx->pc = 0x34B0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0C4u;
        // 0x34b0c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B0CCu;
        goto label_34b0cc;
    }
    ctx->pc = 0x34B0C4u;
    SET_GPR_U32(ctx, 31, 0x34B0CCu);
    ctx->pc = 0x34B0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B0C4u;
    // 0x34b0c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34B0C4u, 0x34B0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B0CCu;
label_34b0cc:
    // 0x34b0cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b0ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b0d0:
    // 0x34b0d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b0d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b0d4:
    // 0x34b0d4: 0xc11608c  jal         func_458230
label_34b0d8:
    if (ctx->pc == 0x34B0D8u) {
        ctx->pc = 0x34B0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0D4u;
        // 0x34b0d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B0DCu;
        goto label_34b0dc;
    }
    ctx->pc = 0x34B0D4u;
    SET_GPR_U32(ctx, 31, 0x34B0DCu);
    ctx->pc = 0x34B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B0D4u;
    // 0x34b0d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34B0D4u, 0x34B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B0DCu;
label_34b0dc:
    // 0x34b0dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34b0dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b0e0:
    // 0x34b0e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34b0e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34b0e4:
    // 0x34b0e4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34b0e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34b0e8:
    // 0x34b0e8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34b0e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34b0ec:
    // 0x34b0ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b0ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34b0f0:
    // 0x34b0f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34b0f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34b0f4:
    // 0x34b0f4: 0x3e00008  jr          $ra
label_34b0f8:
    if (ctx->pc == 0x34B0F8u) {
        ctx->pc = 0x34B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0F4u;
        // 0x34b0f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B0FCu;
        goto label_fallthrough_0x34b0f4;
    }
    ctx->pc = 0x34B0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B0F4u;
        // 0x34b0f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B0F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34b0f4:
    ctx->pc = 0x34B0FCu;
}
