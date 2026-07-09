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

// Function: sub_003DB838
// Address: 0x3db838 - 0x3db8a0
void sub_003DB838_0x3db838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DB838_0x3db838");
#endif

    switch (ctx->pc) {
        case 0x3db868u: goto label_3db868;
        case 0x3db87cu: goto label_3db87c;
        default: break;
    }

    ctx->pc = 0x3db838u;

    // 0x3db838: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3db838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3db83c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3db83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3db840: 0x3c110089  lui         $s1, 0x89
    ctx->pc = 0x3db840u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)137 << 16));
    // 0x3db844: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3db844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3db848: 0x8e22df7c  lw          $v0, -0x2084($s1)
    ctx->pc = 0x3db848u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88DF7Cu));
    // 0x3db84c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3db84cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3db850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3db854: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3db854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3db858: 0x1c40000b  bgtz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3DB858u;
    {
        const bool branch_taken_0x3db858 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x3DB85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB858u;
        // 0x3db85c: 0xae22df7c  sw          $v0, -0x2084($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294958972), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db858) {
            ctx->pc = 0x3DB888u;
            goto label_3db888;
        }
    }
    ctx->pc = 0x3DB860u;
    // 0x3db860: 0xc0f7efa  jal         func_3DFBE8
    ctx->pc = 0x3DB860u;
    SET_GPR_U32(ctx, 31, 0x3DB868u);
    ctx->pc = 0x3DB864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB860u;
    // 0x3db864: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFBE8u, 0x3DB860u, 0x3DB868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB868u;
label_3db868:
    // 0x3db868: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3db868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db86c: 0x3c056c70  lui         $a1, 0x6C70
    ctx->pc = 0x3db86cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27760 << 16));
    // 0x3db870: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3db870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3db874: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3DB874u;
    SET_GPR_U32(ctx, 31, 0x3DB87Cu);
    ctx->pc = 0x3DB878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DB874u;
    // 0x3db878: 0x34a56d67  ori         $a1, $a1, 0x6D67 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28007);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DB874u, 0x3DB87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DB87Cu;
label_3db87c:
    // 0x3db87c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3db87cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3db880: 0xae20df7c  sw          $zero, -0x2084($s1)
    ctx->pc = 0x3db880u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294958972), GPR_U32(ctx, 0));
    // 0x3db884: 0xac40df78  sw          $zero, -0x2088($v0)
    ctx->pc = 0x3db884u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88DF78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88DF78u, _value); } while (0);
label_3db888:
    // 0x3db888: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3db888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3db88c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3db88cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3db890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3db890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3db894: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB894u;
        // 0x3db898: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB89Cu;
    // 0x3db89c: 0x0  nop
    ctx->pc = 0x3db89cu;
    // NOP
}
