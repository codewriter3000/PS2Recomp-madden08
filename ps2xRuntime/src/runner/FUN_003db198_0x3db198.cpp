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

// Function: FUN_003db198
// Address: 0x3db198 - 0x3db218
void FUN_003db198_0x3db198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003db198_0x3db198");
#endif

    switch (ctx->pc) {
        case 0x3db198u: goto label_3db198;
        case 0x3db19cu: goto label_3db19c;
        case 0x3db1a0u: goto label_3db1a0;
        case 0x3db1a4u: goto label_3db1a4;
        case 0x3db1a8u: goto label_3db1a8;
        case 0x3db1acu: goto label_3db1ac;
        case 0x3db1b0u: goto label_3db1b0;
        case 0x3db1b4u: goto label_3db1b4;
        case 0x3db1b8u: goto label_3db1b8;
        case 0x3db1bcu: goto label_3db1bc;
        case 0x3db1c0u: goto label_3db1c0;
        case 0x3db1c4u: goto label_3db1c4;
        case 0x3db1c8u: goto label_3db1c8;
        case 0x3db1ccu: goto label_3db1cc;
        case 0x3db1d0u: goto label_3db1d0;
        case 0x3db1d4u: goto label_3db1d4;
        case 0x3db1d8u: goto label_3db1d8;
        case 0x3db1dcu: goto label_3db1dc;
        case 0x3db1e0u: goto label_3db1e0;
        case 0x3db1e4u: goto label_3db1e4;
        case 0x3db1e8u: goto label_3db1e8;
        case 0x3db1ecu: goto label_3db1ec;
        case 0x3db1f0u: goto label_3db1f0;
        case 0x3db1f4u: goto label_3db1f4;
        case 0x3db1f8u: goto label_3db1f8;
        case 0x3db1fcu: goto label_3db1fc;
        case 0x3db200u: goto label_3db200;
        case 0x3db204u: goto label_3db204;
        case 0x3db208u: goto label_3db208;
        case 0x3db20cu: goto label_3db20c;
        case 0x3db210u: goto label_3db210;
        case 0x3db214u: goto label_3db214;
        default: break;
    }

    ctx->pc = 0x3db198u;

label_3db198:
    // 0x3db198: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3db198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3db19c:
    // 0x3db19c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3db19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3db1a0:
    // 0x3db1a0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3db1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3db1a4:
    // 0x3db1a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3db1a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3db1a8:
    // 0x3db1a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3db1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3db1ac:
    // 0x3db1ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3db1acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3db1b0:
    // 0x3db1b0: 0xc0f6c18  jal         func_3DB060
label_3db1b4:
    if (ctx->pc == 0x3DB1B4u) {
        ctx->pc = 0x3DB1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB1B0u;
        // 0x3db1b4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB1B8u;
        goto label_3db1b8;
    }
    ctx->pc = 0x3DB1B0u;
    SET_GPR_U32(ctx, 31, 0x3DB1B8u);
    ctx->pc = 0x3DB1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB1B0u;
    // 0x3db1b4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB060u, 0x3DB1B0u, 0x3DB1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB1B8u;
label_3db1b8:
    // 0x3db1b8: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x3db1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_3db1bc:
    // 0x3db1bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3db1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3db1c0:
    // 0x3db1c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3db1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3db1c4:
    // 0x3db1c4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x3db1c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3db1c8:
    // 0x3db1c8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_3db1cc:
    if (ctx->pc == 0x3DB1CCu) {
        ctx->pc = 0x3DB1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB1C8u;
        // 0x3db1cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB1D0u;
        goto label_3db1d0;
    }
    ctx->pc = 0x3DB1C8u;
    {
        const bool branch_taken_0x3db1c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB1C8u;
        // 0x3db1cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db1c8) {
            ctx->pc = 0x3DB200u;
            goto label_3db200;
        }
    }
    ctx->pc = 0x3DB1D0u;
label_3db1d0:
    // 0x3db1d0: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x3db1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3db1d4:
    // 0x3db1d4: 0x0  nop
    ctx->pc = 0x3db1d4u;
    // NOP
label_3db1d8:
    // 0x3db1d8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3db1d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3db1dc:
    // 0x3db1dc: 0x40f809  jalr        $v0
label_3db1e0:
    if (ctx->pc == 0x3DB1E0u) {
        ctx->pc = 0x3DB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB1DCu;
        // 0x3db1e0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB1E4u;
        goto label_3db1e4;
    }
    ctx->pc = 0x3DB1DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3DB1E4u);
        ctx->pc = 0x3DB1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB1DCu;
        // 0x3db1e0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB1DCu, 0x3DB1E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3DB1E4u;
label_3db1e4:
    // 0x3db1e4: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_3db1e8:
    if (ctx->pc == 0x3DB1E8u) {
        ctx->pc = 0x3DB1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB1E4u;
        // 0x3db1e8: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB1ECu;
        goto label_3db1ec;
    }
    ctx->pc = 0x3DB1E4u;
    {
        const bool branch_taken_0x3db1e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3db1e4) {
            ctx->pc = 0x3DB1E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB1E4u;
            // 0x3db1e8: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB1F4u;
            goto label_3db1f4;
        }
    }
    ctx->pc = 0x3DB1ECu;
label_3db1ec:
    // 0x3db1ec: 0x10000004  b           . + 4 + (0x4 << 2)
label_3db1f0:
    if (ctx->pc == 0x3DB1F0u) {
        ctx->pc = 0x3DB1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB1ECu;
        // 0x3db1f0: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB1F4u;
        goto label_3db1f4;
    }
    ctx->pc = 0x3DB1ECu;
    {
        const bool branch_taken_0x3db1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DB1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB1ECu;
        // 0x3db1f0: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db1ec) {
            ctx->pc = 0x3DB200u;
            goto label_3db200;
        }
    }
    ctx->pc = 0x3DB1F4u;
label_3db1f4:
    // 0x3db1f4: 0x5600fff8  bnel        $s0, $zero, . + 4 + (-0x8 << 2)
label_3db1f8:
    if (ctx->pc == 0x3DB1F8u) {
        ctx->pc = 0x3DB1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB1F4u;
        // 0x3db1f8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB1FCu;
        goto label_3db1fc;
    }
    ctx->pc = 0x3DB1F4u;
    {
        const bool branch_taken_0x3db1f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3db1f4) {
            ctx->pc = 0x3DB1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB1F4u;
            // 0x3db1f8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB1D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db1d8;
        }
    }
    ctx->pc = 0x3DB1FCu;
label_3db1fc:
    // 0x3db1fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3db1fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3db200:
    // 0x3db200: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3db200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3db204:
    // 0x3db204: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3db204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3db208:
    // 0x3db208: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3db208u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3db20c:
    // 0x3db20c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3db20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3db210:
    // 0x3db210: 0x3e00008  jr          $ra
label_3db214:
    if (ctx->pc == 0x3DB214u) {
        ctx->pc = 0x3DB214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB210u;
        // 0x3db214: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DB218u;
        goto label_fallthrough_0x3db210;
    }
    ctx->pc = 0x3DB210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB210u;
        // 0x3db214: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3db210:
    ctx->pc = 0x3DB218u;
}
