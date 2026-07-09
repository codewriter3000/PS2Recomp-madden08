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

// Function: sub_003CEAF0
// Address: 0x3ceaf0 - 0x3ced50
void sub_003CEAF0_0x3ceaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CEAF0_0x3ceaf0");
#endif

    switch (ctx->pc) {
        case 0x3ceaf0u: goto label_3ceaf0;
        case 0x3ceaf4u: goto label_3ceaf4;
        case 0x3ceaf8u: goto label_3ceaf8;
        case 0x3ceafcu: goto label_3ceafc;
        case 0x3ceb00u: goto label_3ceb00;
        case 0x3ceb04u: goto label_3ceb04;
        case 0x3ceb08u: goto label_3ceb08;
        case 0x3ceb0cu: goto label_3ceb0c;
        case 0x3ceb10u: goto label_3ceb10;
        case 0x3ceb14u: goto label_3ceb14;
        case 0x3ceb18u: goto label_3ceb18;
        case 0x3ceb1cu: goto label_3ceb1c;
        case 0x3ceb20u: goto label_3ceb20;
        case 0x3ceb24u: goto label_3ceb24;
        case 0x3ceb28u: goto label_3ceb28;
        case 0x3ceb2cu: goto label_3ceb2c;
        case 0x3ceb30u: goto label_3ceb30;
        case 0x3ceb34u: goto label_3ceb34;
        case 0x3ceb38u: goto label_3ceb38;
        case 0x3ceb3cu: goto label_3ceb3c;
        case 0x3ceb40u: goto label_3ceb40;
        case 0x3ceb44u: goto label_3ceb44;
        case 0x3ceb48u: goto label_3ceb48;
        case 0x3ceb4cu: goto label_3ceb4c;
        case 0x3ceb50u: goto label_3ceb50;
        case 0x3ceb54u: goto label_3ceb54;
        case 0x3ceb58u: goto label_3ceb58;
        case 0x3ceb5cu: goto label_3ceb5c;
        case 0x3ceb60u: goto label_3ceb60;
        case 0x3ceb64u: goto label_3ceb64;
        case 0x3ceb68u: goto label_3ceb68;
        case 0x3ceb6cu: goto label_3ceb6c;
        case 0x3ceb70u: goto label_3ceb70;
        case 0x3ceb74u: goto label_3ceb74;
        case 0x3ceb78u: goto label_3ceb78;
        case 0x3ceb7cu: goto label_3ceb7c;
        case 0x3ceb80u: goto label_3ceb80;
        case 0x3ceb84u: goto label_3ceb84;
        case 0x3ceb88u: goto label_3ceb88;
        case 0x3ceb8cu: goto label_3ceb8c;
        case 0x3ceb90u: goto label_3ceb90;
        case 0x3ceb94u: goto label_3ceb94;
        case 0x3ceb98u: goto label_3ceb98;
        case 0x3ceb9cu: goto label_3ceb9c;
        case 0x3ceba0u: goto label_3ceba0;
        case 0x3ceba4u: goto label_3ceba4;
        case 0x3ceba8u: goto label_3ceba8;
        case 0x3cebacu: goto label_3cebac;
        case 0x3cebb0u: goto label_3cebb0;
        case 0x3cebb4u: goto label_3cebb4;
        case 0x3cebb8u: goto label_3cebb8;
        case 0x3cebbcu: goto label_3cebbc;
        case 0x3cebc0u: goto label_3cebc0;
        case 0x3cebc4u: goto label_3cebc4;
        case 0x3cebc8u: goto label_3cebc8;
        case 0x3cebccu: goto label_3cebcc;
        case 0x3cebd0u: goto label_3cebd0;
        case 0x3cebd4u: goto label_3cebd4;
        case 0x3cebd8u: goto label_3cebd8;
        case 0x3cebdcu: goto label_3cebdc;
        case 0x3cebe0u: goto label_3cebe0;
        case 0x3cebe4u: goto label_3cebe4;
        case 0x3cebe8u: goto label_3cebe8;
        case 0x3cebecu: goto label_3cebec;
        case 0x3cebf0u: goto label_3cebf0;
        case 0x3cebf4u: goto label_3cebf4;
        case 0x3cebf8u: goto label_3cebf8;
        case 0x3cebfcu: goto label_3cebfc;
        case 0x3cec00u: goto label_3cec00;
        case 0x3cec04u: goto label_3cec04;
        case 0x3cec08u: goto label_3cec08;
        case 0x3cec0cu: goto label_3cec0c;
        case 0x3cec10u: goto label_3cec10;
        case 0x3cec14u: goto label_3cec14;
        case 0x3cec18u: goto label_3cec18;
        case 0x3cec1cu: goto label_3cec1c;
        case 0x3cec20u: goto label_3cec20;
        case 0x3cec24u: goto label_3cec24;
        case 0x3cec28u: goto label_3cec28;
        case 0x3cec2cu: goto label_3cec2c;
        case 0x3cec30u: goto label_3cec30;
        case 0x3cec34u: goto label_3cec34;
        case 0x3cec38u: goto label_3cec38;
        case 0x3cec3cu: goto label_3cec3c;
        case 0x3cec40u: goto label_3cec40;
        case 0x3cec44u: goto label_3cec44;
        case 0x3cec48u: goto label_3cec48;
        case 0x3cec4cu: goto label_3cec4c;
        case 0x3cec50u: goto label_3cec50;
        case 0x3cec54u: goto label_3cec54;
        case 0x3cec58u: goto label_3cec58;
        case 0x3cec5cu: goto label_3cec5c;
        case 0x3cec60u: goto label_3cec60;
        case 0x3cec64u: goto label_3cec64;
        case 0x3cec68u: goto label_3cec68;
        case 0x3cec6cu: goto label_3cec6c;
        case 0x3cec70u: goto label_3cec70;
        case 0x3cec74u: goto label_3cec74;
        case 0x3cec78u: goto label_3cec78;
        case 0x3cec7cu: goto label_3cec7c;
        case 0x3cec80u: goto label_3cec80;
        case 0x3cec84u: goto label_3cec84;
        case 0x3cec88u: goto label_3cec88;
        case 0x3cec8cu: goto label_3cec8c;
        case 0x3cec90u: goto label_3cec90;
        case 0x3cec94u: goto label_3cec94;
        case 0x3cec98u: goto label_3cec98;
        case 0x3cec9cu: goto label_3cec9c;
        case 0x3ceca0u: goto label_3ceca0;
        case 0x3ceca4u: goto label_3ceca4;
        case 0x3ceca8u: goto label_3ceca8;
        case 0x3cecacu: goto label_3cecac;
        case 0x3cecb0u: goto label_3cecb0;
        case 0x3cecb4u: goto label_3cecb4;
        case 0x3cecb8u: goto label_3cecb8;
        case 0x3cecbcu: goto label_3cecbc;
        case 0x3cecc0u: goto label_3cecc0;
        case 0x3cecc4u: goto label_3cecc4;
        case 0x3cecc8u: goto label_3cecc8;
        case 0x3cecccu: goto label_3ceccc;
        case 0x3cecd0u: goto label_3cecd0;
        case 0x3cecd4u: goto label_3cecd4;
        case 0x3cecd8u: goto label_3cecd8;
        case 0x3cecdcu: goto label_3cecdc;
        case 0x3cece0u: goto label_3cece0;
        case 0x3cece4u: goto label_3cece4;
        case 0x3cece8u: goto label_3cece8;
        case 0x3cececu: goto label_3cecec;
        case 0x3cecf0u: goto label_3cecf0;
        case 0x3cecf4u: goto label_3cecf4;
        case 0x3cecf8u: goto label_3cecf8;
        case 0x3cecfcu: goto label_3cecfc;
        case 0x3ced00u: goto label_3ced00;
        case 0x3ced04u: goto label_3ced04;
        case 0x3ced08u: goto label_3ced08;
        case 0x3ced0cu: goto label_3ced0c;
        case 0x3ced10u: goto label_3ced10;
        case 0x3ced14u: goto label_3ced14;
        case 0x3ced18u: goto label_3ced18;
        case 0x3ced1cu: goto label_3ced1c;
        case 0x3ced20u: goto label_3ced20;
        case 0x3ced24u: goto label_3ced24;
        case 0x3ced28u: goto label_3ced28;
        case 0x3ced2cu: goto label_3ced2c;
        case 0x3ced30u: goto label_3ced30;
        case 0x3ced34u: goto label_3ced34;
        case 0x3ced38u: goto label_3ced38;
        case 0x3ced3cu: goto label_3ced3c;
        case 0x3ced40u: goto label_3ced40;
        case 0x3ced44u: goto label_3ced44;
        case 0x3ced48u: goto label_3ced48;
        case 0x3ced4cu: goto label_3ced4c;
        default: break;
    }

    ctx->pc = 0x3ceaf0u;

