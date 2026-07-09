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

// Function: sub_00618298
// Address: 0x618298 - 0x6182d8
void sub_00618298_0x618298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00618298_0x618298");
#endif

    switch (ctx->pc) {
        case 0x6182c4u: goto label_6182c4;
        default: break;
    }

    ctx->pc = 0x618298u;

    // 0x618298: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x618298u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x61829c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61829cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6182a0: 0x43c03  sra         $a3, $a0, 16
    ctx->pc = 0x6182a0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 4), 16));
    // 0x6182a4: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x6182a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6182a8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6182a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6182ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6182acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6182b0: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x6182b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x6182b4: 0x24a51178  addiu       $a1, $a1, 0x1178
    ctx->pc = 0x6182b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4472));
    // 0x6182b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6182b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6182bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6182BCu;
    SET_GPR_U32(ctx, 31, 0x6182C4u);
    ctx->pc = 0x6182C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6182BCu;
    // 0x6182c0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6182BCu, 0x6182C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6182C4u;
label_6182c4:
    // 0x6182c4: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x6182c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6182c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6182c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6182cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6182CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6182D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6182CCu;
        // 0x6182d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6182CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6182D4u;
    // 0x6182d4: 0x0  nop
    ctx->pc = 0x6182d4u;
    // NOP
}
