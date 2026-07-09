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

// Function: sub_0063A8A0
// Address: 0x63a8a0 - 0x63a928
void sub_0063A8A0_0x63a8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063A8A0_0x63a8a0");
#endif

    switch (ctx->pc) {
        case 0x63a8c8u: goto label_63a8c8;
        case 0x63a8e0u: goto label_63a8e0;
        case 0x63a8fcu: goto label_63a8fc;
        default: break;
    }

    ctx->pc = 0x63a8a0u;

    // 0x63a8a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x63a8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x63a8a4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63a8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63a8a8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x63a8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x63a8ac: 0x24a53ce8  addiu       $a1, $a1, 0x3CE8
    ctx->pc = 0x63a8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15592));
    // 0x63a8b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x63a8b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a8b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x63a8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x63a8b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x63a8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x63a8bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63a8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63a8c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63A8C0u;
    SET_GPR_U32(ctx, 31, 0x63A8C8u);
    ctx->pc = 0x63A8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63A8C0u;
    // 0x63a8c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63A8C0u, 0x63A8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63A8C8u;
label_63a8c8:
    // 0x63a8c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63a8c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a8cc: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x63A8CCu;
    {
        const bool branch_taken_0x63a8cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A8CCu;
        // 0x63a8d0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a8cc) {
            ctx->pc = 0x63A90Cu;
            goto label_63a90c;
        }
    }
    ctx->pc = 0x63A8D4u;
    // 0x63a8d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x63a8d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a8d8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x63A8D8u;
    {
        const bool branch_taken_0x63a8d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A8D8u;
        // 0x63a8dc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a8d8) {
            ctx->pc = 0x63A8E8u;
            goto label_63a8e8;
        }
    }
    ctx->pc = 0x63A8E0u;
label_63a8e0:
    // 0x63a8e0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x63a8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x63a8e4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x63a8e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_63a8e8:
    // 0x63a8e8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x63a8e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x63a8ec: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A8ECu;
    {
        const bool branch_taken_0x63a8ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a8ec) {
            ctx->pc = 0x63A8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63A8ECu;
            // 0x63a8f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63A90Cu;
            goto label_63a90c;
        }
    }
    ctx->pc = 0x63A8F4u;
    // 0x63a8f4: 0xc18ea06  jal         func_63A818
    ctx->pc = 0x63A8F4u;
    SET_GPR_U32(ctx, 31, 0x63A8FCu);
    ctx->pc = 0x63A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63A8F4u;
    // 0x63a8f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A818u, 0x63A8F4u, 0x63A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63A8FCu;
label_63a8fc:
    // 0x63a8fc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x63a8fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a900: 0x1060fff7  beqz        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x63A900u;
    {
        const bool branch_taken_0x63a900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A900u;
        // 0x63a904: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a900) {
            ctx->pc = 0x63A8E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a8e0;
        }
    }
    ctx->pc = 0x63A908u;
    // 0x63a908: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x63a908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_63a90c:
    // 0x63a90c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63a90cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a910: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x63a910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63a914: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x63a914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63a918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63a918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63a91c: 0x3e00008  jr          $ra
    ctx->pc = 0x63A91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A91Cu;
        // 0x63a920: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A924u;
    // 0x63a924: 0x0  nop
    ctx->pc = 0x63a924u;
    // NOP
}
