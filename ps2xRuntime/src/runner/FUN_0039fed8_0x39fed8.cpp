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

// Function: FUN_0039fed8
// Address: 0x39fed8 - 0x39ffa0
void FUN_0039fed8_0x39fed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039fed8_0x39fed8");
#endif

    switch (ctx->pc) {
        case 0x39fef8u: goto label_39fef8;
        case 0x39ff0cu: goto label_39ff0c;
        case 0x39ff1cu: goto label_39ff1c;
        case 0x39ff2cu: goto label_39ff2c;
        case 0x39ff40u: goto label_39ff40;
        case 0x39ff4cu: goto label_39ff4c;
        case 0x39ff64u: goto label_39ff64;
        case 0x39ff6cu: goto label_39ff6c;
        case 0x39ff84u: goto label_39ff84;
        default: break;
    }

    ctx->pc = 0x39fed8u;

    // 0x39fed8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x39fed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x39fedc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39fee0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x39fee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x39fee4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x39fee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x39fee8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39FEE8u;
    {
        const bool branch_taken_0x39fee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FEE8u;
        // 0x39feec: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fee8) {
            ctx->pc = 0x39FF00u;
            goto label_39ff00;
        }
    }
    ctx->pc = 0x39FEF0u;
    // 0x39fef0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39FEF0u;
    SET_GPR_U32(ctx, 31, 0x39FEF8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FEF0u, 0x39FEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FEF8u;
label_39fef8:
    // 0x39fef8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x39FEF8u;
    {
        const bool branch_taken_0x39fef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FEF8u;
        // 0x39fefc: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fef8) {
            ctx->pc = 0x39FF90u;
            goto label_39ff90;
        }
    }
    ctx->pc = 0x39FF00u;
label_39ff00:
    // 0x39ff00: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x39ff00u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x39ff04: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39FF04u;
    SET_GPR_U32(ctx, 31, 0x39FF0Cu);
    ctx->pc = 0x39FF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF04u;
    // 0x39ff08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FF04u, 0x39FF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF0Cu;
label_39ff0c:
    // 0x39ff0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39ff0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ff10: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x39ff10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x39ff14: 0xc0e37f4  jal         func_38DFD0
    ctx->pc = 0x39FF14u;
    SET_GPR_U32(ctx, 31, 0x39FF1Cu);
    ctx->pc = 0x39FF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF14u;
    // 0x39ff18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x39FF14u, 0x39FF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF1Cu;
label_39ff1c:
    // 0x39ff1c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39ff1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ff20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39ff20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ff24: 0xc0e7f08  jal         func_39FC20
    ctx->pc = 0x39FF24u;
    SET_GPR_U32(ctx, 31, 0x39FF2Cu);
    ctx->pc = 0x39FF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF24u;
    // 0x39ff28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FC20u, 0x39FF24u, 0x39FF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF2Cu;
label_39ff2c:
    // 0x39ff2c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x39FF2Cu;
    {
        const bool branch_taken_0x39ff2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF2Cu;
        // 0x39ff30: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ff2c) {
            ctx->pc = 0x39FF78u;
            goto label_39ff78;
        }
    }
    ctx->pc = 0x39FF34u;
    // 0x39ff34: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39ff34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39ff38: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x39FF38u;
    SET_GPR_U32(ctx, 31, 0x39FF40u);
    ctx->pc = 0x39FF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF38u;
    // 0x39ff3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39FF38u, 0x39FF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF40u;
label_39ff40:
    // 0x39ff40: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x39ff40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x39ff44: 0xc0e37f4  jal         func_38DFD0
    ctx->pc = 0x39FF44u;
    SET_GPR_U32(ctx, 31, 0x39FF4Cu);
    ctx->pc = 0x39FF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF44u;
    // 0x39ff48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x39FF44u, 0x39FF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF4Cu;
label_39ff4c:
    // 0x39ff4c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x39ff4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x39ff50: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x39ff50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39ff54: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x39ff54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x39ff58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39ff58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ff5c: 0xc0e36d4  jal         func_38DB50
    ctx->pc = 0x39FF5Cu;
    SET_GPR_U32(ctx, 31, 0x39FF64u);
    ctx->pc = 0x39FF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF5Cu;
    // 0x39ff60: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DB50u, 0x39FF5Cu, 0x39FF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF64u;
label_39ff64:
    // 0x39ff64: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39FF64u;
    SET_GPR_U32(ctx, 31, 0x39FF6Cu);
    ctx->pc = 0x39FF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF64u;
    // 0x39ff68: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39FF64u, 0x39FF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF6Cu;
label_39ff6c:
    // 0x39ff6c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39ff6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39ff70: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x39FF70u;
    {
        const bool branch_taken_0x39ff70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF70u;
        // 0x39ff74: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ff70) {
            ctx->pc = 0x39FF88u;
            goto label_39ff88;
        }
    }
    ctx->pc = 0x39FF78u;
label_39ff78:
    // 0x39ff78: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x39ff78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x39ff7c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39FF7Cu;
    SET_GPR_U32(ctx, 31, 0x39FF84u);
    ctx->pc = 0x39FF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FF7Cu;
    // 0x39ff80: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39FF7Cu, 0x39FF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FF84u;
label_39ff84:
    // 0x39ff84: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39ff84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39ff88:
    // 0x39ff88: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x39ff88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39ff8c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x39ff8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_39ff90:
    // 0x39ff90: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x39ff90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x39ff94: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x39ff94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x39ff98: 0x3e00008  jr          $ra
    ctx->pc = 0x39FF98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FF98u;
        // 0x39ff9c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FF98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FFA0u;
}
