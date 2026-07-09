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

// Function: FUN_0037dd58
// Address: 0x37dd58 - 0x37ddec
void FUN_0037dd58_0x37dd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037dd58_0x37dd58");
#endif

    switch (ctx->pc) {
        case 0x37dd58u: goto label_37dd58;
        case 0x37dd5cu: goto label_37dd5c;
        case 0x37dd60u: goto label_37dd60;
        case 0x37dd64u: goto label_37dd64;
        case 0x37dd68u: goto label_37dd68;
        case 0x37dd6cu: goto label_37dd6c;
        case 0x37dd70u: goto label_37dd70;
        case 0x37dd74u: goto label_37dd74;
        case 0x37dd78u: goto label_37dd78;
        case 0x37dd7cu: goto label_37dd7c;
        case 0x37dd80u: goto label_37dd80;
        case 0x37dd84u: goto label_37dd84;
        case 0x37dd88u: goto label_37dd88;
        case 0x37dd8cu: goto label_37dd8c;
        case 0x37dd90u: goto label_37dd90;
        case 0x37dd94u: goto label_37dd94;
        case 0x37dd98u: goto label_37dd98;
        case 0x37dd9cu: goto label_37dd9c;
        case 0x37dda0u: goto label_37dda0;
        case 0x37dda4u: goto label_37dda4;
        case 0x37dda8u: goto label_37dda8;
        case 0x37ddacu: goto label_37ddac;
        case 0x37ddb0u: goto label_37ddb0;
        case 0x37ddb4u: goto label_37ddb4;
        case 0x37ddb8u: goto label_37ddb8;
        case 0x37ddbcu: goto label_37ddbc;
        case 0x37ddc0u: goto label_37ddc0;
        case 0x37ddc4u: goto label_37ddc4;
        case 0x37ddc8u: goto label_37ddc8;
        case 0x37ddccu: goto label_37ddcc;
        case 0x37ddd0u: goto label_37ddd0;
        case 0x37ddd4u: goto label_37ddd4;
        case 0x37ddd8u: goto label_37ddd8;
        case 0x37dddcu: goto label_37dddc;
        case 0x37dde0u: goto label_37dde0;
        case 0x37dde4u: goto label_37dde4;
        case 0x37dde8u: goto label_37dde8;
        default: break;
    }

    ctx->pc = 0x37dd58u;

label_37dd58:
    // 0x37dd58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x37dd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_37dd5c:
    // 0x37dd5c: 0x8f862fa0  lw          $a2, 0x2FA0($gp)
    ctx->pc = 0x37dd5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_37dd60:
    // 0x37dd60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x37dd60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_37dd64:
    // 0x37dd64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x37dd64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_37dd68:
    // 0x37dd68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x37dd68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_37dd6c:
    // 0x37dd6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x37dd6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37dd70:
    // 0x37dd70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37dd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37dd74:
    // 0x37dd74: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x37dd74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37dd78:
    // 0x37dd78: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x37dd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_37dd7c:
    // 0x37dd7c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x37dd7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_37dd80:
    // 0x37dd80: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x37dd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_37dd84:
    // 0x37dd84: 0x40f809  jalr        $v0
label_37dd88:
    if (ctx->pc == 0x37DD88u) {
        ctx->pc = 0x37DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DD84u;
        // 0x37dd88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DD8Cu;
        goto label_37dd8c;
    }
    ctx->pc = 0x37DD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37DD8Cu);
        ctx->pc = 0x37DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DD84u;
        // 0x37dd88: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DD84u, 0x37DD8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DD8Cu;
label_37dd8c:
    // 0x37dd8c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37dd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37dd90:
    // 0x37dd90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37dd90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37dd94:
    // 0x37dd94: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x37dd94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_37dd98:
    // 0x37dd98: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x37dd98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_37dd9c:
    // 0x37dd9c: 0xc0f809  jalr        $a2
label_37dda0:
    if (ctx->pc == 0x37DDA0u) {
        ctx->pc = 0x37DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DD9Cu;
        // 0x37dda0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DDA4u;
        goto label_37dda4;
    }
    ctx->pc = 0x37DD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x37DDA4u);
        ctx->pc = 0x37DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DD9Cu;
        // 0x37dda0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DD9Cu, 0x37DDA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37DDA4u;
label_37dda4:
    // 0x37dda4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37dda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37dda8:
    // 0x37dda8: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
label_37ddac:
    if (ctx->pc == 0x37DDACu) {
        ctx->pc = 0x37DDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DDA8u;
        // 0x37ddac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DDB0u;
        goto label_37ddb0;
    }
    ctx->pc = 0x37DDA8u;
    {
        const bool branch_taken_0x37dda8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x37dda8) {
            ctx->pc = 0x37DDACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37DDA8u;
            // 0x37ddac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37DDD4u;
            goto label_37ddd4;
        }
    }
    ctx->pc = 0x37DDB0u;
label_37ddb0:
    // 0x37ddb0: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x37ddb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_37ddb4:
    // 0x37ddb4: 0xc0df582  jal         func_37D608
label_37ddb8:
    if (ctx->pc == 0x37DDB8u) {
        ctx->pc = 0x37DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DDB4u;
        // 0x37ddb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DDBCu;
        goto label_37ddbc;
    }
    ctx->pc = 0x37DDB4u;
    SET_GPR_U32(ctx, 31, 0x37DDBCu);
    ctx->pc = 0x37DDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DDB4u;
    // 0x37ddb8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D608u, 0x37DDB4u, 0x37DDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DDBCu;
label_37ddbc:
    // 0x37ddbc: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x37ddbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_37ddc0:
    // 0x37ddc0: 0xc0df5a6  jal         func_37D698
label_37ddc4:
    if (ctx->pc == 0x37DDC4u) {
        ctx->pc = 0x37DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DDC0u;
        // 0x37ddc4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DDC8u;
        goto label_37ddc8;
    }
    ctx->pc = 0x37DDC0u;
    SET_GPR_U32(ctx, 31, 0x37DDC8u);
    ctx->pc = 0x37DDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37DDC0u;
    // 0x37ddc4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D698u, 0x37DDC0u, 0x37DDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37DDC8u;
label_37ddc8:
    // 0x37ddc8: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x37ddc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_37ddcc:
    // 0x37ddcc: 0x202880b  movn        $s1, $s0, $v0
    ctx->pc = 0x37ddccu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 16));
label_37ddd0:
    // 0x37ddd0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x37ddd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37ddd4:
    // 0x37ddd4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x37ddd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37ddd8:
    // 0x37ddd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x37ddd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37dddc:
    // 0x37dddc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x37dddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37dde0:
    // 0x37dde0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37dde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37dde4:
    // 0x37dde4: 0x3e00008  jr          $ra
label_37dde8:
    if (ctx->pc == 0x37DDE8u) {
        ctx->pc = 0x37DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DDE4u;
        // 0x37dde8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37DDECu;
        goto label_fallthrough_0x37dde4;
    }
    ctx->pc = 0x37DDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37DDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37DDE4u;
        // 0x37dde8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37DDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37dde4:
    ctx->pc = 0x37DDECu;
}
