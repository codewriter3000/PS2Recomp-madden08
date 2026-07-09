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

// Function: FUN_003c5f08
// Address: 0x3c5f08 - 0x3c5fb0
void FUN_003c5f08_0x3c5f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c5f08_0x3c5f08");
#endif

    switch (ctx->pc) {
        case 0x3c5f08u: goto label_3c5f08;
        case 0x3c5f0cu: goto label_3c5f0c;
        case 0x3c5f10u: goto label_3c5f10;
        case 0x3c5f14u: goto label_3c5f14;
        case 0x3c5f18u: goto label_3c5f18;
        case 0x3c5f1cu: goto label_3c5f1c;
        case 0x3c5f20u: goto label_3c5f20;
        case 0x3c5f24u: goto label_3c5f24;
        case 0x3c5f28u: goto label_3c5f28;
        case 0x3c5f2cu: goto label_3c5f2c;
        case 0x3c5f30u: goto label_3c5f30;
        case 0x3c5f34u: goto label_3c5f34;
        case 0x3c5f38u: goto label_3c5f38;
        case 0x3c5f3cu: goto label_3c5f3c;
        case 0x3c5f40u: goto label_3c5f40;
        case 0x3c5f44u: goto label_3c5f44;
        case 0x3c5f48u: goto label_3c5f48;
        case 0x3c5f4cu: goto label_3c5f4c;
        case 0x3c5f50u: goto label_3c5f50;
        case 0x3c5f54u: goto label_3c5f54;
        case 0x3c5f58u: goto label_3c5f58;
        case 0x3c5f5cu: goto label_3c5f5c;
        case 0x3c5f60u: goto label_3c5f60;
        case 0x3c5f64u: goto label_3c5f64;
        case 0x3c5f68u: goto label_3c5f68;
        case 0x3c5f6cu: goto label_3c5f6c;
        case 0x3c5f70u: goto label_3c5f70;
        case 0x3c5f74u: goto label_3c5f74;
        case 0x3c5f78u: goto label_3c5f78;
        case 0x3c5f7cu: goto label_3c5f7c;
        case 0x3c5f80u: goto label_3c5f80;
        case 0x3c5f84u: goto label_3c5f84;
        case 0x3c5f88u: goto label_3c5f88;
        case 0x3c5f8cu: goto label_3c5f8c;
        case 0x3c5f90u: goto label_3c5f90;
        case 0x3c5f94u: goto label_3c5f94;
        case 0x3c5f98u: goto label_3c5f98;
        case 0x3c5f9cu: goto label_3c5f9c;
        case 0x3c5fa0u: goto label_3c5fa0;
        case 0x3c5fa4u: goto label_3c5fa4;
        case 0x3c5fa8u: goto label_3c5fa8;
        case 0x3c5facu: goto label_3c5fac;
        default: break;
    }

    ctx->pc = 0x3c5f08u;

label_3c5f08:
    // 0x3c5f08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c5f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c5f0c:
    // 0x3c5f0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c5f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c5f10:
    // 0x3c5f10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c5f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c5f14:
    // 0x3c5f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c5f18:
    // 0x3c5f18: 0xc0df54c  jal         func_37D530
label_3c5f1c:
    if (ctx->pc == 0x3C5F1Cu) {
        ctx->pc = 0x3C5F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5F18u;
        // 0x3c5f1c: 0x3c110019  lui         $s1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5F20u;
        goto label_3c5f20;
    }
    ctx->pc = 0x3C5F18u;
    SET_GPR_U32(ctx, 31, 0x3C5F20u);
    ctx->pc = 0x3C5F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5F18u;
    // 0x3c5f1c: 0x3c110019  lui         $s1, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)25 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3C5F18u, 0x3C5F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5F20u;
label_3c5f20:
    // 0x3c5f20: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c5f20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c5f24:
    // 0x3c5f24: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c5f24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c5f28:
    // 0x3c5f28: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c5f28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c5f2c:
    // 0x3c5f2c: 0xa0f809  jalr        $a1
label_3c5f30:
    if (ctx->pc == 0x3C5F30u) {
        ctx->pc = 0x3C5F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5F2Cu;
        // 0x3c5f30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5F34u;
        goto label_3c5f34;
    }
    ctx->pc = 0x3C5F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C5F34u);
        ctx->pc = 0x3C5F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5F2Cu;
        // 0x3c5f30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5F2Cu, 0x3C5F34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5F34u;
