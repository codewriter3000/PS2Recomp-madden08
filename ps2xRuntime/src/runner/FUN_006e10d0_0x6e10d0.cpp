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

// Function: FUN_006e10d0
// Address: 0x6e10d0 - 0x6e1118
void FUN_006e10d0_0x6e10d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e10d0_0x6e10d0");
#endif

    switch (ctx->pc) {
        case 0x6e10ecu: goto label_6e10ec;
        case 0x6e1108u: goto label_6e1108;
        default: break;
    }

    ctx->pc = 0x6e10d0u;

    // 0x6e10d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e10d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e10d4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e10d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e10d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e10d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e10dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e10dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e10e0: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x6e10e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6e10e4: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x6E10E4u;
    SET_GPR_U32(ctx, 31, 0x6E10ECu);
    ctx->pc = 0x6E10E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E10E4u;
    // 0x6e10e8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x6E10E4u, 0x6E10ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E10ECu;
label_6e10ec:
    // 0x6e10ec: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6e10ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e10f0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E10F0u;
    {
        const bool branch_taken_0x6e10f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E10F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E10F0u;
        // 0x6e10f4: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e10f0) {
            ctx->pc = 0x6E1108u;
            goto label_6e1108;
        }
    }
    ctx->pc = 0x6E10F8u;
    // 0x6e10f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6e10f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e10fc: 0x24a5c898  addiu       $a1, $a1, -0x3768
    ctx->pc = 0x6e10fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953112));
    // 0x6e1100: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E1100u;
    SET_GPR_U32(ctx, 31, 0x6E1108u);
    ctx->pc = 0x6E1104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1100u;
    // 0x6e1104: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E1100u, 0x6E1108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1108u;
label_6e1108:
    // 0x6e1108: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x6e1108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6e110c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e110cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1110: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1110u;
        // 0x6e1114: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1118u;
}
