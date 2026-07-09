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

// Function: sub_00225958
// Address: 0x225958 - 0x225a30
void sub_00225958_0x225958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00225958_0x225958");
#endif

    switch (ctx->pc) {
        case 0x225978u: goto label_225978;
        case 0x2259a0u: goto label_2259a0;
        case 0x2259b4u: goto label_2259b4;
        case 0x2259e4u: goto label_2259e4;
        case 0x2259f8u: goto label_2259f8;
        case 0x225a04u: goto label_225a04;
        case 0x225a14u: goto label_225a14;
        default: break;
    }

    ctx->pc = 0x225958u;

    // 0x225958: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x225958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22595c: 0x24040042  addiu       $a0, $zero, 0x42
    ctx->pc = 0x22595cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 66));
    // 0x225960: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x225960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x225964: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x225964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225968: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x225968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22596c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x22596cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x225970: 0xc197a10  jal         func_65E840
    ctx->pc = 0x225970u;
    SET_GPR_U32(ctx, 31, 0x225978u);
    ctx->pc = 0x225974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225970u;
    // 0x225974: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x225970u, 0x225978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225978u;
label_225978:
    // 0x225978: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225978u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22597c: 0x16000027  bnez        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x22597Cu;
    {
        const bool branch_taken_0x22597c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x225980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22597Cu;
        // 0x225980: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22597c) {
            ctx->pc = 0x225A1Cu;
            goto label_225a1c;
        }
    }
    ctx->pc = 0x225984u;
    // 0x225984: 0x3c100014  lui         $s0, 0x14
    ctx->pc = 0x225984u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)20 << 16));
    // 0x225988: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x225988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22598c: 0x26104698  addiu       $s0, $s0, 0x4698
    ctx->pc = 0x22598cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18072));
    // 0x225990: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225994: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x225994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225998: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225998u;
    SET_GPR_U32(ctx, 31, 0x2259A0u);
    ctx->pc = 0x22599Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225998u;
    // 0x22599c: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225998u, 0x2259A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2259A0u;
label_2259a0:
    // 0x2259a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2259a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2259a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2259a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2259a8: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x2259a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2259ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2259ACu;
    SET_GPR_U32(ctx, 31, 0x2259B4u);
    ctx->pc = 0x2259B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2259ACu;
    // 0x2259b0: 0x2407000b  addiu       $a3, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2259ACu, 0x2259B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2259B4u;
label_2259b4:
    // 0x2259b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2259b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2259b8: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2259B8u;
    {
        const bool branch_taken_0x2259b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2259BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2259B8u;
        // 0x2259bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2259b8) {
            ctx->pc = 0x225A1Cu;
            goto label_225a1c;
        }
    }
    ctx->pc = 0x2259C0u;
    // 0x2259c0: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x2259c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2259c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2259c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2259c8: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x2259c8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2259cc: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x2259ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2259d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2259d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2259d4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2259d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2259d8: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x2259d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x2259dc: 0xc08835a  jal         func_220D68
    ctx->pc = 0x2259DCu;
    SET_GPR_U32(ctx, 31, 0x2259E4u);
    ctx->pc = 0x2259E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2259DCu;
    // 0x2259e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D68u, 0x2259DCu, 0x2259E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2259E4u;
label_2259e4:
    // 0x2259e4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2259e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2259e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2259e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2259ec: 0x24a546d0  addiu       $a1, $a1, 0x46D0
    ctx->pc = 0x2259ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18128));
    // 0x2259f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2259F0u;
    SET_GPR_U32(ctx, 31, 0x2259F8u);
    ctx->pc = 0x2259F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2259F0u;
    // 0x2259f4: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2259F0u, 0x2259F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2259F8u;
label_2259f8:
    // 0x2259f8: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x2259f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2259fc: 0xc089c30  jal         func_2270C0
    ctx->pc = 0x2259FCu;
    SET_GPR_U32(ctx, 31, 0x225A04u);
    ctx->pc = 0x225A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2259FCu;
    // 0x225a00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2270C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2270C0u, 0x2259FCu, 0x225A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225A04u;
label_225a04:
    // 0x225a04: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x225A04u;
    {
        const bool branch_taken_0x225a04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x225A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A04u;
        // 0x225a08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a04) {
            ctx->pc = 0x225A1Cu;
            goto label_225a1c;
        }
    }
    ctx->pc = 0x225A0Cu;
    // 0x225a0c: 0xc087dc2  jal         func_21F708
    ctx->pc = 0x225A0Cu;
    SET_GPR_U32(ctx, 31, 0x225A14u);
    ctx->pc = 0x225A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225A0Cu;
    // 0x225a10: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21F708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21F708u, 0x225A0Cu, 0x225A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225A14u;
label_225a14:
    // 0x225a14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225a18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x225a18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_225a1c:
    // 0x225a1c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x225a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225a20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x225a20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225a24: 0x3e00008  jr          $ra
    ctx->pc = 0x225A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A24u;
        // 0x225a28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225A2Cu;
    // 0x225a2c: 0x0  nop
    ctx->pc = 0x225a2cu;
    // NOP
}
