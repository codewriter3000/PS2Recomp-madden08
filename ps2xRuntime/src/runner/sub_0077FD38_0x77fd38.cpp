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

// Function: sub_0077FD38
// Address: 0x77fd38 - 0x77fdb8
void sub_0077FD38_0x77fd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077FD38_0x77fd38");
#endif

    switch (ctx->pc) {
        case 0x77fd58u: goto label_77fd58;
        case 0x77fd68u: goto label_77fd68;
        case 0x77fd70u: goto label_77fd70;
        case 0x77fd78u: goto label_77fd78;
        case 0x77fd84u: goto label_77fd84;
        case 0x77fd8cu: goto label_77fd8c;
        case 0x77fd94u: goto label_77fd94;
        case 0x77fd9cu: goto label_77fd9c;
        default: break;
    }

    ctx->pc = 0x77fd38u;

    // 0x77fd38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x77fd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x77fd3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x77fd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x77fd40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x77fd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77fd44: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x77fd44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fd48: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x77fd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x77fd4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77fd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77fd50: 0xc166fc6  jal         func_59BF18
    ctx->pc = 0x77FD50u;
    SET_GPR_U32(ctx, 31, 0x77FD58u);
    ctx->pc = 0x77FD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FD50u;
    // 0x77fd54: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59BF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59BF18u, 0x77FD50u, 0x77FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FD58u;
label_77fd58:
    // 0x77fd58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x77fd58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fd5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x77fd5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fd60: 0xc1dfb0c  jal         func_77EC30
    ctx->pc = 0x77FD60u;
    SET_GPR_U32(ctx, 31, 0x77FD68u);
    ctx->pc = 0x77FD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FD60u;
    // 0x77fd64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77EC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77EC30u, 0x77FD60u, 0x77FD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FD68u;
label_77fd68:
    // 0x77fd68: 0xc1dfb84  jal         func_77EE10
    ctx->pc = 0x77FD68u;
    SET_GPR_U32(ctx, 31, 0x77FD70u);
    ctx->pc = 0x77FD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FD68u;
    // 0x77fd6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77EE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77EE10u, 0x77FD68u, 0x77FD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FD70u;
label_77fd70:
    // 0x77fd70: 0xc1dfc28  jal         func_77F0A0
    ctx->pc = 0x77FD70u;
    SET_GPR_U32(ctx, 31, 0x77FD78u);
    ctx->pc = 0x77FD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FD70u;
    // 0x77fd74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77F0A0u, 0x77FD70u, 0x77FD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FD78u;
label_77fd78:
    // 0x77fd78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x77fd78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77fd7c: 0xc1dfa9e  jal         func_77EA78
    ctx->pc = 0x77FD7Cu;
    SET_GPR_U32(ctx, 31, 0x77FD84u);
    ctx->pc = 0x77FD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FD7Cu;
    // 0x77fd80: 0x26440220  addiu       $a0, $s2, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77EA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77EA78u, 0x77FD7Cu, 0x77FD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FD84u;
label_77fd84:
    // 0x77fd84: 0xc1dfa90  jal         func_77EA40
    ctx->pc = 0x77FD84u;
    SET_GPR_U32(ctx, 31, 0x77FD8Cu);
    ctx->pc = 0x77FD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FD84u;
    // 0x77fd88: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77EA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77EA40u, 0x77FD84u, 0x77FD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FD8Cu;
label_77fd8c:
    // 0x77fd8c: 0xc1fda9a  jal         func_7F6A68
    ctx->pc = 0x77FD8Cu;
    SET_GPR_U32(ctx, 31, 0x77FD94u);
    ctx->pc = 0x77FD90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FD8Cu;
    // 0x77fd90: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6A68u, 0x77FD8Cu, 0x77FD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FD94u;
label_77fd94:
    // 0x77fd94: 0xc1fdaf8  jal         func_7F6BE0
    ctx->pc = 0x77FD94u;
    SET_GPR_U32(ctx, 31, 0x77FD9Cu);
    ctx->pc = 0x77FD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77FD94u;
    // 0x77fd98: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6BE0u, 0x77FD94u, 0x77FD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77FD9Cu;
label_77fd9c:
    // 0x77fd9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x77fd9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77fda0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x77fda0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77fda4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x77fda4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77fda8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77fda8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77fdac: 0x3e00008  jr          $ra
    ctx->pc = 0x77FDACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77FDACu;
        // 0x77fdb0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77FDACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77FDB4u;
    // 0x77fdb4: 0x0  nop
    ctx->pc = 0x77fdb4u;
    // NOP
}