label_3ceaf0:
    // 0x3ceaf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3ceaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3ceaf4:
    // 0x3ceaf4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3ceaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3ceaf8:
    // 0x3ceaf8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3ceaf8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ceafc:
    // 0x3ceafc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3ceafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3ceb00:
    // 0x3ceb00: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3ceb00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3ceb04:
    // 0x3ceb04: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3ceb04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3ceb08:
    // 0x3ceb08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3ceb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3ceb0c:
    // 0x3ceb0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ceb0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ceb10:
    // 0x3ceb10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3ceb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3ceb14:
    // 0x3ceb14: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3ceb14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ceb18:
    // 0x3ceb18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ceb18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ceb1c:
    // 0x3ceb1c: 0xc115cd0  jal         func_457340
label_3ceb20:
    if (ctx->pc == 0x3CEB20u) {
        ctx->pc = 0x3CEB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEB1Cu;
        // 0x3ceb20: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEB24u;
        goto label_3ceb24;
    }
    ctx->pc = 0x3CEB1Cu;
    SET_GPR_U32(ctx, 31, 0x3CEB24u);
    ctx->pc = 0x3CEB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEB1Cu;
    // 0x3ceb20: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CEB1Cu, 0x3CEB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEB24u;
label_3ceb24:
    // 0x3ceb24: 0xc1197a4  jal         func_465E90
