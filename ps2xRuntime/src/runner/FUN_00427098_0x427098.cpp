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

// Function: FUN_00427098
// Address: 0x427098 - 0x4270e8
void FUN_00427098_0x427098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00427098_0x427098");
#endif

    switch (ctx->pc) {
        case 0x4270c4u: goto label_4270c4;
        case 0x4270d8u: goto label_4270d8;
        default: break;
    }

    ctx->pc = 0x427098u;

    // 0x427098: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x427098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42709c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42709cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4270a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4270a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4270a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4270a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4270a8: 0x24503a68  addiu       $s0, $v0, 0x3A68
    ctx->pc = 0x4270a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x4270ac: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x4270acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943AB0u, _value); } while (0);
    // 0x4270b0: 0x92030053  lbu         $v1, 0x53($s0)
    ctx->pc = 0x4270b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943ABBu));
    // 0x4270b4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4270B4u;
    {
        const bool branch_taken_0x4270b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4270b4) {
            ctx->pc = 0x4270B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4270B4u;
            // 0x4270b8: 0x9202004d  lbu         $v0, 0x4D($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4270C8u;
            goto label_4270c8;
        }
    }
    ctx->pc = 0x4270BCu;
    // 0x4270bc: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x4270BCu;
    SET_GPR_U32(ctx, 31, 0x4270C4u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x4270BCu, 0x4270C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4270C4u;
label_4270c4:
    // 0x4270c4: 0x9202004d  lbu         $v0, 0x4D($s0)
    ctx->pc = 0x4270c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 77)));
label_4270c8:
    // 0x4270c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4270C8u;
    {
        const bool branch_taken_0x4270c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4270CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4270C8u;
        // 0x4270cc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4270c8) {
            ctx->pc = 0x4270DCu;
            goto label_4270dc;
        }
    }
    ctx->pc = 0x4270D0u;
    // 0x4270d0: 0xc1097de  jal         func_425F78
    ctx->pc = 0x4270D0u;
    SET_GPR_U32(ctx, 31, 0x4270D8u);
    ctx->pc = 0x425F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x425F78u, 0x4270D0u, 0x4270D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4270D8u;
label_4270d8:
    // 0x4270d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4270d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4270dc:
    // 0x4270dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4270dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4270e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4270E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4270E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4270E0u;
        // 0x4270e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4270E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4270E8u;
}
