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

// Function: FUN_002ad088
// Address: 0x2ad088 - 0x2ad100
void FUN_002ad088_0x2ad088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ad088_0x2ad088");
#endif

    switch (ctx->pc) {
        case 0x2ad0b4u: goto label_2ad0b4;
        default: break;
    }

    ctx->pc = 0x2ad088u;

    // 0x2ad088: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ad088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ad08c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2ad08cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad090: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ad090u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ad094: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad098: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ad098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ad09c: 0x24a501e0  addiu       $a1, $a1, 0x1E0
    ctx->pc = 0x2ad09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 480));
    // 0x2ad0a0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ad0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ad0a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ad0a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad0a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2ad0a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad0ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AD0ACu;
    SET_GPR_U32(ctx, 31, 0x2AD0B4u);
    ctx->pc = 0x2AD0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD0ACu;
    // 0x2ad0b0: 0x24090007  addiu       $t1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AD0ACu, 0x2AD0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD0B4u;
label_2ad0b4:
    // 0x2ad0b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2ad0b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad0b8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AD0B8u;
    {
        const bool branch_taken_0x2ad0b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD0B8u;
        // 0x2ad0bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad0b8) {
            ctx->pc = 0x2AD0DCu;
            goto label_2ad0dc;
        }
    }
    ctx->pc = 0x2AD0C0u;
    // 0x2ad0c0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2ad0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2ad0c4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AD0C4u;
    {
        const bool branch_taken_0x2ad0c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AD0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD0C4u;
        // 0x2ad0c8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad0c4) {
            ctx->pc = 0x2AD0DCu;
            goto label_2ad0dc;
        }
    }
    ctx->pc = 0x2AD0CCu;
    // 0x2ad0cc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD0CCu;
    {
        const bool branch_taken_0x2ad0cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AD0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD0CCu;
        // 0x2ad0d0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad0cc) {
            ctx->pc = 0x2AD0DCu;
            goto label_2ad0dc;
        }
    }
    ctx->pc = 0x2AD0D4u;
    // 0x2ad0d4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD0D4u;
    {
        const bool branch_taken_0x2ad0d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AD0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD0D4u;
        // 0x2ad0d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad0d4) {
            ctx->pc = 0x2AD0E4u;
            goto label_2ad0e4;
        }
    }
    ctx->pc = 0x2AD0DCu;
label_2ad0dc:
    // 0x2ad0dc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ad0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ad0e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ad0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ad0e4:
    // 0x2ad0e4: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AD0E4u;
    {
        const bool branch_taken_0x2ad0e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AD0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD0E4u;
        // 0x2ad0e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad0e4) {
            ctx->pc = 0x2AD0F4u;
            goto label_2ad0f4;
        }
    }
    ctx->pc = 0x2AD0ECu;
    // 0x2ad0ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2ad0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad0f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ad0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ad0f4:
    // 0x2ad0f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ad0f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ad0f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD0F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD0F8u;
        // 0x2ad0fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD0F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD100u;
}
