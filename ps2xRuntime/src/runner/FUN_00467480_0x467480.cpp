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

// Function: FUN_00467480
// Address: 0x467480 - 0x4674f8
void FUN_00467480_0x467480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00467480_0x467480");
#endif

    switch (ctx->pc) {
        case 0x4674b4u: goto label_4674b4;
        case 0x4674c0u: goto label_4674c0;
        case 0x4674ccu: goto label_4674cc;
        case 0x4674e0u: goto label_4674e0;
        default: break;
    }

    ctx->pc = 0x467480u;

    // 0x467480: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x467484: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467488: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46748c: 0x24425c60  addiu       $v0, $v0, 0x5C60
    ctx->pc = 0x46748cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23648));
    // 0x467490: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x467494: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x467494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467498: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46749c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x46749cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4674a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4674a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4674a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4674a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4674a8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4674a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4674ac: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x4674ACu;
    SET_GPR_U32(ctx, 31, 0x4674B4u);
    ctx->pc = 0x4674B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4674ACu;
    // 0x4674b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x4674ACu, 0x4674B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4674B4u;
label_4674b4:
    // 0x4674b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4674b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4674b8: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x4674B8u;
    SET_GPR_U32(ctx, 31, 0x4674C0u);
    ctx->pc = 0x4674BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4674B8u;
    // 0x4674bc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x4674B8u, 0x4674C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4674C0u;
label_4674c0:
    // 0x4674c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4674c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4674c4: 0xc115cda  jal         func_457368
    ctx->pc = 0x4674C4u;
    SET_GPR_U32(ctx, 31, 0x4674CCu);
    ctx->pc = 0x4674C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4674C4u;
    // 0x4674c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x4674C4u, 0x4674CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4674CCu;
label_4674cc:
    // 0x4674cc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x4674ccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4674d0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4674D0u;
    {
        const bool branch_taken_0x4674d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4674D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4674D0u;
        // 0x4674d4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4674d0) {
            ctx->pc = 0x4674E4u;
            goto label_4674e4;
        }
    }
    ctx->pc = 0x4674D8u;
    // 0x4674d8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x4674D8u;
    SET_GPR_U32(ctx, 31, 0x4674E0u);
    ctx->pc = 0x4674DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4674D8u;
    // 0x4674dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x4674D8u, 0x4674E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4674E0u;
label_4674e0:
    // 0x4674e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4674e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4674e4:
    // 0x4674e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4674e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4674e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4674e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4674ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4674ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4674f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4674F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4674F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4674F0u;
        // 0x4674f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4674F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4674F8u;
}