label_3ceb28:
    if (ctx->pc == 0x3CEB28u) {
        ctx->pc = 0x3CEB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEB24u;
        // 0x3ceb28: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEB2Cu;
        goto label_3ceb2c;
    }
    ctx->pc = 0x3CEB24u;
    SET_GPR_U32(ctx, 31, 0x3CEB2Cu);
    ctx->pc = 0x3CEB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEB24u;
    // 0x3ceb28: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CEB24u, 0x3CEB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEB2Cu;
label_3ceb2c:
    // 0x3ceb2c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ceb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ceb30:
    // 0x3ceb30: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ceb30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ceb34:
    // 0x3ceb34: 0x246340c0  addiu       $v1, $v1, 0x40C0
    ctx->pc = 0x3ceb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16576));
label_3ceb38:
    // 0x3ceb38: 0x244240f0  addiu       $v0, $v0, 0x40F0
    ctx->pc = 0x3ceb38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16624));
label_3ceb3c:
    // 0x3ceb3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3ceb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3ceb40:
    // 0x3ceb40: 0xae91000c  sw          $s1, 0xC($s4)
    ctx->pc = 0x3ceb40u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 17));
label_3ceb44:
    // 0x3ceb44: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x3ceb44u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_3ceb48:
    // 0x3ceb48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3ceb48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ceb4c:
    // 0x3ceb4c: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x3ceb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_3ceb50:
    // 0x3ceb50: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x3ceb50u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_3ceb54:
    // 0x3ceb54: 0xc115d28  jal         func_4574A0
