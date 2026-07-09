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

// Function: FUN_0029bbd8
// Address: 0x29bbd8 - 0x29bc48
void FUN_0029bbd8_0x29bbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029bbd8_0x29bbd8");
#endif

    switch (ctx->pc) {
        case 0x29bc00u: goto label_29bc00;
        case 0x29bc20u: goto label_29bc20;
        case 0x29bc38u: goto label_29bc38;
        default: break;
    }

    ctx->pc = 0x29bbd8u;

    // 0x29bbd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x29bbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x29bbdc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x29bbdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bbe0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x29bbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x29bbe4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29bbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29bbe8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x29bbe8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bbec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29bbecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29bbf0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x29bbf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bbf4: 0x2445ae60  addiu       $a1, $v0, -0x51A0
    ctx->pc = 0x29bbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946400));
    // 0x29bbf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29BBF8u;
    SET_GPR_U32(ctx, 31, 0x29BC00u);
    ctx->pc = 0x29BBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BBF8u;
    // 0x29bbfc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29BBF8u, 0x29BC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BC00u;
label_29bc00:
    // 0x29bc00: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29bc00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29bc04: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x29bc04u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bc08: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x29bc08u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x29bc0c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x29bc0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x29bc10: 0x37a8000c  ori         $t0, $sp, 0xC
    ctx->pc = 0x29bc10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x29bc14: 0x24a5ae98  addiu       $a1, $a1, -0x5168
    ctx->pc = 0x29bc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946456));
    // 0x29bc18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29BC18u;
    SET_GPR_U32(ctx, 31, 0x29BC20u);
    ctx->pc = 0x29BC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BC18u;
    // 0x29bc1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29BC18u, 0x29BC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BC20u;
label_29bc20:
    // 0x29bc20: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x29bc20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x29bc24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x29bc24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29bc28: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x29bc28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x29bc2c: 0x8fa8000c  lw          $t0, 0xC($sp)
    ctx->pc = 0x29bc2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x29bc30: 0xc18eabe  jal         func_63AAF8
    ctx->pc = 0x29BC30u;
    SET_GPR_U32(ctx, 31, 0x29BC38u);
    ctx->pc = 0x29BC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BC30u;
    // 0x29bc34: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63AAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63AAF8u, 0x29BC30u, 0x29BC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29BC38u;
label_29bc38:
    // 0x29bc38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x29bc38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29bc3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29bc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29bc40: 0x3e00008  jr          $ra
    ctx->pc = 0x29BC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29BC40u;
        // 0x29bc44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29BC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29BC48u;
}
