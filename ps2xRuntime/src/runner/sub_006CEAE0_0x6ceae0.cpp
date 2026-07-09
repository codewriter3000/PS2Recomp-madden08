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

// Function: sub_006CEAE0
// Address: 0x6ceae0 - 0x6ced98
void sub_006CEAE0_0x6ceae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CEAE0_0x6ceae0");
#endif

    switch (ctx->pc) {
        case 0x6ceae0u: goto label_6ceae0;
        case 0x6ceae4u: goto label_6ceae4;
        case 0x6ceae8u: goto label_6ceae8;
        case 0x6ceaecu: goto label_6ceaec;
        case 0x6ceaf0u: goto label_6ceaf0;
        case 0x6ceaf4u: goto label_6ceaf4;
        case 0x6ceaf8u: goto label_6ceaf8;
        case 0x6ceafcu: goto label_6ceafc;
        case 0x6ceb00u: goto label_6ceb00;
        case 0x6ceb04u: goto label_6ceb04;
        case 0x6ceb08u: goto label_6ceb08;
        case 0x6ceb0cu: goto label_6ceb0c;
        case 0x6ceb10u: goto label_6ceb10;
        case 0x6ceb14u: goto label_6ceb14;
        case 0x6ceb18u: goto label_6ceb18;
        case 0x6ceb1cu: goto label_6ceb1c;
        case 0x6ceb20u: goto label_6ceb20;
        case 0x6ceb24u: goto label_6ceb24;
        case 0x6ceb28u: goto label_6ceb28;
        case 0x6ceb2cu: goto label_6ceb2c;
        case 0x6ceb30u: goto label_6ceb30;
        case 0x6ceb34u: goto label_6ceb34;
        case 0x6ceb38u: goto label_6ceb38;
        case 0x6ceb3cu: goto label_6ceb3c;
        case 0x6ceb40u: goto label_6ceb40;
        case 0x6ceb44u: goto label_6ceb44;
        case 0x6ceb48u: goto label_6ceb48;
        case 0x6ceb4cu: goto label_6ceb4c;
        case 0x6ceb50u: goto label_6ceb50;
        case 0x6ceb54u: goto label_6ceb54;
        case 0x6ceb58u: goto label_6ceb58;
        case 0x6ceb5cu: goto label_6ceb5c;
        case 0x6ceb60u: goto label_6ceb60;
        case 0x6ceb64u: goto label_6ceb64;
        case 0x6ceb68u: goto label_6ceb68;
        case 0x6ceb6cu: goto label_6ceb6c;
        case 0x6ceb70u: goto label_6ceb70;
        case 0x6ceb74u: goto label_6ceb74;
        case 0x6ceb78u: goto label_6ceb78;
        case 0x6ceb7cu: goto label_6ceb7c;
        case 0x6ceb80u: goto label_6ceb80;
        case 0x6ceb84u: goto label_6ceb84;
        case 0x6ceb88u: goto label_6ceb88;
        case 0x6ceb8cu: goto label_6ceb8c;
        case 0x6ceb90u: goto label_6ceb90;
        case 0x6ceb94u: goto label_6ceb94;
        case 0x6ceb98u: goto label_6ceb98;
        case 0x6ceb9cu: goto label_6ceb9c;
        case 0x6ceba0u: goto label_6ceba0;
        case 0x6ceba4u: goto label_6ceba4;
        case 0x6ceba8u: goto label_6ceba8;
        case 0x6cebacu: goto label_6cebac;
        case 0x6cebb0u: goto label_6cebb0;
        case 0x6cebb4u: goto label_6cebb4;
        case 0x6cebb8u: goto label_6cebb8;
        case 0x6cebbcu: goto label_6cebbc;
        case 0x6cebc0u: goto label_6cebc0;
        case 0x6cebc4u: goto label_6cebc4;
        case 0x6cebc8u: goto label_6cebc8;
        case 0x6cebccu: goto label_6cebcc;
        case 0x6cebd0u: goto label_6cebd0;
        case 0x6cebd4u: goto label_6cebd4;
        case 0x6cebd8u: goto label_6cebd8;
        case 0x6cebdcu: goto label_6cebdc;
        case 0x6cebe0u: goto label_6cebe0;
        case 0x6cebe4u: goto label_6cebe4;
        case 0x6cebe8u: goto label_6cebe8;
        case 0x6cebecu: goto label_6cebec;
        case 0x6cebf0u: goto label_6cebf0;
        case 0x6cebf4u: goto label_6cebf4;
        case 0x6cebf8u: goto label_6cebf8;
        case 0x6cebfcu: goto label_6cebfc;
        case 0x6cec00u: goto label_6cec00;
        case 0x6cec04u: goto label_6cec04;
        case 0x6cec08u: goto label_6cec08;
        case 0x6cec0cu: goto label_6cec0c;
        case 0x6cec10u: goto label_6cec10;
        case 0x6cec14u: goto label_6cec14;
        case 0x6cec18u: goto label_6cec18;
        case 0x6cec1cu: goto label_6cec1c;
        case 0x6cec20u: goto label_6cec20;
        case 0x6cec24u: goto label_6cec24;
        case 0x6cec28u: goto label_6cec28;
        case 0x6cec2cu: goto label_6cec2c;
        case 0x6cec30u: goto label_6cec30;
        case 0x6cec34u: goto label_6cec34;
        case 0x6cec38u: goto label_6cec38;
        case 0x6cec3cu: goto label_6cec3c;
        case 0x6cec40u: goto label_6cec40;
        case 0x6cec44u: goto label_6cec44;
        case 0x6cec48u: goto label_6cec48;
        case 0x6cec4cu: goto label_6cec4c;
        case 0x6cec50u: goto label_6cec50;
        case 0x6cec54u: goto label_6cec54;
        case 0x6cec58u: goto label_6cec58;
        case 0x6cec5cu: goto label_6cec5c;
        case 0x6cec60u: goto label_6cec60;
        case 0x6cec64u: goto label_6cec64;
        case 0x6cec68u: goto label_6cec68;
        case 0x6cec6cu: goto label_6cec6c;
        case 0x6cec70u: goto label_6cec70;
        case 0x6cec74u: goto label_6cec74;
        case 0x6cec78u: goto label_6cec78;
        case 0x6cec7cu: goto label_6cec7c;
        case 0x6cec80u: goto label_6cec80;
        case 0x6cec84u: goto label_6cec84;
        case 0x6cec88u: goto label_6cec88;
        case 0x6cec8cu: goto label_6cec8c;
        case 0x6cec90u: goto label_6cec90;
        case 0x6cec94u: goto label_6cec94;
        case 0x6cec98u: goto label_6cec98;
        case 0x6cec9cu: goto label_6cec9c;
        case 0x6ceca0u: goto label_6ceca0;
        case 0x6ceca4u: goto label_6ceca4;
        case 0x6ceca8u: goto label_6ceca8;
        case 0x6cecacu: goto label_6cecac;
        case 0x6cecb0u: goto label_6cecb0;
        case 0x6cecb4u: goto label_6cecb4;
        case 0x6cecb8u: goto label_6cecb8;
        case 0x6cecbcu: goto label_6cecbc;
        case 0x6cecc0u: goto label_6cecc0;
        case 0x6cecc4u: goto label_6cecc4;
        case 0x6cecc8u: goto label_6cecc8;
        case 0x6cecccu: goto label_6ceccc;
        case 0x6cecd0u: goto label_6cecd0;
        case 0x6cecd4u: goto label_6cecd4;
        case 0x6cecd8u: goto label_6cecd8;
        case 0x6cecdcu: goto label_6cecdc;
        case 0x6cece0u: goto label_6cece0;
        case 0x6cece4u: goto label_6cece4;
        case 0x6cece8u: goto label_6cece8;
        case 0x6cececu: goto label_6cecec;
        case 0x6cecf0u: goto label_6cecf0;
        case 0x6cecf4u: goto label_6cecf4;
        case 0x6cecf8u: goto label_6cecf8;
        case 0x6cecfcu: goto label_6cecfc;
        case 0x6ced00u: goto label_6ced00;
        case 0x6ced04u: goto label_6ced04;
        case 0x6ced08u: goto label_6ced08;
        case 0x6ced0cu: goto label_6ced0c;
        case 0x6ced10u: goto label_6ced10;
        case 0x6ced14u: goto label_6ced14;
        case 0x6ced18u: goto label_6ced18;
        case 0x6ced1cu: goto label_6ced1c;
        case 0x6ced20u: goto label_6ced20;
        case 0x6ced24u: goto label_6ced24;
        case 0x6ced28u: goto label_6ced28;
        case 0x6ced2cu: goto label_6ced2c;
        case 0x6ced30u: goto label_6ced30;
        case 0x6ced34u: goto label_6ced34;
        case 0x6ced38u: goto label_6ced38;
        case 0x6ced3cu: goto label_6ced3c;
        case 0x6ced40u: goto label_6ced40;
        case 0x6ced44u: goto label_6ced44;
        case 0x6ced48u: goto label_6ced48;
        case 0x6ced4cu: goto label_6ced4c;
        case 0x6ced50u: goto label_6ced50;
        case 0x6ced54u: goto label_6ced54;
        case 0x6ced58u: goto label_6ced58;
        case 0x6ced5cu: goto label_6ced5c;
        case 0x6ced60u: goto label_6ced60;
        case 0x6ced64u: goto label_6ced64;
        case 0x6ced68u: goto label_6ced68;
        case 0x6ced6cu: goto label_6ced6c;
        case 0x6ced70u: goto label_6ced70;
        case 0x6ced74u: goto label_6ced74;
        case 0x6ced78u: goto label_6ced78;
        case 0x6ced7cu: goto label_6ced7c;
        case 0x6ced80u: goto label_6ced80;
        case 0x6ced84u: goto label_6ced84;
        case 0x6ced88u: goto label_6ced88;
        case 0x6ced8cu: goto label_6ced8c;
        case 0x6ced90u: goto label_6ced90;
        case 0x6ced94u: goto label_6ced94;
        default: break;
    }

    ctx->pc = 0x6ceae0u;

