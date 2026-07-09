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

// Function: sub_002569F0
// Address: 0x2569f0 - 0x256a50
void sub_002569F0_0x2569f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002569F0_0x2569f0");
#endif

    switch (ctx->pc) {
        case 0x256a14u: goto label_256a14;
        case 0x256a1cu: goto label_256a1c;
        case 0x256a2cu: goto label_256a2c;
        case 0x256a40u: goto label_256a40;
        default: break;
    }

    ctx->pc = 0x2569f0u;

    // 0x2569f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2569f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2569f4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2569f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2569f8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2569f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2569fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2569fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x256a00: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x256a00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x256a04: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x256a04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256a08: 0x24a51cf0  addiu       $a1, $a1, 0x1CF0
    ctx->pc = 0x256a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
    // 0x256a0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256A0Cu;
    SET_GPR_U32(ctx, 31, 0x256A14u);
    ctx->pc = 0x256A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256A0Cu;
    // 0x256a10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256A0Cu, 0x256A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256A14u;
label_256a14:
    // 0x256a14: 0xc063114  jal         func_18C450
    ctx->pc = 0x256A14u;
    SET_GPR_U32(ctx, 31, 0x256A1Cu);
    ctx->pc = 0x256A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256A14u;
    // 0x256a18: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C450u, 0x256A14u, 0x256A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256A1Cu;
label_256a1c:
    // 0x256a1c: 0x3c055348  lui         $a1, 0x5348
    ctx->pc = 0x256a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21320 << 16));
    // 0x256a20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256a24: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x256A24u;
    SET_GPR_U32(ctx, 31, 0x256A2Cu);
    ctx->pc = 0x256A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256A24u;
    // 0x256a28: 0x34a55342  ori         $a1, $a1, 0x5342 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21314);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x256A24u, 0x256A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256A2Cu;
label_256a2c:
    // 0x256a2c: 0x38420090  xori        $v0, $v0, 0x90
    ctx->pc = 0x256a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)144);
    // 0x256a30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256a34: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x256a34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x256a38: 0xc063352  jal         func_18CD48
    ctx->pc = 0x256A38u;
    SET_GPR_U32(ctx, 31, 0x256A40u);
    ctx->pc = 0x256A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256A38u;
    // 0x256a3c: 0xa382e74d  sb          $v0, -0x18B3($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960973), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD48u, 0x256A38u, 0x256A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256A40u;
label_256a40:
    // 0x256a40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x256a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256a44: 0x3e00008  jr          $ra
    ctx->pc = 0x256A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A44u;
        // 0x256a48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256A4Cu;
    // 0x256a4c: 0x0  nop
    ctx->pc = 0x256a4cu;
    // NOP
}
