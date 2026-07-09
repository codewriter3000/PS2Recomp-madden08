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

// Function: sub_005B6750
// Address: 0x5b6750 - 0x5b67c0
void sub_005B6750_0x5b6750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B6750_0x5b6750");
#endif

    switch (ctx->pc) {
        case 0x5b6764u: goto label_5b6764;
        case 0x5b676cu: goto label_5b676c;
        case 0x5b678cu: goto label_5b678c;
        case 0x5b679cu: goto label_5b679c;
        default: break;
    }

    ctx->pc = 0x5b6750u;

    // 0x5b6750: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b6750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b6754: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b6754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b6758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b6758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b675c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B675Cu;
    SET_GPR_U32(ctx, 31, 0x5B6764u);
    ctx->pc = 0x5B6760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B675Cu;
    // 0x5b6760: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B675Cu, 0x5B6764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B6764u;
label_5b6764:
    // 0x5b6764: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5B6764u;
    SET_GPR_U32(ctx, 31, 0x5B676Cu);
    ctx->pc = 0x5B6768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B6764u;
    // 0x5b6768: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5B6764u, 0x5B676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B676Cu;
label_5b676c:
    // 0x5b676c: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x5b676cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5b6770: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5b6770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5b6774: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5B6774u;
    {
        const bool branch_taken_0x5b6774 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5B6778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B6774u;
        // 0x5b6778: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b6774) {
            ctx->pc = 0x5B67A4u;
            goto label_5b67a4;
        }
    }
    ctx->pc = 0x5B677Cu;
    // 0x5b677c: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5B677Cu;
    {
        const bool branch_taken_0x5b677c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b677c) {
            ctx->pc = 0x5B6780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B677Cu;
            // 0x5b6780: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B67A8u;
            goto label_5b67a8;
        }
    }
    ctx->pc = 0x5B6784u;
    // 0x5b6784: 0xc16dc9c  jal         func_5B7270
    ctx->pc = 0x5B6784u;
    SET_GPR_U32(ctx, 31, 0x5B678Cu);
    ctx->pc = 0x5B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7270u, 0x5B6784u, 0x5B678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B678Cu;
label_5b678c:
    // 0x5b678c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B678Cu;
    {
        const bool branch_taken_0x5b678c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B6790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B678Cu;
        // 0x5b6790: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b678c) {
            ctx->pc = 0x5B67ACu;
            goto label_5b67ac;
        }
    }
    ctx->pc = 0x5B6794u;
    // 0x5b6794: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5B6794u;
    SET_GPR_U32(ctx, 31, 0x5B679Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5B6794u, 0x5B679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B679Cu;
label_5b679c:
    // 0x5b679c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B679Cu;
    {
        const bool branch_taken_0x5b679c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B67A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B679Cu;
        // 0x5b67a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b679c) {
            ctx->pc = 0x5B67ACu;
            goto label_5b67ac;
        }
    }
    ctx->pc = 0x5B67A4u;
label_5b67a4:
    // 0x5b67a4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5b67a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b67a8:
    // 0x5b67a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5b67a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b67ac:
    // 0x5b67ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b67acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b67b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b67b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b67b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B67B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B67B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B67B4u;
        // 0x5b67b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B67B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B67BCu;
    // 0x5b67bc: 0x0  nop
    ctx->pc = 0x5b67bcu;
    // NOP
}
