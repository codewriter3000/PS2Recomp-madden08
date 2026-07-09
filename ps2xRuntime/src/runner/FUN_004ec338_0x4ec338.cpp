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

// Function: FUN_004ec338
// Address: 0x4ec338 - 0x4ec3b8
void FUN_004ec338_0x4ec338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ec338_0x4ec338");
#endif

    switch (ctx->pc) {
        case 0x4ec354u: goto label_4ec354;
        case 0x4ec380u: goto label_4ec380;
        case 0x4ec38cu: goto label_4ec38c;
        default: break;
    }

    ctx->pc = 0x4ec338u;

    // 0x4ec338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ec338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ec33c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ec33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ec340: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ec340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec344: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ec344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ec348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec34c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4EC34Cu;
    SET_GPR_U32(ctx, 31, 0x4EC354u);
    ctx->pc = 0x4EC350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC34Cu;
    // 0x4ec350: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4EC34Cu, 0x4EC354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC354u;
label_4ec354:
    // 0x4ec354: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4ec354u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4ec358: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4ec358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ec35c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ec35cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ec360: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ec360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ec364: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4ec364u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec368: 0xa21103fd  sb          $s1, 0x3FD($s0)
    ctx->pc = 0x4ec368u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 17));
    // 0x4ec36c: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x4ec36cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4ec370: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4ec370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4ec374: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4ec374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4ec378: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4EC378u;
    SET_GPR_U32(ctx, 31, 0x4EC380u);
    ctx->pc = 0x4EC37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC378u;
    // 0x4ec37c: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4EC378u, 0x4EC380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC380u;
label_4ec380:
    // 0x4ec380: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ec380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec384: 0xc13b0ae  jal         func_4EC2B8
    ctx->pc = 0x4EC384u;
    SET_GPR_U32(ctx, 31, 0x4EC38Cu);
    ctx->pc = 0x4EC388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC384u;
    // 0x4ec388: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EC2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EC2B8u, 0x4EC384u, 0x4EC38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC38Cu;
label_4ec38c:
    // 0x4ec38c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4ec38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4ec390: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x4ec390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4ec394: 0x3c040004  lui         $a0, 0x4
    ctx->pc = 0x4ec394u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
    // 0x4ec398: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ec398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec39c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ec39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ec3a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec3a4: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x4ec3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x4ec3a8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4ec3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4ec3ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ec3acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ec3b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC3B0u;
        // 0x4ec3b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC3B8u;
}
