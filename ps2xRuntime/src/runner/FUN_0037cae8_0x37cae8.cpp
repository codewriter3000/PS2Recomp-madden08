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

// Function: FUN_0037cae8
// Address: 0x37cae8 - 0x37cb48
void FUN_0037cae8_0x37cae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037cae8_0x37cae8");
#endif

    switch (ctx->pc) {
        case 0x37cb20u: goto label_37cb20;
        case 0x37cb34u: goto label_37cb34;
        default: break;
    }

    ctx->pc = 0x37cae8u;

    // 0x37cae8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37cae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37caec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37caecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37caf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37caf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37caf4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37caf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37caf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37caf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37cafc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37cafcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37cb00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37cb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37cb04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37cb04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37cb08: 0x2442bfa8  addiu       $v0, $v0, -0x4058
    ctx->pc = 0x37cb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950824));
    // 0x37cb0c: 0x2463bfd8  addiu       $v1, $v1, -0x4028
    ctx->pc = 0x37cb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950872));
    // 0x37cb10: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37cb10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37cb14: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37cb14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37cb18: 0xc0dcbc0  jal         func_372F00
    ctx->pc = 0x37CB18u;
    SET_GPR_U32(ctx, 31, 0x37CB20u);
    ctx->pc = 0x37CB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37CB18u;
    // 0x37cb1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372F00u, 0x37CB18u, 0x37CB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CB20u;
label_37cb20:
    // 0x37cb20: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37cb20u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37cb24: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37CB24u;
    {
        const bool branch_taken_0x37cb24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37CB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CB24u;
        // 0x37cb28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37cb24) {
            ctx->pc = 0x37CB38u;
            goto label_37cb38;
        }
    }
    ctx->pc = 0x37CB2Cu;
    // 0x37cb2c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37CB2Cu;
    SET_GPR_U32(ctx, 31, 0x37CB34u);
    ctx->pc = 0x37CB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37CB2Cu;
    // 0x37cb30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37CB2Cu, 0x37CB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37CB34u;
label_37cb34:
    // 0x37cb34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37cb34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37cb38:
    // 0x37cb38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37cb38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37cb3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37cb3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37cb40: 0x3e00008  jr          $ra
    ctx->pc = 0x37CB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37CB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37CB40u;
        // 0x37cb44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37CB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37CB48u;
}