label_6ceae0:
    // 0x6ceae0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ceae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_6ceae4:
    // 0x6ceae4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6ceae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6ceae8:
    // 0x6ceae8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ceae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_6ceaec:
    // 0x6ceaec: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x6ceaecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_6ceaf0:
    // 0x6ceaf0: 0x104000a4  beqz        $v0, . + 4 + (0xA4 << 2)
label_6ceaf4:
    if (ctx->pc == 0x6CEAF4u) {
        ctx->pc = 0x6CEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEAF0u;
        // 0x6ceaf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEAF8u;
        goto label_6ceaf8;
    }
    ctx->pc = 0x6CEAF0u;
    {
        const bool branch_taken_0x6ceaf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEAF0u;
        // 0x6ceaf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceaf0) {
            ctx->pc = 0x6CED84u;
            goto label_6ced84;
        }
    }
    ctx->pc = 0x6CEAF8u;
label_6ceaf8:
    // 0x6ceaf8: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x6ceaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_6ceafc:
    // 0x6ceafc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ceafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
label_6ceb00:
    // 0x6ceb00: 0x24428970  addiu       $v0, $v0, -0x7690
    ctx->pc = 0x6ceb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936944));
label_6ceb04:
    // 0x6ceb04: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6ceb04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6ceb08:
    // 0x6ceb08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ceb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6ceb0c:
    // 0x6ceb0c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6ceb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6ceb10:
    // 0x6ceb10: 0x400008  jr          $v0
label_6ceb14:
    if (ctx->pc == 0x6CEB14u) {
        ctx->pc = 0x6CEB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB10u;
        // 0x6ceb14: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB18u;
        goto label_6ceb18;
    }
    ctx->pc = 0x6CEB10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = 0x6CEB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB10u;
        // 0x6ceb14: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CEB18u: goto label_6ceb18;
            case 0x6CEB20u: goto label_6ceb20;
            case 0x6CEB28u: goto label_6ceb28;
            case 0x6CEB30u: goto label_6ceb30;
            case 0x6CEB38u: goto label_6ceb38;
            case 0x6CEB40u: goto label_6ceb40;
            case 0x6CEB48u: goto label_6ceb48;
            case 0x6CEB50u: goto label_6ceb50;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CEB10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CEB18u;
label_6ceb18:
    // 0x6ceb18: 0x1000000e  b           . + 4 + (0xE << 2)
label_6ceb1c:
    if (ctx->pc == 0x6CEB1Cu) {
        ctx->pc = 0x6CEB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB18u;
        // 0x6ceb1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB20u;
        goto label_6ceb20;
    }
    ctx->pc = 0x6CEB18u;
    {
        const bool branch_taken_0x6ceb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB18u;
        // 0x6ceb1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb18) {
            ctx->pc = 0x6CEB54u;
            goto label_6ceb54;
        }
    }
    ctx->pc = 0x6CEB20u;
label_6ceb20:
    // 0x6ceb20: 0x1000000c  b           . + 4 + (0xC << 2)
label_6ceb24:
    if (ctx->pc == 0x6CEB24u) {
        ctx->pc = 0x6CEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB20u;
        // 0x6ceb24: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB28u;
        goto label_6ceb28;
    }
    ctx->pc = 0x6CEB20u;
    {
        const bool branch_taken_0x6ceb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB20u;
        // 0x6ceb24: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb20) {
            ctx->pc = 0x6CEB54u;
            goto label_6ceb54;
        }
    }
    ctx->pc = 0x6CEB28u;
