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

// Function: sub_001DAF10
// Address: 0x1daf10 - 0x1daf88
void sub_001DAF10_0x1daf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DAF10_0x1daf10");
#endif

    switch (ctx->pc) {
        case 0x1daf2cu: goto label_1daf2c;
        case 0x1daf70u: goto label_1daf70;
        default: break;
    }

    ctx->pc = 0x1daf10u;

    // 0x1daf10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1daf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1daf14: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1daf14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1daf18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1daf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daf1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1daf1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1daf20: 0x24a58380  addiu       $a1, $a1, -0x7C80
    ctx->pc = 0x1daf20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935424));
    // 0x1daf24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DAF24u;
    SET_GPR_U32(ctx, 31, 0x1DAF2Cu);
    ctx->pc = 0x1DAF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF24u;
    // 0x1daf28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DAF24u, 0x1DAF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF2Cu;
label_1daf2c:
    // 0x1daf2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1daf2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daf30: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DAF30u;
    {
        const bool branch_taken_0x1daf30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF30u;
        // 0x1daf34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daf30) {
            ctx->pc = 0x1DAF54u;
            goto label_1daf54;
        }
    }
    ctx->pc = 0x1DAF38u;
    // 0x1daf38: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1daf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1daf3c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DAF3Cu;
    {
        const bool branch_taken_0x1daf3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DAF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF3Cu;
        // 0x1daf40: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daf3c) {
            ctx->pc = 0x1DAF54u;
            goto label_1daf54;
        }
    }
    ctx->pc = 0x1DAF44u;
    // 0x1daf44: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DAF44u;
    {
        const bool branch_taken_0x1daf44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DAF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF44u;
        // 0x1daf48: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daf44) {
            ctx->pc = 0x1DAF54u;
            goto label_1daf54;
        }
    }
    ctx->pc = 0x1DAF4Cu;
    // 0x1daf4c: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DAF4Cu;
    {
        const bool branch_taken_0x1daf4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1daf4c) {
            ctx->pc = 0x1DAF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DAF4Cu;
            // 0x1daf50: 0x4180b  movn        $v1, $zero, $a0 (Delay Slot)
            if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAF5Cu;
            goto label_1daf5c;
        }
    }
    ctx->pc = 0x1DAF54u;
label_1daf54:
    // 0x1daf54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1daf54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1daf58: 0x4180b  movn        $v1, $zero, $a0
    ctx->pc = 0x1daf58u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_1daf5c:
    // 0x1daf5c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DAF5Cu;
    {
        const bool branch_taken_0x1daf5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF5Cu;
        // 0x1daf60: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daf5c) {
            ctx->pc = 0x1DAF78u;
            goto label_1daf78;
        }
    }
    ctx->pc = 0x1DAF64u;
    // 0x1daf64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1daf64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1daf68: 0xc06a1b4  jal         func_1A86D0
    ctx->pc = 0x1DAF68u;
    SET_GPR_U32(ctx, 31, 0x1DAF70u);
    ctx->pc = 0x1DAF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DAF68u;
    // 0x1daf6c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A86D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A86D0u, 0x1DAF68u, 0x1DAF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DAF70u;
label_1daf70:
    // 0x1daf70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1daf70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daf74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1daf74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1daf78:
    // 0x1daf78: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1daf78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1daf7c: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAF7Cu;
        // 0x1daf80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAF84u;
    // 0x1daf84: 0x0  nop
    ctx->pc = 0x1daf84u;
    // NOP
}
