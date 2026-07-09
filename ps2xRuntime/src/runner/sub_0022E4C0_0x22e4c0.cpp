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

// Function: sub_0022E4C0
// Address: 0x22e4c0 - 0x22e540
void sub_0022E4C0_0x22e4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E4C0_0x22e4c0");
#endif

    switch (ctx->pc) {
        case 0x22e4f8u: goto label_22e4f8;
        case 0x22e508u: goto label_22e508;
        case 0x22e524u: goto label_22e524;
        default: break;
    }

    ctx->pc = 0x22e4c0u;

    // 0x22e4c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22e4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22e4c4: 0x9782db98  lhu         $v0, -0x2468($gp)
    ctx->pc = 0x22e4c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957976)));
    // 0x22e4c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x22e4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x22e4cc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x22e4ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x22e4d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x22e4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x22e4d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x22e4d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e4d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x22e4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x22e4dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22e4dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e4e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22e4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22e4e4: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x22e4e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22e4e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x22E4E8u;
    {
        const bool branch_taken_0x22e4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E4E8u;
        // 0x22e4ec: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e4e8) {
            ctx->pc = 0x22E510u;
            goto label_22e510;
        }
    }
    ctx->pc = 0x22E4F0u;
    // 0x22e4f0: 0xc08b970  jal         func_22E5C0
    ctx->pc = 0x22E4F0u;
    SET_GPR_U32(ctx, 31, 0x22E4F8u);
    ctx->pc = 0x22E4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E4F0u;
    // 0x22e4f4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E5C0u, 0x22E4F0u, 0x22E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E4F8u;
label_22e4f8:
    // 0x22e4f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22e4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e4fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22e4fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e500: 0xc08b984  jal         func_22E610
    ctx->pc = 0x22E500u;
    SET_GPR_U32(ctx, 31, 0x22E508u);
    ctx->pc = 0x22E504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E500u;
    // 0x22e504: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22E610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22E610u, 0x22E500u, 0x22E508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E508u;
label_22e508:
    // 0x22e508: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22E508u;
    {
        const bool branch_taken_0x22e508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E508u;
        // 0x22e50c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e508) {
            ctx->pc = 0x22E528u;
            goto label_22e528;
        }
    }
    ctx->pc = 0x22E510u;
label_22e510:
    // 0x22e510: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22e510u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22e514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22e514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e518: 0x24a5b278  addiu       $a1, $a1, -0x4D88
    ctx->pc = 0x22e518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
    // 0x22e51c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x22E51Cu;
    SET_GPR_U32(ctx, 31, 0x22E524u);
    ctx->pc = 0x22E520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22E51Cu;
    // 0x22e520: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x22E51Cu, 0x22E524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E524u;
label_22e524:
    // 0x22e524: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x22e524u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_22e528:
    // 0x22e528: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x22e528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e52c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x22e52cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e534: 0x3e00008  jr          $ra
    ctx->pc = 0x22E534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E534u;
        // 0x22e538: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E53Cu;
    // 0x22e53c: 0x0  nop
    ctx->pc = 0x22e53cu;
    // NOP
}
