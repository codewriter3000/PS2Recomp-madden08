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

// Function: sub_00639EC8
// Address: 0x639ec8 - 0x63a020
void sub_00639EC8_0x639ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00639EC8_0x639ec8");
#endif

    ctx->pc = 0x639ec8u;

    // 0x639ec8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x639ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639ecc: 0x10870021  beq         $a0, $a3, . + 4 + (0x21 << 2)
    ctx->pc = 0x639ECCu;
    {
        const bool branch_taken_0x639ecc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        ctx->pc = 0x639ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639ECCu;
        // 0x639ed0: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639ecc) {
            ctx->pc = 0x639F54u;
            goto label_639f54;
        }
    }
    ctx->pc = 0x639ED4u;
    // 0x639ed4: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x639ed4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x639ed8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x639ED8u;
    {
        const bool branch_taken_0x639ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x639EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639ED8u;
        // 0x639edc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639ed8) {
            ctx->pc = 0x639EF0u;
            goto label_639ef0;
        }
    }
    ctx->pc = 0x639EE0u;
    // 0x639ee0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x639EE0u;
    {
        const bool branch_taken_0x639ee0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x639EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639EE0u;
        // 0x639ee4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639ee0) {
            ctx->pc = 0x639F00u;
            goto label_639f00;
        }
    }
    ctx->pc = 0x639EE8u;
    // 0x639ee8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x639EE8u;
    {
        const bool branch_taken_0x639ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x639ee8) {
            ctx->pc = 0x63A014u;
            goto label_63a014;
        }
    }
    ctx->pc = 0x639EF0u;
label_639ef0:
    // 0x639ef0: 0x1082002c  beq         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x639EF0u;
    {
        const bool branch_taken_0x639ef0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x639EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639EF0u;
        // 0x639ef4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639ef0) {
            ctx->pc = 0x639FA4u;
            goto label_639fa4;
        }
    }
    ctx->pc = 0x639EF8u;
    // 0x639ef8: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x639EF8u;
    {
        const bool branch_taken_0x639ef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x639ef8) {
            ctx->pc = 0x63A014u;
            goto label_63a014;
        }
    }
    ctx->pc = 0x639F00u;
label_639f00:
    // 0x639f00: 0x50c7000c  beql        $a2, $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x639F00u;
    {
        const bool branch_taken_0x639f00 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x639f00) {
            ctx->pc = 0x639F04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x639F00u;
            // 0x639f04: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x639F34u;
            goto label_639f34;
        }
    }
    ctx->pc = 0x639F08u;
    // 0x639f08: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x639f08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x639f0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x639F0Cu;
    {
        const bool branch_taken_0x639f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x639F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639F0Cu;
        // 0x639f10: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639f0c) {
            ctx->pc = 0x639F24u;
            goto label_639f24;
        }
    }
    ctx->pc = 0x639F14u;
    // 0x639f14: 0x10c0003d  beqz        $a2, . + 4 + (0x3D << 2)
    ctx->pc = 0x639F14u;
    {
        const bool branch_taken_0x639f14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x639F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639F14u;
        // 0x639f18: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639f14) {
            ctx->pc = 0x63A00Cu;
            goto label_63a00c;
        }
    }
    ctx->pc = 0x639F1Cu;
    // 0x639f1c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x639F1Cu;
    {
        const bool branch_taken_0x639f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x639f1c) {
            ctx->pc = 0x63A014u;
            goto label_63a014;
        }
    }
    ctx->pc = 0x639F24u;
label_639f24:
    // 0x639f24: 0x50c20007  beql        $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x639F24u;
    {
        const bool branch_taken_0x639f24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x639f24) {
            ctx->pc = 0x639F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x639F24u;
            // 0x639f28: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x639F44u;
            goto label_639f44;
        }
    }
    ctx->pc = 0x639F2Cu;
    // 0x639f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x639F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x639F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639F2Cu;
        // 0x639f30: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x639F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x639F34u;
label_639f34:
    // 0x639f34: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x639f34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x639f38: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x639f38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x639f3c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x639F3Cu;
    {
        const bool branch_taken_0x639f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639F3Cu;
        // 0x639f40: 0x24429308  addiu       $v0, $v0, -0x6CF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639f3c) {
            ctx->pc = 0x639FE4u;
            goto label_639fe4;
        }
    }
    ctx->pc = 0x639F44u;
label_639f44:
    // 0x639f44: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x639f44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x639f48: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x639f48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x639f4c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x639F4Cu;
    {
        const bool branch_taken_0x639f4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639F4Cu;
        // 0x639f50: 0x24429308  addiu       $v0, $v0, -0x6CF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639f4c) {
            ctx->pc = 0x63A000u;
            goto label_63a000;
        }
    }
    ctx->pc = 0x639F54u;
