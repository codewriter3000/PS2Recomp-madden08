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

// Function: FUN_002831f0
// Address: 0x2831f0 - 0x283258
void FUN_002831f0_0x2831f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002831f0_0x2831f0");
#endif

    switch (ctx->pc) {
        case 0x283228u: goto label_283228;
        case 0x28324cu: goto label_28324c;
        default: break;
    }

    ctx->pc = 0x2831f0u;

    // 0x2831f0: 0x9783f544  lhu         $v1, -0xABC($gp)
    ctx->pc = 0x2831f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964548)));
    // 0x2831f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2831f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2831f8: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x2831f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2831fc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2831FCu;
    {
        const bool branch_taken_0x2831fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x283200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2831FCu;
        // 0x283200: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2831fc) {
            ctx->pc = 0x283230u;
            goto label_283230;
        }
    }
    ctx->pc = 0x283204u;
    // 0x283204: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x283204u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x283208: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x283208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28320c: 0x24c656f8  addiu       $a2, $a2, 0x56F8
    ctx->pc = 0x28320cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22264));
    // 0x283210: 0x24a53d20  addiu       $a1, $a1, 0x3D20
    ctx->pc = 0x283210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15648));
    // 0x283214: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x283214u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8856FCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8856FCu, _value); } while (0);
    // 0x283218: 0x2787f548  addiu       $a3, $gp, -0xAB8
    ctx->pc = 0x283218u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964552));
    // 0x28321c: 0x2788f54c  addiu       $t0, $gp, -0xAB4
    ctx->pc = 0x28321cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294964556));
    // 0x283220: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x283220u;
    SET_GPR_U32(ctx, 31, 0x283228u);
    ctx->pc = 0x283224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283220u;
    // 0x283224: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x283220u, 0x283228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283228u;
label_283228:
    // 0x283228: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x283228u;
    {
        const bool branch_taken_0x283228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x283228) {
            ctx->pc = 0x283244u;
            goto label_283244;
        }
    }
    ctx->pc = 0x283230u;
label_283230:
    // 0x283230: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x283230u;
    {
        const bool branch_taken_0x283230 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x283234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283230u;
        // 0x283234: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283230) {
            ctx->pc = 0x283244u;
            goto label_283244;
        }
    }
    ctx->pc = 0x283238u;
    // 0x283238: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x283238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28323c: 0xaf82f548  sw          $v0, -0xAB8($gp)
    ctx->pc = 0x28323cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964552), GPR_U32(ctx, 2));
    // 0x283240: 0xaf83f54c  sw          $v1, -0xAB4($gp)
    ctx->pc = 0x283240u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964556), GPR_U32(ctx, 3));
label_283244:
    // 0x283244: 0xc0a0b96  jal         func_282E58
    ctx->pc = 0x283244u;
    SET_GPR_U32(ctx, 31, 0x28324Cu);
    ctx->pc = 0x282E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282E58u, 0x283244u, 0x28324Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28324Cu;
label_28324c:
    // 0x28324c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28324cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x283250: 0x3e00008  jr          $ra
    ctx->pc = 0x283250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283250u;
        // 0x283254: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283258u;
}
