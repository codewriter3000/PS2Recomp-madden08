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

// Function: FUN_003967c8
// Address: 0x3967c8 - 0x396840
void FUN_003967c8_0x3967c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003967c8_0x3967c8");
#endif

    switch (ctx->pc) {
        case 0x3967fcu: goto label_3967fc;
        case 0x396808u: goto label_396808;
        case 0x396814u: goto label_396814;
        case 0x396828u: goto label_396828;
        default: break;
    }

    ctx->pc = 0x3967c8u;

    // 0x3967c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3967c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3967cc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3967ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3967d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3967d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3967d4: 0x2442ef40  addiu       $v0, $v0, -0x10C0
    ctx->pc = 0x3967d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963008));
    // 0x3967d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3967d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3967dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3967dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3967e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3967e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3967e4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x3967e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x3967e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3967e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3967ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3967ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3967f0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x3967f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x3967f4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x3967F4u;
    SET_GPR_U32(ctx, 31, 0x3967FCu);
    ctx->pc = 0x3967F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3967F4u;
    // 0x3967f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x3967F4u, 0x3967FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3967FCu;
label_3967fc:
    // 0x3967fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3967fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396800: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x396800u;
    SET_GPR_U32(ctx, 31, 0x396808u);
    ctx->pc = 0x396804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396800u;
    // 0x396804: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x396800u, 0x396808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396808u;
label_396808:
    // 0x396808: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x396808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39680c: 0xc115cda  jal         func_457368
    ctx->pc = 0x39680Cu;
    SET_GPR_U32(ctx, 31, 0x396814u);
    ctx->pc = 0x396810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39680Cu;
    // 0x396810: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x39680Cu, 0x396814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396814u;
label_396814:
    // 0x396814: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x396814u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x396818: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x396818u;
    {
        const bool branch_taken_0x396818 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x39681Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396818u;
        // 0x39681c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396818) {
            ctx->pc = 0x39682Cu;
            goto label_39682c;
        }
    }
    ctx->pc = 0x396820u;
    // 0x396820: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x396820u;
    SET_GPR_U32(ctx, 31, 0x396828u);
    ctx->pc = 0x396824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396820u;
    // 0x396824: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x396820u, 0x396828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396828u;
label_396828:
    // 0x396828: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x396828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39682c:
    // 0x39682c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39682cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x396830: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x396830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x396834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x396834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x396838: 0x3e00008  jr          $ra
    ctx->pc = 0x396838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39683Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396838u;
        // 0x39683c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x396840u;
}
