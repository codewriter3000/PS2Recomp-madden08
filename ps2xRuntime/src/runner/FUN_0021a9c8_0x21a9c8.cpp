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

// Function: FUN_0021a9c8
// Address: 0x21a9c8 - 0x21aa28
void FUN_0021a9c8_0x21a9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021a9c8_0x21a9c8");
#endif

    switch (ctx->pc) {
        case 0x21a9f0u: goto label_21a9f0;
        case 0x21aa14u: goto label_21aa14;
        default: break;
    }

    ctx->pc = 0x21a9c8u;

    // 0x21a9c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a9cc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x21a9ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21a9d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a9d4: 0x14c00010  bnez        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x21A9D4u;
    {
        const bool branch_taken_0x21a9d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A9D4u;
        // 0x21a9d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a9d4) {
            ctx->pc = 0x21AA18u;
            goto label_21aa18;
        }
    }
    ctx->pc = 0x21A9DCu;
    // 0x21a9dc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a9e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a9e4: 0x24a5f438  addiu       $a1, $a1, -0xBC8
    ctx->pc = 0x21a9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964280));
    // 0x21a9e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A9E8u;
    SET_GPR_U32(ctx, 31, 0x21A9F0u);
    ctx->pc = 0x21A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A9E8u;
    // 0x21a9ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A9E8u, 0x21A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A9F0u;
label_21a9f0:
    // 0x21a9f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21a9f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a9f4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21A9F4u;
    {
        const bool branch_taken_0x21a9f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A9F4u;
        // 0x21a9f8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a9f4) {
            ctx->pc = 0x21AA1Cu;
            goto label_21aa1c;
        }
    }
    ctx->pc = 0x21A9FCu;
    // 0x21a9fc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21aa00: 0x38420096  xori        $v0, $v0, 0x96
    ctx->pc = 0x21aa00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)150);
    // 0x21aa04: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21AA04u;
    {
        const bool branch_taken_0x21aa04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA04u;
        // 0x21aa08: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa04) {
            ctx->pc = 0x21AA20u;
            goto label_21aa20;
        }
    }
    ctx->pc = 0x21AA0Cu;
    // 0x21aa0c: 0xc086920  jal         func_21A480
    ctx->pc = 0x21AA0Cu;
    SET_GPR_U32(ctx, 31, 0x21AA14u);
    ctx->pc = 0x21A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A480u, 0x21AA0Cu, 0x21AA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA14u;
label_21aa14:
    // 0x21aa14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21aa14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21aa18:
    // 0x21aa18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21aa18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21aa1c:
    // 0x21aa1c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x21aa1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_21aa20:
    // 0x21aa20: 0x3e00008  jr          $ra
    ctx->pc = 0x21AA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA20u;
        // 0x21aa24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AA28u;
}
