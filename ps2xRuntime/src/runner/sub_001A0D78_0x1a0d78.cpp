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

// Function: sub_001A0D78
// Address: 0x1a0d78 - 0x1a0f70
void sub_001A0D78_0x1a0d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A0D78_0x1a0d78");
#endif

    switch (ctx->pc) {
        case 0x1a0de0u: goto label_1a0de0;
        default: break;
    }

    ctx->pc = 0x1a0d78u;

    // 0x1a0d78: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1a0d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1a0d7c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1a0d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1a0d80: 0x27a20038  addiu       $v0, $sp, 0x38
    ctx->pc = 0x1a0d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1a0d84: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1a0d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1a0d88: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a0d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0d8c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1a0d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1a0d90: 0x27a3003c  addiu       $v1, $sp, 0x3C
    ctx->pc = 0x1a0d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1a0d94: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1a0d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1a0d98: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1a0d98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0d9c: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x1a0d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x1a0da0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1a0da0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0da4: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x1a0da4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0da8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a0da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a0dac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1a0dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1a0db0: 0x24a594c0  addiu       $a1, $a1, -0x6B40
    ctx->pc = 0x1a0db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939840));
    // 0x1a0db4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1a0db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1a0db8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a0db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0dbc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1a0dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1a0dc0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1a0dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a0dc4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1a0dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1a0dc8: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x1a0dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1a0dcc: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x1a0dccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1a0dd0: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x1a0dd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1a0dd4: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x1a0dd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1a0dd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A0DD8u;
    SET_GPR_U32(ctx, 31, 0x1A0DE0u);
    ctx->pc = 0x1A0DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0DD8u;
    // 0x1a0ddc: 0x27ab0034  addiu       $t3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A0DD8u, 0x1A0DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0DE0u;
label_1a0de0:
    // 0x1a0de0: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x1a0de0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0de4: 0x1580004e  bnez        $t4, . + 4 + (0x4E << 2)
    ctx->pc = 0x1A0DE4u;
    {
        const bool branch_taken_0x1a0de4 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0DE4u;
        // 0x1a0de8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0de4) {
            ctx->pc = 0x1A0F20u;
            goto label_1a0f20;
        }
    }
    ctx->pc = 0x1A0DECu;
    // 0x1a0dec: 0x8fab0038  lw          $t3, 0x38($sp)
    ctx->pc = 0x1a0decu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1a0df0: 0x1160003d  beqz        $t3, . + 4 + (0x3D << 2)
    ctx->pc = 0x1A0DF0u;
    {
        const bool branch_taken_0x1a0df0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0DF0u;
        // 0x1a0df4: 0x8fa90034  lw          $t1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0df0) {
            ctx->pc = 0x1A0EE8u;
            goto label_1a0ee8;
        }
    }
    ctx->pc = 0x1A0DF8u;
    // 0x1a0df8: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x1a0df8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1a0dfc: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0DFCu;
    {
        const bool branch_taken_0x1a0dfc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0dfc) {
            ctx->pc = 0x1A0E00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0DFCu;
            // 0x1a0e00: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0E04u;
            goto label_1a0e04;
        }
    }
    ctx->pc = 0x1A0E04u;
label_1a0e04:
    // 0x1a0e04: 0x89001b  divu        $zero, $a0, $t1
    ctx->pc = 0x1a0e04u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x1a0e08: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1a0e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a0e0c: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x1a0e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a0e10: 0x6812  mflo        $t5
    ctx->pc = 0x1a0e10u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x1a0e14: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x1a0e14u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a0e18: 0x7012  mflo        $t6
    ctx->pc = 0x1a0e18u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x1a0e1c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0E1Cu;
    {
        const bool branch_taken_0x1a0e1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0e1c) {
            ctx->pc = 0x1A0E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0E1Cu;
            // 0x1a0e20: 0xafa90028  sw          $t1, 0x28($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0E24u;
            goto label_1a0e24;
        }
    }
    ctx->pc = 0x1A0E24u;
label_1a0e24:
    // 0x1a0e24: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x1a0e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1a0e28: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1a0e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a0e2c: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1a0e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a0e30: 0x24070085  addiu       $a3, $zero, 0x85
    ctx->pc = 0x1a0e30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x1a0e34: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0E34u;
    {
        const bool branch_taken_0x1a0e34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0e34) {
            ctx->pc = 0x1A0E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0E34u;
            // 0x1a0e38: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0E3Cu;
            goto label_1a0e3c;
        }
    }
    ctx->pc = 0x1A0E3Cu;
