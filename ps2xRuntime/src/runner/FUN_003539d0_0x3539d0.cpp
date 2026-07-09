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

// Function: FUN_003539d0
// Address: 0x3539d0 - 0x353a40
void FUN_003539d0_0x3539d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003539d0_0x3539d0");
#endif

    switch (ctx->pc) {
        case 0x353a0cu: goto label_353a0c;
        case 0x353a18u: goto label_353a18;
        case 0x353a2cu: goto label_353a2c;
        default: break;
    }

    ctx->pc = 0x3539d0u;

    // 0x3539d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3539d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3539d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3539d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3539d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3539d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3539dc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3539dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3539e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3539e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3539e4: 0x244294e0  addiu       $v0, $v0, -0x6B20
    ctx->pc = 0x3539e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939872));
    // 0x3539e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3539e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3539ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3539ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3539f0: 0x24639510  addiu       $v1, $v1, -0x6AF0
    ctx->pc = 0x3539f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939920));
    // 0x3539f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3539f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3539f8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3539f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3539fc: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3539fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x353a00: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x353a00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x353a04: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x353A04u;
    SET_GPR_U32(ctx, 31, 0x353A0Cu);
    ctx->pc = 0x353A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353A04u;
    // 0x353a08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x353A04u, 0x353A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353A0Cu;
label_353a0c:
    // 0x353a0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353a10: 0xc115cda  jal         func_457368
    ctx->pc = 0x353A10u;
    SET_GPR_U32(ctx, 31, 0x353A18u);
    ctx->pc = 0x353A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353A10u;
    // 0x353a14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x353A10u, 0x353A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353A18u;
label_353a18:
    // 0x353a18: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x353a18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x353a1c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x353A1Cu;
    {
        const bool branch_taken_0x353a1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x353A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A1Cu;
        // 0x353a20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353a1c) {
            ctx->pc = 0x353A30u;
            goto label_353a30;
        }
    }
    ctx->pc = 0x353A24u;
    // 0x353a24: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x353A24u;
    SET_GPR_U32(ctx, 31, 0x353A2Cu);
    ctx->pc = 0x353A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353A24u;
    // 0x353a28: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x353A24u, 0x353A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353A2Cu;
label_353a2c:
    // 0x353a2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x353a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353a30:
    // 0x353a30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x353a30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x353a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353a38: 0x3e00008  jr          $ra
    ctx->pc = 0x353A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353A38u;
        // 0x353a3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353A40u;
}
