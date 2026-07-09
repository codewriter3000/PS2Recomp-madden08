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

// Function: sub_003BBF38
// Address: 0x3bbf38 - 0x3bc0e0
void sub_003BBF38_0x3bbf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BBF38_0x3bbf38");
#endif

    switch (ctx->pc) {
        case 0x3bbf38u: goto label_3bbf38;
        case 0x3bbf3cu: goto label_3bbf3c;
        case 0x3bbf40u: goto label_3bbf40;
        case 0x3bbf44u: goto label_3bbf44;
        case 0x3bbf48u: goto label_3bbf48;
        case 0x3bbf4cu: goto label_3bbf4c;
        case 0x3bbf50u: goto label_3bbf50;
        case 0x3bbf54u: goto label_3bbf54;
        case 0x3bbf58u: goto label_3bbf58;
        case 0x3bbf5cu: goto label_3bbf5c;
        case 0x3bbf60u: goto label_3bbf60;
        case 0x3bbf64u: goto label_3bbf64;
        case 0x3bbf68u: goto label_3bbf68;
        case 0x3bbf6cu: goto label_3bbf6c;
        case 0x3bbf70u: goto label_3bbf70;
        case 0x3bbf74u: goto label_3bbf74;
        case 0x3bbf78u: goto label_3bbf78;
        case 0x3bbf7cu: goto label_3bbf7c;
        case 0x3bbf80u: goto label_3bbf80;
        case 0x3bbf84u: goto label_3bbf84;
        case 0x3bbf88u: goto label_3bbf88;
        case 0x3bbf8cu: goto label_3bbf8c;
        case 0x3bbf90u: goto label_3bbf90;
        case 0x3bbf94u: goto label_3bbf94;
        case 0x3bbf98u: goto label_3bbf98;
        case 0x3bbf9cu: goto label_3bbf9c;
        case 0x3bbfa0u: goto label_3bbfa0;
        case 0x3bbfa4u: goto label_3bbfa4;
        case 0x3bbfa8u: goto label_3bbfa8;
        case 0x3bbfacu: goto label_3bbfac;
        case 0x3bbfb0u: goto label_3bbfb0;
        case 0x3bbfb4u: goto label_3bbfb4;
        case 0x3bbfb8u: goto label_3bbfb8;
        case 0x3bbfbcu: goto label_3bbfbc;
        case 0x3bbfc0u: goto label_3bbfc0;
        case 0x3bbfc4u: goto label_3bbfc4;
        case 0x3bbfc8u: goto label_3bbfc8;
        case 0x3bbfccu: goto label_3bbfcc;
        case 0x3bbfd0u: goto label_3bbfd0;
        case 0x3bbfd4u: goto label_3bbfd4;
        case 0x3bbfd8u: goto label_3bbfd8;
        case 0x3bbfdcu: goto label_3bbfdc;
        case 0x3bbfe0u: goto label_3bbfe0;
        case 0x3bbfe4u: goto label_3bbfe4;
        case 0x3bbfe8u: goto label_3bbfe8;
        case 0x3bbfecu: goto label_3bbfec;
        case 0x3bbff0u: goto label_3bbff0;
        case 0x3bbff4u: goto label_3bbff4;
        case 0x3bbff8u: goto label_3bbff8;
        case 0x3bbffcu: goto label_3bbffc;
        case 0x3bc000u: goto label_3bc000;
        case 0x3bc004u: goto label_3bc004;
        case 0x3bc008u: goto label_3bc008;
        case 0x3bc00cu: goto label_3bc00c;
        case 0x3bc010u: goto label_3bc010;
        case 0x3bc014u: goto label_3bc014;
        case 0x3bc018u: goto label_3bc018;
        case 0x3bc01cu: goto label_3bc01c;
        case 0x3bc020u: goto label_3bc020;
        case 0x3bc024u: goto label_3bc024;
        case 0x3bc028u: goto label_3bc028;
        case 0x3bc02cu: goto label_3bc02c;
        case 0x3bc030u: goto label_3bc030;
        case 0x3bc034u: goto label_3bc034;
        case 0x3bc038u: goto label_3bc038;
        case 0x3bc03cu: goto label_3bc03c;
        case 0x3bc040u: goto label_3bc040;
        case 0x3bc044u: goto label_3bc044;
        case 0x3bc048u: goto label_3bc048;
        case 0x3bc04cu: goto label_3bc04c;
        case 0x3bc050u: goto label_3bc050;
        case 0x3bc054u: goto label_3bc054;
        case 0x3bc058u: goto label_3bc058;
        case 0x3bc05cu: goto label_3bc05c;
        case 0x3bc060u: goto label_3bc060;
        case 0x3bc064u: goto label_3bc064;
        case 0x3bc068u: goto label_3bc068;
        case 0x3bc06cu: goto label_3bc06c;
        case 0x3bc070u: goto label_3bc070;
        case 0x3bc074u: goto label_3bc074;
        case 0x3bc078u: goto label_3bc078;
        case 0x3bc07cu: goto label_3bc07c;
        case 0x3bc080u: goto label_3bc080;
        case 0x3bc084u: goto label_3bc084;
        case 0x3bc088u: goto label_3bc088;
        case 0x3bc08cu: goto label_3bc08c;
        case 0x3bc090u: goto label_3bc090;
        case 0x3bc094u: goto label_3bc094;
        case 0x3bc098u: goto label_3bc098;
        case 0x3bc09cu: goto label_3bc09c;
        case 0x3bc0a0u: goto label_3bc0a0;
        case 0x3bc0a4u: goto label_3bc0a4;
        case 0x3bc0a8u: goto label_3bc0a8;
        case 0x3bc0acu: goto label_3bc0ac;
        case 0x3bc0b0u: goto label_3bc0b0;
        case 0x3bc0b4u: goto label_3bc0b4;
        case 0x3bc0b8u: goto label_3bc0b8;
        case 0x3bc0bcu: goto label_3bc0bc;
        case 0x3bc0c0u: goto label_3bc0c0;
        case 0x3bc0c4u: goto label_3bc0c4;
        case 0x3bc0c8u: goto label_3bc0c8;
        case 0x3bc0ccu: goto label_3bc0cc;
        case 0x3bc0d0u: goto label_3bc0d0;
        case 0x3bc0d4u: goto label_3bc0d4;
        case 0x3bc0d8u: goto label_3bc0d8;
        case 0x3bc0dcu: goto label_3bc0dc;
        default: break;
    }

    ctx->pc = 0x3bbf38u;