label_1a0e3c:
    // 0x1a0e3c: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x1a0e3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1a0e40: 0x64001b  divu        $zero, $v1, $a0
    ctx->pc = 0x1a0e40u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1a0e44: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1a0e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1a0e48: 0x1812  mflo        $v1
    ctx->pc = 0x1a0e48u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1a0e4c: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1a0e4cu;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a0e50: 0x1012  mflo        $v0
    ctx->pc = 0x1a0e50u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a0e54: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x1a0e54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1a0e58: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x1a0e58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a0e5c: 0x24630032  addiu       $v1, $v1, 0x32
    ctx->pc = 0x1a0e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 50));
    // 0x1a0e60: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x1a0e60u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1a0e64: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1a0e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1a0e68: 0x1812  mflo        $v1
    ctx->pc = 0x1a0e68u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1a0e6c: 0x45001b  divu        $zero, $v0, $a1
    ctx->pc = 0x1a0e6cu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a0e70: 0x6d202b  sltu        $a0, $v1, $t5
    ctx->pc = 0x1a0e70u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1a0e74: 0x3012  mflo        $a2
    ctx->pc = 0x1a0e74u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1a0e78: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0E78u;
    {
        const bool branch_taken_0x1a0e78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E78u;
        // 0x1a0e7c: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0e78) {
            ctx->pc = 0x1A0E8Cu;
            goto label_1a0e8c;
        }
    }
    ctx->pc = 0x1A0E80u;
    // 0x1a0e80: 0xee102b  sltu        $v0, $a3, $t6
    ctx->pc = 0x1a0e80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1a0e84: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A0E84u;
    {
        const bool branch_taken_0x1a0e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0e84) {
            ctx->pc = 0x1A0EE8u;
            goto label_1a0ee8;
        }
    }
    ctx->pc = 0x1A0E8Cu;
label_1a0e8c:
    // 0x1a0e8c: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x1a0e8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0e90: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1a0e90u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0e94: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0E94u;
    {
        const bool branch_taken_0x1a0e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E94u;
        // 0x1a0e98: 0xafab0034  sw          $t3, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0e94) {
            ctx->pc = 0x1A0EA4u;
            goto label_1a0ea4;
        }
    }
    ctx->pc = 0x1A0E9Cu;
    // 0x1a0e9c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0E9Cu;
    {
        const bool branch_taken_0x1a0e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E9Cu;
        // 0x1a0ea0: 0x6b1018  mult        $v0, $v1, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0e9c) {
            ctx->pc = 0x1A0EB0u;
            goto label_1a0eb0;
        }
    }
    ctx->pc = 0x1A0EA4u;
label_1a0ea4:
    // 0x1a0ea4: 0x1ab1018  mult        $v0, $t5, $t3
    ctx->pc = 0x1a0ea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a0ea8: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0EA8u;
    {
        const bool branch_taken_0x1a0ea8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0ea8) {
            ctx->pc = 0x1A0EACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0EA8u;
            // 0x1a0eac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0EB0u;
            goto label_1a0eb0;
        }
    }
    ctx->pc = 0x1A0EB0u;
label_1a0eb0:
    // 0x1a0eb0: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x1a0eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x1a0eb4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x1a0eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a0eb8: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x1a0eb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1a0ebc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0EBCu;
    {
        const bool branch_taken_0x1a0ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0EBCu;
        // 0x1a0ec0: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0ebc) {
            ctx->pc = 0x1A0ECCu;
            goto label_1a0ecc;
        }
    }
    ctx->pc = 0x1A0EC4u;
    // 0x1a0ec4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A0EC4u;
    {
        const bool branch_taken_0x1a0ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0EC4u;
        // 0x1a0ec8: 0xe21018  mult        $v0, $a3, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0ec4) {
            ctx->pc = 0x1A0EE4u;
            goto label_1a0ee4;
        }
    }
    ctx->pc = 0x1A0ECCu;
label_1a0ecc:
    // 0x1a0ecc: 0x65001b  divu        $zero, $v1, $a1
    ctx->pc = 0x1a0eccu;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x1a0ed0: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0ED0u;
    {
        const bool branch_taken_0x1a0ed0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0ed0) {
            ctx->pc = 0x1A0ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0ED0u;
            // 0x1a0ed4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0ED8u;
            goto label_1a0ed8;
        }
    }
    ctx->pc = 0x1A0ED8u;
