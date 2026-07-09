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

// Function: sub_006E3EA8
// Address: 0x6e3ea8 - 0x6e3f18
void sub_006E3EA8_0x6e3ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E3EA8_0x6e3ea8");
#endif

    switch (ctx->pc) {
        case 0x6e3ed0u: goto label_6e3ed0;
        case 0x6e3ee4u: goto label_6e3ee4;
        case 0x6e3f00u: goto label_6e3f00;
        default: break;
    }

    ctx->pc = 0x6e3ea8u;

    // 0x6e3ea8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e3ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e3eac: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e3eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e3eb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e3eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e3eb4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e3eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e3eb8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e3eb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3ebc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e3ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e3ec0: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6E3EC0u;
    {
        const bool branch_taken_0x6e3ec0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E3EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3EC0u;
        // 0x6e3ec4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3ec0) {
            ctx->pc = 0x6E3EECu;
            goto label_6e3eec;
        }
    }
    ctx->pc = 0x6E3EC8u;
    // 0x6e3ec8: 0xc1b86ac  jal         func_6E1AB0
    ctx->pc = 0x6E3EC8u;
    SET_GPR_U32(ctx, 31, 0x6E3ED0u);
    ctx->pc = 0x6E1AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1AB0u, 0x6E3EC8u, 0x6E3ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3ED0u;
label_6e3ed0:
    // 0x6e3ed0: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6e3ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6e3ed4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e3ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3ed8: 0x24a5d604  addiu       $a1, $a1, -0x29FC
    ctx->pc = 0x6e3ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956548));
    // 0x6e3edc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3EDCu;
    SET_GPR_U32(ctx, 31, 0x6E3EE4u);
    ctx->pc = 0x6E3EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3EDCu;
    // 0x6e3ee0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3EDCu, 0x6E3EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3EE4u;
label_6e3ee4:
    // 0x6e3ee4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E3EE4u;
    {
        const bool branch_taken_0x6e3ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3EE4u;
        // 0x6e3ee8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3ee4) {
            ctx->pc = 0x6E3F04u;
            goto label_6e3f04;
        }
    }
    ctx->pc = 0x6E3EECu;
label_6e3eec:
    // 0x6e3eec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e3eecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e3ef0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e3ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3ef4: 0x24a59948  addiu       $a1, $a1, -0x66B8
    ctx->pc = 0x6e3ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941000));
    // 0x6e3ef8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3EF8u;
    SET_GPR_U32(ctx, 31, 0x6E3F00u);
    ctx->pc = 0x6E3EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3EF8u;
    // 0x6e3efc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3EF8u, 0x6E3F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3F00u;
label_6e3f00:
    // 0x6e3f00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e3f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6e3f04:
    // 0x6e3f04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e3f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e3f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e3f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e3f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3F0Cu;
        // 0x6e3f10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3F14u;
    // 0x6e3f14: 0x0  nop
    ctx->pc = 0x6e3f14u;
    // NOP
}