label_6ceb28:
    // 0x6ceb28: 0x1000000a  b           . + 4 + (0xA << 2)
label_6ceb2c:
    if (ctx->pc == 0x6CEB2Cu) {
        ctx->pc = 0x6CEB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB28u;
        // 0x6ceb2c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB30u;
        goto label_6ceb30;
    }
    ctx->pc = 0x6CEB28u;
    {
        const bool branch_taken_0x6ceb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB28u;
        // 0x6ceb2c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb28) {
            ctx->pc = 0x6CEB54u;
            goto label_6ceb54;
        }
    }
    ctx->pc = 0x6CEB30u;
label_6ceb30:
    // 0x6ceb30: 0x10000008  b           . + 4 + (0x8 << 2)
label_6ceb34:
    if (ctx->pc == 0x6CEB34u) {
        ctx->pc = 0x6CEB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB30u;
        // 0x6ceb34: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB38u;
        goto label_6ceb38;
    }
    ctx->pc = 0x6CEB30u;
    {
        const bool branch_taken_0x6ceb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB30u;
        // 0x6ceb34: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb30) {
            ctx->pc = 0x6CEB54u;
            goto label_6ceb54;
        }
    }
    ctx->pc = 0x6CEB38u;
label_6ceb38:
    // 0x6ceb38: 0x10000006  b           . + 4 + (0x6 << 2)
label_6ceb3c:
    if (ctx->pc == 0x6CEB3Cu) {
        ctx->pc = 0x6CEB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB38u;
        // 0x6ceb3c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB40u;
        goto label_6ceb40;
    }
    ctx->pc = 0x6CEB38u;
    {
        const bool branch_taken_0x6ceb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB38u;
        // 0x6ceb3c: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb38) {
            ctx->pc = 0x6CEB54u;
            goto label_6ceb54;
        }
    }
    ctx->pc = 0x6CEB40u;
label_6ceb40:
    // 0x6ceb40: 0x10000004  b           . + 4 + (0x4 << 2)
label_6ceb44:
    if (ctx->pc == 0x6CEB44u) {
        ctx->pc = 0x6CEB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB40u;
        // 0x6ceb44: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB48u;
        goto label_6ceb48;
    }
    ctx->pc = 0x6CEB40u;
    {
        const bool branch_taken_0x6ceb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB40u;
        // 0x6ceb44: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb40) {
            ctx->pc = 0x6CEB54u;
            goto label_6ceb54;
        }
    }
    ctx->pc = 0x6CEB48u;
label_6ceb48:
    // 0x6ceb48: 0x10000002  b           . + 4 + (0x2 << 2)
label_6ceb4c:
    if (ctx->pc == 0x6CEB4Cu) {
        ctx->pc = 0x6CEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB48u;
        // 0x6ceb4c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB50u;
        goto label_6ceb50;
    }
    ctx->pc = 0x6CEB48u;
    {
        const bool branch_taken_0x6ceb48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB48u;
        // 0x6ceb4c: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb48) {
            ctx->pc = 0x6CEB54u;
            goto label_6ceb54;
        }
    }
    ctx->pc = 0x6CEB50u;
label_6ceb50:
    // 0x6ceb50: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x6ceb50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_6ceb54:
    // 0x6ceb54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6ceb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6ceb58:
    // 0x6ceb58: 0x10a20025  beq         $a1, $v0, . + 4 + (0x25 << 2)
label_6ceb5c:
    if (ctx->pc == 0x6CEB5Cu) {
        ctx->pc = 0x6CEB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB58u;
        // 0x6ceb5c: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB60u;
        goto label_6ceb60;
    }
    ctx->pc = 0x6CEB58u;
    {
        const bool branch_taken_0x6ceb58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CEB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB58u;
        // 0x6ceb5c: 0x28a20003  slti        $v0, $a1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb58) {
            ctx->pc = 0x6CEBF0u;
            goto label_6cebf0;
        }
    }
    ctx->pc = 0x6CEB60u;
label_6ceb60:
    // 0x6ceb60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6ceb64:
    if (ctx->pc == 0x6CEB64u) {
        ctx->pc = 0x6CEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB60u;
        // 0x6ceb64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB68u;
        goto label_6ceb68;
    }
    ctx->pc = 0x6CEB60u;
    {
        const bool branch_taken_0x6ceb60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB60u;
        // 0x6ceb64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb60) {
            ctx->pc = 0x6CEB78u;
            goto label_6ceb78;
        }
    }
    ctx->pc = 0x6CEB68u;
label_6ceb68:
    // 0x6ceb68: 0x10a2000a  beq         $a1, $v0, . + 4 + (0xA << 2)
label_6ceb6c:
    if (ctx->pc == 0x6CEB6Cu) {
        ctx->pc = 0x6CEB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB68u;
        // 0x6ceb6c: 0x2cc20008  sltiu       $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB70u;
        goto label_6ceb70;
    }
    ctx->pc = 0x6CEB68u;
    {
        const bool branch_taken_0x6ceb68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CEB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB68u;
        // 0x6ceb6c: 0x2cc20008  sltiu       $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb68) {
            ctx->pc = 0x6CEB94u;
            goto label_6ceb94;
        }
    }
    ctx->pc = 0x6CEB70u;
label_6ceb70:
    // 0x6ceb70: 0x10000066  b           . + 4 + (0x66 << 2)
label_6ceb74:
    if (ctx->pc == 0x6CEB74u) {
        ctx->pc = 0x6CEB78u;
        goto label_6ceb78;
    }
    ctx->pc = 0x6CEB70u;
    {
        const bool branch_taken_0x6ceb70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ceb70) {
            ctx->pc = 0x6CED0Cu;
            goto label_6ced0c;
        }
    }
    ctx->pc = 0x6CEB78u;
label_6ceb78:
    // 0x6ceb78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6ceb78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6ceb7c:
    // 0x6ceb7c: 0x10a20034  beq         $a1, $v0, . + 4 + (0x34 << 2)
label_6ceb80:
    if (ctx->pc == 0x6CEB80u) {
        ctx->pc = 0x6CEB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB7Cu;
        // 0x6ceb80: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB84u;
        goto label_6ceb84;
    }
    ctx->pc = 0x6CEB7Cu;
    {
        const bool branch_taken_0x6ceb7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CEB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB7Cu;
        // 0x6ceb80: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb7c) {
            ctx->pc = 0x6CEC50u;
            goto label_6cec50;
        }
    }
    ctx->pc = 0x6CEB84u;
