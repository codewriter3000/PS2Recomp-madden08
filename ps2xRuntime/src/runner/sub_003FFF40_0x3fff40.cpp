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

// Function: sub_003FFF40
// Address: 0x3fff40 - 0x3ffff8
void sub_003FFF40_0x3fff40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FFF40_0x3fff40");
#endif

    switch (ctx->pc) {
        case 0x3fff74u: goto label_3fff74;
        case 0x3fff8cu: goto label_3fff8c;
        case 0x3fff98u: goto label_3fff98;
        case 0x3fffacu: goto label_3fffac;
        case 0x3fffb8u: goto label_3fffb8;
        case 0x3fffccu: goto label_3fffcc;
        case 0x3fffd8u: goto label_3fffd8;
        default: break;
    }

    ctx->pc = 0x3fff40u;

    // 0x3fff40: 0x27bdfbb0  addiu       $sp, $sp, -0x450
    ctx->pc = 0x3fff40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966192));
    // 0x3fff44: 0x7fb20420  sq          $s2, 0x420($sp)
    ctx->pc = 0x3fff44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1056), GPR_VEC(ctx, 18));
    // 0x3fff48: 0x7fb00440  sq          $s0, 0x440($sp)
    ctx->pc = 0x3fff48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1088), GPR_VEC(ctx, 16));
    // 0x3fff4c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3fff4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fff50: 0x7fb30410  sq          $s3, 0x410($sp)
    ctx->pc = 0x3fff50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1040), GPR_VEC(ctx, 19));
    // 0x3fff54: 0x26500314  addiu       $s0, $s2, 0x314
    ctx->pc = 0x3fff54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 788));
    // 0x3fff58: 0x7fb10430  sq          $s1, 0x430($sp)
    ctx->pc = 0x3fff58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1072), GPR_VEC(ctx, 17));
    // 0x3fff5c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3fff5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fff60: 0xffbf0400  sd          $ra, 0x400($sp)
    ctx->pc = 0x3fff60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1024), GPR_U64(ctx, 31));
    // 0x3fff64: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3fff64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fff68: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x3fff68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fff6c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3FFF6Cu;
    SET_GPR_U32(ctx, 31, 0x3FFF74u);
    ctx->pc = 0x3FFF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFF6Cu;
    // 0x3fff70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3FFF6Cu, 0x3FFF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFF74u;
label_3fff74:
    // 0x3fff74: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3fff74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3fff78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fff78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fff7c: 0x24e72a68  addiu       $a3, $a3, 0x2A68
    ctx->pc = 0x3fff7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10856));
    // 0x3fff80: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x3fff80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3fff84: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3FFF84u;
    SET_GPR_U32(ctx, 31, 0x3FFF8Cu);
    ctx->pc = 0x3FFF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFF84u;
    // 0x3fff88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3FFF84u, 0x3FFF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFF8Cu;
label_3fff8c:
    // 0x3fff8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3fff8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fff90: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3FFF90u;
    SET_GPR_U32(ctx, 31, 0x3FFF98u);
    ctx->pc = 0x3FFF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFF90u;
    // 0x3fff94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3FFF90u, 0x3FFF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFF98u;
label_3fff98:
    // 0x3fff98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fff98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fff9c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3fff9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fffa0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x3fffa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3fffa4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3FFFA4u;
    SET_GPR_U32(ctx, 31, 0x3FFFACu);
    ctx->pc = 0x3FFFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFFA4u;
    // 0x3fffa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3FFFA4u, 0x3FFFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFFACu;
label_3fffac:
    // 0x3fffac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fffacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fffb0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3FFFB0u;
    SET_GPR_U32(ctx, 31, 0x3FFFB8u);
    ctx->pc = 0x3FFFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFFB0u;
    // 0x3fffb4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3FFFB0u, 0x3FFFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFFB8u;
label_3fffb8:
    // 0x3fffb8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3fffb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fffbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3fffbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fffc0: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x3fffc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x3fffc4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3FFFC4u;
    SET_GPR_U32(ctx, 31, 0x3FFFCCu);
    ctx->pc = 0x3FFFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFFC4u;
    // 0x3fffc8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3FFFC4u, 0x3FFFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFFCCu;
label_3fffcc:
    // 0x3fffcc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fffccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fffd0: 0xc0fff66  jal         func_3FFD98
    ctx->pc = 0x3FFFD0u;
    SET_GPR_U32(ctx, 31, 0x3FFFD8u);
    ctx->pc = 0x3FFFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FFFD0u;
    // 0x3fffd4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFD98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFD98u, 0x3FFFD0u, 0x3FFFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FFFD8u;
label_3fffd8:
    // 0x3fffd8: 0x7bb00440  lq          $s0, 0x440($sp)
    ctx->pc = 0x3fffd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x3fffdc: 0x7bb10430  lq          $s1, 0x430($sp)
    ctx->pc = 0x3fffdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x3fffe0: 0x7bb20420  lq          $s2, 0x420($sp)
    ctx->pc = 0x3fffe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x3fffe4: 0x7bb30410  lq          $s3, 0x410($sp)
    ctx->pc = 0x3fffe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x3fffe8: 0xdfbf0400  ld          $ra, 0x400($sp)
    ctx->pc = 0x3fffe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x3fffec: 0x3e00008  jr          $ra
    ctx->pc = 0x3FFFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FFFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FFFECu;
        // 0x3ffff0: 0x27bd0450  addiu       $sp, $sp, 0x450 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1104));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FFFECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FFFF4u;
    // 0x3ffff4: 0x0  nop
    ctx->pc = 0x3ffff4u;
    // NOP
}
