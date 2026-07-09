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

// Function: FUN_0034cb68
// Address: 0x34cb68 - 0x34cc3c
void FUN_0034cb68_0x34cb68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034cb68_0x34cb68");
#endif

    switch (ctx->pc) {
        case 0x34cb68u: goto label_34cb68;
        case 0x34cb6cu: goto label_34cb6c;
        case 0x34cb70u: goto label_34cb70;
        case 0x34cb74u: goto label_34cb74;
        case 0x34cb78u: goto label_34cb78;
        case 0x34cb7cu: goto label_34cb7c;
        case 0x34cb80u: goto label_34cb80;
        case 0x34cb84u: goto label_34cb84;
        case 0x34cb88u: goto label_34cb88;
        case 0x34cb8cu: goto label_34cb8c;
        case 0x34cb90u: goto label_34cb90;
        case 0x34cb94u: goto label_34cb94;
        case 0x34cb98u: goto label_34cb98;
        case 0x34cb9cu: goto label_34cb9c;
        case 0x34cba0u: goto label_34cba0;
        case 0x34cba4u: goto label_34cba4;
        case 0x34cba8u: goto label_34cba8;
        case 0x34cbacu: goto label_34cbac;
        case 0x34cbb0u: goto label_34cbb0;
        case 0x34cbb4u: goto label_34cbb4;
        case 0x34cbb8u: goto label_34cbb8;
        case 0x34cbbcu: goto label_34cbbc;
        case 0x34cbc0u: goto label_34cbc0;
        case 0x34cbc4u: goto label_34cbc4;
        case 0x34cbc8u: goto label_34cbc8;
        case 0x34cbccu: goto label_34cbcc;
        case 0x34cbd0u: goto label_34cbd0;
        case 0x34cbd4u: goto label_34cbd4;
        case 0x34cbd8u: goto label_34cbd8;
        case 0x34cbdcu: goto label_34cbdc;
        case 0x34cbe0u: goto label_34cbe0;
        case 0x34cbe4u: goto label_34cbe4;
        case 0x34cbe8u: goto label_34cbe8;
        case 0x34cbecu: goto label_34cbec;
        case 0x34cbf0u: goto label_34cbf0;
        case 0x34cbf4u: goto label_34cbf4;
        case 0x34cbf8u: goto label_34cbf8;
        case 0x34cbfcu: goto label_34cbfc;
        case 0x34cc00u: goto label_34cc00;
        case 0x34cc04u: goto label_34cc04;
        case 0x34cc08u: goto label_34cc08;
        case 0x34cc0cu: goto label_34cc0c;
        case 0x34cc10u: goto label_34cc10;
        case 0x34cc14u: goto label_34cc14;
        case 0x34cc18u: goto label_34cc18;
        case 0x34cc1cu: goto label_34cc1c;
        case 0x34cc20u: goto label_34cc20;
        case 0x34cc24u: goto label_34cc24;
        case 0x34cc28u: goto label_34cc28;
        case 0x34cc2cu: goto label_34cc2c;
        case 0x34cc30u: goto label_34cc30;
        case 0x34cc34u: goto label_34cc34;
        case 0x34cc38u: goto label_34cc38;
        default: break;
    }

    ctx->pc = 0x34cb68u;

label_34cb68:
    // 0x34cb68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34cb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34cb6c:
    // 0x34cb6c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34cb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34cb70:
    // 0x34cb70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34cb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34cb74:
    // 0x34cb74: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x34cb74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34cb78:
    // 0x34cb78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34cb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34cb7c:
    // 0x34cb7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34cb7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34cb80:
    // 0x34cb80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34cb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34cb84:
    // 0x34cb84: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x34cb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_34cb88:
    // 0x34cb88: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34cb88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34cb8c:
    // 0x34cb8c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x34cb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34cb90:
    // 0x34cb90: 0x40f809  jalr        $v0
label_34cb94:
    if (ctx->pc == 0x34CB94u) {
        ctx->pc = 0x34CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB90u;
        // 0x34cb94: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CB98u;
        goto label_34cb98;
    }
    ctx->pc = 0x34CB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34CB98u);
        ctx->pc = 0x34CB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB90u;
        // 0x34cb94: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CB90u, 0x34CB98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CB98u;
label_34cb98:
    // 0x34cb98: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34cb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34cb9c:
    // 0x34cb9c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34cb9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34cba0:
    // 0x34cba0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x34cba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34cba4:
    // 0x34cba4: 0xa0f809  jalr        $a1
label_34cba8:
    if (ctx->pc == 0x34CBA8u) {
        ctx->pc = 0x34CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBA4u;
        // 0x34cba8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CBACu;
        goto label_34cbac;
    }
    ctx->pc = 0x34CBA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CBACu);
        ctx->pc = 0x34CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBA4u;
        // 0x34cba8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CBA4u, 0x34CBACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CBACu;
label_34cbac:
    // 0x34cbac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34cbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34cbb0:
    // 0x34cbb0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34cbb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34cbb4:
    // 0x34cbb4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x34cbb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34cbb8:
    // 0x34cbb8: 0xa0f809  jalr        $a1
