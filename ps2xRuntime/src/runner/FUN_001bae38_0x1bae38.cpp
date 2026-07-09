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

// Function: FUN_001bae38
// Address: 0x1bae38 - 0x1baf18
void FUN_001bae38_0x1bae38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bae38_0x1bae38");
#endif

    switch (ctx->pc) {
        case 0x1bae58u: goto label_1bae58;
        case 0x1bae78u: goto label_1bae78;
        default: break;
    }

    ctx->pc = 0x1bae38u;

    // 0x1bae38: 0x848c0006  lh          $t4, 0x6($a0)
    ctx->pc = 0x1bae38u;
    SET_GPR_S32(ctx, 12, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x1bae3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1bae3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bae40: 0x848d0008  lh          $t5, 0x8($a0)
    ctx->pc = 0x1bae40u;
    SET_GPR_S32(ctx, 13, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x1bae44: 0x180282d  daddu       $a1, $t4, $zero
    ctx->pc = 0x1bae44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bae48: 0x19800031  blez        $t4, . + 4 + (0x31 << 2)
    ctx->pc = 0x1BAE48u;
    {
        const bool branch_taken_0x1bae48 = (GPR_S32(ctx, 12) <= 0);
        ctx->pc = 0x1BAE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAE48u;
        // 0x1bae4c: 0x8c860000  lw          $a2, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bae48) {
            ctx->pc = 0x1BAF10u;
            goto label_1baf10;
        }
    }
    ctx->pc = 0x1BAE50u;
    // 0x1bae50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bae50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bae54: 0x0  nop
    ctx->pc = 0x1bae54u;
    // NOP
label_1bae58:
    // 0x1bae58: 0x19a00028  blez        $t5, . + 4 + (0x28 << 2)
    ctx->pc = 0x1BAE58u;
    {
        const bool branch_taken_0x1bae58 = (GPR_S32(ctx, 13) <= 0);
        ctx->pc = 0x1BAE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAE58u;
        // 0x1bae5c: 0x250e0001  addiu       $t6, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bae58) {
            ctx->pc = 0x1BAEFCu;
            goto label_1baefc;
        }
    }
    ctx->pc = 0x1BAE60u;
    // 0x1bae60: 0x10c3821  addu        $a3, $t0, $t4
    ctx->pc = 0x1bae60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 12)));
    // 0x1bae64: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1bae64u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bae68: 0x3c0b0001  lui         $t3, 0x1
    ctx->pc = 0x1bae68u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)1 << 16));
    // 0x1bae6c: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x1bae6cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bae70: 0x3c0f0001  lui         $t7, 0x1
    ctx->pc = 0x1bae70u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)1 << 16));
    // 0x1bae74: 0x0  nop
    ctx->pc = 0x1bae74u;
    // NOP
label_1bae78:
    // 0x1bae78: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x1bae78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x1bae7c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1BAE7Cu;
    {
        const bool branch_taken_0x1bae7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAE7Cu;
        // 0x1bae80: 0x1041021  addu        $v0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bae7c) {
            ctx->pc = 0x1BAEB0u;
            goto label_1baeb0;
        }
    }
    ctx->pc = 0x1BAE84u;
    // 0x1bae84: 0xe5001a  div         $zero, $a3, $a1
    ctx->pc = 0x1bae84u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1bae88: 0x50aa0001  beql        $a1, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BAE88u;
    {
        const bool branch_taken_0x1bae88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        if (branch_taken_0x1bae88) {
            ctx->pc = 0x1BAE8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAE88u;
            // 0x1bae8c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAE90u;
            goto label_1bae90;
        }
    }
    ctx->pc = 0x1BAE90u;
label_1bae90:
    // 0x1bae90: 0x2010  mfhi        $a0
    ctx->pc = 0x1bae90u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1bae94: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x1bae94u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1bae98: 0x1810  mfhi        $v1
    ctx->pc = 0x1bae98u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1bae9c: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x1bae9cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1baea0: 0x50aa0001  beql        $a1, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BAEA0u;
    {
        const bool branch_taken_0x1baea0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        if (branch_taken_0x1baea0) {
            ctx->pc = 0x1BAEA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAEA0u;
            // 0x1baea4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAEA8u;
            goto label_1baea8;
        }
    }
    ctx->pc = 0x1BAEA8u;
