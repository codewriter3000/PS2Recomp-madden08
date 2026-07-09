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

// Function: sub_0049E748
// Address: 0x49e748 - 0x49e7a8
void sub_0049E748_0x49e748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049E748_0x49e748");
#endif

    switch (ctx->pc) {
        case 0x49e770u: goto label_49e770;
        case 0x49e790u: goto label_49e790;
        default: break;
    }

    ctx->pc = 0x49e748u;

    // 0x49e748: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x49e748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x49e74c: 0x30c700ff  andi        $a3, $a2, 0xFF
    ctx->pc = 0x49e74cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x49e750: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x49e750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x49e754: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x49e754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x49e758: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x49e758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e75c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49e75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49e760: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x49e760u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e764: 0x9605000a  lhu         $a1, 0xA($s0)
    ctx->pc = 0x49e764u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x49e768: 0xc127900  jal         func_49E400
    ctx->pc = 0x49E768u;
    SET_GPR_U32(ctx, 31, 0x49E770u);
    ctx->pc = 0x49E76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E768u;
    // 0x49e76c: 0x9606000c  lhu         $a2, 0xC($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E400u, 0x49E768u, 0x49E770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E770u;
label_49e770:
    // 0x49e770: 0x96070008  lhu         $a3, 0x8($s0)
    ctx->pc = 0x49e770u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x49e774: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x49e774u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e778: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x49e778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x49e77c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x49e77cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x49e780: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49e780u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49e784: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x49e784u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x49e788: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x49E788u;
    SET_GPR_U32(ctx, 31, 0x49E790u);
    ctx->pc = 0x49E78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E788u;
    // 0x49e78c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x49E788u, 0x49E790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E790u;
label_49e790:
    // 0x49e790: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x49e790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49e794: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x49e794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49e798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49e798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49e79c: 0x3e00008  jr          $ra
    ctx->pc = 0x49E79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E79Cu;
        // 0x49e7a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E7A4u;
    // 0x49e7a4: 0x0  nop
    ctx->pc = 0x49e7a4u;
    // NOP
}
