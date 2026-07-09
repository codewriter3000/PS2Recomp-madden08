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

// Function: FUN_0072bd98
// Address: 0x72bd98 - 0x72bde8
void FUN_0072bd98_0x72bd98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072bd98_0x72bd98");
#endif

    switch (ctx->pc) {
        case 0x72bdc0u: goto label_72bdc0;
        case 0x72bdd4u: goto label_72bdd4;
        default: break;
    }

    ctx->pc = 0x72bd98u;

    // 0x72bd98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72bd98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72bd9c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x72bd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x72bda0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x72bda0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bda4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72bda4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72bda8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72bda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72bdac: 0x24a58ee0  addiu       $a1, $a1, -0x7120
    ctx->pc = 0x72bdacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938336));
    // 0x72bdb0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x72bdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x72bdb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72bdb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72bdb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72BDB8u;
    SET_GPR_U32(ctx, 31, 0x72BDC0u);
    ctx->pc = 0x72BDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72BDB8u;
    // 0x72bdbc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72BDB8u, 0x72BDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BDC0u;
label_72bdc0:
    // 0x72bdc0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72bdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72bdc4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x72BDC4u;
    {
        const bool branch_taken_0x72bdc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x72BDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BDC4u;
        // 0x72bdc8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72bdc4) {
            ctx->pc = 0x72BDDCu;
            goto label_72bddc;
        }
    }
    ctx->pc = 0x72BDCCu;
    // 0x72bdcc: 0xc1c8b34  jal         func_722CD0
    ctx->pc = 0x72BDCCu;
    SET_GPR_U32(ctx, 31, 0x72BDD4u);
    ctx->pc = 0x722CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722CD0u, 0x72BDCCu, 0x72BDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72BDD4u;
label_72bdd4:
    // 0x72bdd4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x72bdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x72bdd8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x72bdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_72bddc:
    // 0x72bddc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72bddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72bde0: 0x3e00008  jr          $ra
    ctx->pc = 0x72BDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72BDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BDE0u;
        // 0x72bde4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72BDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72BDE8u;
}