label_6ceb84:
    // 0x6ceb84: 0x10a2004a  beq         $a1, $v0, . + 4 + (0x4A << 2)
label_6ceb88:
    if (ctx->pc == 0x6CEB88u) {
        ctx->pc = 0x6CEB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB84u;
        // 0x6ceb88: 0x2cc20008  sltiu       $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB8Cu;
        goto label_6ceb8c;
    }
    ctx->pc = 0x6CEB84u;
    {
        const bool branch_taken_0x6ceb84 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CEB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB84u;
        // 0x6ceb88: 0x2cc20008  sltiu       $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb84) {
            ctx->pc = 0x6CECB0u;
            goto label_6cecb0;
        }
    }
    ctx->pc = 0x6CEB8Cu;
label_6ceb8c:
    // 0x6ceb8c: 0x1000005f  b           . + 4 + (0x5F << 2)
label_6ceb90:
    if (ctx->pc == 0x6CEB90u) {
        ctx->pc = 0x6CEB94u;
        goto label_6ceb94;
    }
    ctx->pc = 0x6CEB8Cu;
    {
        const bool branch_taken_0x6ceb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ceb8c) {
            ctx->pc = 0x6CED0Cu;
            goto label_6ced0c;
        }
    }
    ctx->pc = 0x6CEB94u;
label_6ceb94:
    // 0x6ceb94: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
label_6ceb98:
    if (ctx->pc == 0x6CEB98u) {
        ctx->pc = 0x6CEB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB94u;
        // 0x6ceb98: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEB9Cu;
        goto label_6ceb9c;
    }
    ctx->pc = 0x6CEB94u;
    {
        const bool branch_taken_0x6ceb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEB94u;
        // 0x6ceb98: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceb94) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEB9Cu;
label_6ceb9c:
    // 0x6ceb9c: 0x24428990  addiu       $v0, $v0, -0x7670
    ctx->pc = 0x6ceb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936976));
label_6ceba0:
    // 0x6ceba0: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6ceba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_6ceba4:
    // 0x6ceba4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6ceba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6ceba8:
    // 0x6ceba8: 0x600008  jr          $v1
label_6cebac:
    if (ctx->pc == 0x6CEBACu) {
        ctx->pc = 0x6CEBB0u;
        goto label_6cebb0;
    }
    ctx->pc = 0x6CEBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CEBB0u: goto label_6cebb0;
            case 0x6CEBB8u: goto label_6cebb8;
            case 0x6CEBC0u: goto label_6cebc0;
            case 0x6CEBC8u: goto label_6cebc8;
            case 0x6CEBD0u: goto label_6cebd0;
            case 0x6CEBD8u: goto label_6cebd8;
            case 0x6CEBE0u: goto label_6cebe0;
            case 0x6CEBE8u: goto label_6cebe8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CEBA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CEBB0u;
label_6cebb0:
    // 0x6cebb0: 0x1000006c  b           . + 4 + (0x6C << 2)
