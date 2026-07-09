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

// Function: FUN_008419a0
// Address: 0x8419a0 - 0x841aa8
void FUN_008419a0_0x8419a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008419a0_0x8419a0");
#endif

    switch (ctx->pc) {
        case 0x841a20u: goto label_841a20;
        default: break;
    }

    ctx->pc = 0x8419a0u;

    // 0x8419a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8419a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8419a4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x8419a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x8419a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8419a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8419ac: 0xc24807  srav        $t1, $v0, $a2
    ctx->pc = 0x8419acu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 6) & 0x1F));
    // 0x8419b0: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x8419b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x8419b4: 0x5400009  bltz        $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x8419B4u;
    {
        const bool branch_taken_0x8419b4 = (GPR_S32(ctx, 10) < 0);
        ctx->pc = 0x8419B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8419B4u;
        // 0x8419b8: 0xe0c02d  daddu       $t8, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8419b4) {
            ctx->pc = 0x8419DCu;
            goto label_8419dc;
        }
    }
    ctx->pc = 0x8419BCu;
    // 0x8419bc: 0x91043  sra         $v0, $t1, 1
    ctx->pc = 0x8419bcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 9), 1));
    // 0x8419c0: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8419C0u;
    {
        const bool branch_taken_0x8419c0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x8419c0) {
            ctx->pc = 0x8419C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8419C0u;
            // 0x8419c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8419C8u;
            goto label_8419c8;
        }
    }
    ctx->pc = 0x8419C8u;
label_8419c8:
    // 0x8419c8: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x8419c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x8419cc: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x8419ccu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x8419d0: 0x1012  mflo        $v0
    ctx->pc = 0x8419d0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x8419d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x8419D4u;
    {
        const bool branch_taken_0x8419d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8419D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8419D4u;
        // 0x8419d8: 0x85840  sll         $t3, $t0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8419d4) {
            ctx->pc = 0x8419FCu;
            goto label_8419fc;
        }
    }
    ctx->pc = 0x8419DCu;
label_8419dc:
    // 0x8419dc: 0x91043  sra         $v0, $t1, 1
    ctx->pc = 0x8419dcu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 9), 1));
    // 0x8419e0: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8419E0u;
    {
        const bool branch_taken_0x8419e0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x8419e0) {
            ctx->pc = 0x8419E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8419E0u;
            // 0x8419e4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8419E8u;
            goto label_8419e8;
        }
    }
    ctx->pc = 0x8419E8u;
label_8419e8:
    // 0x8419e8: 0x4a1023  subu        $v0, $v0, $t2
    ctx->pc = 0x8419e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x8419ec: 0x49001a  div         $zero, $v0, $t1
    ctx->pc = 0x8419ecu;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x8419f0: 0x1012  mflo        $v0
    ctx->pc = 0x8419f0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x8419f4: 0x21023  negu        $v0, $v0
    ctx->pc = 0x8419f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x8419f8: 0x85840  sll         $t3, $t0, 1
    ctx->pc = 0x8419f8u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_8419fc:
    // 0x8419fc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x8419fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x841a00: 0x1681021  addu        $v0, $t3, $t0
    ctx->pc = 0x841a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 8)));
    // 0x841a04: 0x24ae0004  addiu       $t6, $a1, 0x4
    ctx->pc = 0x841a04u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x841a08: 0x24480002  addiu       $t0, $v0, 0x2
    ctx->pc = 0x841a08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x841a0c: 0x248c0004  addiu       $t4, $a0, 0x4
    ctx->pc = 0x841a0cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x841a10: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x841a10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x841a14: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x841a14u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841a18: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x841a18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x841a1c: 0x2419ffff  addiu       $t9, $zero, -0x1
    ctx->pc = 0x841a1cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_841a20:
    // 0x841a20: 0x8d8a0000  lw          $t2, 0x0($t4)
    ctx->pc = 0x841a20u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x841a24: 0x30d1021  addu        $v0, $t8, $t5
    ctx->pc = 0x841a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 13)));
    // 0x841a28: 0x90490000  lbu         $t1, 0x0($v0)
    ctx->pc = 0x841a28u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x841a2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x841a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x841a30: 0x5410002  bgez        $t2, . + 4 + (0x2 << 2)
    ctx->pc = 0x841A30u;
    {
        const bool branch_taken_0x841a30 = (GPR_S32(ctx, 10) >= 0);
        ctx->pc = 0x841A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841A30u;
        // 0x841a34: 0x140182d  daddu       $v1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841a30) {
            ctx->pc = 0x841A3Cu;
            goto label_841a3c;
        }
    }
    ctx->pc = 0x841A38u;
    // 0x841a38: 0x31823  negu        $v1, $v1
    ctx->pc = 0x841a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_841a3c:
    // 0x841a3c: 0x32a382a  slt         $a3, $t9, $t2
    ctx->pc = 0x841a3cu;
    SET_GPR_U64(ctx, 7, ((int64_t)GPR_S64(ctx, 25) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x841a40: 0x91043  sra         $v0, $t1, 1
    ctx->pc = 0x841a40u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 9), 1));
    // 0x841a44: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x841a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x841a48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x841a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x841a4c: 0x512f0001  beql        $t1, $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x841A4Cu;
    {
        const bool branch_taken_0x841a4c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 15));
        if (branch_taken_0x841a4c) {
            ctx->pc = 0x841A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x841A4Cu;
            // 0x841a50: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x841A54u;
            goto label_841a54;
        }
    }
    ctx->pc = 0x841A54u;
