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

// Function: sub_0068E588
// Address: 0x68e588 - 0x68e628
void sub_0068E588_0x68e588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068E588_0x68e588");
#endif

    switch (ctx->pc) {
        case 0x68e5acu: goto label_68e5ac;
        case 0x68e5c0u: goto label_68e5c0;
        case 0x68e5c8u: goto label_68e5c8;
        case 0x68e5f0u: goto label_68e5f0;
        default: break;
    }

    ctx->pc = 0x68e588u;

    // 0x68e588: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x68e588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x68e58c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x68e58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x68e590: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x68e590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x68e594: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x68e594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e598: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x68e598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x68e59c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x68e59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x68e5a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68e5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68e5a4: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x68E5A4u;
    SET_GPR_U32(ctx, 31, 0x68E5ACu);
    ctx->pc = 0x68E5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E5A4u;
    // 0x68e5a8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x68E5A4u, 0x68E5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E5ACu;
label_68e5ac:
    // 0x68e5ac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x68e5acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e5b0: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x68E5B0u;
    {
        const bool branch_taken_0x68e5b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E5B0u;
        // 0x68e5b4: 0x24130008  addiu       $s3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e5b0) {
            ctx->pc = 0x68E604u;
            goto label_68e604;
        }
    }
    ctx->pc = 0x68E5B8u;
    // 0x68e5b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68e5b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e5bc: 0x0  nop
    ctx->pc = 0x68e5bcu;
    // NOP
label_68e5c0:
    // 0x68e5c0: 0xc176450  jal         func_5D9140
    ctx->pc = 0x68E5C0u;
    SET_GPR_U32(ctx, 31, 0x68E5C8u);
    ctx->pc = 0x68E5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E5C0u;
    // 0x68e5c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x68E5C0u, 0x68E5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E5C8u;
label_68e5c8:
    // 0x68e5c8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x68e5c8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e5cc: 0x4600009  bltz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x68E5CCu;
    {
        const bool branch_taken_0x68e5cc = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x68E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E5CCu;
        // 0x68e5d0: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e5cc) {
            ctx->pc = 0x68E5F4u;
            goto label_68e5f4;
        }
    }
    ctx->pc = 0x68E5D4u;
    // 0x68e5d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x68E5D4u;
    {
        const bool branch_taken_0x68e5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68E5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E5D4u;
        // 0x68e5d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e5d4) {
            ctx->pc = 0x68E5E8u;
            goto label_68e5e8;
        }
    }
    ctx->pc = 0x68E5DCu;
    // 0x68e5dc: 0x54730006  bnel        $v1, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x68E5DCu;
    {
        const bool branch_taken_0x68e5dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x68e5dc) {
            ctx->pc = 0x68E5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68E5DCu;
            // 0x68e5e0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68E5F8u;
            goto label_68e5f8;
        }
    }
    ctx->pc = 0x68E5E4u;
    // 0x68e5e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68e5e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_68e5e8:
    // 0x68e5e8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x68E5E8u;
    SET_GPR_U32(ctx, 31, 0x68E5F0u);
    ctx->pc = 0x68E5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E5E8u;
    // 0x68e5ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x68E5E8u, 0x68E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E5F0u;
label_68e5f0:
    // 0x68e5f0: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x68e5f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_68e5f4:
    // 0x68e5f4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x68e5f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_68e5f8:
    // 0x68e5f8: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x68e5f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x68e5fc: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x68E5FCu;
    {
        const bool branch_taken_0x68e5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68E600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E5FCu;
        // 0x68e600: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e5fc) {
            ctx->pc = 0x68E5C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68e5c0;
        }
    }
    ctx->pc = 0x68E604u;
label_68e604:
    // 0x68e604: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x68e604u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e608: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x68e608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68e60c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x68e60cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68e610: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x68e610u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68e614: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x68e614u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68e61c: 0x3e00008  jr          $ra
    ctx->pc = 0x68E61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E61Cu;
        // 0x68e620: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E624u;
    // 0x68e624: 0x0  nop
    ctx->pc = 0x68e624u;
    // NOP
}