label_6cebb4:
    if (ctx->pc == 0x6CEBB4u) {
        ctx->pc = 0x6CEBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBB0u;
        // 0x6cebb4: 0x24040090  addiu       $a0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEBB8u;
        goto label_6cebb8;
    }
    ctx->pc = 0x6CEBB0u;
    {
        const bool branch_taken_0x6cebb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBB0u;
        // 0x6cebb4: 0x24040090  addiu       $a0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cebb0) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEBB8u;
label_6cebb8:
    // 0x6cebb8: 0x1000006a  b           . + 4 + (0x6A << 2)
label_6cebbc:
    if (ctx->pc == 0x6CEBBCu) {
        ctx->pc = 0x6CEBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBB8u;
        // 0x6cebbc: 0x24040091  addiu       $a0, $zero, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEBC0u;
        goto label_6cebc0;
    }
    ctx->pc = 0x6CEBB8u;
    {
        const bool branch_taken_0x6cebb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBB8u;
        // 0x6cebbc: 0x24040091  addiu       $a0, $zero, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 145));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cebb8) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEBC0u;
label_6cebc0:
    // 0x6cebc0: 0x10000068  b           . + 4 + (0x68 << 2)
label_6cebc4:
    if (ctx->pc == 0x6CEBC4u) {
        ctx->pc = 0x6CEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBC0u;
        // 0x6cebc4: 0x24040092  addiu       $a0, $zero, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEBC8u;
        goto label_6cebc8;
    }
    ctx->pc = 0x6CEBC0u;
    {
        const bool branch_taken_0x6cebc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBC0u;
        // 0x6cebc4: 0x24040092  addiu       $a0, $zero, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 146));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cebc0) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEBC8u;
label_6cebc8:
    // 0x6cebc8: 0x10000066  b           . + 4 + (0x66 << 2)
label_6cebcc:
    if (ctx->pc == 0x6CEBCCu) {
        ctx->pc = 0x6CEBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBC8u;
        // 0x6cebcc: 0x24040093  addiu       $a0, $zero, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEBD0u;
        goto label_6cebd0;
    }
    ctx->pc = 0x6CEBC8u;
    {
        const bool branch_taken_0x6cebc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBC8u;
        // 0x6cebcc: 0x24040093  addiu       $a0, $zero, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cebc8) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEBD0u;
label_6cebd0:
    // 0x6cebd0: 0x10000064  b           . + 4 + (0x64 << 2)
label_6cebd4:
    if (ctx->pc == 0x6CEBD4u) {
        ctx->pc = 0x6CEBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBD0u;
        // 0x6cebd4: 0x24040094  addiu       $a0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEBD8u;
        goto label_6cebd8;
    }
    ctx->pc = 0x6CEBD0u;
    {
        const bool branch_taken_0x6cebd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBD0u;
        // 0x6cebd4: 0x24040094  addiu       $a0, $zero, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cebd0) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEBD8u;
label_6cebd8:
    // 0x6cebd8: 0x10000062  b           . + 4 + (0x62 << 2)
label_6cebdc:
    if (ctx->pc == 0x6CEBDCu) {
        ctx->pc = 0x6CEBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBD8u;
        // 0x6cebdc: 0x24040095  addiu       $a0, $zero, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEBE0u;
        goto label_6cebe0;
    }
    ctx->pc = 0x6CEBD8u;
    {
        const bool branch_taken_0x6cebd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBD8u;
        // 0x6cebdc: 0x24040095  addiu       $a0, $zero, 0x95 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cebd8) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEBE0u;
label_6cebe0:
    // 0x6cebe0: 0x10000060  b           . + 4 + (0x60 << 2)
label_6cebe4:
    if (ctx->pc == 0x6CEBE4u) {
        ctx->pc = 0x6CEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBE0u;
        // 0x6cebe4: 0x24040096  addiu       $a0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEBE8u;
        goto label_6cebe8;
    }
    ctx->pc = 0x6CEBE0u;
    {
        const bool branch_taken_0x6cebe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBE0u;
        // 0x6cebe4: 0x24040096  addiu       $a0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cebe0) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEBE8u;
label_6cebe8:
    // 0x6cebe8: 0x1000005e  b           . + 4 + (0x5E << 2)
label_6cebec:
    if (ctx->pc == 0x6CEBECu) {
        ctx->pc = 0x6CEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBE8u;
        // 0x6cebec: 0x24040097  addiu       $a0, $zero, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEBF0u;
        goto label_6cebf0;
    }
    ctx->pc = 0x6CEBE8u;
    {
        const bool branch_taken_0x6cebe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBE8u;
        // 0x6cebec: 0x24040097  addiu       $a0, $zero, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cebe8) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEBF0u;
label_6cebf0:
    // 0x6cebf0: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x6cebf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_6cebf4:
    // 0x6cebf4: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
label_6cebf8:
    if (ctx->pc == 0x6CEBF8u) {
        ctx->pc = 0x6CEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBF4u;
        // 0x6cebf8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEBFCu;
        goto label_6cebfc;
    }
    ctx->pc = 0x6CEBF4u;
    {
        const bool branch_taken_0x6cebf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEBF4u;
        // 0x6cebf8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cebf4) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEBFCu;
label_6cebfc:
    // 0x6cebfc: 0x244289b0  addiu       $v0, $v0, -0x7650
    ctx->pc = 0x6cebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937008));
label_6cec00:
    // 0x6cec00: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6cec00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_6cec04:
    // 0x6cec04: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6cec04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6cec08:
    // 0x6cec08: 0x600008  jr          $v1
label_6cec0c:
    if (ctx->pc == 0x6CEC0Cu) {
        ctx->pc = 0x6CEC10u;
        goto label_6cec10;
    }
    ctx->pc = 0x6CEC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CEC10u: goto label_6cec10;
            case 0x6CEC18u: goto label_6cec18;
            case 0x6CEC20u: goto label_6cec20;
            case 0x6CEC28u: goto label_6cec28;
            case 0x6CEC30u: goto label_6cec30;
            case 0x6CEC38u: goto label_6cec38;
            case 0x6CEC40u: goto label_6cec40;
            case 0x6CEC48u: goto label_6cec48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CEC08u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CEC10u;
label_6cec10:
    // 0x6cec10: 0x10000054  b           . + 4 + (0x54 << 2)
label_6cec14:
    if (ctx->pc == 0x6CEC14u) {
        ctx->pc = 0x6CEC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC10u;
        // 0x6cec14: 0x24040098  addiu       $a0, $zero, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC18u;
        goto label_6cec18;
    }
    ctx->pc = 0x6CEC10u;
    {
        const bool branch_taken_0x6cec10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC10u;
        // 0x6cec14: 0x24040098  addiu       $a0, $zero, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec10) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC18u;
label_6cec18:
    // 0x6cec18: 0x10000052  b           . + 4 + (0x52 << 2)
label_6cec1c:
    if (ctx->pc == 0x6CEC1Cu) {
        ctx->pc = 0x6CEC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC18u;
        // 0x6cec1c: 0x24040099  addiu       $a0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC20u;
        goto label_6cec20;
    }
    ctx->pc = 0x6CEC18u;
    {
        const bool branch_taken_0x6cec18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC18u;
        // 0x6cec1c: 0x24040099  addiu       $a0, $zero, 0x99 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 153));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec18) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC20u;
label_6cec20:
    // 0x6cec20: 0x10000050  b           . + 4 + (0x50 << 2)
label_6cec24:
    if (ctx->pc == 0x6CEC24u) {
        ctx->pc = 0x6CEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC20u;
        // 0x6cec24: 0x2404009a  addiu       $a0, $zero, 0x9A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC28u;
        goto label_6cec28;
    }
    ctx->pc = 0x6CEC20u;
    {
        const bool branch_taken_0x6cec20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC20u;
        // 0x6cec24: 0x2404009a  addiu       $a0, $zero, 0x9A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 154));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec20) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC28u;
label_6cec28:
    // 0x6cec28: 0x1000004e  b           . + 4 + (0x4E << 2)
label_6cec2c:
    if (ctx->pc == 0x6CEC2Cu) {
        ctx->pc = 0x6CEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC28u;
        // 0x6cec2c: 0x2404009b  addiu       $a0, $zero, 0x9B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC30u;
        goto label_6cec30;
    }
    ctx->pc = 0x6CEC28u;
    {
        const bool branch_taken_0x6cec28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC28u;
        // 0x6cec2c: 0x2404009b  addiu       $a0, $zero, 0x9B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 155));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec28) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC30u;
label_6cec30:
    // 0x6cec30: 0x1000004c  b           . + 4 + (0x4C << 2)
label_6cec34:
    if (ctx->pc == 0x6CEC34u) {
        ctx->pc = 0x6CEC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC30u;
        // 0x6cec34: 0x2404009c  addiu       $a0, $zero, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC38u;
        goto label_6cec38;
    }
    ctx->pc = 0x6CEC30u;
    {
        const bool branch_taken_0x6cec30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC30u;
        // 0x6cec34: 0x2404009c  addiu       $a0, $zero, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec30) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC38u;
label_6cec38:
    // 0x6cec38: 0x1000004a  b           . + 4 + (0x4A << 2)
label_6cec3c:
    if (ctx->pc == 0x6CEC3Cu) {
        ctx->pc = 0x6CEC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC38u;
        // 0x6cec3c: 0x2404009d  addiu       $a0, $zero, 0x9D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC40u;
        goto label_6cec40;
    }
    ctx->pc = 0x6CEC38u;
    {
        const bool branch_taken_0x6cec38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC38u;
        // 0x6cec3c: 0x2404009d  addiu       $a0, $zero, 0x9D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 157));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec38) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC40u;
label_6cec40:
    // 0x6cec40: 0x10000048  b           . + 4 + (0x48 << 2)
label_6cec44:
    if (ctx->pc == 0x6CEC44u) {
        ctx->pc = 0x6CEC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC40u;
        // 0x6cec44: 0x2404009e  addiu       $a0, $zero, 0x9E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC48u;
        goto label_6cec48;
    }
    ctx->pc = 0x6CEC40u;
    {
        const bool branch_taken_0x6cec40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC40u;
        // 0x6cec44: 0x2404009e  addiu       $a0, $zero, 0x9E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 158));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec40) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC48u;
label_6cec48:
    // 0x6cec48: 0x10000046  b           . + 4 + (0x46 << 2)
label_6cec4c:
    if (ctx->pc == 0x6CEC4Cu) {
        ctx->pc = 0x6CEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC48u;
        // 0x6cec4c: 0x2404009f  addiu       $a0, $zero, 0x9F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC50u;
        goto label_6cec50;
    }
    ctx->pc = 0x6CEC48u;
    {
        const bool branch_taken_0x6cec48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC48u;
        // 0x6cec4c: 0x2404009f  addiu       $a0, $zero, 0x9F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 159));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec48) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC50u;
label_6cec50:
    // 0x6cec50: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x6cec50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_6cec54:
    // 0x6cec54: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
label_6cec58:
    if (ctx->pc == 0x6CEC58u) {
        ctx->pc = 0x6CEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC54u;
        // 0x6cec58: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC5Cu;
        goto label_6cec5c;
    }
    ctx->pc = 0x6CEC54u;
    {
        const bool branch_taken_0x6cec54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC54u;
        // 0x6cec58: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec54) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC5Cu;
label_6cec5c:
    // 0x6cec5c: 0x244289d0  addiu       $v0, $v0, -0x7630
    ctx->pc = 0x6cec5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937040));
label_6cec60:
    // 0x6cec60: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6cec60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_6cec64:
    // 0x6cec64: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6cec64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6cec68:
    // 0x6cec68: 0x600008  jr          $v1
label_6cec6c:
    if (ctx->pc == 0x6CEC6Cu) {
        ctx->pc = 0x6CEC70u;
        goto label_6cec70;
    }
    ctx->pc = 0x6CEC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CEC70u: goto label_6cec70;
            case 0x6CEC78u: goto label_6cec78;
            case 0x6CEC80u: goto label_6cec80;
            case 0x6CEC88u: goto label_6cec88;
            case 0x6CEC90u: goto label_6cec90;
            case 0x6CEC98u: goto label_6cec98;
            case 0x6CECA0u: goto label_6ceca0;
            case 0x6CECA8u: goto label_6ceca8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CEC68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CEC70u;
label_6cec70:
    // 0x6cec70: 0x1000003c  b           . + 4 + (0x3C << 2)
label_6cec74:
    if (ctx->pc == 0x6CEC74u) {
        ctx->pc = 0x6CEC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC70u;
        // 0x6cec74: 0x240400a0  addiu       $a0, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC78u;
        goto label_6cec78;
    }
    ctx->pc = 0x6CEC70u;
    {
        const bool branch_taken_0x6cec70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC70u;
        // 0x6cec74: 0x240400a0  addiu       $a0, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec70) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC78u;
label_6cec78:
    // 0x6cec78: 0x1000003a  b           . + 4 + (0x3A << 2)
label_6cec7c:
    if (ctx->pc == 0x6CEC7Cu) {
        ctx->pc = 0x6CEC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC78u;
        // 0x6cec7c: 0x240400a1  addiu       $a0, $zero, 0xA1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC80u;
        goto label_6cec80;
    }
    ctx->pc = 0x6CEC78u;
    {
        const bool branch_taken_0x6cec78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC78u;
        // 0x6cec7c: 0x240400a1  addiu       $a0, $zero, 0xA1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 161));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec78) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC80u;
label_6cec80:
    // 0x6cec80: 0x10000038  b           . + 4 + (0x38 << 2)
label_6cec84:
    if (ctx->pc == 0x6CEC84u) {
        ctx->pc = 0x6CEC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC80u;
        // 0x6cec84: 0x240400a2  addiu       $a0, $zero, 0xA2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC88u;
        goto label_6cec88;
    }
    ctx->pc = 0x6CEC80u;
    {
        const bool branch_taken_0x6cec80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC80u;
        // 0x6cec84: 0x240400a2  addiu       $a0, $zero, 0xA2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec80) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC88u;
label_6cec88:
    // 0x6cec88: 0x10000036  b           . + 4 + (0x36 << 2)
label_6cec8c:
    if (ctx->pc == 0x6CEC8Cu) {
        ctx->pc = 0x6CEC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC88u;
        // 0x6cec8c: 0x240400a3  addiu       $a0, $zero, 0xA3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC90u;
        goto label_6cec90;
    }
    ctx->pc = 0x6CEC88u;
    {
        const bool branch_taken_0x6cec88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC88u;
        // 0x6cec8c: 0x240400a3  addiu       $a0, $zero, 0xA3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec88) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC90u;
label_6cec90:
    // 0x6cec90: 0x10000034  b           . + 4 + (0x34 << 2)
label_6cec94:
    if (ctx->pc == 0x6CEC94u) {
        ctx->pc = 0x6CEC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC90u;
        // 0x6cec94: 0x240400a4  addiu       $a0, $zero, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CEC98u;
        goto label_6cec98;
    }
    ctx->pc = 0x6CEC90u;
    {
        const bool branch_taken_0x6cec90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC90u;
        // 0x6cec94: 0x240400a4  addiu       $a0, $zero, 0xA4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec90) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CEC98u;
label_6cec98:
    // 0x6cec98: 0x10000032  b           . + 4 + (0x32 << 2)
label_6cec9c:
    if (ctx->pc == 0x6CEC9Cu) {
        ctx->pc = 0x6CEC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC98u;
        // 0x6cec9c: 0x240400a5  addiu       $a0, $zero, 0xA5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CECA0u;
        goto label_6ceca0;
    }
    ctx->pc = 0x6CEC98u;
    {
        const bool branch_taken_0x6cec98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CEC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CEC98u;
        // 0x6cec9c: 0x240400a5  addiu       $a0, $zero, 0xA5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cec98) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CECA0u;
label_6ceca0:
    // 0x6ceca0: 0x10000030  b           . + 4 + (0x30 << 2)
label_6ceca4:
    if (ctx->pc == 0x6CECA4u) {
        ctx->pc = 0x6CECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECA0u;
        // 0x6ceca4: 0x240400a6  addiu       $a0, $zero, 0xA6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CECA8u;
        goto label_6ceca8;
    }
    ctx->pc = 0x6CECA0u;
    {
        const bool branch_taken_0x6ceca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECA0u;
        // 0x6ceca4: 0x240400a6  addiu       $a0, $zero, 0xA6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 166));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceca0) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CECA8u;
label_6ceca8:
    // 0x6ceca8: 0x1000002e  b           . + 4 + (0x2E << 2)
label_6cecac:
    if (ctx->pc == 0x6CECACu) {
        ctx->pc = 0x6CECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECA8u;
        // 0x6cecac: 0x240400a7  addiu       $a0, $zero, 0xA7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CECB0u;
        goto label_6cecb0;
    }
    ctx->pc = 0x6CECA8u;
    {
        const bool branch_taken_0x6ceca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECA8u;
        // 0x6cecac: 0x240400a7  addiu       $a0, $zero, 0xA7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 167));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceca8) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CECB0u;
label_6cecb0:
    // 0x6cecb0: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
label_6cecb4:
    if (ctx->pc == 0x6CECB4u) {
        ctx->pc = 0x6CECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECB0u;
        // 0x6cecb4: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CECB8u;
        goto label_6cecb8;
    }
    ctx->pc = 0x6CECB0u;
    {
        const bool branch_taken_0x6cecb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECB0u;
        // 0x6cecb4: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cecb0) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CECB8u;
label_6cecb8:
    // 0x6cecb8: 0x244289f0  addiu       $v0, $v0, -0x7610
    ctx->pc = 0x6cecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937072));
label_6cecbc:
    // 0x6cecbc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6cecbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_6cecc0:
    // 0x6cecc0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6cecc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6cecc4:
    // 0x6cecc4: 0x600008  jr          $v1
label_6cecc8:
    if (ctx->pc == 0x6CECC8u) {
        ctx->pc = 0x6CECCCu;
        goto label_6ceccc;
    }
    ctx->pc = 0x6CECC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CECC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CECCCu;
label_6ceccc:
    // 0x6ceccc: 0x10000025  b           . + 4 + (0x25 << 2)
label_6cecd0:
    if (ctx->pc == 0x6CECD0u) {
        ctx->pc = 0x6CECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECCCu;
        // 0x6cecd0: 0x240400a8  addiu       $a0, $zero, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CECD4u;
        goto label_6cecd4;
    }
    ctx->pc = 0x6CECCCu;
    {
        const bool branch_taken_0x6ceccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECCCu;
        // 0x6cecd0: 0x240400a8  addiu       $a0, $zero, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ceccc) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CECD4u;
label_6cecd4:
    // 0x6cecd4: 0x10000023  b           . + 4 + (0x23 << 2)
label_6cecd8:
    if (ctx->pc == 0x6CECD8u) {
        ctx->pc = 0x6CECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECD4u;
        // 0x6cecd8: 0x240400a9  addiu       $a0, $zero, 0xA9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CECDCu;
        goto label_6cecdc;
    }
    ctx->pc = 0x6CECD4u;
    {
        const bool branch_taken_0x6cecd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECD4u;
        // 0x6cecd8: 0x240400a9  addiu       $a0, $zero, 0xA9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 169));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cecd4) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CECDCu;
label_6cecdc:
    // 0x6cecdc: 0x10000021  b           . + 4 + (0x21 << 2)
label_6cece0:
    if (ctx->pc == 0x6CECE0u) {
        ctx->pc = 0x6CECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECDCu;
        // 0x6cece0: 0x240400aa  addiu       $a0, $zero, 0xAA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CECE4u;
        goto label_6cece4;
    }
    ctx->pc = 0x6CECDCu;
    {
        const bool branch_taken_0x6cecdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CECE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECDCu;
        // 0x6cece0: 0x240400aa  addiu       $a0, $zero, 0xAA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cecdc) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CECE4u;
label_6cece4:
    // 0x6cece4: 0x1000001f  b           . + 4 + (0x1F << 2)
label_6cece8:
    if (ctx->pc == 0x6CECE8u) {
        ctx->pc = 0x6CECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECE4u;
        // 0x6cece8: 0x240400ab  addiu       $a0, $zero, 0xAB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CECECu;
        goto label_6cecec;
    }
    ctx->pc = 0x6CECE4u;
    {
        const bool branch_taken_0x6cece4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECE4u;
        // 0x6cece8: 0x240400ab  addiu       $a0, $zero, 0xAB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 171));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cece4) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CECECu;
label_6cecec:
    // 0x6cecec: 0x1000001d  b           . + 4 + (0x1D << 2)
label_6cecf0:
    if (ctx->pc == 0x6CECF0u) {
        ctx->pc = 0x6CECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECECu;
        // 0x6cecf0: 0x240400ac  addiu       $a0, $zero, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CECF4u;
        goto label_6cecf4;
    }
    ctx->pc = 0x6CECECu;
    {
        const bool branch_taken_0x6cecec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CECF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECECu;
        // 0x6cecf0: 0x240400ac  addiu       $a0, $zero, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 172));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cecec) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CECF4u;
label_6cecf4:
    // 0x6cecf4: 0x1000001b  b           . + 4 + (0x1B << 2)
label_6cecf8:
    if (ctx->pc == 0x6CECF8u) {
        ctx->pc = 0x6CECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECF4u;
        // 0x6cecf8: 0x240400ad  addiu       $a0, $zero, 0xAD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CECFCu;
        goto label_6cecfc;
    }
    ctx->pc = 0x6CECF4u;
    {
        const bool branch_taken_0x6cecf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECF4u;
        // 0x6cecf8: 0x240400ad  addiu       $a0, $zero, 0xAD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 173));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cecf4) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CECFCu;
label_6cecfc:
    // 0x6cecfc: 0x10000019  b           . + 4 + (0x19 << 2)
label_6ced00:
    if (ctx->pc == 0x6CED00u) {
        ctx->pc = 0x6CED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECFCu;
        // 0x6ced00: 0x240400ae  addiu       $a0, $zero, 0xAE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED04u;
        goto label_6ced04;
    }
    ctx->pc = 0x6CECFCu;
    {
        const bool branch_taken_0x6cecfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CECFCu;
        // 0x6ced00: 0x240400ae  addiu       $a0, $zero, 0xAE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 174));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cecfc) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CED04u;
label_6ced04:
    // 0x6ced04: 0x10000017  b           . + 4 + (0x17 << 2)
label_6ced08:
    if (ctx->pc == 0x6CED08u) {
        ctx->pc = 0x6CED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED04u;
        // 0x6ced08: 0x240400af  addiu       $a0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED0Cu;
        goto label_6ced0c;
    }
    ctx->pc = 0x6CED04u;
    {
        const bool branch_taken_0x6ced04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED04u;
        // 0x6ced08: 0x240400af  addiu       $a0, $zero, 0xAF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ced04) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CED0Cu;
label_6ced0c:
    // 0x6ced0c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_6ced10:
    if (ctx->pc == 0x6CED10u) {
        ctx->pc = 0x6CED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED0Cu;
        // 0x6ced10: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED14u;
        goto label_6ced14;
    }
    ctx->pc = 0x6CED0Cu;
    {
        const bool branch_taken_0x6ced0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED0Cu;
        // 0x6ced10: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ced0c) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CED14u;
label_6ced14:
    // 0x6ced14: 0x24428a10  addiu       $v0, $v0, -0x75F0
    ctx->pc = 0x6ced14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937104));
label_6ced18:
    // 0x6ced18: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6ced18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_6ced1c:
    // 0x6ced1c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6ced1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_6ced20:
    // 0x6ced20: 0x600008  jr          $v1
label_6ced24:
    if (ctx->pc == 0x6CED24u) {
        ctx->pc = 0x6CED28u;
        goto label_6ced28;
    }
    ctx->pc = 0x6CED20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CED20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CED28u;
label_6ced28:
    // 0x6ced28: 0x1000000e  b           . + 4 + (0xE << 2)
label_6ced2c:
    if (ctx->pc == 0x6CED2Cu) {
        ctx->pc = 0x6CED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED28u;
        // 0x6ced2c: 0x24040039  addiu       $a0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED30u;
        goto label_6ced30;
    }
    ctx->pc = 0x6CED28u;
    {
        const bool branch_taken_0x6ced28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED28u;
        // 0x6ced2c: 0x24040039  addiu       $a0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ced28) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CED30u;
label_6ced30:
    // 0x6ced30: 0x1000000c  b           . + 4 + (0xC << 2)
label_6ced34:
    if (ctx->pc == 0x6CED34u) {
        ctx->pc = 0x6CED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED30u;
        // 0x6ced34: 0x2404003a  addiu       $a0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED38u;
        goto label_6ced38;
    }
    ctx->pc = 0x6CED30u;
    {
        const bool branch_taken_0x6ced30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED30u;
        // 0x6ced34: 0x2404003a  addiu       $a0, $zero, 0x3A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ced30) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CED38u;
label_6ced38:
    // 0x6ced38: 0x1000000a  b           . + 4 + (0xA << 2)
label_6ced3c:
    if (ctx->pc == 0x6CED3Cu) {
        ctx->pc = 0x6CED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED38u;
        // 0x6ced3c: 0x2404003b  addiu       $a0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED40u;
        goto label_6ced40;
    }
    ctx->pc = 0x6CED38u;
    {
        const bool branch_taken_0x6ced38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED38u;
        // 0x6ced3c: 0x2404003b  addiu       $a0, $zero, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 59));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ced38) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CED40u;
label_6ced40:
    // 0x6ced40: 0x10000008  b           . + 4 + (0x8 << 2)
label_6ced44:
    if (ctx->pc == 0x6CED44u) {
        ctx->pc = 0x6CED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED40u;
        // 0x6ced44: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED48u;
        goto label_6ced48;
    }
    ctx->pc = 0x6CED40u;
    {
        const bool branch_taken_0x6ced40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED40u;
        // 0x6ced44: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ced40) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CED48u;
label_6ced48:
    // 0x6ced48: 0x10000006  b           . + 4 + (0x6 << 2)
label_6ced4c:
    if (ctx->pc == 0x6CED4Cu) {
        ctx->pc = 0x6CED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED48u;
        // 0x6ced4c: 0x2404003d  addiu       $a0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED50u;
        goto label_6ced50;
    }
    ctx->pc = 0x6CED48u;
    {
        const bool branch_taken_0x6ced48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED48u;
        // 0x6ced4c: 0x2404003d  addiu       $a0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ced48) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CED50u;
label_6ced50:
    // 0x6ced50: 0x10000004  b           . + 4 + (0x4 << 2)
label_6ced54:
    if (ctx->pc == 0x6CED54u) {
        ctx->pc = 0x6CED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED50u;
        // 0x6ced54: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED58u;
        goto label_6ced58;
    }
    ctx->pc = 0x6CED50u;
    {
        const bool branch_taken_0x6ced50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED50u;
        // 0x6ced54: 0x2404003e  addiu       $a0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ced50) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CED58u;
label_6ced58:
    // 0x6ced58: 0x10000002  b           . + 4 + (0x2 << 2)
label_6ced5c:
    if (ctx->pc == 0x6CED5Cu) {
        ctx->pc = 0x6CED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED58u;
        // 0x6ced5c: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED60u;
        goto label_6ced60;
    }
    ctx->pc = 0x6CED58u;
    {
        const bool branch_taken_0x6ced58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED58u;
        // 0x6ced5c: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ced58) {
            ctx->pc = 0x6CED64u;
            goto label_6ced64;
        }
    }
    ctx->pc = 0x6CED60u;
label_6ced60:
    // 0x6ced60: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x6ced60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_6ced64:
    // 0x6ced64: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6ced64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_6ced68:
    // 0x6ced68: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
label_6ced6c:
    if (ctx->pc == 0x6CED6Cu) {
        ctx->pc = 0x6CED6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED68u;
        // 0x6ced6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED70u;
        goto label_6ced70;
    }
    ctx->pc = 0x6CED68u;
    {
        const bool branch_taken_0x6ced68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6ced68) {
            ctx->pc = 0x6CED6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6CED68u;
            // 0x6ced6c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6CED88u;
            goto label_6ced88;
        }
    }
    ctx->pc = 0x6CED70u;
label_6ced70:
    // 0x6ced70: 0xc1bd160  jal         func_6F4580
label_6ced74:
    if (ctx->pc == 0x6CED74u) {
        ctx->pc = 0x6CED78u;
        goto label_6ced78;
    }
    ctx->pc = 0x6CED70u;
    SET_GPR_U32(ctx, 31, 0x6CED78u);
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x6CED70u, 0x6CED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CED78u;
label_6ced78:
    // 0x6ced78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ced78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6ced7c:
    // 0x6ced7c: 0xc1c5d7e  jal         func_7175F8
label_6ced80:
    if (ctx->pc == 0x6CED80u) {
        ctx->pc = 0x6CED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED7Cu;
        // 0x6ced80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED84u;
        goto label_6ced84;
    }
    ctx->pc = 0x6CED7Cu;
    SET_GPR_U32(ctx, 31, 0x6CED84u);
    ctx->pc = 0x6CED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CED7Cu;
    // 0x6ced80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7175F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7175F8u, 0x6CED7Cu, 0x6CED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CED84u;
label_6ced84:
    // 0x6ced84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ced84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6ced88:
    // 0x6ced88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ced88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6ced8c:
    // 0x6ced8c: 0x3e00008  jr          $ra
label_6ced90:
    if (ctx->pc == 0x6CED90u) {
        ctx->pc = 0x6CED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED8Cu;
        // 0x6ced90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6CED94u;
        goto label_6ced94;
    }
    ctx->pc = 0x6CED8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CED8Cu;
        // 0x6ced90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CED8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CED94u;
label_6ced94:
    // 0x6ced94: 0x0  nop
    ctx->pc = 0x6ced94u;
    // NOP
}
