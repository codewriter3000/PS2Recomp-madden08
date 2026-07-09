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

// Function: FUN_00259080
// Address: 0x259080 - 0x259110
void FUN_00259080_0x259080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00259080_0x259080");
#endif

    switch (ctx->pc) {
        case 0x2590c4u: goto label_2590c4;
        case 0x2590e4u: goto label_2590e4;
        default: break;
    }

    ctx->pc = 0x259080u;

    // 0x259080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x259080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x259084: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x259084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x259088: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25908c: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x25908cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x259090: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x259090u;
    {
        const bool branch_taken_0x259090 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x259094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259090u;
        // 0x259094: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259090) {
            ctx->pc = 0x2590B4u;
            goto label_2590b4;
        }
    }
    ctx->pc = 0x259098u;
    // 0x259098: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x259098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x25909c: 0x8c422eb8  lw          $v0, 0x2EB8($v0)
    ctx->pc = 0x25909cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912EB8u));
    // 0x2590a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2590A0u;
    {
        const bool branch_taken_0x2590a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2590A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2590A0u;
        // 0x2590a4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2590a0) {
            ctx->pc = 0x2590B8u;
            goto label_2590b8;
        }
    }
    ctx->pc = 0x2590A8u;
    // 0x2590a8: 0x8f82e778  lw          $v0, -0x1888($gp)
    ctx->pc = 0x2590a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961016)));
    // 0x2590ac: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2590ACu;
    {
        const bool branch_taken_0x2590ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2590B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2590ACu;
        // 0x2590b0: 0x90420003  lbu         $v0, 0x3($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2590ac) {
            ctx->pc = 0x259104u;
            goto label_259104;
        }
    }
    ctx->pc = 0x2590B4u;
label_2590b4:
    // 0x2590b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2590b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2590b8:
    // 0x2590b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2590b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590bc: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2590BCu;
    SET_GPR_U32(ctx, 31, 0x2590C4u);
    ctx->pc = 0x2590C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2590BCu;
    // 0x2590c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2590BCu, 0x2590C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2590C4u;
label_2590c4:
    // 0x2590c4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2590c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2590c8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2590c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2590cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2590ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2590d0: 0x24a557c0  addiu       $a1, $a1, 0x57C0
    ctx->pc = 0x2590d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22464));
    // 0x2590d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2590d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2590d8: 0x24c62eb0  addiu       $a2, $a2, 0x2EB0
    ctx->pc = 0x2590d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11952));
    // 0x2590dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2590DCu;
    SET_GPR_U32(ctx, 31, 0x2590E4u);
    ctx->pc = 0x2590E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2590DCu;
    // 0x2590e0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2590DCu, 0x2590E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2590E4u;
label_2590e4:
    // 0x2590e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2590e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2590e8: 0x8c632eb0  lw          $v1, 0x2EB0($v1)
    ctx->pc = 0x2590e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912EB0u));
    // 0x2590ec: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2590ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2590f0: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x2590f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2590f4: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x2590f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x2590f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2590f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2590fc: 0xac232eb0  sw          $v1, 0x2EB0($at)
    ctx->pc = 0x2590fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912EB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912EB0u, _value); } while (0);
    // 0x259100: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x259100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_259104:
    // 0x259104: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259108: 0x3e00008  jr          $ra
    ctx->pc = 0x259108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25910Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259108u;
        // 0x25910c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259110u;
}
