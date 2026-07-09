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

// Function: FUN_002b8ee8
// Address: 0x2b8ee8 - 0x2b8f54
void FUN_002b8ee8_0x2b8ee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b8ee8_0x2b8ee8");
#endif

    switch (ctx->pc) {
        case 0x2b8f0cu: goto label_2b8f0c;
        case 0x2b8f18u: goto label_2b8f18;
        case 0x2b8f20u: goto label_2b8f20;
        case 0x2b8f28u: goto label_2b8f28;
        case 0x2b8f38u: goto label_2b8f38;
        case 0x2b8f40u: goto label_2b8f40;
        default: break;
    }

    ctx->pc = 0x2b8ee8u;

    // 0x2b8ee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b8ee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b8eec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b8eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b8ef0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b8ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b8ef4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b8ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b8ef8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b8ef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8efc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b8efcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b8f00: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2b8f00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8f04: 0xc0ae7b4  jal         func_2B9ED0
    ctx->pc = 0x2B8F04u;
    SET_GPR_U32(ctx, 31, 0x2B8F0Cu);
    ctx->pc = 0x2B8F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F04u;
    // 0x2b8f08: 0xa78203ac  sh          $v0, 0x3AC($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 940), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9ED0u, 0x2B8F04u, 0x2B8F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F0Cu;
label_2b8f0c:
    // 0x2b8f0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b8f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b8f10: 0xc0ae38e  jal         func_2B8E38
    ctx->pc = 0x2B8F10u;
    SET_GPR_U32(ctx, 31, 0x2B8F18u);
    ctx->pc = 0x2B8F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F10u;
    // 0x2b8f14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8E38u, 0x2B8F10u, 0x2B8F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F18u;
label_2b8f18:
    // 0x2b8f18: 0xc1c5800  jal         func_716000
    ctx->pc = 0x2B8F18u;
    SET_GPR_U32(ctx, 31, 0x2B8F20u);
    ctx->pc = 0x2B8F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F18u;
    // 0x2b8f1c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x2B8F18u, 0x2B8F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F20u;
label_2b8f20:
    // 0x2b8f20: 0xc1d330e  jal         func_74CC38
    ctx->pc = 0x2B8F20u;
    SET_GPR_U32(ctx, 31, 0x2B8F28u);
    ctx->pc = 0x2B8F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B8F20u;
    // 0x2b8f24: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x74CC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC38u, 0x2B8F20u, 0x2B8F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F28u;
label_2b8f28:
    // 0x2b8f28: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B8F28u;
    {
        const bool branch_taken_0x2b8f28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B8F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8F28u;
        // 0x2b8f2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b8f28) {
            ctx->pc = 0x2B8F44u;
            goto label_2b8f44;
        }
    }
    ctx->pc = 0x2B8F30u;
    // 0x2b8f30: 0xc1c425e  jal         func_710978
    ctx->pc = 0x2B8F30u;
    SET_GPR_U32(ctx, 31, 0x2B8F38u);
    ctx->pc = 0x710978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710978u, 0x2B8F30u, 0x2B8F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F38u;
label_2b8f38:
    // 0x2b8f38: 0xc1c4278  jal         func_7109E0
    ctx->pc = 0x2B8F38u;
    SET_GPR_U32(ctx, 31, 0x2B8F40u);
    ctx->pc = 0x7109E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7109E0u, 0x2B8F38u, 0x2B8F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B8F40u;
label_2b8f40:
    // 0x2b8f40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b8f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2b8f44:
    // 0x2b8f44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b8f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b8f48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b8f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b8f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B8F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B8F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B8F4Cu;
        // 0x2b8f50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B8F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B8F54u;
}