label_3ceb58:
    if (ctx->pc == 0x3CEB58u) {
        ctx->pc = 0x3CEB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEB54u;
        // 0x3ceb58: 0xae850014  sw          $a1, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEB5Cu;
        goto label_3ceb5c;
    }
    ctx->pc = 0x3CEB54u;
    SET_GPR_U32(ctx, 31, 0x3CEB5Cu);
    ctx->pc = 0x3CEB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEB54u;
    // 0x3ceb58: 0xae850014  sw          $a1, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CEB54u, 0x3CEB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEB5Cu;
label_3ceb5c:
    // 0x3ceb5c: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x3ceb5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
label_3ceb60:
    // 0x3ceb60: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x3ceb60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3ceb64:
    // 0x3ceb64: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3ceb64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3ceb68:
    // 0x3ceb68: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3ceb68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3ceb6c:
    // 0x3ceb6c: 0x24e7ec98  addiu       $a3, $a3, -0x1368
    ctx->pc = 0x3ceb6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962328));
label_3ceb70:
    // 0x3ceb70: 0xc0f990e  jal         func_3E6438
label_3ceb74:
    if (ctx->pc == 0x3CEB74u) {
        ctx->pc = 0x3CEB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEB70u;
        // 0x3ceb74: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEB78u;
        goto label_3ceb78;
    }
    ctx->pc = 0x3CEB70u;
    SET_GPR_U32(ctx, 31, 0x3CEB78u);
    ctx->pc = 0x3CEB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEB70u;
    // 0x3ceb74: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6438u, 0x3CEB70u, 0x3CEB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEB78u;
label_3ceb78:
    // 0x3ceb78: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3ceb7c:
    if (ctx->pc == 0x3CEB7Cu) {
        ctx->pc = 0x3CEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEB78u;
        // 0x3ceb7c: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEB80u;
        goto label_3ceb80;
    }
    ctx->pc = 0x3CEB78u;
    {
        const bool branch_taken_0x3ceb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEB78u;
        // 0x3ceb7c: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ceb78) {
            ctx->pc = 0x3CEB84u;
            goto label_3ceb84;
        }
    }
    ctx->pc = 0x3CEB80u;
label_3ceb80:
    // 0x3ceb80: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x3ceb80u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_3ceb84:
    // 0x3ceb84: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3ceb84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3ceb88:
    // 0x3ceb88: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3ceb88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3ceb8c:
    // 0x3ceb8c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3ceb8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3ceb90:
    // 0x3ceb90: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3ceb90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ceb94:
    // 0x3ceb94: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3ceb94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ceb98:
    // 0x3ceb98: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3ceb98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ceb9c:
    // 0x3ceb9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ceb9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ceba0:
    // 0x3ceba0: 0x3e00008  jr          $ra
label_3ceba4:
    if (ctx->pc == 0x3CEBA4u) {
        ctx->pc = 0x3CEBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBA0u;
        // 0x3ceba4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEBA8u;
        goto label_3ceba8;
    }
    ctx->pc = 0x3CEBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CEBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBA0u;
        // 0x3ceba4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CEBA8u;
label_3ceba8:
    // 0x3ceba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ceba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cebac:
    // 0x3cebac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cebacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cebb0:
    // 0x3cebb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cebb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cebb4:
    // 0x3cebb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3cebb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cebb8:
    // 0x3cebb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cebb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cebbc:
    // 0x3cebbc: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x3cebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3cebc0:
    // 0x3cebc0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3cebc4:
    if (ctx->pc == 0x3CEBC4u) {
        ctx->pc = 0x3CEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBC0u;
        // 0x3cebc4: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEBC8u;
        goto label_3cebc8;
    }
    ctx->pc = 0x3CEBC0u;
    {
        const bool branch_taken_0x3cebc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBC0u;
        // 0x3cebc4: 0x8e300014  lw          $s0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cebc0) {
            ctx->pc = 0x3CEBECu;
            goto label_3cebec;
        }
    }
    ctx->pc = 0x3CEBC8u;
