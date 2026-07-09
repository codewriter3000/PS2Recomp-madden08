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

// Function: sub_007087D8
// Address: 0x7087d8 - 0x708860
void sub_007087D8_0x7087d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007087D8_0x7087d8");
#endif

    switch (ctx->pc) {
        case 0x708838u: goto label_708838;
        case 0x70884cu: goto label_70884c;
        default: break;
    }

    ctx->pc = 0x7087d8u;

    // 0x7087d8: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x7087d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7087dc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7087dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7087e0: 0x862018  mult        $a0, $a0, $a2
    ctx->pc = 0x7087e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7087e4: 0x2402004c  addiu       $v0, $zero, 0x4C
    ctx->pc = 0x7087e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x7087e8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x7087e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x7087ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7087ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7087f0: 0xa24018  mult        $t0, $a1, $v0
    ctx->pc = 0x7087f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x7087f4: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x7087f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x7087f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7087f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7087fc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7087fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x708800: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x708800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x708804: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x708804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x708808: 0x8c700018  lw          $s0, 0x18($v1)
    ctx->pc = 0x708808u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x70880c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x70880cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x708810: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x708810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x708814: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x708814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x708818: 0x2088021  addu        $s0, $s0, $t0
    ctx->pc = 0x708818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x70881c: 0x24a5a1f0  addiu       $a1, $a1, -0x5E10
    ctx->pc = 0x70881cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943216));
    // 0x708820: 0xa200000e  sb          $zero, 0xE($s0)
    ctx->pc = 0x708820u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x708824: 0x26040021  addiu       $a0, $s0, 0x21
    ctx->pc = 0x708824u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 33));
    // 0x708828: 0xae070004  sw          $a3, 0x4($s0)
    ctx->pc = 0x708828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 7));
    // 0x70882c: 0xae070000  sw          $a3, 0x0($s0)
    ctx->pc = 0x70882cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 7));
    // 0x708830: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x708830u;
    SET_GPR_U32(ctx, 31, 0x708838u);
    ctx->pc = 0x708834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708830u;
    // 0x708834: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x708830u, 0x708838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708838u;
label_708838:
    // 0x708838: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x708838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x70883c: 0x26040036  addiu       $a0, $s0, 0x36
    ctx->pc = 0x70883cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 54));
    // 0x708840: 0x24a5a1e8  addiu       $a1, $a1, -0x5E18
    ctx->pc = 0x708840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943208));
    // 0x708844: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x708844u;
    SET_GPR_U32(ctx, 31, 0x70884Cu);
    ctx->pc = 0x708848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708844u;
    // 0x708848: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x708844u, 0x70884Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70884Cu;
label_70884c:
    // 0x70884c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70884cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x708850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x708850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x708854: 0x3e00008  jr          $ra
    ctx->pc = 0x708854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708854u;
        // 0x708858: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70885Cu;
    // 0x70885c: 0x0  nop
    ctx->pc = 0x70885cu;
    // NOP
}
