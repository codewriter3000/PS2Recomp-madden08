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

// Function: sub_0029B8A0
// Address: 0x29b8a0 - 0x29b9c0
void sub_0029B8A0_0x29b8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029B8A0_0x29b8a0");
#endif

    switch (ctx->pc) {
        case 0x29b8d0u: goto label_29b8d0;
        case 0x29b900u: goto label_29b900;
        case 0x29b928u: goto label_29b928;
        case 0x29b948u: goto label_29b948;
        default: break;
    }

    ctx->pc = 0x29b8a0u;

    // 0x29b8a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x29b8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x29b8a4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x29b8a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x29b8a8: 0xac202f10  sw          $zero, 0x2F10($at)
    ctx->pc = 0x29b8a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912F10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F10u, _value); } while (0);
    // 0x29b8ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x29b8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x29b8b0: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x29b8b0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x29b8b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x29b8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x29b8b8: 0x8e221fc8  lw          $v0, 0x1FC8($s1)
    ctx->pc = 0x29b8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x941FC8u));
    // 0x29b8bc: 0x26301fc8  addiu       $s0, $s1, 0x1FC8
    ctx->pc = 0x29b8bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8136));
    // 0x29b8c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29B8C0u;
    {
        const bool branch_taken_0x29b8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B8C0u;
        // 0x29b8c4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b8c0) {
            ctx->pc = 0x29B8D0u;
            goto label_29b8d0;
        }
    }
    ctx->pc = 0x29B8C8u;
    // 0x29b8c8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x29B8C8u;
    SET_GPR_U32(ctx, 31, 0x29B8D0u);
    ctx->pc = 0x29B8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B8C8u;
    // 0x29b8cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x29B8C8u, 0x29B8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B8D0u;
label_29b8d0:
    // 0x29b8d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29b8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x29b8d4: 0xae201fc8  sw          $zero, 0x1FC8($s1)
    ctx->pc = 0x29b8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8136), GPR_U32(ctx, 0));
    // 0x29b8d8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x29b8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29b8dc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29b8dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29b8e0: 0x24a5ad58  addiu       $a1, $a1, -0x52A8
    ctx->pc = 0x29b8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946136));
    // 0x29b8e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x29b8e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b8e8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x29b8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x29b8ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29b8ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b8f0: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x29b8f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x29b8f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x29b8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b8f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29B8F8u;
    SET_GPR_U32(ctx, 31, 0x29B900u);
    ctx->pc = 0x29B8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29B8F8u;
    // 0x29b8fc: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29B8F8u, 0x29B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29B900u;
label_29b900:
    // 0x29b900: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x29b900u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29b904: 0x2407090c  addiu       $a3, $zero, 0x90C
    ctx->pc = 0x29b904u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x29b908: 0x240cffff  addiu       $t4, $zero, -0x1
    ctx->pc = 0x29b908u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29b90c: 0x240bfffe  addiu       $t3, $zero, -0x2
    ctx->pc = 0x29b90cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x29b910: 0xaf82fd1c  sw          $v0, -0x2E4($gp)
    ctx->pc = 0x29b910u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966556), GPR_U32(ctx, 2));
    // 0x29b914: 0x3c0e0091  lui         $t6, 0x91
    ctx->pc = 0x29b914u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)145 << 16));
    // 0x29b918: 0x240d090c  addiu       $t5, $zero, 0x90C
    ctx->pc = 0x29b918u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2316));
    // 0x29b91c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29b91cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b920: 0xa74818  mult        $t1, $a1, $a3
    ctx->pc = 0x29b920u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x29b924: 0x0  nop
    ctx->pc = 0x29b924u;
    // NOP
label_29b928:
    // 0x29b928: 0xad5018  mult        $t2, $a1, $t5
    ctx->pc = 0x29b928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x29b92c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29b92cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x29b930: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29b930u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F08u));
    // 0x29b934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29b934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b938: 0x24a60001  addiu       $a2, $a1, 0x1
    ctx->pc = 0x29b938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x29b93c: 0x246200d0  addiu       $v0, $v1, 0xD0
    ctx->pc = 0x29b93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 208));
    // 0x29b940: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x29b940u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x29b944: 0x1425021  addu        $t2, $t2, $v0
    ctx->pc = 0x29b944u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
label_29b948:
    // 0x29b948: 0x54800002  bnel        $a0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x29B948u;
    {
        const bool branch_taken_0x29b948 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x29b948) {
            ctx->pc = 0x29B94Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29B948u;
            // 0x29b94c: 0xad4b0000  sw          $t3, 0x0($t2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 11));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29B954u;
            goto label_29b954;
        }
    }
    ctx->pc = 0x29B950u;
    // 0x29b950: 0xad2c00d0  sw          $t4, 0xD0($t1)
    ctx->pc = 0x29b950u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 208), GPR_U32(ctx, 12));
label_29b954:
    // 0x29b954: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x29b954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x29b958: 0x28820100  slti        $v0, $a0, 0x100
    ctx->pc = 0x29b958u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x29b95c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x29B95Cu;
    {
        const bool branch_taken_0x29b95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B95Cu;
        // 0x29b960: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b95c) {
            ctx->pc = 0x29B948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29b948;
        }
    }
    ctx->pc = 0x29B964u;
    // 0x29b964: 0xa71018  mult        $v0, $a1, $a3
    ctx->pc = 0x29b964u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x29b968: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x29b968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x29b96c: 0x8c632f08  lw          $v1, 0x2F08($v1)
    ctx->pc = 0x29b96cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912F08u));
    // 0x29b970: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x29b970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29b974: 0x28a40100  slti        $a0, $a1, 0x100
    ctx->pc = 0x29b974u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x29b978: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29b978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x29b97c: 0xac4000cc  sw          $zero, 0xCC($v0)
    ctx->pc = 0x29b97cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 204), GPR_U32(ctx, 0));
    // 0x29b980: 0x25c9d4a8  addiu       $t1, $t6, -0x2B58
    ctx->pc = 0x29b980u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 14), 4294956200));
    // 0x29b984: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x29b984u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x29b988: 0x81260004  lb          $a2, 0x4($t1)
    ctx->pc = 0x29b988u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x29b98c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x29b98cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x29b990: 0xa0460004  sb          $a2, 0x4($v0)
    ctx->pc = 0x29b990u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x29b994: 0x1480ffe4  bnez        $a0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x29B994u;
    {
        const bool branch_taken_0x29b994 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x29B998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B994u;
        // 0x29b998: 0xa74818  mult        $t1, $a1, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29b994) {
            ctx->pc = 0x29B928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_29b928;
        }
    }
    ctx->pc = 0x29B99Cu;
    // 0x29b99c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x29b99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x29b9a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x29b9a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29b9a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x29b9a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29b9a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29b9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29b9ac: 0xaf80fd20  sw          $zero, -0x2E0($gp)
    ctx->pc = 0x29b9acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966560), GPR_U32(ctx, 0));
    // 0x29b9b0: 0xaf82fd18  sw          $v0, -0x2E8($gp)
    ctx->pc = 0x29b9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966552), GPR_U32(ctx, 2));
    // 0x29b9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x29B9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29B9B4u;
        // 0x29b9b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29B9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29B9BCu;
    // 0x29b9bc: 0x0  nop
    ctx->pc = 0x29b9bcu;
    // NOP
}