label_3cebc8:
    // 0x3cebc8: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x3cebc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_3cebcc:
    // 0x3cebcc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3cebd0:
    if (ctx->pc == 0x3CEBD0u) {
        ctx->pc = 0x3CEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBCCu;
        // 0x3cebd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEBD4u;
        goto label_3cebd4;
    }
    ctx->pc = 0x3CEBCCu;
    {
        const bool branch_taken_0x3cebcc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBCCu;
        // 0x3cebd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cebcc) {
            ctx->pc = 0x3CEBE8u;
            goto label_3cebe8;
        }
    }
    ctx->pc = 0x3CEBD4u;
label_3cebd4:
    // 0x3cebd4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cebd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cebd8:
    // 0x3cebd8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cebd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cebdc:
    // 0x3cebdc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cebdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cebe0:
    // 0x3cebe0: 0x60f809  jalr        $v1
label_3cebe4:
    if (ctx->pc == 0x3CEBE4u) {
        ctx->pc = 0x3CEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBE0u;
        // 0x3cebe4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEBE8u;
        goto label_3cebe8;
    }
    ctx->pc = 0x3CEBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CEBE8u);
        ctx->pc = 0x3CEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBE0u;
        // 0x3cebe4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEBE0u, 0x3CEBE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CEBE8u;
label_3cebe8:
    // 0x3cebe8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3cebe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cebec:
    // 0x3cebec: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_3cebf0:
    if (ctx->pc == 0x3CEBF0u) {
        ctx->pc = 0x3CEBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBECu;
        // 0x3cebf0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEBF4u;
        goto label_3cebf4;
    }
    ctx->pc = 0x3CEBECu;
    {
        const bool branch_taken_0x3cebec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CEBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBECu;
        // 0x3cebf0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cebec) {
            ctx->pc = 0x3CEC00u;
            goto label_3cec00;
        }
    }
    ctx->pc = 0x3CEBF4u;
label_3cebf4:
    // 0x3cebf4: 0xc115d3c  jal         func_4574F0
label_3cebf8:
    if (ctx->pc == 0x3CEBF8u) {
        ctx->pc = 0x3CEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEBF4u;
        // 0x3cebf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEBFCu;
        goto label_3cebfc;
    }
    ctx->pc = 0x3CEBF4u;
    SET_GPR_U32(ctx, 31, 0x3CEBFCu);
    ctx->pc = 0x3CEBF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEBF4u;
    // 0x3cebf8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CEBF4u, 0x3CEBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEBFCu;
label_3cebfc:
    // 0x3cebfc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3cebfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cec00:
    // 0x3cec00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cec00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cec04:
    // 0x3cec04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cec04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cec08:
    // 0x3cec08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cec08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cec0c:
    // 0x3cec0c: 0x3e00008  jr          $ra
label_3cec10:
    if (ctx->pc == 0x3CEC10u) {
        ctx->pc = 0x3CEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEC0Cu;
        // 0x3cec10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEC14u;
        goto label_3cec14;
    }
    ctx->pc = 0x3CEC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CEC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEC0Cu;
        // 0x3cec10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CEC14u;
label_3cec14:
    // 0x3cec14: 0x0  nop
    ctx->pc = 0x3cec14u;
    // NOP
