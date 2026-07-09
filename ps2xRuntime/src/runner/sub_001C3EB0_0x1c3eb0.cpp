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

// Function: sub_001C3EB0
// Address: 0x1c3eb0 - 0x1c3f10
void sub_001C3EB0_0x1c3eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3EB0_0x1c3eb0");
#endif

    switch (ctx->pc) {
        case 0x1c3eccu: goto label_1c3ecc;
        case 0x1c3efcu: goto label_1c3efc;
        default: break;
    }

    ctx->pc = 0x1c3eb0u;

    // 0x1c3eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c3eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c3eb4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x1c3eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1c3eb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c3eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1c3ebc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c3ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ec0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c3ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c3ec4: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1C3EC4u;
    SET_GPR_U32(ctx, 31, 0x1C3ECCu);
    ctx->pc = 0x1C3EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3EC4u;
    // 0x1c3ec8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1C3EC4u, 0x1C3ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3ECCu;
label_1c3ecc:
    // 0x1c3ecc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c3eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c3ed0: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1c3ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1c3ed4: 0x24a51a68  addiu       $a1, $a1, 0x1A68
    ctx->pc = 0x1c3ed4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6760));
    // 0x1c3ed8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1c3ed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3edc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1c3edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1c3ee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c3ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ee4: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x1c3ee4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c3ee8: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x1c3ee8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c3eec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c3eecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ef0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1c3ef0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3ef4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C3EF4u;
    SET_GPR_U32(ctx, 31, 0x1C3EFCu);
    ctx->pc = 0x1C3EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3EF4u;
    // 0x1c3ef8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C3EF4u, 0x1C3EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3EFCu;
label_1c3efc:
    // 0x1c3efc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c3efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3f00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c3f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3f04: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3F04u;
        // 0x1c3f08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3F0Cu;
    // 0x1c3f0c: 0x0  nop
    ctx->pc = 0x1c3f0cu;
    // NOP
}
