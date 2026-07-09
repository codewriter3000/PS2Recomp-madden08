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

// Function: FUN_004c0778
// Address: 0x4c0778 - 0x4c0800
void FUN_004c0778_0x4c0778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c0778_0x4c0778");
#endif

    switch (ctx->pc) {
        case 0x4c078cu: goto label_4c078c;
        case 0x4c079cu: goto label_4c079c;
        case 0x4c07b0u: goto label_4c07b0;
        case 0x4c07d0u: goto label_4c07d0;
        default: break;
    }

    ctx->pc = 0x4c0778u;

    // 0x4c0778: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4c0778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4c077c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4c077cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4c0780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0784: 0xc175d0a  jal         func_5D7428
    ctx->pc = 0x4C0784u;
    SET_GPR_U32(ctx, 31, 0x4C078Cu);
    ctx->pc = 0x4C0788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0784u;
    // 0x4c0788: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7428u, 0x4C0784u, 0x4C078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C078Cu;
label_4c078c:
    // 0x4c078c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4C078Cu;
    {
        const bool branch_taken_0x4c078c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C0790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C078Cu;
        // 0x4c0790: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c078c) {
            ctx->pc = 0x4C07F0u;
            goto label_4c07f0;
        }
    }
    ctx->pc = 0x4C0794u;
    // 0x4c0794: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4C0794u;
    SET_GPR_U32(ctx, 31, 0x4C079Cu);
    ctx->pc = 0x4C0798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0794u;
    // 0x4c0798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4C0794u, 0x4C079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C079Cu;
label_4c079c:
    // 0x4c079c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C079Cu;
    {
        const bool branch_taken_0x4c079c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C079Cu;
        // 0x4c07a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c079c) {
            ctx->pc = 0x4C07B0u;
            goto label_4c07b0;
        }
    }
    ctx->pc = 0x4C07A4u;
    // 0x4c07a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c07a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c07a8: 0xc147406  jal         func_51D018
    ctx->pc = 0x4C07A8u;
    SET_GPR_U32(ctx, 31, 0x4C07B0u);
    ctx->pc = 0x4C07ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C07A8u;
    // 0x4c07ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4C07A8u, 0x4C07B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C07B0u;
label_4c07b0:
    // 0x4c07b0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4c07b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4c07b4: 0x24070050  addiu       $a3, $zero, 0x50
    ctx->pc = 0x4c07b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x4c07b8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4c07b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4c07bc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4c07bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c07c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c07c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c07c4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c07c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c07c8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4C07C8u;
    SET_GPR_U32(ctx, 31, 0x4C07D0u);
    ctx->pc = 0x4C07CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C07C8u;
    // 0x4c07cc: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4C07C8u, 0x4C07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C07D0u;
label_4c07d0:
    // 0x4c07d0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4c07d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4c07d4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x4c07d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4c07d8: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4c07d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c07dc: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4c07dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c07e0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4c07e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4c07e4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4c07e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4c07e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c07e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c07ec: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4c07ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_4c07f0:
    // 0x4c07f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4c07f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c07f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c07f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c07f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4C07F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C07FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C07F8u;
        // 0x4c07fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C07F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0800u;
}