label_3cec18:
    // 0x3cec18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cec18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cec1c:
    // 0x3cec1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cec1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cec20:
    // 0x3cec20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cec20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cec24:
    // 0x3cec24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cec24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cec28:
    // 0x3cec28: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cec28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cec2c:
    // 0x3cec2c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3cec30:
    if (ctx->pc == 0x3CEC30u) {
        ctx->pc = 0x3CEC34u;
        goto label_3cec34;
    }
    ctx->pc = 0x3CEC2Cu;
    {
        const bool branch_taken_0x3cec2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cec2c) {
            ctx->pc = 0x3CEC3Cu;
            goto label_3cec3c;
        }
    }
    ctx->pc = 0x3CEC34u;
label_3cec34:
    // 0x3cec34: 0xc0f9a56  jal         func_3E6958
label_3cec38:
    if (ctx->pc == 0x3CEC38u) {
        ctx->pc = 0x3CEC3Cu;
        goto label_3cec3c;
    }
    ctx->pc = 0x3CEC34u;
    SET_GPR_U32(ctx, 31, 0x3CEC3Cu);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CEC34u, 0x3CEC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEC3Cu;
label_3cec3c:
    // 0x3cec3c: 0xc115d3c  jal         func_4574F0
label_3cec40:
    if (ctx->pc == 0x3CEC40u) {
        ctx->pc = 0x3CEC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEC3Cu;
        // 0x3cec40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEC44u;
        goto label_3cec44;
    }
    ctx->pc = 0x3CEC3Cu;
    SET_GPR_U32(ctx, 31, 0x3CEC44u);
    ctx->pc = 0x3CEC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEC3Cu;
    // 0x3cec40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CEC3Cu, 0x3CEC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEC44u;
label_3cec44:
    // 0x3cec44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cec44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cec48:
    // 0x3cec48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cec48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cec4c:
    // 0x3cec4c: 0x3e00008  jr          $ra
label_3cec50:
    if (ctx->pc == 0x3CEC50u) {
        ctx->pc = 0x3CEC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEC4Cu;
        // 0x3cec50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEC54u;
        goto label_3cec54;
    }
    ctx->pc = 0x3CEC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CEC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEC4Cu;
        // 0x3cec50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CEC54u;
label_3cec54:
    // 0x3cec54: 0x0  nop
    ctx->pc = 0x3cec54u;
    // NOP
label_3cec58:
    // 0x3cec58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cec58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cec5c:
    // 0x3cec5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cec5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cec60:
    // 0x3cec60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cec60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cec64:
    // 0x3cec64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cec64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cec68:
    // 0x3cec68: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cec68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cec6c:
    // 0x3cec6c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3cec70:
    if (ctx->pc == 0x3CEC70u) {
        ctx->pc = 0x3CEC74u;
        goto label_3cec74;
    }
    ctx->pc = 0x3CEC6Cu;
    {
        const bool branch_taken_0x3cec6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cec6c) {
            ctx->pc = 0x3CEC7Cu;
            goto label_3cec7c;
        }
    }
    ctx->pc = 0x3CEC74u;
label_3cec74:
    // 0x3cec74: 0xc0f9a56  jal         func_3E6958
label_3cec78:
    if (ctx->pc == 0x3CEC78u) {
        ctx->pc = 0x3CEC7Cu;
        goto label_3cec7c;
    }
    ctx->pc = 0x3CEC74u;
    SET_GPR_U32(ctx, 31, 0x3CEC7Cu);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CEC74u, 0x3CEC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEC7Cu;
label_3cec7c:
    // 0x3cec7c: 0xc115d3c  jal         func_4574F0
label_3cec80:
    if (ctx->pc == 0x3CEC80u) {
        ctx->pc = 0x3CEC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEC7Cu;
        // 0x3cec80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEC84u;
        goto label_3cec84;
    }
    ctx->pc = 0x3CEC7Cu;
    SET_GPR_U32(ctx, 31, 0x3CEC84u);
    ctx->pc = 0x3CEC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CEC7Cu;
    // 0x3cec80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CEC7Cu, 0x3CEC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CEC84u;
