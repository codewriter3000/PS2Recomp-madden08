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

// Function: sub_0055B888
// Address: 0x55b888 - 0x55b8e0
void sub_0055B888_0x55b888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055B888_0x55b888");
#endif

    switch (ctx->pc) {
        case 0x55b89cu: goto label_55b89c;
        case 0x55b8a8u: goto label_55b8a8;
        default: break;
    }

    ctx->pc = 0x55b888u;

    // 0x55b888: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55b888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55b88c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55b88cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55b890: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55b890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55b894: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x55B894u;
    SET_GPR_U32(ctx, 31, 0x55B89Cu);
    ctx->pc = 0x55B898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B894u;
    // 0x55b898: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x55B894u, 0x55B89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B89Cu;
label_55b89c:
    // 0x55b89c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55b89cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55b8a0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x55B8A0u;
    SET_GPR_U32(ctx, 31, 0x55B8A8u);
    ctx->pc = 0x55B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B8A0u;
    // 0x55b8a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x55B8A0u, 0x55B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B8A8u;
label_55b8a8:
    // 0x55b8a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x55b8a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55b8ac: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x55b8acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x55b8b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55B8B0u;
    {
        const bool branch_taken_0x55b8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B8B0u;
        // 0x55b8b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b8b0) {
            ctx->pc = 0x55B8C8u;
            goto label_55b8c8;
        }
    }
    ctx->pc = 0x55B8B8u;
    // 0x55b8b8: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x55b8b8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x55b8bc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x55b8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55b8c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55b8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55b8c4: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x55b8c4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_55b8c8:
    // 0x55b8c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55b8c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55b8cc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x55b8ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55b8d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55b8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55b8d4: 0x3e00008  jr          $ra
    ctx->pc = 0x55B8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55B8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B8D4u;
        // 0x55b8d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55B8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55B8DCu;
    // 0x55b8dc: 0x0  nop
    ctx->pc = 0x55b8dcu;
    // NOP
}
