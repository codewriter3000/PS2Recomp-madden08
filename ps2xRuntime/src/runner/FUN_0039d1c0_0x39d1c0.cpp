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

// Function: FUN_0039d1c0
// Address: 0x39d1c0 - 0x39d244
void FUN_0039d1c0_0x39d1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039d1c0_0x39d1c0");
#endif

    switch (ctx->pc) {
        case 0x39d1c0u: goto label_39d1c0;
        case 0x39d1c4u: goto label_39d1c4;
        case 0x39d1c8u: goto label_39d1c8;
        case 0x39d1ccu: goto label_39d1cc;
        case 0x39d1d0u: goto label_39d1d0;
        case 0x39d1d4u: goto label_39d1d4;
        case 0x39d1d8u: goto label_39d1d8;
        case 0x39d1dcu: goto label_39d1dc;
        case 0x39d1e0u: goto label_39d1e0;
        case 0x39d1e4u: goto label_39d1e4;
        case 0x39d1e8u: goto label_39d1e8;
        case 0x39d1ecu: goto label_39d1ec;
        case 0x39d1f0u: goto label_39d1f0;
        case 0x39d1f4u: goto label_39d1f4;
        case 0x39d1f8u: goto label_39d1f8;
        case 0x39d1fcu: goto label_39d1fc;
        case 0x39d200u: goto label_39d200;
        case 0x39d204u: goto label_39d204;
        case 0x39d208u: goto label_39d208;
        case 0x39d20cu: goto label_39d20c;
        case 0x39d210u: goto label_39d210;
        case 0x39d214u: goto label_39d214;
        case 0x39d218u: goto label_39d218;
        case 0x39d21cu: goto label_39d21c;
        case 0x39d220u: goto label_39d220;
        case 0x39d224u: goto label_39d224;
        case 0x39d228u: goto label_39d228;
        case 0x39d22cu: goto label_39d22c;
        case 0x39d230u: goto label_39d230;
        case 0x39d234u: goto label_39d234;
        case 0x39d238u: goto label_39d238;
        case 0x39d23cu: goto label_39d23c;
        case 0x39d240u: goto label_39d240;
        default: break;
    }

    ctx->pc = 0x39d1c0u;

label_39d1c0:
    // 0x39d1c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x39d1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_39d1c4:
    // 0x39d1c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39d1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39d1c8:
    // 0x39d1c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x39d1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_39d1cc:
    // 0x39d1cc: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_39d1d0:
    if (ctx->pc == 0x39D1D0u) {
        ctx->pc = 0x39D1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1CCu;
        // 0x39d1d0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D1D4u;
        goto label_39d1d4;
    }
    ctx->pc = 0x39D1CCu;
    {
        const bool branch_taken_0x39d1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1CCu;
        // 0x39d1d0: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d1cc) {
            ctx->pc = 0x39D22Cu;
            goto label_39d22c;
        }
    }
    ctx->pc = 0x39D1D4u;
label_39d1d4:
    // 0x39d1d4: 0x8f903a68  lw          $s0, 0x3A68($gp)
    ctx->pc = 0x39d1d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
label_39d1d8:
    // 0x39d1d8: 0xc0e94b8  jal         func_3A52E0
label_39d1dc:
    if (ctx->pc == 0x39D1DCu) {
        ctx->pc = 0x39D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1D8u;
        // 0x39d1dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D1E0u;
        goto label_39d1e0;
    }
    ctx->pc = 0x39D1D8u;
    SET_GPR_U32(ctx, 31, 0x39D1E0u);
    ctx->pc = 0x39D1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D1D8u;
    // 0x39d1dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39D1D8u, 0x39D1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D1E0u;
label_39d1e0:
    // 0x39d1e0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x39d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39d1e4:
    // 0x39d1e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39d1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d1e8:
    // 0x39d1e8: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x39d1e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_39d1ec:
    // 0x39d1ec: 0xc0e1ca4  jal         func_387290
label_39d1f0:
    if (ctx->pc == 0x39D1F0u) {
        ctx->pc = 0x39D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D1ECu;
        // 0x39d1f0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D1F4u;
        goto label_39d1f4;
    }
    ctx->pc = 0x39D1ECu;
    SET_GPR_U32(ctx, 31, 0x39D1F4u);
    ctx->pc = 0x39D1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D1ECu;
    // 0x39d1f0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387290u, 0x39D1ECu, 0x39D1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D1F4u;
label_39d1f4:
    // 0x39d1f4: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x39d1f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39d1f8:
    // 0x39d1f8: 0x8f862d9c  lw          $a2, 0x2D9C($gp)
    ctx->pc = 0x39d1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 11676)));
label_39d1fc:
    // 0x39d1fc: 0x84e40070  lh          $a0, 0x70($a3)
    ctx->pc = 0x39d1fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 112)));
label_39d200:
    // 0x39d200: 0x8ce30074  lw          $v1, 0x74($a3)
    ctx->pc = 0x39d200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 116)));
label_39d204:
    // 0x39d204: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x39d204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_39d208:
    // 0x39d208: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x39d208u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_39d20c:
    // 0x39d20c: 0x60f809  jalr        $v1
label_39d210:
    if (ctx->pc == 0x39D210u) {
        ctx->pc = 0x39D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D20Cu;
        // 0x39d210: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D214u;
        goto label_39d214;
    }
    ctx->pc = 0x39D20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39D214u);
        ctx->pc = 0x39D210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D20Cu;
        // 0x39d210: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D20Cu, 0x39D214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39D214u;
label_39d214:
    // 0x39d214: 0xc0e9520  jal         func_3A5480
label_39d218:
    if (ctx->pc == 0x39D218u) {
        ctx->pc = 0x39D218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D214u;
        // 0x39d218: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D21Cu;
        goto label_39d21c;
    }
    ctx->pc = 0x39D214u;
    SET_GPR_U32(ctx, 31, 0x39D21Cu);
    ctx->pc = 0x39D218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39D214u;
    // 0x39d218: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39D214u, 0x39D21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D21Cu;
label_39d21c:
    // 0x39d21c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39d21cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39d220:
    // 0x39d220: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39d220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39d224:
    // 0x39d224: 0x10000003  b           . + 4 + (0x3 << 2)
label_39d228:
    if (ctx->pc == 0x39D228u) {
        ctx->pc = 0x39D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D224u;
        // 0x39d228: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D22Cu;
        goto label_39d22c;
    }
    ctx->pc = 0x39D224u;
    {
        const bool branch_taken_0x39d224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D224u;
        // 0x39d228: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39d224) {
            ctx->pc = 0x39D234u;
            goto label_39d234;
        }
    }
    ctx->pc = 0x39D22Cu;
label_39d22c:
    // 0x39d22c: 0xc0e94f0  jal         func_3A53C0
label_39d230:
    if (ctx->pc == 0x39D230u) {
        ctx->pc = 0x39D234u;
        goto label_39d234;
    }
    ctx->pc = 0x39D22Cu;
    SET_GPR_U32(ctx, 31, 0x39D234u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39D22Cu, 0x39D234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39D234u;
label_39d234:
    // 0x39d234: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39d234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39d238:
    // 0x39d238: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39d238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39d23c:
    // 0x39d23c: 0x3e00008  jr          $ra
label_39d240:
    if (ctx->pc == 0x39D240u) {
        ctx->pc = 0x39D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D23Cu;
        // 0x39d240: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39D244u;
        goto label_fallthrough_0x39d23c;
    }
    ctx->pc = 0x39D23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39D23Cu;
        // 0x39d240: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39D23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39d23c:
    ctx->pc = 0x39D244u;
}
