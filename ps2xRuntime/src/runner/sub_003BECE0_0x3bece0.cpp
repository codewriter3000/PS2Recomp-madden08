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

// Function: sub_003BECE0
// Address: 0x3bece0 - 0x3bee78
void sub_003BECE0_0x3bece0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BECE0_0x3bece0");
#endif

    switch (ctx->pc) {
        case 0x3bece0u: goto label_3bece0;
        case 0x3bece4u: goto label_3bece4;
        case 0x3bece8u: goto label_3bece8;
        case 0x3bececu: goto label_3becec;
        case 0x3becf0u: goto label_3becf0;
        case 0x3becf4u: goto label_3becf4;
        case 0x3becf8u: goto label_3becf8;
        case 0x3becfcu: goto label_3becfc;
        case 0x3bed00u: goto label_3bed00;
        case 0x3bed04u: goto label_3bed04;
        case 0x3bed08u: goto label_3bed08;
        case 0x3bed0cu: goto label_3bed0c;
        case 0x3bed10u: goto label_3bed10;
        case 0x3bed14u: goto label_3bed14;
        case 0x3bed18u: goto label_3bed18;
        case 0x3bed1cu: goto label_3bed1c;
        case 0x3bed20u: goto label_3bed20;
        case 0x3bed24u: goto label_3bed24;
        case 0x3bed28u: goto label_3bed28;
        case 0x3bed2cu: goto label_3bed2c;
        case 0x3bed30u: goto label_3bed30;
        case 0x3bed34u: goto label_3bed34;
        case 0x3bed38u: goto label_3bed38;
        case 0x3bed3cu: goto label_3bed3c;
        case 0x3bed40u: goto label_3bed40;
        case 0x3bed44u: goto label_3bed44;
        case 0x3bed48u: goto label_3bed48;
        case 0x3bed4cu: goto label_3bed4c;
        case 0x3bed50u: goto label_3bed50;
        case 0x3bed54u: goto label_3bed54;
        case 0x3bed58u: goto label_3bed58;
        case 0x3bed5cu: goto label_3bed5c;
        case 0x3bed60u: goto label_3bed60;
        case 0x3bed64u: goto label_3bed64;
        case 0x3bed68u: goto label_3bed68;
        case 0x3bed6cu: goto label_3bed6c;
        case 0x3bed70u: goto label_3bed70;
        case 0x3bed74u: goto label_3bed74;
        case 0x3bed78u: goto label_3bed78;
        case 0x3bed7cu: goto label_3bed7c;
        case 0x3bed80u: goto label_3bed80;
        case 0x3bed84u: goto label_3bed84;
        case 0x3bed88u: goto label_3bed88;
        case 0x3bed8cu: goto label_3bed8c;
        case 0x3bed90u: goto label_3bed90;
        case 0x3bed94u: goto label_3bed94;
        case 0x3bed98u: goto label_3bed98;
        case 0x3bed9cu: goto label_3bed9c;
        case 0x3beda0u: goto label_3beda0;
        case 0x3beda4u: goto label_3beda4;
        case 0x3beda8u: goto label_3beda8;
        case 0x3bedacu: goto label_3bedac;
        case 0x3bedb0u: goto label_3bedb0;
        case 0x3bedb4u: goto label_3bedb4;
        case 0x3bedb8u: goto label_3bedb8;
        case 0x3bedbcu: goto label_3bedbc;
        case 0x3bedc0u: goto label_3bedc0;
        case 0x3bedc4u: goto label_3bedc4;
        case 0x3bedc8u: goto label_3bedc8;
        case 0x3bedccu: goto label_3bedcc;
        case 0x3bedd0u: goto label_3bedd0;
        case 0x3bedd4u: goto label_3bedd4;
        case 0x3bedd8u: goto label_3bedd8;
        case 0x3beddcu: goto label_3beddc;
        case 0x3bede0u: goto label_3bede0;
        case 0x3bede4u: goto label_3bede4;
        case 0x3bede8u: goto label_3bede8;
        case 0x3bedecu: goto label_3bedec;
        case 0x3bedf0u: goto label_3bedf0;
        case 0x3bedf4u: goto label_3bedf4;
        case 0x3bedf8u: goto label_3bedf8;
        case 0x3bedfcu: goto label_3bedfc;
        case 0x3bee00u: goto label_3bee00;
        case 0x3bee04u: goto label_3bee04;
        case 0x3bee08u: goto label_3bee08;
        case 0x3bee0cu: goto label_3bee0c;
        case 0x3bee10u: goto label_3bee10;
        case 0x3bee14u: goto label_3bee14;
        case 0x3bee18u: goto label_3bee18;
        case 0x3bee1cu: goto label_3bee1c;
        case 0x3bee20u: goto label_3bee20;
        case 0x3bee24u: goto label_3bee24;
        case 0x3bee28u: goto label_3bee28;
        case 0x3bee2cu: goto label_3bee2c;
        case 0x3bee30u: goto label_3bee30;
        case 0x3bee34u: goto label_3bee34;
        case 0x3bee38u: goto label_3bee38;
        case 0x3bee3cu: goto label_3bee3c;
        case 0x3bee40u: goto label_3bee40;
        case 0x3bee44u: goto label_3bee44;
        case 0x3bee48u: goto label_3bee48;
        case 0x3bee4cu: goto label_3bee4c;
        case 0x3bee50u: goto label_3bee50;
        case 0x3bee54u: goto label_3bee54;
        case 0x3bee58u: goto label_3bee58;
        case 0x3bee5cu: goto label_3bee5c;
        case 0x3bee60u: goto label_3bee60;
        case 0x3bee64u: goto label_3bee64;
        case 0x3bee68u: goto label_3bee68;
        case 0x3bee6cu: goto label_3bee6c;
        case 0x3bee70u: goto label_3bee70;
        case 0x3bee74u: goto label_3bee74;
        default: break;
    }

    ctx->pc = 0x3bece0u;

