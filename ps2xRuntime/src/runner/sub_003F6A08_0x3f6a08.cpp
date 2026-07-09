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

// Function: sub_003F6A08
// Address: 0x3f6a08 - 0x3f6a70
void sub_003F6A08_0x3f6a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F6A08_0x3f6a08");
#endif

    switch (ctx->pc) {
        case 0x3f6a1cu: goto label_3f6a1c;
        case 0x3f6a24u: goto label_3f6a24;
        case 0x3f6a2cu: goto label_3f6a2c;
        case 0x3f6a48u: goto label_3f6a48;
        case 0x3f6a5cu: goto label_3f6a5c;
        default: break;
    }

    ctx->pc = 0x3f6a08u;

    // 0x3f6a08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f6a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f6a0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f6a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f6a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f6a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f6a14: 0xc0fdd78  jal         func_3F75E0
    ctx->pc = 0x3F6A14u;
    SET_GPR_U32(ctx, 31, 0x3F6A1Cu);
    ctx->pc = 0x3F6A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6A14u;
    // 0x3f6a18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F75E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F75E0u, 0x3F6A14u, 0x3F6A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6A1Cu;
label_3f6a1c:
    // 0x3f6a1c: 0xc0fe2f6  jal         func_3F8BD8
    ctx->pc = 0x3F6A1Cu;
    SET_GPR_U32(ctx, 31, 0x3F6A24u);
    ctx->pc = 0x3F6A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6A1Cu;
    // 0x3f6a20: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8BD8u, 0x3F6A1Cu, 0x3F6A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6A24u;
label_3f6a24:
    // 0x3f6a24: 0xc0f7c0e  jal         func_3DF038
    ctx->pc = 0x3F6A24u;
    SET_GPR_U32(ctx, 31, 0x3F6A2Cu);
    ctx->pc = 0x3F6A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6A24u;
    // 0x3f6a28: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF038u, 0x3F6A24u, 0x3F6A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6A2Cu;
label_3f6a2c:
    // 0x3f6a2c: 0x8e040938  lw          $a0, 0x938($s0)
    ctx->pc = 0x3f6a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2360)));
    // 0x3f6a30: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F6A30u;
    {
        const bool branch_taken_0x3f6a30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f6a30) {
            ctx->pc = 0x3F6A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F6A30u;
            // 0x3f6a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F6A4Cu;
            goto label_3f6a4c;
        }
    }
    ctx->pc = 0x3F6A38u;
    // 0x3f6a38: 0x3c05746f  lui         $a1, 0x746F
    ctx->pc = 0x3f6a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
    // 0x3f6a3c: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3f6a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f6a40: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F6A40u;
    SET_GPR_U32(ctx, 31, 0x3F6A48u);
    ctx->pc = 0x3F6A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6A40u;
    // 0x3f6a44: 0x34a57572  ori         $a1, $a1, 0x7572 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F6A40u, 0x3F6A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6A48u;
label_3f6a48:
    // 0x3f6a48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f6a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f6a4c:
    // 0x3f6a4c: 0x3c05746f  lui         $a1, 0x746F
    ctx->pc = 0x3f6a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
    // 0x3f6a50: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3f6a50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3f6a54: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F6A54u;
    SET_GPR_U32(ctx, 31, 0x3F6A5Cu);
    ctx->pc = 0x3F6A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F6A54u;
    // 0x3f6a58: 0x34a57572  ori         $a1, $a1, 0x7572 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30066);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F6A54u, 0x3F6A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F6A5Cu;
label_3f6a5c:
    // 0x3f6a5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f6a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f6a60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f6a60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f6a64: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6A64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F6A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6A64u;
        // 0x3f6a68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6A64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F6A6Cu;
    // 0x3f6a6c: 0x0  nop
    ctx->pc = 0x3f6a6cu;
    // NOP
}