label_34cbbc:
    if (ctx->pc == 0x34CBBCu) {
        ctx->pc = 0x34CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBB8u;
        // 0x34cbbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CBC0u;
        goto label_34cbc0;
    }
    ctx->pc = 0x34CBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34CBC0u);
        ctx->pc = 0x34CBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBB8u;
        // 0x34cbbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CBB8u, 0x34CBC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CBC0u;
label_34cbc0:
    // 0x34cbc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34cbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34cbc4:
    // 0x34cbc4: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
label_34cbc8:
    if (ctx->pc == 0x34CBC8u) {
        ctx->pc = 0x34CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBC4u;
        // 0x34cbc8: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CBCCu;
        goto label_34cbcc;
    }
    ctx->pc = 0x34CBC4u;
    {
        const bool branch_taken_0x34cbc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x34CBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBC4u;
        // 0x34cbc8: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cbc4) {
            ctx->pc = 0x34CC18u;
            goto label_34cc18;
        }
    }
    ctx->pc = 0x34CBCCu;
label_34cbcc:
    // 0x34cbcc: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34cbccu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34cbd0:
    // 0x34cbd0: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_34cbd4:
    if (ctx->pc == 0x34CBD4u) {
        ctx->pc = 0x34CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBD0u;
        // 0x34cbd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CBD8u;
        goto label_34cbd8;
    }
    ctx->pc = 0x34CBD0u;
    {
        const bool branch_taken_0x34cbd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBD0u;
        // 0x34cbd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cbd0) {
            ctx->pc = 0x34CC18u;
            goto label_34cc18;
        }
    }
    ctx->pc = 0x34CBD8u;
label_34cbd8:
    // 0x34cbd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34cbd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34cbdc:
    // 0x34cbdc: 0x0  nop
    ctx->pc = 0x34cbdcu;
    // NOP
label_34cbe0:
    // 0x34cbe0: 0xc117016  jal         func_45C058
label_34cbe4:
    if (ctx->pc == 0x34CBE4u) {
        ctx->pc = 0x34CBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBE0u;
        // 0x34cbe4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CBE8u;
        goto label_34cbe8;
    }
    ctx->pc = 0x34CBE0u;
    SET_GPR_U32(ctx, 31, 0x34CBE8u);
    ctx->pc = 0x34CBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CBE0u;
    // 0x34cbe4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34CBE0u, 0x34CBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CBE8u;
label_34cbe8:
    // 0x34cbe8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34cbe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34cbec:
    // 0x34cbec: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x34cbecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34cbf0:
    // 0x34cbf0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34cbf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34cbf4:
    // 0x34cbf4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34cbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34cbf8:
    // 0x34cbf8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x34cbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_34cbfc:
    // 0x34cbfc: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x34cbfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_34cc00:
    // 0x34cc00: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x34cc00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_34cc04:
    // 0x34cc04: 0x60f809  jalr        $v1
label_34cc08:
    if (ctx->pc == 0x34CC08u) {
        ctx->pc = 0x34CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC04u;
        // 0x34cc08: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC0Cu;
        goto label_34cc0c;
    }
    ctx->pc = 0x34CC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34CC0Cu);
        ctx->pc = 0x34CC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC04u;
        // 0x34cc08: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CC04u, 0x34CC0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34CC0Cu;
label_34cc0c:
    // 0x34cc0c: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34cc0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34cc10:
    // 0x34cc10: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_34cc14:
    if (ctx->pc == 0x34CC14u) {
        ctx->pc = 0x34CC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC10u;
        // 0x34cc14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC18u;
        goto label_34cc18;
    }
    ctx->pc = 0x34CC10u;
    {
        const bool branch_taken_0x34cc10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC10u;
        // 0x34cc14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cc10) {
            ctx->pc = 0x34CBE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34cbe0;
        }
    }
    ctx->pc = 0x34CC18u;
label_34cc18:
    // 0x34cc18: 0xc0d36d6  jal         func_34DB58
label_34cc1c:
    if (ctx->pc == 0x34CC1Cu) {
        ctx->pc = 0x34CC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC18u;
        // 0x34cc1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC20u;
        goto label_34cc20;
    }
    ctx->pc = 0x34CC18u;
    SET_GPR_U32(ctx, 31, 0x34CC20u);
    ctx->pc = 0x34CC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CC18u;
    // 0x34cc1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DB58u, 0x34CC18u, 0x34CC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CC20u;
label_34cc20:
    // 0x34cc20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34cc20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34cc24:
    // 0x34cc24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34cc24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34cc28:
    // 0x34cc28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34cc28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34cc2c:
    // 0x34cc2c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34cc2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34cc30:
    // 0x34cc30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34cc30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34cc34:
    // 0x34cc34: 0x3e00008  jr          $ra
label_34cc38:
    if (ctx->pc == 0x34CC38u) {
        ctx->pc = 0x34CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC34u;
        // 0x34cc38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34CC3Cu;
        goto label_fallthrough_0x34cc34;
    }
    ctx->pc = 0x34CC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34CC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CC34u;
        // 0x34cc38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34CC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34cc34:
    ctx->pc = 0x34CC3Cu;
}