label_3bece0:
    // 0x3bece0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bece0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bece4:
    // 0x3bece4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x3bece4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_3bece8:
    // 0x3bece8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bece8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3becec:
    // 0x3becec: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3bececu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3becf0:
    // 0x3becf0: 0xa5100b  movn        $v0, $a1, $a1
    ctx->pc = 0x3becf0u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
label_3becf4:
    // 0x3becf4: 0xc0efb34  jal         func_3BECD0
label_3becf8:
    if (ctx->pc == 0x3BECF8u) {
        ctx->pc = 0x3BECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BECF4u;
        // 0x3becf8: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BECFCu;
        goto label_3becfc;
    }
    ctx->pc = 0x3BECF4u;
    SET_GPR_U32(ctx, 31, 0x3BECFCu);
    ctx->pc = 0x3BECF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BECF4u;
    // 0x3becf8: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BECD0u, 0x3BECF4u, 0x3BECFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BECFCu;
label_3becfc:
    // 0x3becfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3becfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bed00:
    // 0x3bed00: 0x3e00008  jr          $ra
label_3bed04:
    if (ctx->pc == 0x3BED04u) {
        ctx->pc = 0x3BED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BED00u;
        // 0x3bed04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BED08u;
        goto label_3bed08;
    }
    ctx->pc = 0x3BED00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BED04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BED00u;
        // 0x3bed04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BED00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BED08u;
label_3bed08:
    // 0x3bed08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3bed08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3bed0c:
    // 0x3bed0c: 0x8f824964  lw          $v0, 0x4964($gp)
    ctx->pc = 0x3bed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18788)));
