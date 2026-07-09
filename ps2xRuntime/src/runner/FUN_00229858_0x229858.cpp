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

// Function: FUN_00229858
// Address: 0x229858 - 0x2298b0
void FUN_00229858_0x229858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00229858_0x229858");
#endif

    switch (ctx->pc) {
        case 0x229868u: goto label_229868;
        default: break;
    }

    ctx->pc = 0x229858u;

    // 0x229858: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x229858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22985c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22985cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x229860: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x229860u;
    SET_GPR_U32(ctx, 31, 0x229868u);
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x229860u, 0x229868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x229868u;
label_229868:
    // 0x229868: 0x8f84d9f8  lw          $a0, -0x2608($gp)
    ctx->pc = 0x229868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957560)));
    // 0x22986c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22986cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229870: 0x948201bc  lhu         $v0, 0x1BC($a0)
    ctx->pc = 0x229870u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 444)));
    // 0x229874: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x229874u;
    {
        const bool branch_taken_0x229874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229874u;
        // 0x229878: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229874) {
            ctx->pc = 0x2298A4u;
            goto label_2298a4;
        }
    }
    ctx->pc = 0x22987Cu;
    // 0x22987c: 0x9082000c  lbu         $v0, 0xC($a0)
    ctx->pc = 0x22987cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x229880: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x229880u;
    {
        const bool branch_taken_0x229880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x229884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229880u;
        // 0x229884: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229880) {
            ctx->pc = 0x2298A4u;
            goto label_2298a4;
        }
    }
    ctx->pc = 0x229888u;
    // 0x229888: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x229888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x22988c: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x22988cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x229890: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x229890u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x229894: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x229894u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x229898: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x229898u;
    {
        const bool branch_taken_0x229898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22989Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x229898u;
        // 0x22989c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x229898) {
            ctx->pc = 0x2298A4u;
            goto label_2298a4;
        }
    }
    ctx->pc = 0x2298A0u;
    // 0x2298a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2298a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2298a4:
    // 0x2298a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2298a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2298a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2298A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2298ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2298A8u;
        // 0x2298ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2298A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2298B0u;
}
