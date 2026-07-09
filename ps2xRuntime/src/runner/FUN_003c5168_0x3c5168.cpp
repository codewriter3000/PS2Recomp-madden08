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

// Function: FUN_003c5168
// Address: 0x3c5168 - 0x3c51e0
void FUN_003c5168_0x3c5168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c5168_0x3c5168");
#endif

    switch (ctx->pc) {
        case 0x3c519cu: goto label_3c519c;
        case 0x3c51a8u: goto label_3c51a8;
        case 0x3c51b4u: goto label_3c51b4;
        case 0x3c51c8u: goto label_3c51c8;
        default: break;
    }

    ctx->pc = 0x3c5168u;

    // 0x3c5168: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c5168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3c516c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c516cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c5170: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c5170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3c5174: 0x24423110  addiu       $v0, $v0, 0x3110
    ctx->pc = 0x3c5174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12560));
    // 0x3c5178: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c5178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3c517c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3c517cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5180: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c5180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3c5184: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3c5184u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3c5188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c518c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c518cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5190: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3c5190u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x3c5194: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x3C5194u;
    SET_GPR_U32(ctx, 31, 0x3C519Cu);
    ctx->pc = 0x3C5198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5194u;
    // 0x3c5198: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3C5194u, 0x3C519Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C519Cu;
label_3c519c:
    // 0x3c519c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c519cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c51a0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x3C51A0u;
    SET_GPR_U32(ctx, 31, 0x3C51A8u);
    ctx->pc = 0x3C51A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C51A0u;
    // 0x3c51a4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x3C51A0u, 0x3C51A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C51A8u;
label_3c51a8:
    // 0x3c51a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c51a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c51ac: 0xc115cda  jal         func_457368
    ctx->pc = 0x3C51ACu;
    SET_GPR_U32(ctx, 31, 0x3C51B4u);
    ctx->pc = 0x3C51B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C51ACu;
    // 0x3c51b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C51ACu, 0x3C51B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C51B4u;
label_3c51b4:
    // 0x3c51b4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c51b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c51b8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C51B8u;
    {
        const bool branch_taken_0x3c51b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C51BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C51B8u;
        // 0x3c51bc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c51b8) {
            ctx->pc = 0x3C51CCu;
            goto label_3c51cc;
        }
    }
    ctx->pc = 0x3C51C0u;
    // 0x3c51c0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C51C0u;
    SET_GPR_U32(ctx, 31, 0x3C51C8u);
    ctx->pc = 0x3C51C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C51C0u;
    // 0x3c51c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C51C0u, 0x3C51C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C51C8u;
label_3c51c8:
    // 0x3c51c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c51c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c51cc:
    // 0x3c51cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c51ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c51d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c51d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c51d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c51d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c51d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3C51D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C51DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C51D8u;
        // 0x3c51dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C51D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C51E0u;
}