label_3bbf38:
    // 0x3bbf38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bbf38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bbf3c:
    // 0x3bbf3c: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3bbf3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3bbf40:
    // 0x3bbf40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbf40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bbf44:
    // 0x3bbf44: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bbf44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bbf48:
    // 0x3bbf48: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3bbf48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3bbf4c:
    // 0x3bbf4c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3bbf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bbf50:
    // 0x3bbf50: 0x40f809  jalr        $v0
label_3bbf54:
    if (ctx->pc == 0x3BBF54u) {
        ctx->pc = 0x3BBF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF50u;
        // 0x3bbf54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBF58u;
        goto label_3bbf58;
    }
    ctx->pc = 0x3BBF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BBF58u);
        ctx->pc = 0x3BBF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF50u;
        // 0x3bbf54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBF50u, 0x3BBF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BBF58u;
label_3bbf58:
    // 0x3bbf58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bbf58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bbf5c:
    // 0x3bbf5c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3bbf5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3bbf60:
    // 0x3bbf60: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3bbf60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3bbf64:
    // 0x3bbf64: 0xa0f809  jalr        $a1
label_3bbf68:
    if (ctx->pc == 0x3BBF68u) {
        ctx->pc = 0x3BBF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF64u;
        // 0x3bbf68: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBF6Cu;
        goto label_3bbf6c;
    }
    ctx->pc = 0x3BBF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BBF6Cu);
        ctx->pc = 0x3BBF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF64u;
        // 0x3bbf68: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBF64u, 0x3BBF6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BBF6Cu;
label_3bbf6c:
    // 0x3bbf6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbf6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bbf70:
    // 0x3bbf70: 0x3e00008  jr          $ra
