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

// Function: FUN_0039ffa0
// Address: 0x39ffa0 - 0x3a0068
void FUN_0039ffa0_0x39ffa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ffa0_0x39ffa0");
#endif

    switch (ctx->pc) {
        case 0x39ffc0u: goto label_39ffc0;
        case 0x39ffd4u: goto label_39ffd4;
        case 0x39ffe4u: goto label_39ffe4;
        case 0x39fff4u: goto label_39fff4;
        case 0x3a0008u: goto label_3a0008;
        case 0x3a0014u: goto label_3a0014;
        case 0x3a002cu: goto label_3a002c;
        case 0x3a0034u: goto label_3a0034;
        case 0x3a004cu: goto label_3a004c;
        default: break;
    }

    ctx->pc = 0x39ffa0u;

    // 0x39ffa0: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x39ffa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x39ffa4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ffa8: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x39ffa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
    // 0x39ffac: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x39ffacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
    // 0x39ffb0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39FFB0u;
    {
        const bool branch_taken_0x39ffb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FFB0u;
        // 0x39ffb4: 0xffbf0120  sd          $ra, 0x120($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ffb0) {
            ctx->pc = 0x39FFC8u;
            goto label_39ffc8;
        }
    }
    ctx->pc = 0x39FFB8u;
    // 0x39ffb8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39FFB8u;
    SET_GPR_U32(ctx, 31, 0x39FFC0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FFB8u, 0x39FFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FFC0u;
label_39ffc0:
    // 0x39ffc0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x39FFC0u;
    {
        const bool branch_taken_0x39ffc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FFC0u;
        // 0x39ffc4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ffc0) {
            ctx->pc = 0x3A0058u;
            goto label_3a0058;
        }
    }
    ctx->pc = 0x39FFC8u;
label_39ffc8:
    // 0x39ffc8: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x39ffc8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x39ffcc: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39FFCCu;
    SET_GPR_U32(ctx, 31, 0x39FFD4u);
    ctx->pc = 0x39FFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FFCCu;
    // 0x39ffd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FFCCu, 0x39FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FFD4u;
label_39ffd4:
    // 0x39ffd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39ffd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ffd8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x39ffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x39ffdc: 0xc0e37f4  jal         func_38DFD0
    ctx->pc = 0x39FFDCu;
    SET_GPR_U32(ctx, 31, 0x39FFE4u);
    ctx->pc = 0x39FFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FFDCu;
    // 0x39ffe0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x39FFDCu, 0x39FFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FFE4u;
label_39ffe4:
    // 0x39ffe4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x39ffe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ffe8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39ffe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ffec: 0xc0e7f08  jal         func_39FC20
    ctx->pc = 0x39FFECu;
    SET_GPR_U32(ctx, 31, 0x39FFF4u);
    ctx->pc = 0x39FFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FFECu;
    // 0x39fff0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FC20u, 0x39FFECu, 0x39FFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FFF4u;
label_39fff4:
    // 0x39fff4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x39FFF4u;
    {
        const bool branch_taken_0x39fff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FFF4u;
        // 0x39fff8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fff4) {
            ctx->pc = 0x3A0040u;
            goto label_3a0040;
        }
    }
    ctx->pc = 0x39FFFCu;
    // 0x39fffc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39fffcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a0000: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3A0000u;
    SET_GPR_U32(ctx, 31, 0x3A0008u);
    ctx->pc = 0x3A0004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0000u;
    // 0x3a0004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A0000u, 0x3A0008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0008u;
label_3a0008:
    // 0x3a0008: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a000c: 0xc0e37f4  jal         func_38DFD0
    ctx->pc = 0x3A000Cu;
    SET_GPR_U32(ctx, 31, 0x3A0014u);
    ctx->pc = 0x3A0010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A000Cu;
    // 0x3a0010: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x3A000Cu, 0x3A0014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0014u;
label_3a0014:
    // 0x3a0014: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a0014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a0018: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x3a0018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a001c: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x3a001cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3a0020: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0024: 0xc0e3806  jal         func_38E018
    ctx->pc = 0x3A0024u;
    SET_GPR_U32(ctx, 31, 0x3A002Cu);
    ctx->pc = 0x3A0028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0024u;
    // 0x3a0028: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E018u, 0x3A0024u, 0x3A002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A002Cu;
label_3a002c:
    // 0x3a002c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A002Cu;
    SET_GPR_U32(ctx, 31, 0x3A0034u);
    ctx->pc = 0x3A0030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A002Cu;
    // 0x3a0030: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A002Cu, 0x3A0034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0034u;
label_3a0034:
    // 0x3a0034: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a0034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3a0038: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3A0038u;
    {
        const bool branch_taken_0x3a0038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0038u;
        // 0x3a003c: 0xafa20110  sw          $v0, 0x110($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0038) {
            ctx->pc = 0x3A0050u;
            goto label_3a0050;
        }
    }
    ctx->pc = 0x3A0040u;
label_3a0040:
    // 0x3a0040: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a0040u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x3a0044: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A0044u;
    SET_GPR_U32(ctx, 31, 0x3A004Cu);
    ctx->pc = 0x3A0048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0044u;
    // 0x3a0048: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A0044u, 0x3A004Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A004Cu;
label_3a004c:
    // 0x3a004c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a004cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a0050:
    // 0x3a0050: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a0050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0054: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x3a0054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_3a0058:
    // 0x3a0058: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x3a0058u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3a005c: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x3a005cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3a0060: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0060u;
        // 0x3a0064: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0068u;
}