label_3bed10:
    // 0x3bed10: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3bed10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3bed14:
    // 0x3bed14: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3bed14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3bed18:
    // 0x3bed18: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bed18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bed1c:
    // 0x3bed1c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3bed1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3bed20:
    // 0x3bed20: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3bed20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bed24:
    // 0x3bed24: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3bed24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3bed28:
    // 0x3bed28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3bed28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bed2c:
    // 0x3bed2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3bed2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3bed30:
    // 0x3bed30: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3bed30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3bed34:
    // 0x3bed34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3bed38:
    if (ctx->pc == 0x3BED38u) {
        ctx->pc = 0x3BED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BED34u;
        // 0x3bed38: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BED3Cu;
        goto label_3bed3c;
    }
    ctx->pc = 0x3BED34u;
    {
        const bool branch_taken_0x3bed34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BED34u;
        // 0x3bed38: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bed34) {
            ctx->pc = 0x3BED44u;
            goto label_3bed44;
        }
    }
    ctx->pc = 0x3BED3Cu;
label_3bed3c:
    // 0x3bed3c: 0xc115d28  jal         func_4574A0
label_3bed40:
    if (ctx->pc == 0x3BED40u) {
        ctx->pc = 0x3BED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BED3Cu;
        // 0x3bed40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BED44u;
        goto label_3bed44;
    }
    ctx->pc = 0x3BED3Cu;
    SET_GPR_U32(ctx, 31, 0x3BED44u);
    ctx->pc = 0x3BED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BED3Cu;
    // 0x3bed40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3BED3Cu, 0x3BED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BED44u;
label_3bed44:
    // 0x3bed44: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x3bed44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3bed48:
    // 0x3bed48: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x3bed48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_3bed4c:
    // 0x3bed4c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_3bed50:
    if (ctx->pc == 0x3BED50u) {
        ctx->pc = 0x3BED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BED4Cu;
        // 0x3bed50: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BED54u;
        goto label_3bed54;
    }
    ctx->pc = 0x3BED4Cu;
    {
        const bool branch_taken_0x3bed4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BED4Cu;
        // 0x3bed50: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bed4c) {
            ctx->pc = 0x3BEDD8u;
            goto label_3bedd8;
        }
    }
    ctx->pc = 0x3BED54u;
label_3bed54:
    // 0x3bed54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3bed54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3bed58:
    // 0x3bed58: 0x24429450  addiu       $v0, $v0, -0x6BB0
    ctx->pc = 0x3bed58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939728));
label_3bed5c:
    // 0x3bed5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3bed5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3bed60:
    // 0x3bed60: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3bed60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3bed64:
    // 0x3bed64: 0x800008  jr          $a0
label_3bed68:
    if (ctx->pc == 0x3BED68u) {
        ctx->pc = 0x3BED6Cu;
        goto label_3bed6c;
    }
    ctx->pc = 0x3BED64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3BED6Cu: goto label_3bed6c;
            case 0x3BED90u: goto label_3bed90;
            case 0x3BEDA4u: goto label_3beda4;
            case 0x3BEDB8u: goto label_3bedb8;
            case 0x3BEDD8u: goto label_3bedd8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BED64u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3BED6Cu;
label_3bed6c:
    // 0x3bed6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3bed6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bed70:
    // 0x3bed70: 0xc0ff918  jal         func_3FE460
label_3bed74:
    if (ctx->pc == 0x3BED74u) {
        ctx->pc = 0x3BED74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BED70u;
        // 0x3bed74: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BED78u;
        goto label_3bed78;
    }
    ctx->pc = 0x3BED70u;
    SET_GPR_U32(ctx, 31, 0x3BED78u);
    ctx->pc = 0x3BED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BED70u;
    // 0x3bed74: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FE460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FE460u, 0x3BED70u, 0x3BED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BED78u;
label_3bed78:
    // 0x3bed78: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3bed78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3bed7c:
    // 0x3bed7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bed7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bed80:
    // 0x3bed80: 0xc0efb38  jal         func_3BECE0