label_639f54:
    // 0x639f54: 0x10c4002d  beq         $a2, $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x639F54u;
    {
        const bool branch_taken_0x639f54 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        ctx->pc = 0x639F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639F54u;
        // 0x639f58: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x639f54) {
            ctx->pc = 0x63A00Cu;
            goto label_63a00c;
        }
    }
    ctx->pc = 0x639F5Cu;
    // 0x639f5c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x639F5Cu;
    {
        const bool branch_taken_0x639f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x639f5c) {
            ctx->pc = 0x639F60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x639F5Cu;
            // 0x639f60: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x639F74u;
            goto label_639f74;
        }
    }
    ctx->pc = 0x639F64u;
    // 0x639f64: 0x50c00007  beql        $a2, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x639F64u;
    {
        const bool branch_taken_0x639f64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x639f64) {
            ctx->pc = 0x639F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x639F64u;
            // 0x639f68: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x639F84u;
            goto label_639f84;
        }
    }
    ctx->pc = 0x639F6Cu;
    // 0x639f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x639F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x639F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639F6Cu;
        // 0x639f70: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x639F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x639F74u;
label_639f74:
    // 0x639f74: 0x50c20007  beql        $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x639F74u;
    {
        const bool branch_taken_0x639f74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x639f74) {
            ctx->pc = 0x639F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x639F74u;
            // 0x639f78: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x639F94u;
            goto label_639f94;
        }
    }
    ctx->pc = 0x639F7Cu;
    // 0x639f7c: 0x3e00008  jr          $ra
    ctx->pc = 0x639F7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x639F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639F7Cu;
        // 0x639f80: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x639F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x639F84u;
label_639f84:
    // 0x639f84: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x639f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x639f88: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x639f88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x639f8c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x639F8Cu;
    {
        const bool branch_taken_0x639f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639F8Cu;
        // 0x639f90: 0x24429650  addiu       $v0, $v0, -0x69B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639f8c) {
            ctx->pc = 0x639FE4u;
            goto label_639fe4;
        }
    }
    ctx->pc = 0x639F94u;
label_639f94:
    // 0x639f94: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x639f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x639f98: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x639f98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x639f9c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x639F9Cu;
    {
        const bool branch_taken_0x639f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639F9Cu;
        // 0x639fa0: 0x24429650  addiu       $v0, $v0, -0x69B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639f9c) {
            ctx->pc = 0x63A000u;
            goto label_63a000;
        }
    }
    ctx->pc = 0x639FA4u;
label_639fa4:
    // 0x639fa4: 0x10c70012  beq         $a2, $a3, . + 4 + (0x12 << 2)
    ctx->pc = 0x639FA4u;
    {
        const bool branch_taken_0x639fa4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x639FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639FA4u;
        // 0x639fa8: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x639fa4) {
            ctx->pc = 0x639FF0u;
            goto label_639ff0;
        }
    }
    ctx->pc = 0x639FACu;
    // 0x639fac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x639FACu;
    {
        const bool branch_taken_0x639fac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x639fac) {
            ctx->pc = 0x639FC4u;
            goto label_639fc4;
        }
    }
    ctx->pc = 0x639FB4u;
    // 0x639fb4: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x639FB4u;
    {
        const bool branch_taken_0x639fb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x639FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639FB4u;
        // 0x639fb8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639fb4) {
            ctx->pc = 0x639FD4u;
            goto label_639fd4;
        }
    }
    ctx->pc = 0x639FBCu;
    // 0x639fbc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x639FBCu;
    {
        const bool branch_taken_0x639fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x639fbc) {
            ctx->pc = 0x63A014u;
            goto label_63a014;
        }
    }
    ctx->pc = 0x639FC4u;
label_639fc4:
    // 0x639fc4: 0x10c40011  beq         $a2, $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x639FC4u;
    {
        const bool branch_taken_0x639fc4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        ctx->pc = 0x639FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639FC4u;
        // 0x639fc8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639fc4) {
            ctx->pc = 0x63A00Cu;
            goto label_63a00c;
        }
    }
    ctx->pc = 0x639FCCu;
    // 0x639fcc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x639FCCu;
    {
        const bool branch_taken_0x639fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x639fcc) {
            ctx->pc = 0x63A014u;
            goto label_63a014;
        }
    }
    ctx->pc = 0x639FD4u;
label_639fd4:
    // 0x639fd4: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x639fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x639fd8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x639fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x639fdc: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x639fdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x639fe0: 0x244298f8  addiu       $v0, $v0, -0x6708
    ctx->pc = 0x639fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
label_639fe4:
    // 0x639fe4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x639fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x639fe8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x639FE8u;
    {
        const bool branch_taken_0x639fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639FE8u;
        // 0x639fec: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639fe8) {
            ctx->pc = 0x63A010u;
            goto label_63a010;
        }
    }
    ctx->pc = 0x639FF0u;
label_639ff0:
    // 0x639ff0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x639ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x639ff4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x639ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x639ff8: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x639ff8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x639ffc: 0x244298f8  addiu       $v0, $v0, -0x6708
    ctx->pc = 0x639ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
label_63a000:
    // 0x63a000: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63a000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63a004: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x63A004u;
    {
        const bool branch_taken_0x63a004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A004u;
        // 0x63a008: 0x8c630004  lw          $v1, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a004) {
            ctx->pc = 0x63A010u;
            goto label_63a010;
        }
    }
    ctx->pc = 0x63A00Cu;
label_63a00c:
    // 0x63a00c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x63a00cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_63a010:
    // 0x63a010: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63a010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_63a014:
    // 0x63a014: 0x3e00008  jr          $ra
    ctx->pc = 0x63A014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A01Cu;
    // 0x63a01c: 0x0  nop
    ctx->pc = 0x63a01cu;
    // NOP
}
