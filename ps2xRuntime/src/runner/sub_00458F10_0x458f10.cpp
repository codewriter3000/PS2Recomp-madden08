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

// Function: sub_00458F10
// Address: 0x458f10 - 0x458fa0
void sub_00458F10_0x458f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00458F10_0x458f10");
#endif

    switch (ctx->pc) {
        case 0x458f10u: goto label_458f10;
        case 0x458f14u: goto label_458f14;
        case 0x458f18u: goto label_458f18;
        case 0x458f1cu: goto label_458f1c;
        case 0x458f20u: goto label_458f20;
        case 0x458f24u: goto label_458f24;
        case 0x458f28u: goto label_458f28;
        case 0x458f2cu: goto label_458f2c;
        case 0x458f30u: goto label_458f30;
        case 0x458f34u: goto label_458f34;
        case 0x458f38u: goto label_458f38;
        case 0x458f3cu: goto label_458f3c;
        case 0x458f40u: goto label_458f40;
        case 0x458f44u: goto label_458f44;
        case 0x458f48u: goto label_458f48;
        case 0x458f4cu: goto label_458f4c;
        case 0x458f50u: goto label_458f50;
        case 0x458f54u: goto label_458f54;
        case 0x458f58u: goto label_458f58;
        case 0x458f5cu: goto label_458f5c;
        case 0x458f60u: goto label_458f60;
        case 0x458f64u: goto label_458f64;
        case 0x458f68u: goto label_458f68;
        case 0x458f6cu: goto label_458f6c;
        case 0x458f70u: goto label_458f70;
        case 0x458f74u: goto label_458f74;
        case 0x458f78u: goto label_458f78;
        case 0x458f7cu: goto label_458f7c;
        case 0x458f80u: goto label_458f80;
        case 0x458f84u: goto label_458f84;
        case 0x458f88u: goto label_458f88;
        case 0x458f8cu: goto label_458f8c;
        case 0x458f90u: goto label_458f90;
        case 0x458f94u: goto label_458f94;
        case 0x458f98u: goto label_458f98;
        case 0x458f9cu: goto label_458f9c;
        default: break;
    }

    ctx->pc = 0x458f10u;

label_458f10:
    // 0x458f10: 0x27bdf7b0  addiu       $sp, $sp, -0x850
    ctx->pc = 0x458f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965168));
label_458f14:
    // 0x458f14: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x458f14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_458f18:
    // 0x458f18: 0x7fb00840  sq          $s0, 0x840($sp)
    ctx->pc = 0x458f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2112), GPR_VEC(ctx, 16));
label_458f1c:
    // 0x458f1c: 0x24c6f8c0  addiu       $a2, $a2, -0x740
    ctx->pc = 0x458f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965440));
label_458f20:
    // 0x458f20: 0x7fb10830  sq          $s1, 0x830($sp)
    ctx->pc = 0x458f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2096), GPR_VEC(ctx, 17));
label_458f24:
    // 0x458f24: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x458f24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_458f28:
    // 0x458f28: 0xffbf0820  sd          $ra, 0x820($sp)
    ctx->pc = 0x458f28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2080), GPR_U64(ctx, 31));
label_458f2c:
    // 0x458f2c: 0x24080800  addiu       $t0, $zero, 0x800
    ctx->pc = 0x458f2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_458f30:
    // 0x458f30: 0x8c890004  lw          $t1, 0x4($a0)
    ctx->pc = 0x458f30u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_458f34:
    // 0x458f34: 0x85230020  lh          $v1, 0x20($t1)
    ctx->pc = 0x458f34u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 32)));
label_458f38:
    // 0x458f38: 0x8d220024  lw          $v0, 0x24($t1)
    ctx->pc = 0x458f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
label_458f3c:
    // 0x458f3c: 0x40f809  jalr        $v0
