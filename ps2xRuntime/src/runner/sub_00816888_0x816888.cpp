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

// Function: sub_00816888
// Address: 0x816888 - 0x816938
void sub_00816888_0x816888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00816888_0x816888");
#endif

    ctx->pc = 0x816888u;

    // 0x816888: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x816888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81688c: 0x8ce3001c  lw          $v1, 0x1C($a3)
    ctx->pc = 0x81688cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x816890: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x816890u;
    {
        const bool branch_taken_0x816890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x816894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816890u;
        // 0x816894: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816890) {
            ctx->pc = 0x8168F0u;
            goto label_8168f0;
        }
    }
    ctx->pc = 0x816898u;
    // 0x816898: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x816898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x81689c: 0x8c660004  lw          $a2, 0x4($v1)
    ctx->pc = 0x81689cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x8168a0: 0x3c05bdff  lui         $a1, 0xBDFF
    ctx->pc = 0x8168a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48639 << 16));
    // 0x8168a4: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x8168a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x8168a8: 0x34a5fef9  ori         $a1, $a1, 0xFEF9
    ctx->pc = 0x8168a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65273);
    // 0x8168ac: 0x3c030400  lui         $v1, 0x400
    ctx->pc = 0x8168acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1024 << 16));
    // 0x8168b0: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x8168b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x8168b4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x8168b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8168b8: 0x452824  and         $a1, $v0, $a1
    ctx->pc = 0x8168b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x8168bc: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x8168bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x8168c0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8168C0u;
    {
        const bool branch_taken_0x8168c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8168C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8168C0u;
        // 0x8168c4: 0x30a20060  andi        $v0, $a1, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)96);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8168c0) {
            ctx->pc = 0x8168D8u;
            goto label_8168d8;
        }
    }
    ctx->pc = 0x8168C8u;
    // 0x8168c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8168c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x8168cc: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x8168ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x8168d0: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x8168d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x8168d4: 0x30a20060  andi        $v0, $a1, 0x60
    ctx->pc = 0x8168d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)96);
label_8168d8:
    // 0x8168d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x8168D8u;
    {
        const bool branch_taken_0x8168d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8168d8) {
            ctx->pc = 0x8168F8u;
            goto label_8168f8;
        }
    }
    ctx->pc = 0x8168E0u;
    // 0x8168e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8168e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x8168e4: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x8168e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x8168e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8168E8u;
    {
        const bool branch_taken_0x8168e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8168ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8168E8u;
        // 0x8168ec: 0xa22824  and         $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8168e8) {
            ctx->pc = 0x8168F8u;
            goto label_8168f8;
        }
    }
    ctx->pc = 0x8168F0u;
label_8168f0:
    // 0x8168f0: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x8168f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x8168f4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x8168f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_8168f8:
    // 0x8168f8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8168f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x8168fc: 0x8ce40024  lw          $a0, 0x24($a3)
    ctx->pc = 0x8168fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x816900: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x816900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x816904: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x816904u;
    {
        const bool branch_taken_0x816904 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x816908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816904u;
        // 0x816908: 0x851024  and         $v0, $a0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x816904) {
            ctx->pc = 0x816924u;
            goto label_816924;
        }
    }
    ctx->pc = 0x81690Cu;
    // 0x81690c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x81690Cu;
    {
        const bool branch_taken_0x81690c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81690c) {
            ctx->pc = 0x816924u;
            goto label_816924;
        }
    }
    ctx->pc = 0x816914u;
    // 0x816914: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x816914u;
    {
        const bool branch_taken_0x816914 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x816914) {
            ctx->pc = 0x81692Cu;
            goto label_81692c;
        }
    }
    ctx->pc = 0x81691Cu;
    // 0x81691c: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x81691Cu;
    {
        const bool branch_taken_0x81691c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x81691c) {
            ctx->pc = 0x81692Cu;
            goto label_81692c;
        }
    }
    ctx->pc = 0x816924u;
label_816924:
    // 0x816924: 0x3e00008  jr          $ra
    ctx->pc = 0x816924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x816924u;
        // 0x816928: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x816924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81692Cu;
label_81692c:
    // 0x81692c: 0x3e00008  jr          $ra
    ctx->pc = 0x81692Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x816930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81692Cu;
        // 0x816930: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81692Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x816934u;
    // 0x816934: 0x0  nop
    ctx->pc = 0x816934u;
    // NOP
}