label_3bed84:
    if (ctx->pc == 0x3BED84u) {
        ctx->pc = 0x3BED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BED80u;
        // 0x3bed84: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BED88u;
        goto label_3bed88;
    }
    ctx->pc = 0x3BED80u;
    SET_GPR_U32(ctx, 31, 0x3BED88u);
    ctx->pc = 0x3BED84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BED80u;
    // 0x3bed84: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECE0u;
    goto label_3bece0;
    ctx->pc = 0x3BED88u;
label_3bed88:
    // 0x3bed88: 0x10000017  b           . + 4 + (0x17 << 2)
label_3bed8c:
    if (ctx->pc == 0x3BED8Cu) {
        ctx->pc = 0x3BED90u;
        goto label_3bed90;
    }
    ctx->pc = 0x3BED88u;
    {
        const bool branch_taken_0x3bed88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bed88) {
            ctx->pc = 0x3BEDE8u;
            goto label_3bede8;
        }
    }
    ctx->pc = 0x3BED90u;
label_3bed90:
    // 0x3bed90: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3bed90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3bed94:
    // 0x3bed94: 0xc0efb34  jal         func_3BECD0
label_3bed98:
    if (ctx->pc == 0x3BED98u) {
        ctx->pc = 0x3BED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BED94u;
        // 0x3bed98: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BED9Cu;
        goto label_3bed9c;
    }
    ctx->pc = 0x3BED94u;
    SET_GPR_U32(ctx, 31, 0x3BED9Cu);
    ctx->pc = 0x3BED98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BED94u;
    // 0x3bed98: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BECD0u, 0x3BED94u, 0x3BED9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BED9Cu;
label_3bed9c:
    // 0x3bed9c: 0x10000012  b           . + 4 + (0x12 << 2)
label_3beda0:
    if (ctx->pc == 0x3BEDA0u) {
        ctx->pc = 0x3BEDA4u;
        goto label_3beda4;
    }
    ctx->pc = 0x3BED9Cu;
    {
        const bool branch_taken_0x3bed9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bed9c) {
            ctx->pc = 0x3BEDE8u;
            goto label_3bede8;
        }
    }
    ctx->pc = 0x3BEDA4u;
label_3beda4:
    // 0x3beda4: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3beda4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3beda8:
    // 0x3beda8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3beda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3bedac:
    // 0x3bedac: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x3bedacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_3bedb0:
    // 0x3bedb0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3bedb4:
    if (ctx->pc == 0x3BEDB4u) {
        ctx->pc = 0x3BEDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEDB0u;
        // 0x3bedb4: 0x8c43002c  lw          $v1, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEDB8u;
        goto label_3bedb8;
    }
    ctx->pc = 0x3BEDB0u;
    {
        const bool branch_taken_0x3bedb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BEDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEDB0u;
        // 0x3bedb4: 0x8c43002c  lw          $v1, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bedb0) {
            ctx->pc = 0x3BEDC8u;
            goto label_3bedc8;
        }
    }
    ctx->pc = 0x3BEDB8u;
label_3bedb8:
    // 0x3bedb8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x3bedb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3bedbc:
    // 0x3bedbc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3bedbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3bedc0:
    // 0x3bedc0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3bedc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3bedc4:
    // 0x3bedc4: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3bedc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3bedc8:
    // 0x3bedc8: 0x60f809  jalr        $v1
label_3bedcc:
    if (ctx->pc == 0x3BEDCCu) {
        ctx->pc = 0x3BEDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEDC8u;
        // 0x3bedcc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEDD0u;
        goto label_3bedd0;
    }
    ctx->pc = 0x3BEDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BEDD0u);
        ctx->pc = 0x3BEDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEDC8u;
        // 0x3bedcc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEDC8u, 0x3BEDD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BEDD0u;
label_3bedd0:
    // 0x3bedd0: 0x10000005  b           . + 4 + (0x5 << 2)
label_3bedd4:
    if (ctx->pc == 0x3BEDD4u) {
        ctx->pc = 0x3BEDD8u;
        goto label_3bedd8;
    }
    ctx->pc = 0x3BEDD0u;
    {
        const bool branch_taken_0x3bedd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bedd0) {
            ctx->pc = 0x3BEDE8u;
            goto label_3bede8;
        }
    }
    ctx->pc = 0x3BEDD8u;
