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

// Function: FUN_0022b0a0
// Address: 0x22b0a0 - 0x22b150
void FUN_0022b0a0_0x22b0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022b0a0_0x22b0a0");
#endif

    switch (ctx->pc) {
        case 0x22b0f4u: goto label_22b0f4;
        case 0x22b118u: goto label_22b118;
        case 0x22b138u: goto label_22b138;
        default: break;
    }

    ctx->pc = 0x22b0a0u;

    // 0x22b0a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22b0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22b0a4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x22b0a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b0a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x22b0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x22b0ac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b0acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b0b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x22b0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x22b0b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22b0b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b0b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x22b0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x22b0bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x22b0bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b0c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22b0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22b0c4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x22b0c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b0c8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x22b0c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x22b0cc: 0x24a56890  addiu       $a1, $a1, 0x6890
    ctx->pc = 0x22b0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26768));
    // 0x22b0d0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x22b0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x22b0d4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x22b0d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b0d8: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x22b0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
    // 0x22b0dc: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x22b0dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b0e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22b0e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b0e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b0e8: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x22b0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22b0ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B0ECu;
    SET_GPR_U32(ctx, 31, 0x22B0F4u);
    ctx->pc = 0x22B0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B0ECu;
    // 0x22b0f0: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B0ECu, 0x22B0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B0F4u;
label_22b0f4:
    // 0x22b0f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b0f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b0f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x22b0f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b0fc: 0x24a56900  addiu       $a1, $a1, 0x6900
    ctx->pc = 0x22b0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26880));
    // 0x22b100: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x22b100u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b104: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x22b104u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b108: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b10c: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x22b10cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22b110: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B110u;
    SET_GPR_U32(ctx, 31, 0x22B118u);
    ctx->pc = 0x22B114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B110u;
    // 0x22b114: 0x24090002  addiu       $t1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B110u, 0x22B118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B118u;
label_22b118:
    // 0x22b118: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x22b118u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b11c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b11cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b120: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x22b120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b124: 0x24a56970  addiu       $a1, $a1, 0x6970
    ctx->pc = 0x22b124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26992));
    // 0x22b128: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b12c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x22b12cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22b130: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B130u;
    SET_GPR_U32(ctx, 31, 0x22B138u);
    ctx->pc = 0x22B134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B130u;
    // 0x22b134: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B130u, 0x22B138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B138u;
label_22b138:
    // 0x22b138: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x22b138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22b13c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x22b13cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b140: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x22b140u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b144: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22b144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b148: 0x3e00008  jr          $ra
    ctx->pc = 0x22B148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B148u;
        // 0x22b14c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B150u;
}
