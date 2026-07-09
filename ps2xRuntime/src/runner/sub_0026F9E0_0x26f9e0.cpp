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

// Function: sub_0026F9E0
// Address: 0x26f9e0 - 0x26fa50
void sub_0026F9E0_0x26f9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026F9E0_0x26f9e0");
#endif

    switch (ctx->pc) {
        case 0x26fa10u: goto label_26fa10;
        case 0x26fa38u: goto label_26fa38;
        default: break;
    }

    ctx->pc = 0x26f9e0u;

    // 0x26f9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26f9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26f9e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26f9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26f9e8: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x26F9E8u;
    {
        const bool branch_taken_0x26f9e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F9E8u;
        // 0x26f9ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f9e8) {
            ctx->pc = 0x26FA18u;
            goto label_26fa18;
        }
    }
    ctx->pc = 0x26F9F0u;
    // 0x26f9f0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x26f9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x26f9f4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x26f9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x26f9f8: 0x24425558  addiu       $v0, $v0, 0x5558
    ctx->pc = 0x26f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21848));
    // 0x26f9fc: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x26f9fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fa00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26fa00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26fa04: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x26fa04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x26fa08: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26FA08u;
    SET_GPR_U32(ctx, 31, 0x26FA10u);
    ctx->pc = 0x26FA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FA08u;
    // 0x26fa0c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26FA08u, 0x26FA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FA10u;
label_26fa10:
    // 0x26fa10: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x26FA10u;
    {
        const bool branch_taken_0x26fa10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FA10u;
        // 0x26fa14: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26fa10) {
            ctx->pc = 0x26FA3Cu;
            goto label_26fa3c;
        }
    }
    ctx->pc = 0x26FA18u;
label_26fa18:
    // 0x26fa18: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x26fa18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x26fa1c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x26fa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x26fa20: 0x24425590  addiu       $v0, $v0, 0x5590
    ctx->pc = 0x26fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21904));
    // 0x26fa24: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x26fa24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26fa28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x26fa28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x26fa2c: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x26fa2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26fa30: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26FA30u;
    SET_GPR_U32(ctx, 31, 0x26FA38u);
    ctx->pc = 0x26FA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26FA30u;
    // 0x26fa34: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26FA30u, 0x26FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26FA38u;
label_26fa38:
    // 0x26fa38: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x26fa38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26fa3c:
    // 0x26fa3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26fa3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26fa40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26fa40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26fa44: 0x3e00008  jr          $ra
    ctx->pc = 0x26FA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26FA44u;
        // 0x26fa48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26FA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26FA4Cu;
    // 0x26fa4c: 0x0  nop
    ctx->pc = 0x26fa4cu;
    // NOP
}
