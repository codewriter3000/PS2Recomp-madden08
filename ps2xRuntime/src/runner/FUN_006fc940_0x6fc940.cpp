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

// Function: FUN_006fc940
// Address: 0x6fc940 - 0x6fc9b4
void FUN_006fc940_0x6fc940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fc940_0x6fc940");
#endif

    switch (ctx->pc) {
        case 0x6fc95cu: goto label_6fc95c;
        case 0x6fc964u: goto label_6fc964;
        default: break;
    }

    ctx->pc = 0x6fc940u;

    // 0x6fc940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fc940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fc944: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fc944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fc948: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fc948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fc94c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6fc94cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fc950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fc950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fc954: 0xc1bf2ca  jal         func_6FCB28
    ctx->pc = 0x6FC954u;
    SET_GPR_U32(ctx, 31, 0x6FC95Cu);
    ctx->pc = 0x6FC958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC954u;
    // 0x6fc958: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FCB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FCB28u, 0x6FC954u, 0x6FC95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC95Cu;
label_6fc95c:
    // 0x6fc95c: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FC95Cu;
    SET_GPR_U32(ctx, 31, 0x6FC964u);
    ctx->pc = 0x6FC960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FC95Cu;
    // 0x6fc960: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FC95Cu, 0x6FC964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FC964u;
label_6fc964:
    // 0x6fc964: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6FC964u;
    {
        const bool branch_taken_0x6fc964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FC968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC964u;
        // 0x6fc968: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc964) {
            ctx->pc = 0x6FC99Cu;
            goto label_6fc99c;
        }
    }
    ctx->pc = 0x6FC96Cu;
    // 0x6fc96c: 0x8c6282c0  lw          $v0, -0x7D40($v1)
    ctx->pc = 0x6fc96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294935232)));
    // 0x6fc970: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FC970u;
    {
        const bool branch_taken_0x6fc970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FC974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC970u;
        // 0x6fc974: 0x246482c0  addiu       $a0, $v1, -0x7D40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc970) {
            ctx->pc = 0x6FC988u;
            goto label_6fc988;
        }
    }
    ctx->pc = 0x6FC978u;
    // 0x6fc978: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x6fc978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6fc97c: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x6fc97cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fc980: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FC980u;
    {
        const bool branch_taken_0x6fc980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6fc980) {
            ctx->pc = 0x6FC984u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FC980u;
            // 0x6fc984: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FC99Cu;
            goto label_6fc99c;
        }
    }
    ctx->pc = 0x6FC988u;
label_6fc988:
    // 0x6fc988: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x6fc988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x6fc98c: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x6fc98cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x6fc990: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FC990u;
    {
        const bool branch_taken_0x6fc990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FC994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC990u;
        // 0x6fc994: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fc990) {
            ctx->pc = 0x6FC9A0u;
            goto label_6fc9a0;
        }
    }
    ctx->pc = 0x6FC998u;
    // 0x6fc998: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6fc998u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6fc99c:
    // 0x6fc99c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6fc99cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6fc9a0:
    // 0x6fc9a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fc9a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fc9a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fc9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fc9a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fc9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fc9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6FC9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FC9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FC9ACu;
        // 0x6fc9b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FC9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FC9B4u;
}