label_458f40:
    if (ctx->pc == 0x458F40u) {
        ctx->pc = 0x458F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458F3Cu;
        // 0x458f40: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458F44u;
        goto label_458f44;
    }
    ctx->pc = 0x458F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458F44u);
        ctx->pc = 0x458F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458F3Cu;
        // 0x458f40: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458F3Cu, 0x458F44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458F44u;
label_458f44:
    // 0x458f44: 0xc1162a0  jal         func_458A80
label_458f48:
    if (ctx->pc == 0x458F48u) {
        ctx->pc = 0x458F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458F44u;
        // 0x458f48: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458F4Cu;
        goto label_458f4c;
    }
    ctx->pc = 0x458F44u;
    SET_GPR_U32(ctx, 31, 0x458F4Cu);
    ctx->pc = 0x458F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458F44u;
    // 0x458f48: 0x24440001  addiu       $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458A80u, 0x458F44u, 0x458F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458F4Cu;
label_458f4c:
    // 0x458f4c: 0x27b00800  addiu       $s0, $sp, 0x800
    ctx->pc = 0x458f4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2048));
label_458f50:
    // 0x458f50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x458f50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_458f54:
    // 0x458f54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x458f54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_458f58:
    // 0x458f58: 0xc116050  jal         func_458140
label_458f5c:
    if (ctx->pc == 0x458F5Cu) {
        ctx->pc = 0x458F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458F58u;
        // 0x458f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458F60u;
        goto label_458f60;
    }
    ctx->pc = 0x458F58u;
    SET_GPR_U32(ctx, 31, 0x458F60u);
    ctx->pc = 0x458F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458F58u;
    // 0x458f5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x458F58u, 0x458F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458F60u;
label_458f60:
    // 0x458f60: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x458f60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_458f64:
    // 0x458f64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x458f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_458f68:
    // 0x458f68: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x458f68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_458f6c:
    // 0x458f6c: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x458f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_458f70:
    // 0x458f70: 0x40f809  jalr        $v0
label_458f74:
    if (ctx->pc == 0x458F74u) {
        ctx->pc = 0x458F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458F70u;
        // 0x458f74: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458F78u;
        goto label_458f78;
    }
    ctx->pc = 0x458F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x458F78u);
        ctx->pc = 0x458F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458F70u;
        // 0x458f74: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458F70u, 0x458F78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x458F78u;
label_458f78:
    // 0x458f78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x458f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_458f7c:
    // 0x458f7c: 0xc11608c  jal         func_458230
label_458f80:
    if (ctx->pc == 0x458F80u) {
        ctx->pc = 0x458F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458F7Cu;
        // 0x458f80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458F84u;
        goto label_458f84;
    }
    ctx->pc = 0x458F7Cu;
    SET_GPR_U32(ctx, 31, 0x458F84u);
    ctx->pc = 0x458F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458F7Cu;
    // 0x458f80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x458F7Cu, 0x458F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458F84u;
label_458f84:
    // 0x458f84: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x458f84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_458f88:
    // 0x458f88: 0x7bb00840  lq          $s0, 0x840($sp)
    ctx->pc = 0x458f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2112)));
label_458f8c:
    // 0x458f8c: 0x7bb10830  lq          $s1, 0x830($sp)
    ctx->pc = 0x458f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2096)));
label_458f90:
    // 0x458f90: 0xdfbf0820  ld          $ra, 0x820($sp)
    ctx->pc = 0x458f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2080)));
label_458f94:
    // 0x458f94: 0x3e00008  jr          $ra
label_458f98:
    if (ctx->pc == 0x458F98u) {
        ctx->pc = 0x458F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458F94u;
        // 0x458f98: 0x27bd0850  addiu       $sp, $sp, 0x850 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x458F9Cu;
        goto label_458f9c;
    }
    ctx->pc = 0x458F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x458F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x458F94u;
        // 0x458f98: 0x27bd0850  addiu       $sp, $sp, 0x850 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x458F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x458F9Cu;
label_458f9c:
    // 0x458f9c: 0x0  nop
    ctx->pc = 0x458f9cu;
    // NOP
}
