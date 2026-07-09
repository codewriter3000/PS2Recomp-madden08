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

// Function: FUN_002ebb10
// Address: 0x2ebb10 - 0x2ebbb8
void FUN_002ebb10_0x2ebb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ebb10_0x2ebb10");
#endif

    switch (ctx->pc) {
        case 0x2ebb10u: goto label_2ebb10;
        case 0x2ebb14u: goto label_2ebb14;
        case 0x2ebb18u: goto label_2ebb18;
        case 0x2ebb1cu: goto label_2ebb1c;
        case 0x2ebb20u: goto label_2ebb20;
        case 0x2ebb24u: goto label_2ebb24;
        case 0x2ebb28u: goto label_2ebb28;
        case 0x2ebb2cu: goto label_2ebb2c;
        case 0x2ebb30u: goto label_2ebb30;
        case 0x2ebb34u: goto label_2ebb34;
        case 0x2ebb38u: goto label_2ebb38;
        case 0x2ebb3cu: goto label_2ebb3c;
        case 0x2ebb40u: goto label_2ebb40;
        case 0x2ebb44u: goto label_2ebb44;
        case 0x2ebb48u: goto label_2ebb48;
        case 0x2ebb4cu: goto label_2ebb4c;
        case 0x2ebb50u: goto label_2ebb50;
        case 0x2ebb54u: goto label_2ebb54;
        case 0x2ebb58u: goto label_2ebb58;
        case 0x2ebb5cu: goto label_2ebb5c;
        case 0x2ebb60u: goto label_2ebb60;
        case 0x2ebb64u: goto label_2ebb64;
        case 0x2ebb68u: goto label_2ebb68;
        case 0x2ebb6cu: goto label_2ebb6c;
        case 0x2ebb70u: goto label_2ebb70;
        case 0x2ebb74u: goto label_2ebb74;
        case 0x2ebb78u: goto label_2ebb78;
        case 0x2ebb7cu: goto label_2ebb7c;
        case 0x2ebb80u: goto label_2ebb80;
        case 0x2ebb84u: goto label_2ebb84;
        case 0x2ebb88u: goto label_2ebb88;
        case 0x2ebb8cu: goto label_2ebb8c;
        case 0x2ebb90u: goto label_2ebb90;
        case 0x2ebb94u: goto label_2ebb94;
        case 0x2ebb98u: goto label_2ebb98;
        case 0x2ebb9cu: goto label_2ebb9c;
        case 0x2ebba0u: goto label_2ebba0;
        case 0x2ebba4u: goto label_2ebba4;
        case 0x2ebba8u: goto label_2ebba8;
        case 0x2ebbacu: goto label_2ebbac;
        case 0x2ebbb0u: goto label_2ebbb0;
        case 0x2ebbb4u: goto label_2ebbb4;
        default: break;
    }

    ctx->pc = 0x2ebb10u;

label_2ebb10:
    // 0x2ebb10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ebb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2ebb14:
    // 0x2ebb14: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2ebb14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ebb18:
    // 0x2ebb18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2ebb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2ebb1c:
    // 0x2ebb1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ebb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ebb20:
    // 0x2ebb20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ebb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ebb24:
    // 0x2ebb24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ebb24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ebb28:
    // 0x2ebb28: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x2ebb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_2ebb2c:
    // 0x2ebb2c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2ebb2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ebb30:
    // 0x2ebb30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ebb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ebb34:
    // 0x2ebb34: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x2ebb34u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
label_2ebb38:
    // 0x2ebb38: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebb38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ebb3c:
    // 0x2ebb3c: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x2ebb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_2ebb40:
    // 0x2ebb40: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ebb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ebb44:
    // 0x2ebb44: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ebb44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ebb48:
    // 0x2ebb48: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2ebb48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2ebb4c:
    // 0x2ebb4c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2ebb4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2ebb50:
    // 0x2ebb50: 0x54450001  bnel        $v0, $a1, . + 4 + (0x1 << 2)
label_2ebb54:
    if (ctx->pc == 0x2EBB54u) {
        ctx->pc = 0x2EBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBB50u;
        // 0x2ebb54: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBB58u;
        goto label_2ebb58;
    }
    ctx->pc = 0x2EBB50u;
    {
        const bool branch_taken_0x2ebb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2ebb50) {
            ctx->pc = 0x2EBB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EBB50u;
            // 0x2ebb54: 0x8c84001c  lw          $a0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EBB58u;
            goto label_2ebb58;
        }
    }
    ctx->pc = 0x2EBB58u;
label_2ebb58:
    // 0x2ebb58: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x2ebb58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_2ebb5c:
    // 0x2ebb5c: 0x24870008  addiu       $a3, $a0, 0x8
    ctx->pc = 0x2ebb5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_2ebb60:
    // 0x2ebb60: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2ebb60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_2ebb64:
    // 0x2ebb64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ebb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ebb68:
    // 0x2ebb68: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2ebb68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ebb6c:
    // 0x2ebb6c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2ebb6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ebb70:
    // 0x2ebb70: 0xc0b6e8c  jal         func_2DBA30
label_2ebb74:
    if (ctx->pc == 0x2EBB74u) {
        ctx->pc = 0x2EBB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBB70u;
        // 0x2ebb74: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBB78u;
        goto label_2ebb78;
    }
    ctx->pc = 0x2EBB70u;
    SET_GPR_U32(ctx, 31, 0x2EBB78u);
    ctx->pc = 0x2EBB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBB70u;
    // 0x2ebb74: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2EBB70u, 0x2EBB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBB78u;
label_2ebb78:
    // 0x2ebb78: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ebb78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ebb7c:
    // 0x2ebb7c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ebb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ebb80:
    // 0x2ebb80: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ebb80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ebb84:
    // 0x2ebb84: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2ebb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2ebb88:
    // 0x2ebb88: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ebb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ebb8c:
    // 0x2ebb8c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2ebb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2ebb90:
    // 0x2ebb90: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2ebb90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2ebb94:
    // 0x2ebb94: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x2ebb94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2ebb98:
    // 0x2ebb98: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2ebb98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2ebb9c:
    // 0x2ebb9c: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x2ebb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2ebba0:
    // 0x2ebba0: 0xa0f809  jalr        $a1
label_2ebba4:
    if (ctx->pc == 0x2EBBA4u) {
        ctx->pc = 0x2EBBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBBA0u;
        // 0x2ebba4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBBA8u;
        goto label_2ebba8;
    }
    ctx->pc = 0x2EBBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EBBA8u);
        ctx->pc = 0x2EBBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBBA0u;
        // 0x2ebba4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBBA0u, 0x2EBBA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EBBA8u;
label_2ebba8:
    // 0x2ebba8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2ebba8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ebbac:
    // 0x2ebbac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ebbacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ebbb0:
    // 0x2ebbb0: 0x3e00008  jr          $ra
label_2ebbb4:
    if (ctx->pc == 0x2EBBB4u) {
        ctx->pc = 0x2EBBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBBB0u;
        // 0x2ebbb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBBB8u;
        goto label_fallthrough_0x2ebbb0;
    }
    ctx->pc = 0x2EBBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EBBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBBB0u;
        // 0x2ebbb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ebbb0:
    ctx->pc = 0x2EBBB8u;
}
