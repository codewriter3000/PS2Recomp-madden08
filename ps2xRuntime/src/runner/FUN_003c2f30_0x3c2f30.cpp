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

// Function: FUN_003c2f30
// Address: 0x3c2f30 - 0x3c2fb8
void FUN_003c2f30_0x3c2f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c2f30_0x3c2f30");
#endif

    switch (ctx->pc) {
        case 0x3c2f30u: goto label_3c2f30;
        case 0x3c2f34u: goto label_3c2f34;
        case 0x3c2f38u: goto label_3c2f38;
        case 0x3c2f3cu: goto label_3c2f3c;
        case 0x3c2f40u: goto label_3c2f40;
        case 0x3c2f44u: goto label_3c2f44;
        case 0x3c2f48u: goto label_3c2f48;
        case 0x3c2f4cu: goto label_3c2f4c;
        case 0x3c2f50u: goto label_3c2f50;
        case 0x3c2f54u: goto label_3c2f54;
        case 0x3c2f58u: goto label_3c2f58;
        case 0x3c2f5cu: goto label_3c2f5c;
        case 0x3c2f60u: goto label_3c2f60;
        case 0x3c2f64u: goto label_3c2f64;
        case 0x3c2f68u: goto label_3c2f68;
        case 0x3c2f6cu: goto label_3c2f6c;
        case 0x3c2f70u: goto label_3c2f70;
        case 0x3c2f74u: goto label_3c2f74;
        case 0x3c2f78u: goto label_3c2f78;
        case 0x3c2f7cu: goto label_3c2f7c;
        case 0x3c2f80u: goto label_3c2f80;
        case 0x3c2f84u: goto label_3c2f84;
        case 0x3c2f88u: goto label_3c2f88;
        case 0x3c2f8cu: goto label_3c2f8c;
        case 0x3c2f90u: goto label_3c2f90;
        case 0x3c2f94u: goto label_3c2f94;
        case 0x3c2f98u: goto label_3c2f98;
        case 0x3c2f9cu: goto label_3c2f9c;
        case 0x3c2fa0u: goto label_3c2fa0;
        case 0x3c2fa4u: goto label_3c2fa4;
        case 0x3c2fa8u: goto label_3c2fa8;
        case 0x3c2facu: goto label_3c2fac;
        case 0x3c2fb0u: goto label_3c2fb0;
        case 0x3c2fb4u: goto label_3c2fb4;
        default: break;
    }

    ctx->pc = 0x3c2f30u;

label_3c2f30:
    // 0x3c2f30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c2f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c2f34:
    // 0x3c2f34: 0x8f854a7c  lw          $a1, 0x4A7C($gp)
    ctx->pc = 0x3c2f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19068)));
label_3c2f38:
    // 0x3c2f38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c2f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c2f3c:
    // 0x3c2f3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c2f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c2f40:
    // 0x3c2f40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c2f44:
    // 0x3c2f44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c2f44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c2f48:
    // 0x3c2f48: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c2f48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c2f4c:
    // 0x3c2f4c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3c2f4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3c2f50:
    // 0x3c2f50: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3c2f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3c2f54:
    // 0x3c2f54: 0x40f809  jalr        $v0
label_3c2f58:
    if (ctx->pc == 0x3C2F58u) {
        ctx->pc = 0x3C2F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2F54u;
        // 0x3c2f58: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2F5Cu;
        goto label_3c2f5c;
    }
    ctx->pc = 0x3C2F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2F5Cu);
        ctx->pc = 0x3C2F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2F54u;
        // 0x3c2f58: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2F54u, 0x3C2F5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2F5Cu;
label_3c2f5c:
    // 0x3c2f5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c2f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2f60:
    // 0x3c2f60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c2f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c2f64:
    // 0x3c2f64: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3c2f64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3c2f68:
    // 0x3c2f68: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c2f68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c2f6c:
    // 0x3c2f6c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c2f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c2f70:
    // 0x3c2f70: 0x40f809  jalr        $v0
label_3c2f74:
    if (ctx->pc == 0x3C2F74u) {
        ctx->pc = 0x3C2F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2F70u;
        // 0x3c2f74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2F78u;
        goto label_3c2f78;
    }
    ctx->pc = 0x3C2F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2F78u);
        ctx->pc = 0x3C2F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2F70u;
        // 0x3c2f74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2F70u, 0x3C2F78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2F78u;
label_3c2f78:
    // 0x3c2f78: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3c2f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3c2f7c:
    // 0x3c2f7c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c2f7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2f80:
    // 0x3c2f80: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c2f80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c2f84:
    // 0x3c2f84: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c2f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c2f88:
    // 0x3c2f88: 0x40f809  jalr        $v0
label_3c2f8c:
    if (ctx->pc == 0x3C2F8Cu) {
        ctx->pc = 0x3C2F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2F88u;
        // 0x3c2f8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2F90u;
        goto label_3c2f90;
    }
    ctx->pc = 0x3C2F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C2F90u);
        ctx->pc = 0x3C2F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2F88u;
        // 0x3c2f8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2F88u, 0x3C2F90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C2F90u;
label_3c2f90:
    // 0x3c2f90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c2f90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c2f94:
    // 0x3c2f94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c2f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c2f98:
    // 0x3c2f98: 0xc0ccdb2  jal         func_3336C8
label_3c2f9c:
    if (ctx->pc == 0x3C2F9Cu) {
        ctx->pc = 0x3C2F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2F98u;
        // 0x3c2f9c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2FA0u;
        goto label_3c2fa0;
    }
    ctx->pc = 0x3C2F98u;
    SET_GPR_U32(ctx, 31, 0x3C2FA0u);
    ctx->pc = 0x3C2F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2F98u;
    // 0x3c2f9c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3336C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3336C8u, 0x3C2F98u, 0x3C2FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2FA0u;
label_3c2fa0:
    // 0x3c2fa0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c2fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c2fa4:
    // 0x3c2fa4: 0x21280  sll         $v0, $v0, 10
    ctx->pc = 0x3c2fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 10));
label_3c2fa8:
    // 0x3c2fa8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c2fa8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c2fac:
    // 0x3c2fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c2fb0:
    // 0x3c2fb0: 0x3e00008  jr          $ra
label_3c2fb4:
    if (ctx->pc == 0x3C2FB4u) {
        ctx->pc = 0x3C2FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2FB0u;
        // 0x3c2fb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C2FB8u;
        goto label_fallthrough_0x3c2fb0;
    }
    ctx->pc = 0x3C2FB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2FB0u;
        // 0x3c2fb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2FB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c2fb0:
    ctx->pc = 0x3C2FB8u;
}
