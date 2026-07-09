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

// Function: FUN_004a84a0
// Address: 0x4a84a0 - 0x4a8530
void FUN_004a84a0_0x4a84a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a84a0_0x4a84a0");
#endif

    switch (ctx->pc) {
        case 0x4a84c8u: goto label_4a84c8;
        case 0x4a84d0u: goto label_4a84d0;
        case 0x4a8500u: goto label_4a8500;
        case 0x4a8508u: goto label_4a8508;
        default: break;
    }

    ctx->pc = 0x4a84a0u;

    // 0x4a84a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4a84a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4a84a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4a84a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4a84a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4a84a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4a84ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4a84acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a84b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4a84b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4a84b4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4a84b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a84b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4a84b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a84bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a84bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a84c0: 0xc129f14  jal         func_4A7C50
    ctx->pc = 0x4A84C0u;
    SET_GPR_U32(ctx, 31, 0x4A84C8u);
    ctx->pc = 0x4A84C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A84C0u;
    // 0x4a84c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A7C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A7C50u, 0x4A84C0u, 0x4A84C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A84C8u;
label_4a84c8:
    // 0x4a84c8: 0xc129bd4  jal         func_4A6F50
    ctx->pc = 0x4A84C8u;
    SET_GPR_U32(ctx, 31, 0x4A84D0u);
    ctx->pc = 0x4A84CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A84C8u;
    // 0x4a84cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6F50u, 0x4A84C8u, 0x4A84D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A84D0u;
label_4a84d0:
    // 0x4a84d0: 0x8f848b14  lw          $a0, -0x74EC($gp)
    ctx->pc = 0x4a84d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x4a84d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a84d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a84d8: 0x3c06004a  lui         $a2, 0x4A
    ctx->pc = 0x4a84d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)74 << 16));
    // 0x4a84dc: 0x3c08004a  lui         $t0, 0x4A
    ctx->pc = 0x4a84dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)74 << 16));
    // 0x4a84e0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4a84e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a84e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4a84e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a84e8: 0x24c673e8  addiu       $a2, $a2, 0x73E8
    ctx->pc = 0x4a84e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 29672));
    // 0x4a84ec: 0x25087458  addiu       $t0, $t0, 0x7458
    ctx->pc = 0x4a84ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 29784));
    // 0x4a84f0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4a84f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4a84f4: 0xac302708  sw          $s0, 0x2708($at)
    ctx->pc = 0x4a84f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x912708u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912708u, _value); } while (0);
    // 0x4a84f8: 0xc1c3f8e  jal         func_70FE38
    ctx->pc = 0x4A84F8u;
    SET_GPR_U32(ctx, 31, 0x4A8500u);
    ctx->pc = 0x4A84FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A84F8u;
    // 0x4a84fc: 0xa3828b18  sb          $v0, -0x74E8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937368), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FE38u, 0x4A84F8u, 0x4A8500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8500u;
label_4a8500:
    // 0x4a8500: 0xc129c3e  jal         func_4A70F8
    ctx->pc = 0x4A8500u;
    SET_GPR_U32(ctx, 31, 0x4A8508u);
    ctx->pc = 0x4A8504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8500u;
    // 0x4a8504: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A70F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A70F8u, 0x4A8500u, 0x4A8508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8508u;
label_4a8508:
    // 0x4a8508: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4a8508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a850c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4a850cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a8510: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4a8510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a8514: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4a8514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a8518: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a8518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a851c: 0xa3808b18  sb          $zero, -0x74E8($gp)
    ctx->pc = 0x4a851cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937368), (uint8_t)GPR_U32(ctx, 0));
    // 0x4a8520: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4a8520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4a8524: 0xac202708  sw          $zero, 0x2708($at)
    ctx->pc = 0x4a8524u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912708u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912708u, _value); } while (0);
    // 0x4a8528: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8528u;
        // 0x4a852c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8530u;
}