label_3c5f34:
    // 0x3c5f34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c5f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c5f38:
    // 0x3c5f38: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c5f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c5f3c:
    // 0x3c5f3c: 0x2631a000  addiu       $s1, $s1, -0x6000
    ctx->pc = 0x3c5f3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942720));
label_3c5f40:
    // 0x3c5f40: 0x3c070019  lui         $a3, 0x19
    ctx->pc = 0x3c5f40u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)25 << 16));
label_3c5f44:
    // 0x3c5f44: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3c5f44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c5f48:
    // 0x3c5f48: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c5f48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c5f4c:
    // 0x3c5f4c: 0x24e7a010  addiu       $a3, $a3, -0x5FF0
    ctx->pc = 0x3c5f4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294942736));
label_3c5f50:
    // 0x3c5f50: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3c5f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c5f54:
    // 0x3c5f54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c5f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c5f58:
    // 0x3c5f58: 0x40f809  jalr        $v0
label_3c5f5c:
    if (ctx->pc == 0x3C5F5Cu) {
        ctx->pc = 0x3C5F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5F58u;
        // 0x3c5f5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5F60u;
        goto label_3c5f60;
    }
    ctx->pc = 0x3C5F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C5F60u);
        ctx->pc = 0x3C5F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5F58u;
        // 0x3c5f5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5F58u, 0x3C5F60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5F60u;
label_3c5f60:
    // 0x3c5f60: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c5f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c5f64:
    // 0x3c5f64: 0x8f853084  lw          $a1, 0x3084($gp)
    ctx->pc = 0x3c5f64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12420)));
label_3c5f68:
    // 0x3c5f68: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c5f68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c5f6c:
    // 0x3c5f6c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c5f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c5f70:
    // 0x3c5f70: 0x40f809  jalr        $v0
label_3c5f74:
    if (ctx->pc == 0x3C5F74u) {
        ctx->pc = 0x3C5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5F70u;
        // 0x3c5f74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5F78u;
        goto label_3c5f78;
    }
    ctx->pc = 0x3C5F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C5F78u);
        ctx->pc = 0x3C5F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5F70u;
        // 0x3c5f74: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5F70u, 0x3C5F78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5F78u;
label_3c5f78:
    // 0x3c5f78: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c5f78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3c5f7c:
    // 0x3c5f7c: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x3c5f7cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
label_3c5f80:
    // 0x3c5f80: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3c5f80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c5f84:
    // 0x3c5f84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c5f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c5f88:
    // 0x3c5f88: 0x24a522e8  addiu       $a1, $a1, 0x22E8
    ctx->pc = 0x3c5f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8936));
label_3c5f8c:
    // 0x3c5f8c: 0x250822f0  addiu       $t0, $t0, 0x22F0
    ctx->pc = 0x3c5f8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8944));
label_3c5f90:
    // 0x3c5f90: 0x24061770  addiu       $a2, $zero, 0x1770
    ctx->pc = 0x3c5f90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6000));
label_3c5f94:
    // 0x3c5f94: 0xc0dfd8e  jal         func_37F638
label_3c5f98:
    if (ctx->pc == 0x3C5F98u) {
        ctx->pc = 0x3C5F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5F94u;
        // 0x3c5f98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5F9Cu;
        goto label_3c5f9c;
    }
    ctx->pc = 0x3C5F94u;
    SET_GPR_U32(ctx, 31, 0x3C5F9Cu);
    ctx->pc = 0x3C5F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5F94u;
    // 0x3c5f98: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37F638u, 0x3C5F94u, 0x3C5F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5F9Cu;
label_3c5f9c:
    // 0x3c5f9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c5f9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c5fa0:
    // 0x3c5fa0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c5fa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c5fa4:
    // 0x3c5fa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c5fa8:
    // 0x3c5fa8: 0x3e00008  jr          $ra
label_3c5fac:
    if (ctx->pc == 0x3C5FACu) {
        ctx->pc = 0x3C5FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5FA8u;
        // 0x3c5fac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5FB0u;
        goto label_fallthrough_0x3c5fa8;
    }
    ctx->pc = 0x3C5FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5FA8u;
        // 0x3c5fac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c5fa8:
    ctx->pc = 0x3C5FB0u;
}
