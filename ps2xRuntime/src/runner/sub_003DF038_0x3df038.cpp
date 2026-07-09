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

// Function: sub_003DF038
// Address: 0x3df038 - 0x3df0c8
void sub_003DF038_0x3df038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DF038_0x3df038");
#endif

    switch (ctx->pc) {
        case 0x3df06cu: goto label_3df06c;
        case 0x3df09cu: goto label_3df09c;
        case 0x3df0b0u: goto label_3df0b0;
        default: break;
    }

    ctx->pc = 0x3df038u;

    // 0x3df038: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3df038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3df03c: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3df03cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3df040: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3df040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3df044: 0x3c066465  lui         $a2, 0x6465
    ctx->pc = 0x3df044u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25701 << 16));
    // 0x3df048: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3df048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3df04c: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3df04cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3df050: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3df050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df054: 0x261049a0  addiu       $s0, $s0, 0x49A0
    ctx->pc = 0x3df054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18848));
    // 0x3df058: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3df058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3df05c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df05cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df060: 0x34a57373  ori         $a1, $a1, 0x7373
    ctx->pc = 0x3df060u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29555);
    // 0x3df064: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DF064u;
    SET_GPR_U32(ctx, 31, 0x3DF06Cu);
    ctx->pc = 0x3DF068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF064u;
    // 0x3df068: 0x34c67374  ori         $a2, $a2, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DF064u, 0x3DF06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF06Cu;
label_3df06c:
    // 0x3df06c: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3df06cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3df070: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3df070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3df074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3df074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df078: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3df078u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df07c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3df07cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df080: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3df080u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df084: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3df084u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df088: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3df088u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df08c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3df08cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3df090: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3df090u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3df094: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DF094u;
    SET_GPR_U32(ctx, 31, 0x3DF09Cu);
    ctx->pc = 0x3DF098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF094u;
    // 0x3df098: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DF094u, 0x3DF09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF09Cu;
label_3df09c:
    // 0x3df09c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3df09cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3df0a0: 0x3c057061  lui         $a1, 0x7061
    ctx->pc = 0x3df0a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28769 << 16));
    // 0x3df0a4: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3df0a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3df0a8: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3DF0A8u;
    SET_GPR_U32(ctx, 31, 0x3DF0B0u);
    ctx->pc = 0x3DF0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DF0A8u;
    // 0x3df0ac: 0x34a57269  ori         $a1, $a1, 0x7269 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29289);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DF0A8u, 0x3DF0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DF0B0u;
label_3df0b0:
    // 0x3df0b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3df0b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3df0b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3df0b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3df0b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3df0b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3df0bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3DF0BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DF0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DF0BCu;
        // 0x3df0c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DF0BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DF0C4u;
    // 0x3df0c4: 0x0  nop
    ctx->pc = 0x3df0c4u;
    // NOP
}