label_3bbf74:
    if (ctx->pc == 0x3BBF74u) {
        ctx->pc = 0x3BBF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF70u;
        // 0x3bbf74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBF78u;
        goto label_3bbf78;
    }
    ctx->pc = 0x3BBF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF70u;
        // 0x3bbf74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBF78u;
label_3bbf78:
    // 0x3bbf78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bbf78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bbf7c:
    // 0x3bbf7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bbf7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bbf80:
    // 0x3bbf80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bbf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bbf84:
    // 0x3bbf84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbf84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bbf88:
    // 0x3bbf88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bbf88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bbf8c:
    // 0x3bbf8c: 0xc115d5a  jal         func_457568
label_3bbf90:
    if (ctx->pc == 0x3BBF90u) {
        ctx->pc = 0x3BBF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF8Cu;
        // 0x3bbf90: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBF94u;
        goto label_3bbf94;
    }
    ctx->pc = 0x3BBF8Cu;
    SET_GPR_U32(ctx, 31, 0x3BBF94u);
    ctx->pc = 0x3BBF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBF8Cu;
    // 0x3bbf90: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBF8Cu, 0x3BBF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBF94u;
label_3bbf94:
    // 0x3bbf94: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bbf94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bbf98:
    // 0x3bbf98: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bbf98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bbf9c:
    // 0x3bbf9c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3bbf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3bbfa0:
    // 0x3bbfa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bbfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bbfa4:
    // 0x3bbfa4: 0x24a59360  addiu       $a1, $a1, -0x6CA0
    ctx->pc = 0x3bbfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939488));
label_3bbfa8:
    // 0x3bbfa8: 0xc0e3cea  jal         func_38F3A8
label_3bbfac:
    if (ctx->pc == 0x3BBFACu) {
        ctx->pc = 0x3BBFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBFA8u;
        // 0x3bbfac: 0x24c62090  addiu       $a2, $a2, 0x2090 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBFB0u;
        goto label_3bbfb0;
    }
    ctx->pc = 0x3BBFA8u;
    SET_GPR_U32(ctx, 31, 0x3BBFB0u);
    ctx->pc = 0x3BBFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBFA8u;
    // 0x3bbfac: 0x24c62090  addiu       $a2, $a2, 0x2090 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BBFA8u, 0x3BBFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBFB0u;
label_3bbfb0:
    // 0x3bbfb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bbfb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bbfb4:
    // 0x3bbfb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbfb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bbfb8:
    // 0x3bbfb8: 0x3e00008  jr          $ra
label_3bbfbc:
    if (ctx->pc == 0x3BBFBCu) {
        ctx->pc = 0x3BBFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBFB8u;
        // 0x3bbfbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBFC0u;
        goto label_3bbfc0;
    }
    ctx->pc = 0x3BBFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBFB8u;
        // 0x3bbfbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBFC0u;
label_3bbfc0:
    // 0x3bbfc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3bbfc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3bbfc4:
    // 0x3bbfc4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3bbfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3bbfc8:
    // 0x3bbfc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3bbfc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3bbfcc:
    // 0x3bbfcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bbfccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bbfd0:
    // 0x3bbfd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3bbfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3bbfd4:
    // 0x3bbfd4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3bbfd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bbfd8:
    // 0x3bbfd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bbfd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bbfdc:
    // 0x3bbfdc: 0xc115d5a  jal         func_457568
label_3bbfe0:
    if (ctx->pc == 0x3BBFE0u) {
        ctx->pc = 0x3BBFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBFDCu;
        // 0x3bbfe0: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBFE4u;
        goto label_3bbfe4;
    }
    ctx->pc = 0x3BBFDCu;
    SET_GPR_U32(ctx, 31, 0x3BBFE4u);
    ctx->pc = 0x3BBFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBFDCu;
    // 0x3bbfe0: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBFDCu, 0x3BBFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBFE4u;
label_3bbfe4:
    // 0x3bbfe4: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3bbfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_3bbfe8:
    // 0x3bbfe8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bbfe8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bbfec:
    // 0x3bbfec: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3bbfecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bbff0:
    // 0x3bbff0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3bbff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3bbff4:
    // 0x3bbff4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3bbff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3bbff8:
    // 0x3bbff8: 0xc1170f4  jal         func_45C3D0