label_1a0ed8:
    // 0x1a0ed8: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1a0ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1a0edc: 0x1012  mflo        $v0
    ctx->pc = 0x1a0edcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a0ee0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a0ee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1a0ee4:
    // 0x1a0ee4: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x1a0ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
label_1a0ee8:
    // 0x1a0ee8: 0x1580000d  bnez        $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x1A0EE8u;
    {
        const bool branch_taken_0x1a0ee8 = (GPR_U64(ctx, 12) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0ee8) {
            ctx->pc = 0x1A0F20u;
            goto label_1a0f20;
        }
    }
    ctx->pc = 0x1A0EF0u;
    // 0x1a0ef0: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0EF0u;
    {
        const bool branch_taken_0x1a0ef0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0ef0) {
            ctx->pc = 0x1A0EF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0EF0u;
            // 0x1a0ef4: 0xa2140000  sb          $s4, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0EF8u;
            goto label_1a0ef8;
        }
    }
    ctx->pc = 0x1A0EF8u;
label_1a0ef8:
    // 0x1a0ef8: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0EF8u;
    {
        const bool branch_taken_0x1a0ef8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0EF8u;
        // 0x1a0efc: 0x8fa2002c  lw          $v0, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0ef8) {
            ctx->pc = 0x1A0F04u;
            goto label_1a0f04;
        }
    }
    ctx->pc = 0x1A0F00u;
    // 0x1a0f00: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1a0f00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1a0f04:
    // 0x1a0f04: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0F04u;
    {
        const bool branch_taken_0x1a0f04 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F04u;
        // 0x1a0f08: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0f04) {
            ctx->pc = 0x1A0F10u;
            goto label_1a0f10;
        }
    }
    ctx->pc = 0x1A0F0Cu;
    // 0x1a0f0c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1a0f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1a0f10:
    // 0x1a0f10: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x1A0F10u;
    {
        const bool branch_taken_0x1a0f10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F10u;
        // 0x1a0f14: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0f10) {
            ctx->pc = 0x1A0F44u;
            goto label_1a0f44;
        }
    }
    ctx->pc = 0x1A0F18u;
    // 0x1a0f18: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A0F18u;
    {
        const bool branch_taken_0x1a0f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F18u;
        // 0x1a0f1c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0f18) {
            ctx->pc = 0x1A0F44u;
            goto label_1a0f44;
        }
    }
    ctx->pc = 0x1A0F20u;
label_1a0f20:
    // 0x1a0f20: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0F20u;
    {
        const bool branch_taken_0x1a0f20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F20u;
        // 0x1a0f24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0f20) {
            ctx->pc = 0x1A0F2Cu;
            goto label_1a0f2c;
        }
    }
    ctx->pc = 0x1A0F28u;
    // 0x1a0f28: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1a0f28u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1a0f2c:
    // 0x1a0f2c: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0F2Cu;
    {
        const bool branch_taken_0x1a0f2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0f2c) {
            ctx->pc = 0x1A0F30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0F2Cu;
            // 0x1a0f30: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0F34u;
            goto label_1a0f34;
        }
    }
    ctx->pc = 0x1A0F34u;
label_1a0f34:
    // 0x1a0f34: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0F34u;
    {
        const bool branch_taken_0x1a0f34 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0f34) {
            ctx->pc = 0x1A0F38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0F34u;
            // 0x1a0f38: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0F3Cu;
            goto label_1a0f3c;
        }
    }
    ctx->pc = 0x1A0F3Cu;
label_1a0f3c:
    // 0x1a0f3c: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A0F3Cu;
    {
        const bool branch_taken_0x1a0f3c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a0f3c) {
            ctx->pc = 0x1A0F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0F3Cu;
            // 0x1a0f40: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0F44u;
            goto label_1a0f44;
        }
    }
    ctx->pc = 0x1A0F44u;
label_1a0f44:
    // 0x1a0f44: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1a0f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a0f48: 0x180102d  daddu       $v0, $t4, $zero
    ctx->pc = 0x1a0f48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0f4c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1a0f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a0f50: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1a0f50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a0f54: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1a0f54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a0f58: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1a0f58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a0f5c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1a0f5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a0f60: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0F60u;
        // 0x1a0f64: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0F68u;
    // 0x1a0f68: 0x27bd0100  addiu       $sp, $sp, 0x100
    ctx->pc = 0x1a0f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1a0f6c: 0x0  nop
    ctx->pc = 0x1a0f6cu;
    // NOP
}