label_3cec84:
    // 0x3cec84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cec84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cec88:
    // 0x3cec88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cec88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cec8c:
    // 0x3cec8c: 0x3e00008  jr          $ra
label_3cec90:
    if (ctx->pc == 0x3CEC90u) {
        ctx->pc = 0x3CEC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEC8Cu;
        // 0x3cec90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CEC94u;
        goto label_3cec94;
    }
    ctx->pc = 0x3CEC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CEC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CEC8Cu;
        // 0x3cec90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CEC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CEC94u;
label_3cec94:
    // 0x3cec94: 0x0  nop
    ctx->pc = 0x3cec94u;
    // NOP
label_3cec98:
    // 0x3cec98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cec98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cec9c:
    // 0x3cec9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cec9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ceca0:
    // 0x3ceca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ceca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ceca4:
    // 0x3ceca4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3ceca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3ceca8:
    // 0x3ceca8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3ceca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cecac:
    // 0x3cecac: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_3cecb0:
    if (ctx->pc == 0x3CECB0u) {
        ctx->pc = 0x3CECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECACu;
        // 0x3cecb0: 0x24a3001d  addiu       $v1, $a1, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 29));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CECB4u;
        goto label_3cecb4;
    }
    ctx->pc = 0x3CECACu;
    {
        const bool branch_taken_0x3cecac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECACu;
        // 0x3cecb0: 0x24a3001d  addiu       $v1, $a1, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cecac) {
            ctx->pc = 0x3CED3Cu;
            goto label_3ced3c;
        }
    }
    ctx->pc = 0x3CECB4u;
label_3cecb4:
    // 0x3cecb4: 0x2c62001e  sltiu       $v0, $v1, 0x1E
    ctx->pc = 0x3cecb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
label_3cecb8:
    // 0x3cecb8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_3cecbc:
    if (ctx->pc == 0x3CECBCu) {
        ctx->pc = 0x3CECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECB8u;
        // 0x3cecbc: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CECC0u;
        goto label_3cecc0;
    }
    ctx->pc = 0x3CECB8u;
    {
        const bool branch_taken_0x3cecb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CECBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECB8u;
        // 0x3cecbc: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cecb8) {
            ctx->pc = 0x3CED20u;
            goto label_3ced20;
        }
    }
    ctx->pc = 0x3CECC0u;
label_3cecc0:
    // 0x3cecc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3cecc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3cecc4:
    // 0x3cecc4: 0x2442b330  addiu       $v0, $v0, -0x4CD0
    ctx->pc = 0x3cecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947632));
label_3cecc8:
    // 0x3cecc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cecc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3ceccc:
    // 0x3ceccc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cecccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cecd0:
    // 0x3cecd0: 0x800008  jr          $a0
label_3cecd4:
    if (ctx->pc == 0x3CECD4u) {
        ctx->pc = 0x3CECD8u;
        goto label_3cecd8;
    }
    ctx->pc = 0x3CECD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CECD8u: goto label_3cecd8;
            case 0x3CECE4u: goto label_3cece4;
            case 0x3CECF0u: goto label_3cecf0;
            case 0x3CECFCu: goto label_3cecfc;
            case 0x3CED20u: goto label_3ced20;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CECD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CECD8u;
label_3cecd8:
    // 0x3cecd8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cecd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cecdc:
    // 0x3cecdc: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cece0:
    if (ctx->pc == 0x3CECE0u) {
        ctx->pc = 0x3CECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECDCu;
        // 0x3cece0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CECE4u;
        goto label_3cece4;
    }
    ctx->pc = 0x3CECDCu;
    {
        const bool branch_taken_0x3cecdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECDCu;
        // 0x3cece0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cecdc) {
            ctx->pc = 0x3CED04u;
            goto label_3ced04;
        }
    }
    ctx->pc = 0x3CECE4u;