label_841a54:
    // 0x841a54: 0x69001a  div         $zero, $v1, $t1
    ctx->pc = 0x841a54u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x841a58: 0x516f0001  beql        $t3, $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x841A58u;
    {
        const bool branch_taken_0x841a58 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 15));
        if (branch_taken_0x841a58) {
            ctx->pc = 0x841A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x841A58u;
            // 0x841a5c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x841A60u;
            goto label_841a60;
        }
    }
    ctx->pc = 0x841A60u;
label_841a60:
    // 0x841a60: 0x84883  sra         $t1, $t0, 2
    ctx->pc = 0x841a60u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 8), 2));
    // 0x841a64: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x841a64u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x841a68: 0x258c0004  addiu       $t4, $t4, 0x4
    ctx->pc = 0x841a68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
    // 0x841a6c: 0x29a60040  slti        $a2, $t5, 0x40
    ctx->pc = 0x841a6cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 13) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x841a70: 0x1812  mflo        $v1
    ctx->pc = 0x841a70u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x841a74: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x841a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x841a78: 0x6b001a  div         $zero, $v1, $t3
    ctx->pc = 0x841a78u;
    { int32_t divisor = GPR_S32(ctx, 11);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x841a7c: 0x1812  mflo        $v1
    ctx->pc = 0x841a7cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x841a80: 0x28640100  slti        $a0, $v1, 0x100
    ctx->pc = 0x841a80u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x841a84: 0x64280b  movn        $a1, $v1, $a0
    ctx->pc = 0x841a84u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x841a88: 0x51023  negu        $v0, $a1
    ctx->pc = 0x841a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x841a8c: 0xa7100b  movn        $v0, $a1, $a3
    ctx->pc = 0x841a8cu;
    if (GPR_U64(ctx, 7) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x841a90: 0xadc20000  sw          $v0, 0x0($t6)
    ctx->pc = 0x841a90u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 0), GPR_U32(ctx, 2));
    // 0x841a94: 0x14c0ffe2  bnez        $a2, . + 4 + (-0x1E << 2)
    ctx->pc = 0x841A94u;
    {
        const bool branch_taken_0x841a94 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x841A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841A94u;
        // 0x841a98: 0x25ce0004  addiu       $t6, $t6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x841a94) {
            ctx->pc = 0x841A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_841a20;
        }
    }
    ctx->pc = 0x841A9Cu;
    // 0x841a9c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x841a9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x841aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x841AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x841AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x841AA0u;
        // 0x841aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x841AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x841AA8u;
}
