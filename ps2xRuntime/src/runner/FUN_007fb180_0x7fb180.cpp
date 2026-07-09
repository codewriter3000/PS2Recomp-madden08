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

// Function: FUN_007fb180
// Address: 0x7fb180 - 0x7fb228
void FUN_007fb180_0x7fb180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fb180_0x7fb180");
#endif

    switch (ctx->pc) {
        case 0x7fb180u: goto label_7fb180;
        case 0x7fb184u: goto label_7fb184;
        case 0x7fb188u: goto label_7fb188;
        case 0x7fb18cu: goto label_7fb18c;
        case 0x7fb190u: goto label_7fb190;
        case 0x7fb194u: goto label_7fb194;
        case 0x7fb198u: goto label_7fb198;
        case 0x7fb19cu: goto label_7fb19c;
        case 0x7fb1a0u: goto label_7fb1a0;
        case 0x7fb1a4u: goto label_7fb1a4;
        case 0x7fb1a8u: goto label_7fb1a8;
        case 0x7fb1acu: goto label_7fb1ac;
        case 0x7fb1b0u: goto label_7fb1b0;
        case 0x7fb1b4u: goto label_7fb1b4;
        case 0x7fb1b8u: goto label_7fb1b8;
        case 0x7fb1bcu: goto label_7fb1bc;
        case 0x7fb1c0u: goto label_7fb1c0;
        case 0x7fb1c4u: goto label_7fb1c4;
        case 0x7fb1c8u: goto label_7fb1c8;
        case 0x7fb1ccu: goto label_7fb1cc;
        case 0x7fb1d0u: goto label_7fb1d0;
        case 0x7fb1d4u: goto label_7fb1d4;
        case 0x7fb1d8u: goto label_7fb1d8;
        case 0x7fb1dcu: goto label_7fb1dc;
        case 0x7fb1e0u: goto label_7fb1e0;
        case 0x7fb1e4u: goto label_7fb1e4;
        case 0x7fb1e8u: goto label_7fb1e8;
        case 0x7fb1ecu: goto label_7fb1ec;
        case 0x7fb1f0u: goto label_7fb1f0;
        case 0x7fb1f4u: goto label_7fb1f4;
        case 0x7fb1f8u: goto label_7fb1f8;
        case 0x7fb1fcu: goto label_7fb1fc;
        case 0x7fb200u: goto label_7fb200;
        case 0x7fb204u: goto label_7fb204;
        case 0x7fb208u: goto label_7fb208;
        case 0x7fb20cu: goto label_7fb20c;
        case 0x7fb210u: goto label_7fb210;
        case 0x7fb214u: goto label_7fb214;
        case 0x7fb218u: goto label_7fb218;
        case 0x7fb21cu: goto label_7fb21c;
        case 0x7fb220u: goto label_7fb220;
        case 0x7fb224u: goto label_7fb224;
        default: break;
    }

    ctx->pc = 0x7fb180u;

label_7fb180:
    // 0x7fb180: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7fb180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7fb184:
    // 0x7fb184: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7fb184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7fb188:
    // 0x7fb188: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x7fb188u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fb18c:
    // 0x7fb18c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7fb18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7fb190:
    // 0x7fb190: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7fb190u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7fb194:
    // 0x7fb194: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7fb194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7fb198:
    // 0x7fb198: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7fb198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7fb19c:
    // 0x7fb19c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7fb19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7fb1a0:
    // 0x7fb1a0: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x7fb1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_7fb1a4:
    // 0x7fb1a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fb1a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7fb1a8:
    // 0x7fb1a8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7fb1a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7fb1ac:
    // 0x7fb1ac: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7fb1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_7fb1b0:
    // 0x7fb1b0: 0x40f809  jalr        $v0
label_7fb1b4:
    if (ctx->pc == 0x7FB1B4u) {
        ctx->pc = 0x7FB1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB1B0u;
        // 0x7fb1b4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB1B8u;
        goto label_7fb1b8;
    }
    ctx->pc = 0x7FB1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FB1B8u);
        ctx->pc = 0x7FB1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB1B0u;
        // 0x7fb1b4: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FB1B0u, 0x7FB1B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FB1B8u;
label_7fb1b8:
    // 0x7fb1b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fb1b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fb1bc:
    // 0x7fb1bc: 0x16400013  bnez        $s2, . + 4 + (0x13 << 2)