label_3bbffc:
    if (ctx->pc == 0x3BBFFCu) {
        ctx->pc = 0x3BBFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBFF8u;
        // 0x3bbffc: 0x24c62098  addiu       $a2, $a2, 0x2098 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC000u;
        goto label_3bc000;
    }
    ctx->pc = 0x3BBFF8u;
    SET_GPR_U32(ctx, 31, 0x3BC000u);
    ctx->pc = 0x3BBFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBFF8u;
    // 0x3bbffc: 0x24c62098  addiu       $a2, $a2, 0x2098 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BBFF8u, 0x3BC000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC000u;
label_3bc000:
    // 0x3bc000: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bc000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bc004:
    // 0x3bc004: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bc004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bc008:
    // 0x3bc008: 0x24a59378  addiu       $a1, $a1, -0x6C88
    ctx->pc = 0x3bc008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939512));
label_3bc00c:
    // 0x3bc00c: 0xc0e3cea  jal         func_38F3A8
label_3bc010:
    if (ctx->pc == 0x3BC010u) {
        ctx->pc = 0x3BC010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC00Cu;
        // 0x3bc010: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC014u;
        goto label_3bc014;
    }
    ctx->pc = 0x3BC00Cu;
    SET_GPR_U32(ctx, 31, 0x3BC014u);
    ctx->pc = 0x3BC010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC00Cu;
    // 0x3bc010: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BC00Cu, 0x3BC014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC014u;
label_3bc014:
    // 0x3bc014: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3bc014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bc018:
    // 0x3bc018: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3bc018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc01c:
    // 0x3bc01c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3bc01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc020:
    // 0x3bc020: 0x3e00008  jr          $ra
label_3bc024:
    if (ctx->pc == 0x3BC024u) {
        ctx->pc = 0x3BC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC020u;
        // 0x3bc024: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC028u;
        goto label_3bc028;
    }
    ctx->pc = 0x3BC020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC020u;
        // 0x3bc024: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC028u;
label_3bc028:
    // 0x3bc028: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bc02c:
    // 0x3bc02c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bc02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bc030:
    // 0x3bc030: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bc034:
    // 0x3bc034: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bc038:
    // 0x3bc038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc03c:
    // 0x3bc03c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc03cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc040:
    // 0x3bc040: 0xc115d5a  jal         func_457568
label_3bc044:
    if (ctx->pc == 0x3BC044u) {
        ctx->pc = 0x3BC044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC040u;
        // 0x3bc044: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC048u;
        goto label_3bc048;
    }
    ctx->pc = 0x3BC040u;
    SET_GPR_U32(ctx, 31, 0x3BC048u);
    ctx->pc = 0x3BC044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC040u;
    // 0x3bc044: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BC040u, 0x3BC048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC048u;
label_3bc048:
    // 0x3bc048: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x3bc048u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
label_3bc04c:
    // 0x3bc04c: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x3bc04cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3bc050:
    // 0x3bc050: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bc050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3bc054:
    // 0x3bc054: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3bc054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3bc058:
    // 0x3bc058: 0x8c70000c  lw          $s0, 0xC($v1)
    ctx->pc = 0x3bc058u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bc05c:
    // 0x3bc05c: 0xc115d5a  jal         func_457568
label_3bc060:
    if (ctx->pc == 0x3BC060u) {
        ctx->pc = 0x3BC060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC05Cu;
        // 0x3bc060: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC064u;
        goto label_3bc064;
    }
    ctx->pc = 0x3BC05Cu;
    SET_GPR_U32(ctx, 31, 0x3BC064u);
    ctx->pc = 0x3BC060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC05Cu;
    // 0x3bc060: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BC05Cu, 0x3BC064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC064u;
label_3bc064:
    // 0x3bc064: 0xae30002c  sw          $s0, 0x2C($s1)
    ctx->pc = 0x3bc064u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 16));
