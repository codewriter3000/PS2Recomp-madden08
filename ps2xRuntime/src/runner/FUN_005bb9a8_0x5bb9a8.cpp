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

// Function: FUN_005bb9a8
// Address: 0x5bb9a8 - 0x5bba30
void FUN_005bb9a8_0x5bb9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bb9a8_0x5bb9a8");
#endif

    switch (ctx->pc) {
        case 0x5bb9e4u: goto label_5bb9e4;
        case 0x5bb9f4u: goto label_5bb9f4;
        case 0x5bba08u: goto label_5bba08;
        case 0x5bba20u: goto label_5bba20;
        default: break;
    }

    ctx->pc = 0x5bb9a8u;

    // 0x5bb9a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5bb9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5bb9ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5bb9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5bb9b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5bb9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5bb9b4: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x5bb9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x5bb9b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5bb9b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5bb9bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bb9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bb9c0: 0x24a6e3c0  addiu       $a2, $a1, -0x1C40
    ctx->pc = 0x5bb9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960064));
    // 0x5bb9c4: 0xaca2e3c0  sw          $v0, -0x1C40($a1)
    ctx->pc = 0x5bb9c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x92E3C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C0u, _value); } while (0);
    // 0x5bb9c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5bb9c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bb9cc: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x5bb9ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5bb9d0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x5bb9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5bb9d4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5bb9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5bb9d8: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x5bb9d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x92E3C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x92E3C8u, _value); } while (0);
    // 0x5bb9dc: 0xc16ea76  jal         func_5BA9D8
    ctx->pc = 0x5BB9DCu;
    SET_GPR_U32(ctx, 31, 0x5BB9E4u);
    ctx->pc = 0x5BB9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB9DCu;
    // 0x5bb9e0: 0xacc70004  sw          $a3, 0x4($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9D8u, 0x5BB9DCu, 0x5BB9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB9E4u;
label_5bb9e4:
    // 0x5bb9e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BB9E4u;
    {
        const bool branch_taken_0x5bb9e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB9E4u;
        // 0x5bb9e8: 0x8f8298c4  lw          $v0, -0x673C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940868)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb9e4) {
            ctx->pc = 0x5BB9F8u;
            goto label_5bb9f8;
        }
    }
    ctx->pc = 0x5BB9ECu;
    // 0x5bb9ec: 0xc16ea2c  jal         func_5BA8B0
    ctx->pc = 0x5BB9ECu;
    SET_GPR_U32(ctx, 31, 0x5BB9F4u);
    ctx->pc = 0x5BB9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BB9ECu;
    // 0x5bb9f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA8B0u, 0x5BB9ECu, 0x5BB9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BB9F4u;
label_5bb9f4:
    // 0x5bb9f4: 0x8f8298c4  lw          $v0, -0x673C($gp)
    ctx->pc = 0x5bb9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940868)));
label_5bb9f8:
    // 0x5bb9f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BB9F8u;
    {
        const bool branch_taken_0x5bb9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BB9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BB9F8u;
        // 0x5bb9fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bb9f8) {
            ctx->pc = 0x5BBA20u;
            goto label_5bba20;
        }
    }
    ctx->pc = 0x5BBA00u;
    // 0x5bba00: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5BBA00u;
    SET_GPR_U32(ctx, 31, 0x5BBA08u);
    ctx->pc = 0x5BBA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBA00u;
    // 0x5bba04: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5BBA00u, 0x5BBA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBA08u;
label_5bba08:
    // 0x5bba08: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5bba08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5bba0c: 0xaf8098c4  sw          $zero, -0x673C($gp)
    ctx->pc = 0x5bba0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940868), GPR_U32(ctx, 0));
    // 0x5bba10: 0x2484e3b0  addiu       $a0, $a0, -0x1C50
    ctx->pc = 0x5bba10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960048));
    // 0x5bba14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5bba14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bba18: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5BBA18u;
    SET_GPR_U32(ctx, 31, 0x5BBA20u);
    ctx->pc = 0x5BBA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BBA18u;
    // 0x5bba1c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5BBA18u, 0x5BBA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BBA20u;
label_5bba20:
    // 0x5bba20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5bba20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bba24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bba24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bba28: 0x3e00008  jr          $ra
    ctx->pc = 0x5BBA28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BBA28u;
        // 0x5bba2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BBA28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BBA30u;
}
