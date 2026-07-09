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

// Function: sub_0066EC70
// Address: 0x66ec70 - 0x66ecc8
void sub_0066EC70_0x66ec70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066EC70_0x66ec70");
#endif

    switch (ctx->pc) {
        case 0x66ec84u: goto label_66ec84;
        case 0x66ec98u: goto label_66ec98;
        case 0x66eca8u: goto label_66eca8;
        default: break;
    }

    ctx->pc = 0x66ec70u;

    // 0x66ec70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66ec70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66ec74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66ec74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66ec78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66ec78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66ec7c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x66EC7Cu;
    SET_GPR_U32(ctx, 31, 0x66EC84u);
    ctx->pc = 0x66EC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EC7Cu;
    // 0x66ec80: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66EC7Cu, 0x66EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EC84u;
label_66ec84:
    // 0x66ec84: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x66ec84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x66ec88: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x66ec88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66ec8c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x66ec8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66ec90: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x66EC90u;
    SET_GPR_U32(ctx, 31, 0x66EC98u);
    ctx->pc = 0x66EC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66EC90u;
    // 0x66ec94: 0x24a57c08  addiu       $a1, $a1, 0x7C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x66EC90u, 0x66EC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66EC98u;
label_66ec98:
    // 0x66ec98: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66ec98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ec9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66ec9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66eca0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x66ECA0u;
    SET_GPR_U32(ctx, 31, 0x66ECA8u);
    ctx->pc = 0x66ECA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ECA0u;
    // 0x66eca4: 0xaf82a4e4  sw          $v0, -0x5B1C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943972), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x66ECA0u, 0x66ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ECA8u;
label_66eca8:
    // 0x66eca8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66eca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66ecac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66ecacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ecb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66ecb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66ecb4: 0x3e00008  jr          $ra
    ctx->pc = 0x66ECB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66ECB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66ECB4u;
        // 0x66ecb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66ECB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66ECBCu;
    // 0x66ecbc: 0x0  nop
    ctx->pc = 0x66ecbcu;
    // NOP
    // 0x66ecc0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x66ecc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66ecc4: 0x0  nop
    ctx->pc = 0x66ecc4u;
    // NOP
}
