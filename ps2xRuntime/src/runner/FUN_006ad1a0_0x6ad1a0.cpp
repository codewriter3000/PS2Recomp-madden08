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

// Function: FUN_006ad1a0
// Address: 0x6ad1a0 - 0x6ad230
void FUN_006ad1a0_0x6ad1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ad1a0_0x6ad1a0");
#endif

    switch (ctx->pc) {
        case 0x6ad1f8u: goto label_6ad1f8;
        case 0x6ad200u: goto label_6ad200;
        case 0x6ad20cu: goto label_6ad20c;
        default: break;
    }

    ctx->pc = 0x6ad1a0u;

    // 0x6ad1a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6ad1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6ad1a4: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6ad1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6ad1a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6ad1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6ad1ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ad1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ad1b0: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x6ad1b0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad1b4: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6AD1B4u;
    {
        const bool branch_taken_0x6ad1b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD1B4u;
        // 0x6ad1b8: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad1b4) {
            ctx->pc = 0x6AD214u;
            goto label_6ad214;
        }
    }
    ctx->pc = 0x6AD1BCu;
    // 0x6ad1bc: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x6ad1bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6ad1c0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6AD1C0u;
    {
        const bool branch_taken_0x6ad1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD1C0u;
        // 0x6ad1c4: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad1c0) {
            ctx->pc = 0x6AD214u;
            goto label_6ad214;
        }
    }
    ctx->pc = 0x6AD1C8u;
    // 0x6ad1c8: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6ad1c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad1cc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6AD1CCu;
    {
        const bool branch_taken_0x6ad1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD1CCu;
        // 0x6ad1d0: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad1cc) {
            ctx->pc = 0x6AD214u;
            goto label_6ad214;
        }
    }
    ctx->pc = 0x6AD1D4u;
    // 0x6ad1d4: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x6ad1d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad1d8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6AD1D8u;
    {
        const bool branch_taken_0x6ad1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD1D8u;
        // 0x6ad1dc: 0x2d02000b  sltiu       $v0, $t0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad1d8) {
            ctx->pc = 0x6AD214u;
            goto label_6ad214;
        }
    }
    ctx->pc = 0x6AD1E0u;
    // 0x6ad1e0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6AD1E0u;
    {
        const bool branch_taken_0x6ad1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD1E0u;
        // 0x6ad1e4: 0x8f84b6f8  lw          $a0, -0x4908($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948600)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad1e0) {
            ctx->pc = 0x6AD214u;
            goto label_6ad214;
        }
    }
    ctx->pc = 0x6AD1E8u;
    // 0x6ad1e8: 0x310500ff  andi        $a1, $t0, 0xFF
    ctx->pc = 0x6ad1e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x6ad1ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ad1ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad1f0: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x6AD1F0u;
    SET_GPR_U32(ctx, 31, 0x6AD1F8u);
    ctx->pc = 0x6AD1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD1F0u;
    // 0x6ad1f4: 0x2484003c  addiu       $a0, $a0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x6AD1F0u, 0x6AD1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD1F8u;
label_6ad1f8:
    // 0x6ad1f8: 0xc1bc9dc  jal         func_6F2770
    ctx->pc = 0x6AD1F8u;
    SET_GPR_U32(ctx, 31, 0x6AD200u);
    ctx->pc = 0x6AD1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD1F8u;
    // 0x6ad1fc: 0x90440020  lbu         $a0, 0x20($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2770u, 0x6AD1F8u, 0x6AD200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD200u;
label_6ad200:
    // 0x6ad200: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6ad200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ad204: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6AD204u;
    SET_GPR_U32(ctx, 31, 0x6AD20Cu);
    ctx->pc = 0x6AD208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AD204u;
    // 0x6ad208: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6AD204u, 0x6AD20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AD20Cu;
label_6ad20c:
    // 0x6ad20c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6AD20Cu;
    {
        const bool branch_taken_0x6ad20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD20Cu;
        // 0x6ad210: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad20c) {
            ctx->pc = 0x6AD224u;
            goto label_6ad224;
        }
    }
    ctx->pc = 0x6AD214u;
label_6ad214:
    // 0x6ad214: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ad214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ad218: 0x90438e58  lbu         $v1, -0x71A8($v0)
    ctx->pc = 0x6ad218u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x908E58u));
    // 0x6ad21c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6ad21cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ad220: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6ad220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6ad224:
    // 0x6ad224: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ad224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ad228: 0x3e00008  jr          $ra
    ctx->pc = 0x6AD228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AD22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD228u;
        // 0x6ad22c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AD228u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AD230u;
}