label_3bc068:
    // 0x3bc068: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bc068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bc06c:
    // 0x3bc06c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bc06cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bc070:
    // 0x3bc070: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bc070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bc074:
    // 0x3bc074: 0x24a59390  addiu       $a1, $a1, -0x6C70
    ctx->pc = 0x3bc074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939536));
label_3bc078:
    // 0x3bc078: 0xc0e3cea  jal         func_38F3A8
label_3bc07c:
    if (ctx->pc == 0x3BC07Cu) {
        ctx->pc = 0x3BC07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC078u;
        // 0x3bc07c: 0x24c62090  addiu       $a2, $a2, 0x2090 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC080u;
        goto label_3bc080;
    }
    ctx->pc = 0x3BC078u;
    SET_GPR_U32(ctx, 31, 0x3BC080u);
    ctx->pc = 0x3BC07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC078u;
    // 0x3bc07c: 0x24c62090  addiu       $a2, $a2, 0x2090 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BC078u, 0x3BC080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC080u;
label_3bc080:
    // 0x3bc080: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc084:
    // 0x3bc084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc088:
    // 0x3bc088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc08c:
    // 0x3bc08c: 0x3e00008  jr          $ra
label_3bc090:
    if (ctx->pc == 0x3BC090u) {
        ctx->pc = 0x3BC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC08Cu;
        // 0x3bc090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC094u;
        goto label_3bc094;
    }
    ctx->pc = 0x3BC08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC08Cu;
        // 0x3bc090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC094u;
label_3bc094:
    // 0x3bc094: 0x0  nop
    ctx->pc = 0x3bc094u;
    // NOP
label_3bc098:
    // 0x3bc098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bc098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bc09c:
    // 0x3bc09c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bc09cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bc0a0:
    // 0x3bc0a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bc0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bc0a4:
    // 0x3bc0a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bc0a8:
    // 0x3bc0a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bc0a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bc0ac:
    // 0x3bc0ac: 0xc115d5a  jal         func_457568
label_3bc0b0:
    if (ctx->pc == 0x3BC0B0u) {
        ctx->pc = 0x3BC0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC0ACu;
        // 0x3bc0b0: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC0B4u;
        goto label_3bc0b4;
    }
    ctx->pc = 0x3BC0ACu;
    SET_GPR_U32(ctx, 31, 0x3BC0B4u);
    ctx->pc = 0x3BC0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC0ACu;
    // 0x3bc0b0: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BC0ACu, 0x3BC0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC0B4u;
label_3bc0b4:
    // 0x3bc0b4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bc0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bc0b8:
    // 0x3bc0b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bc0b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bc0bc:
    // 0x3bc0bc: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x3bc0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_3bc0c0:
    // 0x3bc0c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bc0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bc0c4:
    // 0x3bc0c4: 0x24a593a8  addiu       $a1, $a1, -0x6C58
    ctx->pc = 0x3bc0c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939560));
label_3bc0c8:
    // 0x3bc0c8: 0xc0e3cea  jal         func_38F3A8
label_3bc0cc:
    if (ctx->pc == 0x3BC0CCu) {
        ctx->pc = 0x3BC0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC0C8u;
        // 0x3bc0cc: 0x24c62090  addiu       $a2, $a2, 0x2090 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8336));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC0D0u;
        goto label_3bc0d0;
    }
    ctx->pc = 0x3BC0C8u;
    SET_GPR_U32(ctx, 31, 0x3BC0D0u);
    ctx->pc = 0x3BC0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC0C8u;
    // 0x3bc0cc: 0x24c62090  addiu       $a2, $a2, 0x2090 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BC0C8u, 0x3BC0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC0D0u;
label_3bc0d0:
    // 0x3bc0d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bc0d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bc0d4:
    // 0x3bc0d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bc0d8:
    // 0x3bc0d8: 0x3e00008  jr          $ra
label_3bc0dc:
    if (ctx->pc == 0x3BC0DCu) {
        ctx->pc = 0x3BC0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC0D8u;
        // 0x3bc0dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BC0E0u;
        goto label_fallthrough_0x3bc0d8;
    }
    ctx->pc = 0x3BC0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC0D8u;
        // 0x3bc0dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bc0d8:
    ctx->pc = 0x3BC0E0u;
}
