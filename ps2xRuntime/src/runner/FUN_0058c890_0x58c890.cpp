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

// Function: FUN_0058c890
// Address: 0x58c890 - 0x58c91c
void FUN_0058c890_0x58c890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058c890_0x58c890");
#endif

    switch (ctx->pc) {
        case 0x58c8b0u: goto label_58c8b0;
        case 0x58c8d0u: goto label_58c8d0;
        case 0x58c8e4u: goto label_58c8e4;
        case 0x58c8f4u: goto label_58c8f4;
        case 0x58c904u: goto label_58c904;
        default: break;
    }

    ctx->pc = 0x58c890u;

    // 0x58c890: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58c890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58c894: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58c894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58c898: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58c898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c89c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58c89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58c8a0: 0x26110014  addiu       $s1, $s0, 0x14
    ctx->pc = 0x58c8a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x58c8a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58c8a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58c8a8: 0xc162e5c  jal         func_58B970
    ctx->pc = 0x58C8A8u;
    SET_GPR_U32(ctx, 31, 0x58C8B0u);
    ctx->pc = 0x58C8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C8A8u;
    // 0x58c8ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B970u, 0x58C8A8u, 0x58C8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C8B0u;
label_58c8b0:
    // 0x58c8b0: 0x26050040  addiu       $a1, $s0, 0x40
    ctx->pc = 0x58c8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x58c8b4: 0x2606007c  addiu       $a2, $s0, 0x7C
    ctx->pc = 0x58c8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x58c8b8: 0x260700b8  addiu       $a3, $s0, 0xB8
    ctx->pc = 0x58c8b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
    // 0x58c8bc: 0x26080108  addiu       $t0, $s0, 0x108
    ctx->pc = 0x58c8bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 264));
    // 0x58c8c0: 0x2609011c  addiu       $t1, $s0, 0x11C
    ctx->pc = 0x58c8c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 284));
    // 0x58c8c4: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x58c8c4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x58c8c8: 0xc162e6a  jal         func_58B9A8
    ctx->pc = 0x58C8C8u;
    SET_GPR_U32(ctx, 31, 0x58C8D0u);
    ctx->pc = 0x58C8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C8C8u;
    // 0x58c8cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B9A8u, 0x58C8C8u, 0x58C8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C8D0u;
label_58c8d0:
    // 0x58c8d0: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x58c8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x58c8d4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x58c8d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x58c8d8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58c8d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58c8dc: 0xc162e80  jal         func_58BA00
    ctx->pc = 0x58C8DCu;
    SET_GPR_U32(ctx, 31, 0x58C8E4u);
    ctx->pc = 0x58C8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C8DCu;
    // 0x58c8e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA00u, 0x58C8DCu, 0x58C8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C8E4u;
label_58c8e4:
    // 0x58c8e4: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x58c8e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x58c8e8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58c8e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58c8ec: 0xc162e82  jal         func_58BA08
    ctx->pc = 0x58C8ECu;
    SET_GPR_U32(ctx, 31, 0x58C8F4u);
    ctx->pc = 0x58C8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C8ECu;
    // 0x58c8f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA08u, 0x58C8ECu, 0x58C8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C8F4u;
label_58c8f4:
    // 0x58c8f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x58c8f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x58c8f8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x58c8f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58c8fc: 0xc162e84  jal         func_58BA10
    ctx->pc = 0x58C8FCu;
    SET_GPR_U32(ctx, 31, 0x58C904u);
    ctx->pc = 0x58C900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C8FCu;
    // 0x58c900: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BA10u, 0x58C8FCu, 0x58C904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C904u;
label_58c904:
    // 0x58c904: 0xa200003c  sb          $zero, 0x3C($s0)
    ctx->pc = 0x58c904u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 0));
    // 0x58c908: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58c908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58c90c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58c90cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58c910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58c910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58c914: 0x3e00008  jr          $ra
    ctx->pc = 0x58C914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C914u;
        // 0x58c918: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58C914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58C91Cu;
}