label_1baea8:
    // 0x1baea8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1BAEA8u;
    {
        const bool branch_taken_0x1baea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BAEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAEA8u;
        // 0x1baeac: 0xa4c40002  sh          $a0, 0x2($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baea8) {
            ctx->pc = 0x1BAED8u;
            goto label_1baed8;
        }
    }
    ctx->pc = 0x1BAEB0u;
label_1baeb0:
    // 0x1baeb0: 0x125001a  div         $zero, $t1, $a1
    ctx->pc = 0x1baeb0u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1baeb4: 0x50aa0001  beql        $a1, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BAEB4u;
    {
        const bool branch_taken_0x1baeb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        if (branch_taken_0x1baeb4) {
            ctx->pc = 0x1BAEB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAEB4u;
            // 0x1baeb8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAEBCu;
            goto label_1baebc;
        }
    }
    ctx->pc = 0x1BAEBCu;
label_1baebc:
    // 0x1baebc: 0x1810  mfhi        $v1
    ctx->pc = 0x1baebcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1baec0: 0x45001a  div         $zero, $v0, $a1
    ctx->pc = 0x1baec0u;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1baec4: 0xa4c30000  sh          $v1, 0x0($a2)
    ctx->pc = 0x1baec4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x1baec8: 0x50aa0001  beql        $a1, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x1BAEC8u;
    {
        const bool branch_taken_0x1baec8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 10));
        if (branch_taken_0x1baec8) {
            ctx->pc = 0x1BAECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BAEC8u;
            // 0x1baecc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BAED0u;
            goto label_1baed0;
        }
    }
    ctx->pc = 0x1BAED0u;
label_1baed0:
    // 0x1baed0: 0x2010  mfhi        $a0
    ctx->pc = 0x1baed0u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x1baed4: 0xa4c40002  sh          $a0, 0x2($a2)
    ctx->pc = 0x1baed4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 2), (uint16_t)GPR_U32(ctx, 4));
label_1baed8:
    // 0x1baed8: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x1baed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1baedc: 0xa4c80004  sh          $t0, 0x4($a2)
    ctx->pc = 0x1baedcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 8));
    // 0x1baee0: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x1baee0u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1baee4: 0x24c60006  addiu       $a2, $a2, 0x6
    ctx->pc = 0x1baee4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6));
    // 0x1baee8: 0x16f5821  addu        $t3, $t3, $t7
    ctx->pc = 0x1baee8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
    // 0x1baeec: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x1baeecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x1baef0: 0x8d102a  slt         $v0, $a0, $t5
    ctx->pc = 0x1baef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
    // 0x1baef4: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1BAEF4u;
    {
        const bool branch_taken_0x1baef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAEF4u;
        // 0x1baef8: 0x24e7ffff  addiu       $a3, $a3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baef4) {
            ctx->pc = 0x1BAE78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bae78;
        }
    }
    ctx->pc = 0x1BAEFCu;
label_1baefc:
    // 0x1baefc: 0xe1400  sll         $v0, $t6, 16
    ctx->pc = 0x1baefcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), 16));
    // 0x1baf00: 0x24403  sra         $t0, $v0, 16
    ctx->pc = 0x1baf00u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1baf04: 0x10c182a  slt         $v1, $t0, $t4
    ctx->pc = 0x1baf04u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x1baf08: 0x1460ffd3  bnez        $v1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1BAF08u;
    {
        const bool branch_taken_0x1baf08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BAF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BAF08u;
        // 0x1baf0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1baf08) {
            ctx->pc = 0x1BAE58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bae58;
        }
    }
    ctx->pc = 0x1BAF10u;
label_1baf10:
    // 0x1baf10: 0x3e00008  jr          $ra
    ctx->pc = 0x1BAF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BAF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BAF18u;
}
