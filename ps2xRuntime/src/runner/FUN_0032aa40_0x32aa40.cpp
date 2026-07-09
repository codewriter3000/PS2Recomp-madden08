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

// Function: FUN_0032aa40
// Address: 0x32aa40 - 0x32aa9c
void FUN_0032aa40_0x32aa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032aa40_0x32aa40");
#endif

    switch (ctx->pc) {
        case 0x32aa40u: goto label_32aa40;
        case 0x32aa44u: goto label_32aa44;
        case 0x32aa48u: goto label_32aa48;
        case 0x32aa4cu: goto label_32aa4c;
        case 0x32aa50u: goto label_32aa50;
        case 0x32aa54u: goto label_32aa54;
        case 0x32aa58u: goto label_32aa58;
        case 0x32aa5cu: goto label_32aa5c;
        case 0x32aa60u: goto label_32aa60;
        case 0x32aa64u: goto label_32aa64;
        case 0x32aa68u: goto label_32aa68;
        case 0x32aa6cu: goto label_32aa6c;
        case 0x32aa70u: goto label_32aa70;
        case 0x32aa74u: goto label_32aa74;
        case 0x32aa78u: goto label_32aa78;
        case 0x32aa7cu: goto label_32aa7c;
        case 0x32aa80u: goto label_32aa80;
        case 0x32aa84u: goto label_32aa84;
        case 0x32aa88u: goto label_32aa88;
        case 0x32aa8cu: goto label_32aa8c;
        case 0x32aa90u: goto label_32aa90;
        case 0x32aa94u: goto label_32aa94;
        case 0x32aa98u: goto label_32aa98;
        default: break;
    }

    ctx->pc = 0x32aa40u;

label_32aa40:
    // 0x32aa40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32aa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_32aa44:
    // 0x32aa44: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32aa44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_32aa48:
    // 0x32aa48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32aa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_32aa4c:
    // 0x32aa4c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x32aa4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_32aa50:
    // 0x32aa50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32aa50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32aa54:
    // 0x32aa54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32aa54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_32aa58:
    // 0x32aa58: 0x8c432f50  lw          $v1, 0x2F50($v0)
    ctx->pc = 0x32aa58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12112)));
label_32aa5c:
    // 0x32aa5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32aa5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_32aa60:
    // 0x32aa60: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32aa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_32aa64:
    // 0x32aa64: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x32aa64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_32aa68:
    // 0x32aa68: 0x8ce30060  lw          $v1, 0x60($a3)
    ctx->pc = 0x32aa68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 96)));
label_32aa6c:
    // 0x32aa6c: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x32aa6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_32aa70:
    // 0x32aa70: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x32aa70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_32aa74:
    // 0x32aa74: 0x40f809  jalr        $v0
label_32aa78:
    if (ctx->pc == 0x32AA78u) {
        ctx->pc = 0x32AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA74u;
        // 0x32aa78: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA7Cu;
        goto label_32aa7c;
    }
    ctx->pc = 0x32AA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32AA7Cu);
        ctx->pc = 0x32AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA74u;
        // 0x32aa78: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AA74u, 0x32AA7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32AA7Cu;
label_32aa7c:
    // 0x32aa7c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_32aa80:
    if (ctx->pc == 0x32AA80u) {
        ctx->pc = 0x32AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA7Cu;
        // 0x32aa80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA84u;
        goto label_32aa84;
    }
    ctx->pc = 0x32AA7Cu;
    {
        const bool branch_taken_0x32aa7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32aa7c) {
            ctx->pc = 0x32AA80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AA7Cu;
            // 0x32aa80: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AA90u;
            goto label_32aa90;
        }
    }
    ctx->pc = 0x32AA84u;
label_32aa84:
    // 0x32aa84: 0xc0cbf5c  jal         func_32FD70
label_32aa88:
    if (ctx->pc == 0x32AA88u) {
        ctx->pc = 0x32AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA84u;
        // 0x32aa88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA8Cu;
        goto label_32aa8c;
    }
    ctx->pc = 0x32AA84u;
    SET_GPR_U32(ctx, 31, 0x32AA8Cu);
    ctx->pc = 0x32AA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AA84u;
    // 0x32aa88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FD70u, 0x32AA84u, 0x32AA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32AA8Cu;
label_32aa8c:
    // 0x32aa8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32aa8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_32aa90:
    // 0x32aa90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32aa90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32aa94:
    // 0x32aa94: 0x3e00008  jr          $ra
label_32aa98:
    if (ctx->pc == 0x32AA98u) {
        ctx->pc = 0x32AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA94u;
        // 0x32aa98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32AA9Cu;
        goto label_fallthrough_0x32aa94;
    }
    ctx->pc = 0x32AA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32AA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA94u;
        // 0x32aa98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x32aa94:
    ctx->pc = 0x32AA9Cu;
}
