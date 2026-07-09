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

// Function: sub_00392F20
// Address: 0x392f20 - 0x392f90
void sub_00392F20_0x392f20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00392F20_0x392f20");
#endif

    switch (ctx->pc) {
        case 0x392f20u: goto label_392f20;
        case 0x392f24u: goto label_392f24;
        case 0x392f28u: goto label_392f28;
        case 0x392f2cu: goto label_392f2c;
        case 0x392f30u: goto label_392f30;
        case 0x392f34u: goto label_392f34;
        case 0x392f38u: goto label_392f38;
        case 0x392f3cu: goto label_392f3c;
        case 0x392f40u: goto label_392f40;
        case 0x392f44u: goto label_392f44;
        case 0x392f48u: goto label_392f48;
        case 0x392f4cu: goto label_392f4c;
        case 0x392f50u: goto label_392f50;
        case 0x392f54u: goto label_392f54;
        case 0x392f58u: goto label_392f58;
        case 0x392f5cu: goto label_392f5c;
        case 0x392f60u: goto label_392f60;
        case 0x392f64u: goto label_392f64;
        case 0x392f68u: goto label_392f68;
        case 0x392f6cu: goto label_392f6c;
        case 0x392f70u: goto label_392f70;
        case 0x392f74u: goto label_392f74;
        case 0x392f78u: goto label_392f78;
        case 0x392f7cu: goto label_392f7c;
        case 0x392f80u: goto label_392f80;
        case 0x392f84u: goto label_392f84;
        case 0x392f88u: goto label_392f88;
        case 0x392f8cu: goto label_392f8c;
        default: break;
    }

    ctx->pc = 0x392f20u;

label_392f20:
    // 0x392f20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x392f20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_392f24:
    // 0x392f24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x392f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_392f28:
    // 0x392f28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x392f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_392f2c:
    // 0x392f2c: 0xc0e4764  jal         func_391D90
label_392f30:
    if (ctx->pc == 0x392F30u) {
        ctx->pc = 0x392F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F2Cu;
        // 0x392f30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392F34u;
        goto label_392f34;
    }
    ctx->pc = 0x392F2Cu;
    SET_GPR_U32(ctx, 31, 0x392F34u);
    ctx->pc = 0x392F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x392F2Cu;
    // 0x392f30: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391D90u, 0x392F2Cu, 0x392F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x392F34u;
label_392f34:
    // 0x392f34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x392f34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_392f38:
    // 0x392f38: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x392f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_392f3c:
    // 0x392f3c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x392f3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_392f40:
    // 0x392f40: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_392f44:
    if (ctx->pc == 0x392F44u) {
        ctx->pc = 0x392F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F40u;
        // 0x392f44: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392F48u;
        goto label_392f48;
    }
    ctx->pc = 0x392F40u;
    {
        const bool branch_taken_0x392f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x392F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F40u;
        // 0x392f44: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392f40) {
            ctx->pc = 0x392F7Cu;
            goto label_392f7c;
        }
    }
    ctx->pc = 0x392F48u;
label_392f48:
    // 0x392f48: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x392f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_392f4c:
    // 0x392f4c: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x392f4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_392f50:
    // 0x392f50: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x392f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_392f54:
    // 0x392f54: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x392f54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_392f58:
    // 0x392f58: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x392f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_392f5c:
    // 0x392f5c: 0x14650008  bne         $v1, $a1, . + 4 + (0x8 << 2)
label_392f60:
    if (ctx->pc == 0x392F60u) {
        ctx->pc = 0x392F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F5Cu;
        // 0x392f60: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392F64u;
        goto label_392f64;
    }
    ctx->pc = 0x392F5Cu;
    {
        const bool branch_taken_0x392f5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x392F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F5Cu;
        // 0x392f60: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x392f5c) {
            ctx->pc = 0x392F80u;
            goto label_392f80;
        }
    }
    ctx->pc = 0x392F64u;
label_392f64:
    // 0x392f64: 0x8c450014  lw          $a1, 0x14($v0)
    ctx->pc = 0x392f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_392f68:
    // 0x392f68: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x392f68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_392f6c:
    // 0x392f6c: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x392f6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_392f70:
    // 0x392f70: 0x8c4300a4  lw          $v1, 0xA4($v0)
    ctx->pc = 0x392f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_392f74:
    // 0x392f74: 0x60f809  jalr        $v1
label_392f78:
    if (ctx->pc == 0x392F78u) {
        ctx->pc = 0x392F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F74u;
        // 0x392f78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392F7Cu;
        goto label_392f7c;
    }
    ctx->pc = 0x392F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x392F7Cu);
        ctx->pc = 0x392F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F74u;
        // 0x392f78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392F74u, 0x392F7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x392F7Cu;
label_392f7c:
    // 0x392f7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x392f7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_392f80:
    // 0x392f80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x392f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_392f84:
    // 0x392f84: 0x3e00008  jr          $ra
label_392f88:
    if (ctx->pc == 0x392F88u) {
        ctx->pc = 0x392F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F84u;
        // 0x392f88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x392F8Cu;
        goto label_392f8c;
    }
    ctx->pc = 0x392F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x392F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x392F84u;
        // 0x392f88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x392F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x392F8Cu;
label_392f8c:
    // 0x392f8c: 0x0  nop
    ctx->pc = 0x392f8cu;
    // NOP
}
