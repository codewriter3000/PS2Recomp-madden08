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

// Function: sub_00392E30
// Address: 0x392e30 - 0x392eb0
void sub_00392E30_0x392e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00392E30_0x392e30");
#endif

    switch (ctx->pc) {
        case 0x392e30u: goto label_392e30;
        case 0x392e34u: goto label_392e34;
        case 0x392e38u: goto label_392e38;
        case 0x392e3cu: goto label_392e3c;
        case 0x392e40u: goto label_392e40;
        case 0x392e44u: goto label_392e44;
        case 0x392e48u: goto label_392e48;
        case 0x392e4cu: goto label_392e4c;
        case 0x392e50u: goto label_392e50;
        case 0x392e54u: goto label_392e54;
        case 0x392e58u: goto label_392e58;
        case 0x392e5cu: goto label_392e5c;
        case 0x392e60u: goto label_392e60;
        case 0x392e64u: goto label_392e64;
        case 0x392e68u: goto label_392e68;
        case 0x392e6cu: goto label_392e6c;
        case 0x392e70u: goto label_392e70;
        case 0x392e74u: goto label_392e74;
        case 0x392e78u: goto label_392e78;
        case 0x392e7cu: goto label_392e7c;
        case 0x392e80u: goto label_392e80;
        case 0x392e84u: goto label_392e84;
        case 0x392e88u: goto label_392e88;
        case 0x392e8cu: goto label_392e8c;
        case 0x392e90u: goto label_392e90;
        case 0x392e94u: goto label_392e94;
        case 0x392e98u: goto label_392e98;
        case 0x392e9cu: goto label_392e9c;
        case 0x392ea0u: goto label_392ea0;
        case 0x392ea4u: goto label_392ea4;
        case 0x392ea8u: goto label_392ea8;
        case 0x392eacu: goto label_392eac;
        default: break;
    }

    ctx->pc = 0x392e30u;

label_392e30:
    // 0x392e30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x392e30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_392e34:
    // 0x392e34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x392e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_392e38:
    // 0x392e38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x392e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_392e3c:
    // 0x392e3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x392e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_392e40:
    // 0x392e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392e44:
    // 0x392e44: 0xc0e4764  jal         func_391D90
label_392e48:
    if (ctx->pc == 0x392E48u) {
        ctx->pc = 0x392E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392E44u;
        // 0x392e48: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392E4Cu;
        goto label_392e4c;
    }
    ctx->pc = 0x392E44u;
    SET_GPR_U32(ctx, 31, 0x392E4Cu);
    ctx->pc = 0x392E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392E44u;
    // 0x392e48: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392E44u, 0x392E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392E4Cu;
label_392e4c:
    // 0x392e4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x392e4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392e50:
    // 0x392e50: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x392e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_392e54:
    // 0x392e54: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x392e54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392e58:
    // 0x392e58: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_392e5c:
    if (ctx->pc == 0x392E5Cu) {
        ctx->pc = 0x392E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392E58u;
        // 0x392e5c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392E60u;
        goto label_392e60;
    }
    ctx->pc = 0x392E58u;
    {
        const bool branch_taken_0x392e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392E58u;
        // 0x392e5c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392e58) {
            ctx->pc = 0x392E98u;
            goto label_392e98;
        }
    }
    ctx->pc = 0x392E60u;
label_392e60:
    // 0x392e60: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x392e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392e64:
    // 0x392e64: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x392e64u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_392e68:
    // 0x392e68: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x392e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_392e6c:
    // 0x392e6c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x392e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_392e70:
    // 0x392e70: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x392e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_392e74:
    // 0x392e74: 0x14650009  bne         $v1, $a1, . + 4 + (0x9 << 2)
label_392e78:
    if (ctx->pc == 0x392E78u) {
        ctx->pc = 0x392E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392E74u;
        // 0x392e78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392E7Cu;
        goto label_392e7c;
    }
    ctx->pc = 0x392E74u;
    {
        const bool branch_taken_0x392e74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x392E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392E74u;
        // 0x392e78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392e74) {
            ctx->pc = 0x392E9Cu;
            goto label_392e9c;
        }
    }
    ctx->pc = 0x392E7Cu;
label_392e7c:
    // 0x392e7c: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x392e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_392e80:
    // 0x392e80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x392e80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_392e84:
    // 0x392e84: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x392e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_392e88:
    // 0x392e88: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x392e88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_392e8c:
    // 0x392e8c: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x392e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_392e90:
    // 0x392e90: 0x60f809  jalr        $v1
label_392e94:
    if (ctx->pc == 0x392E94u) {
        ctx->pc = 0x392E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392E90u;
        // 0x392e94: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392E98u;
        goto label_392e98;
    }
    ctx->pc = 0x392E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x392E98u);
        ctx->pc = 0x392E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392E90u;
        // 0x392e94: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392E90u, 0x392E98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392E98u;
label_392e98:
    // 0x392e98: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x392e98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_392e9c:
    // 0x392e9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x392e9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_392ea0:
    // 0x392ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392ea4:
    // 0x392ea4: 0x3e00008  jr          $ra
label_392ea8:
    if (ctx->pc == 0x392EA8u) {
        ctx->pc = 0x392EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392EA4u;
        // 0x392ea8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392EACu;
        goto label_392eac;
    }
    ctx->pc = 0x392EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392EA4u;
        // 0x392ea8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392EACu;
label_392eac:
    // 0x392eac: 0x0  nop
    ctx->pc = 0x392eacu;
    // NOP
}
