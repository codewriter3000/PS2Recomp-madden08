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

// Function: FUN_00799878
// Address: 0x799878 - 0x7998e0
void FUN_00799878_0x799878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00799878_0x799878");
#endif

    switch (ctx->pc) {
        case 0x7998c0u: goto label_7998c0;
        case 0x7998d0u: goto label_7998d0;
        default: break;
    }

    ctx->pc = 0x799878u;

    // 0x799878: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x799878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x79987c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x79987cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x799880: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x799880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x799884: 0x90620232  lbu         $v0, 0x232($v1)
    ctx->pc = 0x799884u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x950232u));
    // 0x799888: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x799888u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79988c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x79988Cu;
    {
        const bool branch_taken_0x79988c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79988Cu;
        // 0x799890: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79988c) {
            ctx->pc = 0x7998B4u;
            goto label_7998b4;
        }
    }
    ctx->pc = 0x799894u;
    // 0x799894: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x799894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x799898: 0x3c030079  lui         $v1, 0x79
    ctx->pc = 0x799898u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)121 << 16));
    // 0x79989c: 0x24420850  addiu       $v0, $v0, 0x850
    ctx->pc = 0x79989cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
    // 0x7998a0: 0x246374f8  addiu       $v1, $v1, 0x74F8
    ctx->pc = 0x7998a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29944));
    // 0x7998a4: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x7998a4u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x95086Cu));
    // 0x7998a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7998a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7998ac: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x7998acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x950868u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x950868u, _value); } while (0);
    // 0x7998b0: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x7998b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_7998b4:
    // 0x7998b4: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x7998b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7998b8: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x7998B8u;
    SET_GPR_U32(ctx, 31, 0x7998C0u);
    ctx->pc = 0x7998BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7998B8u;
    // 0x7998bc: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x7998B8u, 0x7998C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7998C0u;
label_7998c0:
    // 0x7998c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7998c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7998c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7998c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7998c8: 0xc1e39d4  jal         func_78E750
    ctx->pc = 0x7998C8u;
    SET_GPR_U32(ctx, 31, 0x7998D0u);
    ctx->pc = 0x7998CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7998C8u;
    // 0x7998cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E750u, 0x7998C8u, 0x7998D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7998D0u;
label_7998d0:
    // 0x7998d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7998d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7998d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7998d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7998d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7998D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7998DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7998D8u;
        // 0x7998dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7998D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7998E0u;
}
