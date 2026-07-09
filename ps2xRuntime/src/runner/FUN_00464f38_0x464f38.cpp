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

// Function: FUN_00464f38
// Address: 0x464f38 - 0x464fa4
void FUN_00464f38_0x464f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00464f38_0x464f38");
#endif

    switch (ctx->pc) {
        case 0x464f38u: goto label_464f38;
        case 0x464f3cu: goto label_464f3c;
        case 0x464f40u: goto label_464f40;
        case 0x464f44u: goto label_464f44;
        case 0x464f48u: goto label_464f48;
        case 0x464f4cu: goto label_464f4c;
        case 0x464f50u: goto label_464f50;
        case 0x464f54u: goto label_464f54;
        case 0x464f58u: goto label_464f58;
        case 0x464f5cu: goto label_464f5c;
        case 0x464f60u: goto label_464f60;
        case 0x464f64u: goto label_464f64;
        case 0x464f68u: goto label_464f68;
        case 0x464f6cu: goto label_464f6c;
        case 0x464f70u: goto label_464f70;
        case 0x464f74u: goto label_464f74;
        case 0x464f78u: goto label_464f78;
        case 0x464f7cu: goto label_464f7c;
        case 0x464f80u: goto label_464f80;
        case 0x464f84u: goto label_464f84;
        case 0x464f88u: goto label_464f88;
        case 0x464f8cu: goto label_464f8c;
        case 0x464f90u: goto label_464f90;
        case 0x464f94u: goto label_464f94;
        case 0x464f98u: goto label_464f98;
        case 0x464f9cu: goto label_464f9c;
        case 0x464fa0u: goto label_464fa0;
        default: break;
    }

    ctx->pc = 0x464f38u;

label_464f38:
    // 0x464f38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x464f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_464f3c:
    // 0x464f3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x464f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_464f40:
    // 0x464f40: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x464f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_464f44:
    // 0x464f44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x464f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464f48:
    // 0x464f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x464f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_464f4c:
    // 0x464f4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x464f4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_464f50:
    // 0x464f50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x464f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_464f54:
    // 0x464f54: 0xae0600a0  sw          $a2, 0xA0($s0)
    ctx->pc = 0x464f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 6));
label_464f58:
    // 0x464f58: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x464f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_464f5c:
    // 0x464f5c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x464f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_464f60:
    // 0x464f60: 0x8c650038  lw          $a1, 0x38($v1)
    ctx->pc = 0x464f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_464f64:
    // 0x464f64: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x464f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_464f68:
    // 0x464f68: 0xc115d28  jal         func_4574A0
label_464f6c:
    if (ctx->pc == 0x464F6Cu) {
        ctx->pc = 0x464F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F68u;
        // 0x464f6c: 0x8c510054  lw          $s1, 0x54($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464F70u;
        goto label_464f70;
    }
    ctx->pc = 0x464F68u;
    SET_GPR_U32(ctx, 31, 0x464F70u);
    ctx->pc = 0x464F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464F68u;
    // 0x464f6c: 0x8c510054  lw          $s1, 0x54($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x464F68u, 0x464F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464F70u;
label_464f70:
    // 0x464f70: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x464f70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_464f74:
    // 0x464f74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x464f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_464f78:
    // 0x464f78: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x464f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_464f7c:
    // 0x464f7c: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x464f7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_464f80:
    // 0x464f80: 0x8c6200bc  lw          $v0, 0xBC($v1)
    ctx->pc = 0x464f80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_464f84:
    // 0x464f84: 0x40f809  jalr        $v0
label_464f88:
    if (ctx->pc == 0x464F88u) {
        ctx->pc = 0x464F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F84u;
        // 0x464f88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464F8Cu;
        goto label_464f8c;
    }
    ctx->pc = 0x464F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x464F8Cu);
        ctx->pc = 0x464F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F84u;
        // 0x464f88: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464F84u, 0x464F8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464F8Cu;
label_464f8c:
    // 0x464f8c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x464f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_464f90:
    // 0x464f90: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x464f90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_464f94:
    // 0x464f94: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x464f94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_464f98:
    // 0x464f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x464f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_464f9c:
    // 0x464f9c: 0x3e00008  jr          $ra
label_464fa0:
    if (ctx->pc == 0x464FA0u) {
        ctx->pc = 0x464FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F9Cu;
        // 0x464fa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464FA4u;
        goto label_fallthrough_0x464f9c;
    }
    ctx->pc = 0x464F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464F9Cu;
        // 0x464fa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x464f9c:
    ctx->pc = 0x464FA4u;
}
