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

// Function: FUN_006a1158
// Address: 0x6a1158 - 0x6a11d8
void FUN_006a1158_0x6a1158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a1158_0x6a1158");
#endif

    switch (ctx->pc) {
        case 0x6a1188u: goto label_6a1188;
        case 0x6a1194u: goto label_6a1194;
        case 0x6a11a8u: goto label_6a11a8;
        case 0x6a11b8u: goto label_6a11b8;
        default: break;
    }

    ctx->pc = 0x6a1158u;

    // 0x6a1158: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6a1158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6a115c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6a115cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6a1160: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6a1160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6a1164: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6a1164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1168: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6a1168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6a116c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6a116cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1170: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6a1170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6a1174: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6a1174u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1178: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6a1178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6a117c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a117cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a1180: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x6A1180u;
    SET_GPR_U32(ctx, 31, 0x6A1188u);
    ctx->pc = 0x6A1184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A1180u;
    // 0x6a1184: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x6A1180u, 0x6A1188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1188u;
label_6a1188:
    // 0x6a1188: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a1188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a118c: 0xc1f29da  jal         func_7CA768
    ctx->pc = 0x6A118Cu;
    SET_GPR_U32(ctx, 31, 0x6A1194u);
    ctx->pc = 0x6A1190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A118Cu;
    // 0x6a1190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA768u, 0x6A118Cu, 0x6A1194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A1194u;
label_6a1194:
    // 0x6a1194: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6a1194u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a1198: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a1198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a119c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6a119cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a11a0: 0xc1f3338  jal         func_7CCCE0
    ctx->pc = 0x6A11A0u;
    SET_GPR_U32(ctx, 31, 0x6A11A8u);
    ctx->pc = 0x6A11A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A11A0u;
    // 0x6a11a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCCE0u, 0x6A11A0u, 0x6A11A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A11A8u;
label_6a11a8:
    // 0x6a11a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6a11a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a11ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6a11acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a11b0: 0xc1f25d0  jal         func_7C9740
    ctx->pc = 0x6A11B0u;
    SET_GPR_U32(ctx, 31, 0x6A11B8u);
    ctx->pc = 0x6A11B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A11B0u;
    // 0x6a11b4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9740u, 0x6A11B0u, 0x6A11B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A11B8u;
label_6a11b8:
    // 0x6a11b8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6a11b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6a11bc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6a11bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a11c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6a11c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a11c4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6a11c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a11c8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6a11c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a11cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a11ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a11d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A11D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A11D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A11D0u;
        // 0x6a11d4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A11D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A11D8u;
}
