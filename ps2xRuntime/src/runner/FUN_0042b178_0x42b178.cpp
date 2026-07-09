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

// Function: FUN_0042b178
// Address: 0x42b178 - 0x42b220
void FUN_0042b178_0x42b178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042b178_0x42b178");
#endif

    switch (ctx->pc) {
        case 0x42b18cu: goto label_42b18c;
        case 0x42b194u: goto label_42b194;
        case 0x42b1a8u: goto label_42b1a8;
        case 0x42b1d4u: goto label_42b1d4;
        case 0x42b1e8u: goto label_42b1e8;
        case 0x42b210u: goto label_42b210;
        default: break;
    }

    ctx->pc = 0x42b178u;

    // 0x42b178: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42b178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42b17c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42b17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42b180: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b184: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42B184u;
    SET_GPR_U32(ctx, 31, 0x42B18Cu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42B184u, 0x42B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B18Cu;
label_42b18c:
    // 0x42b18c: 0xc151454  jal         func_545150
    ctx->pc = 0x42B18Cu;
    SET_GPR_U32(ctx, 31, 0x42B194u);
    ctx->pc = 0x42B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B18Cu;
    // 0x42b190: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x42B18Cu, 0x42B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B194u;
label_42b194:
    // 0x42b194: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42b194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b198: 0x5200001e  beql        $s0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x42B198u;
    {
        const bool branch_taken_0x42b198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x42b198) {
            ctx->pc = 0x42B19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B198u;
            // 0x42b19c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B214u;
            goto label_42b214;
        }
    }
    ctx->pc = 0x42B1A0u;
    // 0x42b1a0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x42B1A0u;
    SET_GPR_U32(ctx, 31, 0x42B1A8u);
    ctx->pc = 0x42B1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B1A0u;
    // 0x42b1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x42B1A0u, 0x42B1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B1A8u;
label_42b1a8:
    // 0x42b1a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42b1a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42b1ac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42b1acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42b1b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42b1b4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x42b1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x42b1b8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x42b1b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b1bc: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x42b1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x42b1c0: 0x24070025  addiu       $a3, $zero, 0x25
    ctx->pc = 0x42b1c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x42b1c4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x42b1c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x42b1c8: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x42b1c8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x42b1cc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x42B1CCu;
    SET_GPR_U32(ctx, 31, 0x42B1D4u);
    ctx->pc = 0x42B1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B1CCu;
    // 0x42b1d0: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x42B1CCu, 0x42B1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B1D4u;
label_42b1d4:
    // 0x42b1d4: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x42b1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x42b1d8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42b1d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b1dc: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x42b1dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x42b1e0: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x42B1E0u;
    SET_GPR_U32(ctx, 31, 0x42B1E8u);
    ctx->pc = 0x42B1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B1E0u;
    // 0x42b1e4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x42B1E0u, 0x42B1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B1E8u;
label_42b1e8:
    // 0x42b1e8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x42b1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x42b1ec: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x42b1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x42b1f0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x42b1f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x42b1f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42b1f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42b1f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x42b1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b1fc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x42b1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x42b200: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x42b200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    // 0x42b204: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x42b204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x42b208: 0xc12cc70  jal         func_4B31C0
    ctx->pc = 0x42B208u;
    SET_GPR_U32(ctx, 31, 0x42B210u);
    ctx->pc = 0x42B20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B208u;
    // 0x42b20c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B31C0u, 0x42B208u, 0x42B210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B210u;
label_42b210:
    // 0x42b210: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42b210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_42b214:
    // 0x42b214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b218: 0x3e00008  jr          $ra
    ctx->pc = 0x42B218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B218u;
        // 0x42b21c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B220u;
}