label_3bedd8:
    // 0x3bedd8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3bedd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3beddc:
    // 0x3beddc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3beddcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3bede0:
    // 0x3bede0: 0xc0efb38  jal         func_3BECE0
label_3bede4:
    if (ctx->pc == 0x3BEDE4u) {
        ctx->pc = 0x3BEDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEDE0u;
        // 0x3bede4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEDE8u;
        goto label_3bede8;
    }
    ctx->pc = 0x3BEDE0u;
    SET_GPR_U32(ctx, 31, 0x3BEDE8u);
    ctx->pc = 0x3BEDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEDE0u;
    // 0x3bede4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BECE0u;
    goto label_3bece0;
    ctx->pc = 0x3BEDE8u;
label_3bede8:
    // 0x3bede8: 0x12200018  beqz        $s1, . + 4 + (0x18 << 2)
label_3bedec:
    if (ctx->pc == 0x3BEDECu) {
        ctx->pc = 0x3BEDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEDE8u;
        // 0x3bedec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEDF0u;
        goto label_3bedf0;
    }
    ctx->pc = 0x3BEDE8u;
    {
        const bool branch_taken_0x3bede8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BEDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEDE8u;
        // 0x3bedec: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bede8) {
            ctx->pc = 0x3BEE4Cu;
            goto label_3bee4c;
        }
    }
    ctx->pc = 0x3BEDF0u;
label_3bedf0:
    // 0x3bedf0: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
label_3bedf4:
    if (ctx->pc == 0x3BEDF4u) {
        ctx->pc = 0x3BEDF8u;
        goto label_3bedf8;
    }
    ctx->pc = 0x3BEDF0u;
    {
        const bool branch_taken_0x3bedf0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bedf0) {
            ctx->pc = 0x3BEE4Cu;
            goto label_3bee4c;
        }
    }
    ctx->pc = 0x3BEDF8u;
label_3bedf8:
    // 0x3bedf8: 0xc117a02  jal         func_45E808
label_3bedfc:
    if (ctx->pc == 0x3BEDFCu) {
        ctx->pc = 0x3BEDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEDF8u;
        // 0x3bedfc: 0x8fb10000  lw          $s1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEE00u;
        goto label_3bee00;
    }
    ctx->pc = 0x3BEDF8u;
    SET_GPR_U32(ctx, 31, 0x3BEE00u);
    ctx->pc = 0x3BEDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEDF8u;
    // 0x3bedfc: 0x8fb10000  lw          $s1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BEDF8u, 0x3BEE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEE00u;
label_3bee00:
    // 0x3bee00: 0xc117170  jal         func_45C5C0
label_3bee04:
    if (ctx->pc == 0x3BEE04u) {
        ctx->pc = 0x3BEE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEE00u;
        // 0x3bee04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEE08u;
        goto label_3bee08;
    }
    ctx->pc = 0x3BEE00u;
    SET_GPR_U32(ctx, 31, 0x3BEE08u);
    ctx->pc = 0x3BEE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEE00u;
    // 0x3bee04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BEE00u, 0x3BEE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEE08u;
label_3bee08:
    // 0x3bee08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bee08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bee0c:
    // 0x3bee0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3bee0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bee10:
    // 0x3bee10: 0x240401ac  addiu       $a0, $zero, 0x1AC
    ctx->pc = 0x3bee10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 428));
label_3bee14:
    // 0x3bee14: 0xc115ce6  jal         func_457398
label_3bee18:
    if (ctx->pc == 0x3BEE18u) {
        ctx->pc = 0x3BEE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEE14u;
        // 0x3bee18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEE1Cu;
        goto label_3bee1c;
    }
    ctx->pc = 0x3BEE14u;
    SET_GPR_U32(ctx, 31, 0x3BEE1Cu);
    ctx->pc = 0x3BEE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEE14u;
    // 0x3bee18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BEE14u, 0x3BEE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEE1Cu;
