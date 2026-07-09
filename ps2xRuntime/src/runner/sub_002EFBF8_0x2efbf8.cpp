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

// Function: sub_002EFBF8
// Address: 0x2efbf8 - 0x2efca0
void sub_002EFBF8_0x2efbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EFBF8_0x2efbf8");
#endif

    switch (ctx->pc) {
        case 0x2efbf8u: goto label_2efbf8;
        case 0x2efbfcu: goto label_2efbfc;
        case 0x2efc00u: goto label_2efc00;
        case 0x2efc04u: goto label_2efc04;
        case 0x2efc08u: goto label_2efc08;
        case 0x2efc0cu: goto label_2efc0c;
        case 0x2efc10u: goto label_2efc10;
        case 0x2efc14u: goto label_2efc14;
        case 0x2efc18u: goto label_2efc18;
        case 0x2efc1cu: goto label_2efc1c;
        case 0x2efc20u: goto label_2efc20;
        case 0x2efc24u: goto label_2efc24;
        case 0x2efc28u: goto label_2efc28;
        case 0x2efc2cu: goto label_2efc2c;
        case 0x2efc30u: goto label_2efc30;
        case 0x2efc34u: goto label_2efc34;
        case 0x2efc38u: goto label_2efc38;
        case 0x2efc3cu: goto label_2efc3c;
        case 0x2efc40u: goto label_2efc40;
        case 0x2efc44u: goto label_2efc44;
        case 0x2efc48u: goto label_2efc48;
        case 0x2efc4cu: goto label_2efc4c;
        case 0x2efc50u: goto label_2efc50;
        case 0x2efc54u: goto label_2efc54;
        case 0x2efc58u: goto label_2efc58;
        case 0x2efc5cu: goto label_2efc5c;
        case 0x2efc60u: goto label_2efc60;
        case 0x2efc64u: goto label_2efc64;
        case 0x2efc68u: goto label_2efc68;
        case 0x2efc6cu: goto label_2efc6c;
        case 0x2efc70u: goto label_2efc70;
        case 0x2efc74u: goto label_2efc74;
        case 0x2efc78u: goto label_2efc78;
        case 0x2efc7cu: goto label_2efc7c;
        case 0x2efc80u: goto label_2efc80;
        case 0x2efc84u: goto label_2efc84;
        case 0x2efc88u: goto label_2efc88;
        case 0x2efc8cu: goto label_2efc8c;
        case 0x2efc90u: goto label_2efc90;
        case 0x2efc94u: goto label_2efc94;
        case 0x2efc98u: goto label_2efc98;
        case 0x2efc9cu: goto label_2efc9c;
        default: break;
    }

    ctx->pc = 0x2efbf8u;

label_2efbf8:
    // 0x2efbf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2efbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2efbfc:
    // 0x2efbfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2efbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2efc00:
    // 0x2efc00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2efc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2efc04:
    // 0x2efc04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2efc04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2efc08:
    // 0x2efc08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2efc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2efc0c:
    // 0x2efc0c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2efc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efc10:
    // 0x2efc10: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x2efc10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2efc14:
    // 0x2efc14: 0x2464ffec  addiu       $a0, $v1, -0x14
    ctx->pc = 0x2efc14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
label_2efc18:
    // 0x2efc18: 0x88102b  sltu        $v0, $a0, $t0
    ctx->pc = 0x2efc18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_2efc1c:
    // 0x2efc1c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_2efc20:
    if (ctx->pc == 0x2EFC20u) {
        ctx->pc = 0x2EFC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFC1Cu;
        // 0x2efc20: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFC24u;
        goto label_2efc24;
    }
    ctx->pc = 0x2EFC1Cu;
    {
        const bool branch_taken_0x2efc1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EFC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFC1Cu;
        // 0x2efc20: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2efc1c) {
            ctx->pc = 0x2EFC38u;
            goto label_2efc38;
        }
    }
    ctx->pc = 0x2EFC24u;
label_2efc24:
    // 0x2efc24: 0x8e0211a8  lw          $v0, 0x11A8($s0)
    ctx->pc = 0x2efc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4520)));
label_2efc28:
    // 0x2efc28: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x2efc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_2efc2c:
    // 0x2efc2c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2efc2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2efc30:
    // 0x2efc30: 0x2442ffec  addiu       $v0, $v0, -0x14
    ctx->pc = 0x2efc30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967276));
label_2efc34:
    // 0x2efc34: 0x1022021  addu        $a0, $t0, $v0
    ctx->pc = 0x2efc34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_2efc38:
    // 0x2efc38: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2efc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2efc3c:
    // 0x2efc3c: 0x50820013  beql        $a0, $v0, . + 4 + (0x13 << 2)
label_2efc40:
    if (ctx->pc == 0x2EFC40u) {
        ctx->pc = 0x2EFC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFC3Cu;
        // 0x2efc40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFC44u;
        goto label_2efc44;
    }
    ctx->pc = 0x2EFC3Cu;
    {
        const bool branch_taken_0x2efc3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2efc3c) {
            ctx->pc = 0x2EFC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EFC3Cu;
            // 0x2efc40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EFC8Cu;
            goto label_2efc8c;
        }
    }
    ctx->pc = 0x2EFC44u;
label_2efc44:
    // 0x2efc44: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x2efc44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_2efc48:
    // 0x2efc48: 0x8cc20048  lw          $v0, 0x48($a2)
    ctx->pc = 0x2efc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 72)));
label_2efc4c:
    // 0x2efc4c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x2efc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_2efc50:
    // 0x2efc50: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x2efc50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_2efc54:
    // 0x2efc54: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2efc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efc58:
    // 0x2efc58: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2efc58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_2efc5c:
    // 0x2efc5c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2efc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efc60:
    // 0x2efc60: 0xac65000c  sw          $a1, 0xC($v1)
    ctx->pc = 0x2efc60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 5));
label_2efc64:
    // 0x2efc64: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2efc64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efc68:
    // 0x2efc68: 0xac460010  sw          $a2, 0x10($v0)
    ctx->pc = 0x2efc68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 6));
label_2efc6c:
    // 0x2efc6c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2efc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2efc70:
    // 0x2efc70: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2efc70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2efc74:
    // 0x2efc74: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x2efc74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2efc78:
    // 0x2efc78: 0xa0f809  jalr        $a1
label_2efc7c:
    if (ctx->pc == 0x2EFC7Cu) {
        ctx->pc = 0x2EFC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFC78u;
        // 0x2efc7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFC80u;
        goto label_2efc80;
    }
    ctx->pc = 0x2EFC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EFC80u);
        ctx->pc = 0x2EFC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFC78u;
        // 0x2efc7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFC78u, 0x2EFC80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EFC80u;
label_2efc80:
    // 0x2efc80: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2efc80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2efc84:
    // 0x2efc84: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x2efc84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
label_2efc88:
    // 0x2efc88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2efc88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2efc8c:
    // 0x2efc8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2efc8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2efc90:
    // 0x2efc90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2efc90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2efc94:
    // 0x2efc94: 0x3e00008  jr          $ra
label_2efc98:
    if (ctx->pc == 0x2EFC98u) {
        ctx->pc = 0x2EFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFC94u;
        // 0x2efc98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EFC9Cu;
        goto label_2efc9c;
    }
    ctx->pc = 0x2EFC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EFC94u;
        // 0x2efc98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EFC94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EFC9Cu;
label_2efc9c:
    // 0x2efc9c: 0x0  nop
    ctx->pc = 0x2efc9cu;
    // NOP
}
