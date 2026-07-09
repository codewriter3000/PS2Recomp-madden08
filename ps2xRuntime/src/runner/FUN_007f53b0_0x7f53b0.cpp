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

// Function: FUN_007f53b0
// Address: 0x7f53b0 - 0x7f5470
void FUN_007f53b0_0x7f53b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f53b0_0x7f53b0");
#endif

    switch (ctx->pc) {
        case 0x7f53f4u: goto label_7f53f4;
        case 0x7f5404u: goto label_7f5404;
        case 0x7f5420u: goto label_7f5420;
        case 0x7f545cu: goto label_7f545c;
        default: break;
    }

    ctx->pc = 0x7f53b0u;

    // 0x7f53b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f53b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f53b4: 0x93822024  lbu         $v0, 0x2024($gp)
    ctx->pc = 0x7f53b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8228)));
    // 0x7f53b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f53b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f53bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f53bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f53c0: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x7F53C0u;
    {
        const bool branch_taken_0x7f53c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F53C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F53C0u;
        // 0x7f53c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f53c0) {
            ctx->pc = 0x7F544Cu;
            goto label_7f544c;
        }
    }
    ctx->pc = 0x7F53C8u;
    // 0x7f53c8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7f53c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7f53cc: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x7f53ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7f53d0: 0xaf802020  sw          $zero, 0x2020($gp)
    ctx->pc = 0x7f53d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8224), GPR_U32(ctx, 0));
    // 0x7f53d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f53d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f53d8: 0xa7822018  sh          $v0, 0x2018($gp)
    ctx->pc = 0x7f53d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 8216), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f53dc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f53dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f53e0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x7f53e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7f53e4: 0xa30018  mult        $zero, $a1, $v1
    ctx->pc = 0x7f53e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7f53e8: 0x2812  mflo        $a1
    ctx->pc = 0x7f53e8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7f53ec: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7F53ECu;
    SET_GPR_U32(ctx, 31, 0x7F53F4u);
    ctx->pc = 0x7F53F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F53ECu;
    // 0x7f53f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7F53ECu, 0x7F53F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F53F4u;
label_7f53f4:
    // 0x7f53f4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F53F4u;
    {
        const bool branch_taken_0x7f53f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F53F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F53F4u;
        // 0x7f53f8: 0xaf82201c  sw          $v0, 0x201C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f53f4) {
            ctx->pc = 0x7F540Cu;
            goto label_7f540c;
        }
    }
    ctx->pc = 0x7F53FCu;
    // 0x7f53fc: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7F53FCu;
    SET_GPR_U32(ctx, 31, 0x7F5404u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7F53FCu, 0x7F5404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5404u;
label_7f5404:
    // 0x7f5404: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7F5404u;
    {
        const bool branch_taken_0x7f5404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5404u;
        // 0x7f5408: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5404) {
            ctx->pc = 0x7F5454u;
            goto label_7f5454;
        }
    }
    ctx->pc = 0x7F540Cu;
label_7f540c:
    // 0x7f540c: 0x97822018  lhu         $v0, 0x2018($gp)
    ctx->pc = 0x7f540cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 8216)));
    // 0x7f5410: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F5410u;
    {
        const bool branch_taken_0x7f5410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5410u;
        // 0x7f5414: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5410) {
            ctx->pc = 0x7F5440u;
            goto label_7f5440;
        }
    }
    ctx->pc = 0x7F5418u;
    // 0x7f5418: 0x240500ff  addiu       $a1, $zero, 0xFF
    ctx->pc = 0x7f5418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f541c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7f541cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f5420:
    // 0x7f5420: 0x8f82201c  lw          $v0, 0x201C($gp)
    ctx->pc = 0x7f5420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8220)));
    // 0x7f5424: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7f5424u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7f5428: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7f5428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7f542c: 0xa0450008  sb          $a1, 0x8($v0)
    ctx->pc = 0x7f542cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x7f5430: 0x97822018  lhu         $v0, 0x2018($gp)
    ctx->pc = 0x7f5430u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 8216)));
    // 0x7f5434: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7f5434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7f5438: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7F5438u;
    {
        const bool branch_taken_0x7f5438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5438u;
        // 0x7f543c: 0x2463001c  addiu       $v1, $v1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5438) {
            ctx->pc = 0x7F5420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f5420;
        }
    }
    ctx->pc = 0x7F5440u;
label_7f5440:
    // 0x7f5440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f5440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f5444: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F5444u;
    {
        const bool branch_taken_0x7f5444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F5448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5444u;
        // 0x7f5448: 0xa3822024  sb          $v0, 0x2024($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 8228), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f5444) {
            ctx->pc = 0x7F5454u;
            goto label_7f5454;
        }
    }
    ctx->pc = 0x7F544Cu;
label_7f544c:
    // 0x7f544c: 0x3c100008  lui         $s0, 0x8
    ctx->pc = 0x7f544cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8 << 16));
    // 0x7f5450: 0x36100001  ori         $s0, $s0, 0x1
    ctx->pc = 0x7f5450u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)1);
label_7f5454:
    // 0x7f5454: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7F5454u;
    SET_GPR_U32(ctx, 31, 0x7F545Cu);
    ctx->pc = 0x7F5458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F5454u;
    // 0x7f5458: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7F5454u, 0x7F545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F545Cu;
label_7f545c:
    // 0x7f545c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f545cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5460: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f5460u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f5464: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f5464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f5468: 0x3e00008  jr          $ra
    ctx->pc = 0x7F5468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F5468u;
        // 0x7f546c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F5468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5470u;
}