label_3cece4:
    // 0x3cece4: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cece4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cece8:
    // 0x3cece8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3cecec:
    if (ctx->pc == 0x3CECECu) {
        ctx->pc = 0x3CECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECE8u;
        // 0x3cecec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CECF0u;
        goto label_3cecf0;
    }
    ctx->pc = 0x3CECE8u;
    {
        const bool branch_taken_0x3cece8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CECECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECE8u;
        // 0x3cecec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cece8) {
            ctx->pc = 0x3CED04u;
            goto label_3ced04;
        }
    }
    ctx->pc = 0x3CECF0u;
label_3cecf0:
    // 0x3cecf0: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cecf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cecf4:
    // 0x3cecf4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cecf8:
    if (ctx->pc == 0x3CECF8u) {
        ctx->pc = 0x3CECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECF4u;
        // 0x3cecf8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CECFCu;
        goto label_3cecfc;
    }
    ctx->pc = 0x3CECF4u;
    {
        const bool branch_taken_0x3cecf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CECF4u;
        // 0x3cecf8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cecf4) {
            ctx->pc = 0x3CED04u;
            goto label_3ced04;
        }
    }
    ctx->pc = 0x3CECFCu;
label_3cecfc:
    // 0x3cecfc: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cecfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ced00:
    // 0x3ced00: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3ced00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3ced04:
    // 0x3ced04: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ced04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ced08:
    // 0x3ced08: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ced08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ced0c:
    // 0x3ced0c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ced0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ced10:
    // 0x3ced10: 0x60f809  jalr        $v1
label_3ced14:
    if (ctx->pc == 0x3CED14u) {
        ctx->pc = 0x3CED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED10u;
        // 0x3ced14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CED18u;
        goto label_3ced18;
    }
    ctx->pc = 0x3CED10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CED18u);
        ctx->pc = 0x3CED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED10u;
        // 0x3ced14: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CED10u, 0x3CED18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CED18u;
label_3ced18:
    // 0x3ced18: 0x10000009  b           . + 4 + (0x9 << 2)
label_3ced1c:
    if (ctx->pc == 0x3CED1Cu) {
        ctx->pc = 0x3CED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED18u;
        // 0x3ced1c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CED20u;
        goto label_3ced20;
    }
    ctx->pc = 0x3CED18u;
    {
        const bool branch_taken_0x3ced18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED18u;
        // 0x3ced1c: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ced18) {
            ctx->pc = 0x3CED40u;
            goto label_3ced40;
        }
    }
    ctx->pc = 0x3CED20u;
label_3ced20:
    // 0x3ced20: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ced20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ced24:
    // 0x3ced24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ced24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ced28:
    // 0x3ced28: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ced28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ced2c:
    // 0x3ced2c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ced2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ced30:
    // 0x3ced30: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ced30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ced34:
    // 0x3ced34: 0x60f809  jalr        $v1
label_3ced38:
    if (ctx->pc == 0x3CED38u) {
        ctx->pc = 0x3CED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED34u;
        // 0x3ced38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CED3Cu;
        goto label_3ced3c;
    }
    ctx->pc = 0x3CED34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CED3Cu);
        ctx->pc = 0x3CED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED34u;
        // 0x3ced38: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CED34u, 0x3CED3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CED3Cu;
label_3ced3c:
    // 0x3ced3c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3ced3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3ced40:
    // 0x3ced40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ced40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ced44:
    // 0x3ced44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ced44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ced48:
    // 0x3ced48: 0x3e00008  jr          $ra
label_3ced4c:
    if (ctx->pc == 0x3CED4Cu) {
        ctx->pc = 0x3CED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED48u;
        // 0x3ced4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CED50u;
        goto label_fallthrough_0x3ced48;
    }
    ctx->pc = 0x3CED48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CED48u;
        // 0x3ced4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CED48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ced48:
    ctx->pc = 0x3CED50u;
}
