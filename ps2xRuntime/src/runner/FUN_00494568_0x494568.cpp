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

// Function: FUN_00494568
// Address: 0x494568 - 0x4945e0
void FUN_00494568_0x494568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00494568_0x494568");
#endif

    switch (ctx->pc) {
        case 0x49459cu: goto label_49459c;
        default: break;
    }

    ctx->pc = 0x494568u;

    // 0x494568: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x494568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x49456c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x49456cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494570: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x494570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x494574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x494574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494578: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x494578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49457c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x49457cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x494580: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x494580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494584: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x494584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x494588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x494588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49458c: 0x24a5ddd0  addiu       $a1, $a1, -0x2230
    ctx->pc = 0x49458cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958544));
    // 0x494590: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x494590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x494594: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x494594u;
    SET_GPR_U32(ctx, 31, 0x49459Cu);
    ctx->pc = 0x494598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x494594u;
    // 0x494598: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x494594u, 0x49459Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49459Cu;
label_49459c:
    // 0x49459c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x49459cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4945a0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x4945a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4945a4: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4945A4u;
    {
        const bool branch_taken_0x4945a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4945a4) {
            ctx->pc = 0x4945A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4945A4u;
            // 0x4945a8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4945BCu;
            goto label_4945bc;
        }
    }
    ctx->pc = 0x4945ACu;
    // 0x4945ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4945acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4945b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4945b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4945b4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x4945b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x4945b8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4945b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_4945bc:
    // 0x4945bc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4945BCu;
    {
        const bool branch_taken_0x4945bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4945C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4945BCu;
        // 0x4945c0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4945bc) {
            ctx->pc = 0x4945D0u;
            goto label_4945d0;
        }
    }
    ctx->pc = 0x4945C4u;
    // 0x4945c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4945c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4945c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4945c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4945cc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x4945ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_4945d0:
    // 0x4945d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4945d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4945d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4945d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4945d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4945D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4945DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4945D8u;
        // 0x4945dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4945D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4945E0u;
}
