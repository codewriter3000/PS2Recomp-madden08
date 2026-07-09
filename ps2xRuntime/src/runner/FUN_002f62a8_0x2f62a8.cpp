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

// Function: FUN_002f62a8
// Address: 0x2f62a8 - 0x2f634c
void FUN_002f62a8_0x2f62a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f62a8_0x2f62a8");
#endif

    switch (ctx->pc) {
        case 0x2f62c8u: goto label_2f62c8;
        case 0x2f62dcu: goto label_2f62dc;
        case 0x2f62f4u: goto label_2f62f4;
        case 0x2f6308u: goto label_2f6308;
        default: break;
    }

    ctx->pc = 0x2f62a8u;

    // 0x2f62a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f62a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2f62ac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f62acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2f62b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f62b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f62b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f62b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2f62b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f62b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2f62bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f62bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f62c0: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2F62C0u;
    SET_GPR_U32(ctx, 31, 0x2F62C8u);
    ctx->pc = 0x2F62C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F62C0u;
    // 0x2f62c4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F62C0u, 0x2F62C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F62C8u;
label_2f62c8:
    // 0x2f62c8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2f62c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2f62cc: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F62CCu;
    {
        const bool branch_taken_0x2f62cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F62D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F62CCu;
        // 0x2f62d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f62cc) {
            ctx->pc = 0x2F62E0u;
            goto label_2f62e0;
        }
    }
    ctx->pc = 0x2F62D4u;
    // 0x2f62d4: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2F62D4u;
    SET_GPR_U32(ctx, 31, 0x2F62DCu);
    ctx->pc = 0x2F62D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F62D4u;
    // 0x2f62d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F62D4u, 0x2F62DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F62DCu;
label_2f62dc:
    // 0x2f62dc: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f62dcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f62e0:
    // 0x2f62e0: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2F62E0u;
    {
        const bool branch_taken_0x2f62e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f62e0) {
            ctx->pc = 0x2F62E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F62E0u;
            // 0x2f62e4: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6314u;
            goto label_2f6314;
        }
    }
    ctx->pc = 0x2F62E8u;
    // 0x2f62e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2f62e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f62ec: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2F62ECu;
    SET_GPR_U32(ctx, 31, 0x2F62F4u);
    ctx->pc = 0x2F62F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F62ECu;
    // 0x2f62f0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F62ECu, 0x2F62F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F62F4u;
label_2f62f4:
    // 0x2f62f4: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2f62f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2f62f8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F62F8u;
    {
        const bool branch_taken_0x2f62f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2f62f8) {
            ctx->pc = 0x2F630Cu;
            goto label_2f630c;
        }
    }
    ctx->pc = 0x2F6300u;
    // 0x2f6300: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2F6300u;
    SET_GPR_U32(ctx, 31, 0x2F6308u);
    ctx->pc = 0x2F6304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6300u;
    // 0x2f6304: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F6300u, 0x2F6308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6308u;
label_2f6308:
    // 0x2f6308: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2f6308u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f630c:
    // 0x2f630c: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2F630Cu;
    {
        const bool branch_taken_0x2f630c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f630c) {
            ctx->pc = 0x2F6310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F630Cu;
            // 0x2f6310: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6314u;
            goto label_2f6314;
        }
    }
    ctx->pc = 0x2F6314u;
label_2f6314:
    // 0x2f6314: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F6314u;
    {
        const bool branch_taken_0x2f6314 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6314u;
        // 0x2f6318: 0x3c030200  lui         $v1, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6314) {
            ctx->pc = 0x2F632Cu;
            goto label_2f632c;
        }
    }
    ctx->pc = 0x2F631Cu;
    // 0x2f631c: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2f631cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2f6320: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2f6320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2f6324: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2f6324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2f6328: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x2f6328u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
label_2f632c:
    // 0x2f632c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f632cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x2f6330: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f6330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f6334: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f6334u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9743DCu));
    // 0x2f6338: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f6338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f633c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f633cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f6340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f6340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f6344: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6344u;
        // 0x2f6348: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F634Cu;
}