label_7fb1c0:
    if (ctx->pc == 0x7FB1C0u) {
        ctx->pc = 0x7FB1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB1BCu;
        // 0x7fb1c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB1C4u;
        goto label_7fb1c4;
    }
    ctx->pc = 0x7FB1BCu;
    {
        const bool branch_taken_0x7fb1bc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FB1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB1BCu;
        // 0x7fb1c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb1bc) {
            ctx->pc = 0x7FB20Cu;
            goto label_7fb20c;
        }
    }
    ctx->pc = 0x7FB1C4u;
label_7fb1c4:
    // 0x7fb1c4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7fb1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7fb1c8:
    // 0x7fb1c8: 0x52220003  beql        $s1, $v0, . + 4 + (0x3 << 2)
label_7fb1cc:
    if (ctx->pc == 0x7FB1CCu) {
        ctx->pc = 0x7FB1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB1C8u;
        // 0x7fb1cc: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB1D0u;
        goto label_7fb1d0;
    }
    ctx->pc = 0x7FB1C8u;
    {
        const bool branch_taken_0x7fb1c8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x7fb1c8) {
            ctx->pc = 0x7FB1CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FB1C8u;
            // 0x7fb1cc: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FB1D8u;
            goto label_7fb1d8;
        }
    }
    ctx->pc = 0x7FB1D0u;
label_7fb1d0:
    // 0x7fb1d0: 0x1000000d  b           . + 4 + (0xD << 2)
label_7fb1d4:
    if (ctx->pc == 0x7FB1D4u) {
        ctx->pc = 0x7FB1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB1D0u;
        // 0x7fb1d4: 0x24120024  addiu       $s2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB1D8u;
        goto label_7fb1d8;
    }
    ctx->pc = 0x7FB1D0u;
    {
        const bool branch_taken_0x7fb1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FB1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB1D0u;
        // 0x7fb1d4: 0x24120024  addiu       $s2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fb1d0) {
            ctx->pc = 0x7FB208u;
            goto label_7fb208;
        }
    }
    ctx->pc = 0x7FB1D8u;
label_7fb1d8:
    // 0x7fb1d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fb1d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7fb1dc:
    // 0x7fb1dc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x7fb1dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7fb1e0:
    // 0x7fb1e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7fb1e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7fb1e4:
    // 0x7fb1e4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7fb1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7fb1e8:
    // 0x7fb1e8: 0xc1ff484  jal         func_7FD210
label_7fb1ec:
    if (ctx->pc == 0x7FB1ECu) {
        ctx->pc = 0x7FB1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB1E8u;
        // 0x7fb1ec: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB1F0u;
        goto label_7fb1f0;
    }
    ctx->pc = 0x7FB1E8u;
    SET_GPR_U32(ctx, 31, 0x7FB1F0u);
    ctx->pc = 0x7FB1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB1E8u;
    // 0x7fb1ec: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD210u, 0x7FB1E8u, 0x7FB1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB1F0u;
label_7fb1f0:
    // 0x7fb1f0: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x7fb1f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7fb1f4:
    // 0x7fb1f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7fb1f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7fb1f8:
    // 0x7fb1f8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7fb1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_7fb1fc:
    // 0x7fb1fc: 0xc1ff484  jal         func_7FD210
label_7fb200:
    if (ctx->pc == 0x7FB200u) {
        ctx->pc = 0x7FB200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB1FCu;
        // 0x7fb200: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB204u;
        goto label_7fb204;
    }
    ctx->pc = 0x7FB1FCu;
    SET_GPR_U32(ctx, 31, 0x7FB204u);
    ctx->pc = 0x7FB200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FB1FCu;
    // 0x7fb200: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD210u, 0x7FB1FCu, 0x7FB204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FB204u;
label_7fb204:
    // 0x7fb204: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7fb204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_7fb208:
    // 0x7fb208: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7fb208u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fb20c:
    // 0x7fb20c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7fb20cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7fb210:
    // 0x7fb210: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7fb210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7fb214:
    // 0x7fb214: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7fb214u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7fb218:
    // 0x7fb218: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7fb218u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7fb21c:
    // 0x7fb21c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fb21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7fb220:
    // 0x7fb220: 0x3e00008  jr          $ra
label_7fb224:
    if (ctx->pc == 0x7FB224u) {
        ctx->pc = 0x7FB224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB220u;
        // 0x7fb224: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FB228u;
        goto label_fallthrough_0x7fb220;
    }
    ctx->pc = 0x7FB220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FB224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FB220u;
        // 0x7fb224: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FB220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7fb220:
    ctx->pc = 0x7FB228u;
}