label_3bee1c:
    // 0x3bee1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3bee1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bee20:
    // 0x3bee20: 0xc0ef8a0  jal         func_3BE280
label_3bee24:
    if (ctx->pc == 0x3BEE24u) {
        ctx->pc = 0x3BEE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEE20u;
        // 0x3bee24: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEE28u;
        goto label_3bee28;
    }
    ctx->pc = 0x3BEE20u;
    SET_GPR_U32(ctx, 31, 0x3BEE28u);
    ctx->pc = 0x3BEE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEE20u;
    // 0x3bee24: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BE280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE280u, 0x3BEE20u, 0x3BEE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEE28u;
label_3bee28:
    // 0x3bee28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bee28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bee2c:
    // 0x3bee2c: 0xc117a4c  jal         func_45E930
label_3bee30:
    if (ctx->pc == 0x3BEE30u) {
        ctx->pc = 0x3BEE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEE2Cu;
        // 0x3bee30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEE34u;
        goto label_3bee34;
    }
    ctx->pc = 0x3BEE2Cu;
    SET_GPR_U32(ctx, 31, 0x3BEE34u);
    ctx->pc = 0x3BEE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEE2Cu;
    // 0x3bee30: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BEE2Cu, 0x3BEE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEE34u;
label_3bee34:
    // 0x3bee34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bee34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bee38:
    // 0x3bee38: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x3bee38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_3bee3c:
    // 0x3bee3c: 0xc115d5a  jal         func_457568
label_3bee40:
    if (ctx->pc == 0x3BEE40u) {
        ctx->pc = 0x3BEE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEE3Cu;
        // 0x3bee40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEE44u;
        goto label_3bee44;
    }
    ctx->pc = 0x3BEE3Cu;
    SET_GPR_U32(ctx, 31, 0x3BEE44u);
    ctx->pc = 0x3BEE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEE3Cu;
    // 0x3bee40: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BEE3Cu, 0x3BEE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEE44u;
label_3bee44:
    // 0x3bee44: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x3bee44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
label_3bee48:
    // 0x3bee48: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3bee48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3bee4c:
    // 0x3bee4c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3bee50:
    if (ctx->pc == 0x3BEE50u) {
        ctx->pc = 0x3BEE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEE4Cu;
        // 0x3bee50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEE54u;
        goto label_3bee54;
    }
    ctx->pc = 0x3BEE4Cu;
    {
        const bool branch_taken_0x3bee4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BEE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEE4Cu;
        // 0x3bee50: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bee4c) {
            ctx->pc = 0x3BEE60u;
            goto label_3bee60;
        }
    }
    ctx->pc = 0x3BEE54u;
label_3bee54:
    // 0x3bee54: 0xc115d3c  jal         func_4574F0
label_3bee58:
    if (ctx->pc == 0x3BEE58u) {
        ctx->pc = 0x3BEE5Cu;
        goto label_3bee5c;
    }
    ctx->pc = 0x3BEE54u;
    SET_GPR_U32(ctx, 31, 0x3BEE5Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BEE54u, 0x3BEE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEE5Cu;
label_3bee5c:
    // 0x3bee5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3bee5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3bee60:
    // 0x3bee60: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3bee60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3bee64:
    // 0x3bee64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3bee64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bee68:
    // 0x3bee68: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3bee68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bee6c:
    // 0x3bee6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3bee6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3bee70:
    // 0x3bee70: 0x3e00008  jr          $ra
label_3bee74:
    if (ctx->pc == 0x3BEE74u) {
        ctx->pc = 0x3BEE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEE70u;
        // 0x3bee74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BEE78u;
        goto label_fallthrough_0x3bee70;
    }
    ctx->pc = 0x3BEE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEE70u;
        // 0x3bee74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEE70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bee70:
    ctx->pc = 0x3BEE78u;
}
