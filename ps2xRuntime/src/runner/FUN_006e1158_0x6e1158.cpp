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

// Function: FUN_006e1158
// Address: 0x6e1158 - 0x6e11d8
void FUN_006e1158_0x6e1158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1158_0x6e1158");
#endif

    switch (ctx->pc) {
        case 0x6e117cu: goto label_6e117c;
        case 0x6e1198u: goto label_6e1198;
        case 0x6e11a8u: goto label_6e11a8;
        default: break;
    }

    ctx->pc = 0x6e1158u;

    // 0x6e1158: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e1158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e115c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e115cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e1160: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6e1160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1164: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e1164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e1168: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e1168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e116c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e116cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1170: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6e1170u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e1174: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x6E1174u;
    SET_GPR_U32(ctx, 31, 0x6E117Cu);
    ctx->pc = 0x6E1178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1174u;
    // 0x6e1178: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x6E1174u, 0x6E117Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E117Cu;
label_6e117c:
    // 0x6e117c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6e117cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e1180: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x6E1180u;
    {
        const bool branch_taken_0x6e1180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1180u;
        // 0x6e1184: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1180) {
            ctx->pc = 0x6E11C0u;
            goto label_6e11c0;
        }
    }
    ctx->pc = 0x6E1188u;
    // 0x6e1188: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1188u;
    {
        const bool branch_taken_0x6e1188 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x6e1188) {
            ctx->pc = 0x6E11A0u;
            goto label_6e11a0;
        }
    }
    ctx->pc = 0x6E1190u;
    // 0x6e1190: 0xc19f126  jal         func_67C498
    ctx->pc = 0x6E1190u;
    SET_GPR_U32(ctx, 31, 0x6E1198u);
    ctx->pc = 0x6E1194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1190u;
    // 0x6e1194: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C498u, 0x6E1190u, 0x6E1198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1198u;
label_6e1198:
    // 0x6e1198: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6E1198u;
    {
        const bool branch_taken_0x6e1198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1198u;
        // 0x6e119c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1198) {
            ctx->pc = 0x6E11C0u;
            goto label_6e11c0;
        }
    }
    ctx->pc = 0x6E11A0u;
label_6e11a0:
    // 0x6e11a0: 0xc19f11a  jal         func_67C468
    ctx->pc = 0x6E11A0u;
    SET_GPR_U32(ctx, 31, 0x6E11A8u);
    ctx->pc = 0x67C468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C468u, 0x6E11A0u, 0x6E11A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E11A8u;
label_6e11a8:
    // 0x6e11a8: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x6e11a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6e11ac: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x6e11acu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6e11b0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6E11B0u;
    {
        const bool branch_taken_0x6e11b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6e11b0) {
            ctx->pc = 0x6E11B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E11B0u;
            // 0x6e11b4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E11B8u;
            goto label_6e11b8;
        }
    }
    ctx->pc = 0x6E11B8u;
label_6e11b8:
    // 0x6e11b8: 0x1012  mflo        $v0
    ctx->pc = 0x6e11b8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6e11bc: 0x8012  mflo        $s0
    ctx->pc = 0x6e11bcu;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_6e11c0:
    // 0x6e11c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6e11c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e11c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e11c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e11c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e11c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e11cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e11ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e11d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E11D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E11D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E11D0u;
        // 0x6e11d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E11D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E11D8u;
}
