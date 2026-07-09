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

// Function: sub_00254900
// Address: 0x254900 - 0x2549a8
void sub_00254900_0x254900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00254900_0x254900");
#endif

    switch (ctx->pc) {
        case 0x254930u: goto label_254930;
        case 0x254944u: goto label_254944;
        case 0x254958u: goto label_254958;
        case 0x254970u: goto label_254970;
        case 0x25498cu: goto label_25498c;
        default: break;
    }

    ctx->pc = 0x254900u;

    // 0x254900: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x254900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x254904: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x254904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x254908: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x254908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x25490c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x25490cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x254910: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x254910u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254914: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x254914u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254918: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x254918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x25491c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25491cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x254920: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x254920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254924: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x254924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x254928: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x254928u;
    SET_GPR_U32(ctx, 31, 0x254930u);
    ctx->pc = 0x25492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254928u;
    // 0x25492c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x254928u, 0x254930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254930u;
label_254930:
    // 0x254930: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x254930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x254934: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x254934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254938: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x254938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25493c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25493Cu;
    SET_GPR_U32(ctx, 31, 0x254944u);
    ctx->pc = 0x254940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25493Cu;
    // 0x254940: 0x2406000e  addiu       $a2, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25493Cu, 0x254944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254944u;
label_254944:
    // 0x254944: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x254948: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x254948u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25494c: 0x24a51cf0  addiu       $a1, $a1, 0x1CF0
    ctx->pc = 0x25494cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
    // 0x254950: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254950u;
    SET_GPR_U32(ctx, 31, 0x254958u);
    ctx->pc = 0x254954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254950u;
    // 0x254954: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254950u, 0x254958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254958u;
label_254958:
    // 0x254958: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x254958u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25495c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25495cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254960: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x254960u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254964: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x254964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254968: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x254968u;
    SET_GPR_U32(ctx, 31, 0x254970u);
    ctx->pc = 0x25496Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254968u;
    // 0x25496c: 0x24a53fb0  addiu       $a1, $a1, 0x3FB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x254968u, 0x254970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x254970u;
label_254970:
    // 0x254970: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x254970u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x254974: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x254974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254978: 0x26450001  addiu       $a1, $s2, 0x1
    ctx->pc = 0x254978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25497c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x25497cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254980: 0x24c6bcf0  addiu       $a2, $a2, -0x4310
    ctx->pc = 0x254980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950128));
    // 0x254984: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x254984u;
    SET_GPR_U32(ctx, 31, 0x25498Cu);
    ctx->pc = 0x254988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x254984u;
    // 0x254988: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x254984u, 0x25498Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25498Cu;
label_25498c:
    // 0x25498c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x25498cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x254990: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x254990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x254994: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x254994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x254998: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x254998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25499c: 0x3e00008  jr          $ra
    ctx->pc = 0x25499Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2549A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25499Cu;
        // 0x2549a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25499Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2549A4u;
    // 0x2549a4: 0x0  nop
    ctx->pc = 0x2549a4u;
    // NOP
}
