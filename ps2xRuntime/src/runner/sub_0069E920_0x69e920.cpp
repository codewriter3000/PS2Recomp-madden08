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

// Function: sub_0069E920
// Address: 0x69e920 - 0x69e978
void sub_0069E920_0x69e920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069E920_0x69e920");
#endif

    switch (ctx->pc) {
        case 0x69e938u: goto label_69e938;
        case 0x69e948u: goto label_69e948;
        case 0x69e950u: goto label_69e950;
        case 0x69e960u: goto label_69e960;
        case 0x69e968u: goto label_69e968;
        default: break;
    }

    ctx->pc = 0x69e920u;

    // 0x69e920: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69e920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69e924: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x69e924u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x69e928: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69E928u;
    {
        const bool branch_taken_0x69e928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E928u;
        // 0x69e92c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e928) {
            ctx->pc = 0x69E940u;
            goto label_69e940;
        }
    }
    ctx->pc = 0x69E930u;
    // 0x69e930: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x69E930u;
    SET_GPR_U32(ctx, 31, 0x69E938u);
    ctx->pc = 0x69E934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E930u;
    // 0x69e934: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x69E930u, 0x69E938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E938u;
label_69e938:
    // 0x69e938: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x69E938u;
    {
        const bool branch_taken_0x69e938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69e938) {
            ctx->pc = 0x69E958u;
            goto label_69e958;
        }
    }
    ctx->pc = 0x69E940u;
label_69e940:
    // 0x69e940: 0xc1a79e0  jal         func_69E780
    ctx->pc = 0x69E940u;
    SET_GPR_U32(ctx, 31, 0x69E948u);
    ctx->pc = 0x69E944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E940u;
    // 0x69e944: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E780u, 0x69E940u, 0x69E948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E948u;
label_69e948:
    // 0x69e948: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x69E948u;
    SET_GPR_U32(ctx, 31, 0x69E950u);
    ctx->pc = 0x69E94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E948u;
    // 0x69e94c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x69E948u, 0x69E950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E950u;
label_69e950:
    // 0x69e950: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x69e950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x69e954: 0xa0209ffa  sb          $zero, -0x6006($at)
    ctx->pc = 0x69e954u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909FFAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x909FFAu, _value); } while (0);
label_69e958:
    // 0x69e958: 0xc1b0112  jal         func_6C0448
    ctx->pc = 0x69E958u;
    SET_GPR_U32(ctx, 31, 0x69E960u);
    ctx->pc = 0x69E95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E958u;
    // 0x69e95c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0448u, 0x69E958u, 0x69E960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E960u;
label_69e960:
    // 0x69e960: 0xc19f9b6  jal         func_67E6D8
    ctx->pc = 0x69E960u;
    SET_GPR_U32(ctx, 31, 0x69E968u);
    ctx->pc = 0x69E964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E960u;
    // 0x69e964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6D8u, 0x69E960u, 0x69E968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E968u;
label_69e968:
    // 0x69e968: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69e968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e96c: 0x3e00008  jr          $ra
    ctx->pc = 0x69E96Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E96Cu;
        // 0x69e970: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E96Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E974u;
    // 0x69e974: 0x0  nop
    ctx->pc = 0x69e974u;
    // NOP
}
