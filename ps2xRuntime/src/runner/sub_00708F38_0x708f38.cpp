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

// Function: sub_00708F38
// Address: 0x708f38 - 0x708fe0
void sub_00708F38_0x708f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00708F38_0x708f38");
#endif

    switch (ctx->pc) {
        case 0x708f88u: goto label_708f88;
        default: break;
    }

    ctx->pc = 0x708f38u;

    // 0x708f38: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x708f38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708f3c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x708F3Cu;
    {
        const bool branch_taken_0x708f3c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x708F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708F3Cu;
        // 0x708f40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708f3c) {
            ctx->pc = 0x708F4Cu;
            goto label_708f4c;
        }
    }
    ctx->pc = 0x708F44u;
    // 0x708f44: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x708F44u;
    {
        const bool branch_taken_0x708f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x708F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708F44u;
        // 0x708f48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708f44) {
            ctx->pc = 0x708FD0u;
            goto label_708fd0;
        }
    }
    ctx->pc = 0x708F4Cu;
label_708f4c:
    // 0x708f4c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x708f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x708f50: 0x54c20016  bnel        $a2, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x708F50u;
    {
        const bool branch_taken_0x708f50 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x708f50) {
            ctx->pc = 0x708F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x708F50u;
            // 0x708f54: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x708FACu;
            goto label_708fac;
        }
    }
    ctx->pc = 0x708F58u;
    // 0x708f58: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x708f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708f5c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x708f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x708f60: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x708f60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x708f64: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x708f64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x708f68: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x708f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x708f6c: 0x90460008  lbu         $a2, 0x8($v0)
    ctx->pc = 0x708f6cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x708f70: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x708F70u;
    {
        const bool branch_taken_0x708f70 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x708F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708F70u;
        // 0x708f74: 0x641021  addu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708f70) {
            ctx->pc = 0x708FD0u;
            goto label_708fd0;
        }
    }
    ctx->pc = 0x708F78u;
    // 0x708f78: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x708f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x708f7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x708f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x708f80: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x708f80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x708f84: 0x0  nop
    ctx->pc = 0x708f84u;
    // NOP
label_708f88:
    // 0x708f88: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x708f88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x708f8c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x708f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x708f90: 0x2463004c  addiu       $v1, $v1, 0x4C
    ctx->pc = 0x708f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 76));
    // 0x708f94: 0x0  nop
    ctx->pc = 0x708f94u;
    // NOP
    // 0x708f98: 0x0  nop
    ctx->pc = 0x708f98u;
    // NOP
    // 0x708f9c: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x708F9Cu;
    {
        const bool branch_taken_0x708f9c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x708FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708F9Cu;
        // 0x708fa0: 0x82280b  movn        $a1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708f9c) {
            ctx->pc = 0x708F88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_708f88;
        }
    }
    ctx->pc = 0x708FA4u;
    // 0x708fa4: 0x3e00008  jr          $ra
    ctx->pc = 0x708FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708FA4u;
        // 0x708fa8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708FA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708FACu;
label_708fac:
    // 0x708fac: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x708facu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x708fb0: 0x852818  mult        $a1, $a0, $a1
    ctx->pc = 0x708fb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x708fb4: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x708fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
    // 0x708fb8: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x708fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x708fbc: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x708fbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x708fc0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x708fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x708fc4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x708fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x708fc8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x708fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x708fcc: 0x9045000c  lbu         $a1, 0xC($v0)
    ctx->pc = 0x708fccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
label_708fd0:
    // 0x708fd0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x708fd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x708FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708FDCu;
    // 0x708fdc: 0x0  nop
    ctx->pc = 0x708fdcu;
    // NOP
}
