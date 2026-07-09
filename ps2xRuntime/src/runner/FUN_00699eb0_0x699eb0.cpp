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

// Function: FUN_00699eb0
// Address: 0x699eb0 - 0x699f18
void FUN_00699eb0_0x699eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699eb0_0x699eb0");
#endif

    switch (ctx->pc) {
        case 0x699ef0u: goto label_699ef0;
        default: break;
    }

    ctx->pc = 0x699eb0u;

    // 0x699eb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x699eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x699eb4: 0x9782b210  lhu         $v0, -0x4DF0($gp)
    ctx->pc = 0x699eb4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294947344)));
    // 0x699eb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x699eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x699ebc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x699EBCu;
    {
        const bool branch_taken_0x699ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699EBCu;
        // 0x699ec0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699ebc) {
            ctx->pc = 0x699ED4u;
            goto label_699ed4;
        }
    }
    ctx->pc = 0x699EC4u;
    // 0x699ec4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x699ec4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699ec8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x699ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699ecc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x699ECCu;
    {
        const bool branch_taken_0x699ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x699ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699ECCu;
        // 0x699ed0: 0x24a5f4a8  addiu       $a1, $a1, -0xB58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699ecc) {
            ctx->pc = 0x699EE0u;
            goto label_699ee0;
        }
    }
    ctx->pc = 0x699ED4u;
label_699ed4:
    // 0x699ed4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x699ed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699ed8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x699ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699edc: 0x24a5f4f0  addiu       $a1, $a1, -0xB10
    ctx->pc = 0x699edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964464));
label_699ee0:
    // 0x699ee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x699ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699ee4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x699ee4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699ee8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x699EE8u;
    SET_GPR_U32(ctx, 31, 0x699EF0u);
    ctx->pc = 0x699EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699EE8u;
    // 0x699eec: 0x24080002  addiu       $t0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x699EE8u, 0x699EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699EF0u;
label_699ef0:
    // 0x699ef0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x699ef0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699ef4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x699ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x699ef8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x699EF8u;
    {
        const bool branch_taken_0x699ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x699EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699EF8u;
        // 0x699efc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699ef8) {
            ctx->pc = 0x699F08u;
            goto label_699f08;
        }
    }
    ctx->pc = 0x699F00u;
    // 0x699f00: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x699F00u;
    {
        const bool branch_taken_0x699f00 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x699F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699F00u;
        // 0x699f04: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699f00) {
            ctx->pc = 0x699F10u;
            goto label_699f10;
        }
    }
    ctx->pc = 0x699F08u;
label_699f08:
    // 0x699f08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x699f08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699f0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x699f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_699f10:
    // 0x699f10: 0x3e00008  jr          $ra
    ctx->pc = 0x699F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699F10u;
        // 0x699f14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699F18u;
}
