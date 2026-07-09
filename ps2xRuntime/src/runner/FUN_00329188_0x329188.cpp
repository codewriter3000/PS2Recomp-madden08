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

// Function: FUN_00329188
// Address: 0x329188 - 0x3291ec
void FUN_00329188_0x329188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00329188_0x329188");
#endif

    switch (ctx->pc) {
        case 0x3291b8u: goto label_3291b8;
        case 0x3291c4u: goto label_3291c4;
        case 0x3291d8u: goto label_3291d8;
        default: break;
    }

    ctx->pc = 0x329188u;

    // 0x329188: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32918c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32918cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x329190: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x329194: 0x24427670  addiu       $v0, $v0, 0x7670
    ctx->pc = 0x329194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30320));
    // 0x329198: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32919c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32919cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3291a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3291a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3291a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3291a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3291a8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3291a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3291ac: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3291acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3291b0: 0xc0c4480  jal         func_311200
    ctx->pc = 0x3291B0u;
    SET_GPR_U32(ctx, 31, 0x3291B8u);
    ctx->pc = 0x3291B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3291B0u;
    // 0x3291b4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x3291B0u, 0x3291B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3291B8u;
label_3291b8:
    // 0x3291b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3291b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3291bc: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x3291BCu;
    SET_GPR_U32(ctx, 31, 0x3291C4u);
    ctx->pc = 0x3291C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3291BCu;
    // 0x3291c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x3291BCu, 0x3291C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3291C4u;
label_3291c4:
    // 0x3291c4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3291c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3291c8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3291C8u;
    {
        const bool branch_taken_0x3291c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3291CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3291C8u;
        // 0x3291cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3291c8) {
            ctx->pc = 0x3291D8u;
            goto label_3291d8;
        }
    }
    ctx->pc = 0x3291D0u;
    // 0x3291d0: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3291D0u;
    SET_GPR_U32(ctx, 31, 0x3291D8u);
    ctx->pc = 0x3291D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3291D0u;
    // 0x3291d4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3291D0u, 0x3291D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3291D8u;
label_3291d8:
    // 0x3291d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3291d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3291dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3291dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3291e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3291e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3291e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3291E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3291E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3291E4u;
        // 0x3291e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3291E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3291ECu;
}
