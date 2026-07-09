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

// Function: FUN_002eaf30
// Address: 0x2eaf30 - 0x2eafb4
void FUN_002eaf30_0x2eaf30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eaf30_0x2eaf30");
#endif

    switch (ctx->pc) {
        case 0x2eaf30u: goto label_2eaf30;
        case 0x2eaf34u: goto label_2eaf34;
        case 0x2eaf38u: goto label_2eaf38;
        case 0x2eaf3cu: goto label_2eaf3c;
        case 0x2eaf40u: goto label_2eaf40;
        case 0x2eaf44u: goto label_2eaf44;
        case 0x2eaf48u: goto label_2eaf48;
        case 0x2eaf4cu: goto label_2eaf4c;
        case 0x2eaf50u: goto label_2eaf50;
        case 0x2eaf54u: goto label_2eaf54;
        case 0x2eaf58u: goto label_2eaf58;
        case 0x2eaf5cu: goto label_2eaf5c;
        case 0x2eaf60u: goto label_2eaf60;
        case 0x2eaf64u: goto label_2eaf64;
        case 0x2eaf68u: goto label_2eaf68;
        case 0x2eaf6cu: goto label_2eaf6c;
        case 0x2eaf70u: goto label_2eaf70;
        case 0x2eaf74u: goto label_2eaf74;
        case 0x2eaf78u: goto label_2eaf78;
        case 0x2eaf7cu: goto label_2eaf7c;
        case 0x2eaf80u: goto label_2eaf80;
        case 0x2eaf84u: goto label_2eaf84;
        case 0x2eaf88u: goto label_2eaf88;
        case 0x2eaf8cu: goto label_2eaf8c;
        case 0x2eaf90u: goto label_2eaf90;
        case 0x2eaf94u: goto label_2eaf94;
        case 0x2eaf98u: goto label_2eaf98;
        case 0x2eaf9cu: goto label_2eaf9c;
        case 0x2eafa0u: goto label_2eafa0;
        case 0x2eafa4u: goto label_2eafa4;
        case 0x2eafa8u: goto label_2eafa8;
        case 0x2eafacu: goto label_2eafac;
        case 0x2eafb0u: goto label_2eafb0;
        default: break;
    }

    ctx->pc = 0x2eaf30u;

label_2eaf30:
    // 0x2eaf30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2eaf30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2eaf34:
    // 0x2eaf34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2eaf34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2eaf38:
    // 0x2eaf38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eaf38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2eaf3c:
    // 0x2eaf3c: 0xc0b9cc8  jal         func_2E7320
label_2eaf40:
    if (ctx->pc == 0x2EAF40u) {
        ctx->pc = 0x2EAF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF3Cu;
        // 0x2eaf40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAF44u;
        goto label_2eaf44;
    }
    ctx->pc = 0x2EAF3Cu;
    SET_GPR_U32(ctx, 31, 0x2EAF44u);
    ctx->pc = 0x2EAF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAF3Cu;
    // 0x2eaf40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E7320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E7320u, 0x2EAF3Cu, 0x2EAF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAF44u;
label_2eaf44:
    // 0x2eaf44: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2eaf44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eaf48:
    // 0x2eaf48: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2eaf4c:
    if (ctx->pc == 0x2EAF4Cu) {
        ctx->pc = 0x2EAF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF48u;
        // 0x2eaf4c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAF50u;
        goto label_2eaf50;
    }
    ctx->pc = 0x2EAF48u;
    {
        const bool branch_taken_0x2eaf48 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EAF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF48u;
        // 0x2eaf4c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaf48) {
            ctx->pc = 0x2EAF7Cu;
            goto label_2eaf7c;
        }
    }
    ctx->pc = 0x2EAF50u;
label_2eaf50:
    // 0x2eaf50: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2eaf50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eaf54:
    // 0x2eaf54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eaf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2eaf58:
    // 0x2eaf58: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2eaf58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2eaf5c:
    // 0x2eaf5c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2eaf5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eaf60:
    // 0x2eaf60: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2eaf60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2eaf64:
    // 0x2eaf64: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2eaf64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2eaf68:
    // 0x2eaf68: 0xa0f809  jalr        $a1
label_2eaf6c:
    if (ctx->pc == 0x2EAF6Cu) {
        ctx->pc = 0x2EAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF68u;
        // 0x2eaf6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAF70u;
        goto label_2eaf70;
    }
    ctx->pc = 0x2EAF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EAF70u);
        ctx->pc = 0x2EAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF68u;
        // 0x2eaf6c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAF68u, 0x2EAF70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EAF70u;
label_2eaf70:
    // 0x2eaf70: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2eaf70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eaf74:
    // 0x2eaf74: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eaf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eaf78:
    // 0x2eaf78: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2eaf78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2eaf7c:
    // 0x2eaf7c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eaf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eaf80:
    // 0x2eaf80: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2eaf80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2eaf84:
    // 0x2eaf84: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2eaf84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2eaf88:
    // 0x2eaf88: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
label_2eaf8c:
    if (ctx->pc == 0x2EAF8Cu) {
        ctx->pc = 0x2EAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF88u;
        // 0x2eaf8c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAF90u;
        goto label_2eaf90;
    }
    ctx->pc = 0x2EAF88u;
    {
        const bool branch_taken_0x2eaf88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eaf88) {
            ctx->pc = 0x2EAF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAF88u;
            // 0x2eaf8c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAFA8u;
            goto label_2eafa8;
        }
    }
    ctx->pc = 0x2EAF90u;
label_2eaf90:
    // 0x2eaf90: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2eaf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eaf94:
    // 0x2eaf94: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2eaf98:
    if (ctx->pc == 0x2EAF98u) {
        ctx->pc = 0x2EAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF94u;
        // 0x2eaf98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAF9Cu;
        goto label_2eaf9c;
    }
    ctx->pc = 0x2EAF94u;
    {
        const bool branch_taken_0x2eaf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EAF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAF94u;
        // 0x2eaf98: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaf94) {
            ctx->pc = 0x2EAFA8u;
            goto label_2eafa8;
        }
    }
    ctx->pc = 0x2EAF9Cu;
label_2eaf9c:
    // 0x2eaf9c: 0xc0c7b1e  jal         func_31EC78
label_2eafa0:
    if (ctx->pc == 0x2EAFA0u) {
        ctx->pc = 0x2EAFA4u;
        goto label_2eafa4;
    }
    ctx->pc = 0x2EAF9Cu;
    SET_GPR_U32(ctx, 31, 0x2EAFA4u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2EAF9Cu, 0x2EAFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAFA4u;
label_2eafa4:
    // 0x2eafa4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2eafa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eafa8:
    // 0x2eafa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eafa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eafac:
    // 0x2eafac: 0x3e00008  jr          $ra
label_2eafb0:
    if (ctx->pc == 0x2EAFB0u) {
        ctx->pc = 0x2EAFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAFACu;
        // 0x2eafb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAFB4u;
        goto label_fallthrough_0x2eafac;
    }
    ctx->pc = 0x2EAFACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EAFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAFACu;
        // 0x2eafb0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAFACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eafac:
    ctx->pc = 0x2EAFB4u;
}
