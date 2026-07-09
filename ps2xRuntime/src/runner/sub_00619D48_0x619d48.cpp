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

// Function: sub_00619D48
// Address: 0x619d48 - 0x619e20
void sub_00619D48_0x619d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00619D48_0x619d48");
#endif

    switch (ctx->pc) {
        case 0x619d6cu: goto label_619d6c;
        default: break;
    }

    ctx->pc = 0x619d48u;

    // 0x619d48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x619d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x619d4c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x619d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x619d50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x619d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x619d54: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x619d54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x619d58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x619d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x619d5c: 0x68403  sra         $s0, $a2, 16
    ctx->pc = 0x619d5cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 6), 16));
    // 0x619d60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619d64: 0xc186728  jal         func_619CA0
    ctx->pc = 0x619D64u;
    SET_GPR_U32(ctx, 31, 0x619D6Cu);
    ctx->pc = 0x619D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619D64u;
    // 0x619d68: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x619D64u, 0x619D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619D6Cu;
label_619d6c:
    // 0x619d6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x619d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619d70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x619d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x619d74: 0x50c20024  beql        $a2, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x619D74u;
    {
        const bool branch_taken_0x619d74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x619d74) {
            ctx->pc = 0x619D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x619D74u;
            // 0x619d78: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x619E08u;
            goto label_619e08;
        }
    }
    ctx->pc = 0x619D7Cu;
    // 0x619d7c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x619D7Cu;
    {
        const bool branch_taken_0x619d7c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x619D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619D7Cu;
        // 0x619d80: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619d7c) {
            ctx->pc = 0x619D9Cu;
            goto label_619d9c;
        }
    }
    ctx->pc = 0x619D84u;
    // 0x619d84: 0x10c3000e  beq         $a2, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x619D84u;
    {
        const bool branch_taken_0x619d84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x619D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619D84u;
        // 0x619d88: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619d84) {
            ctx->pc = 0x619DC0u;
            goto label_619dc0;
        }
    }
    ctx->pc = 0x619D8Cu;
    // 0x619d8c: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x619D8Cu;
    {
        const bool branch_taken_0x619d8c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x619D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619D8Cu;
        // 0x619d90: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619d8c) {
            ctx->pc = 0x619DDCu;
            goto label_619ddc;
        }
    }
    ctx->pc = 0x619D94u;
    // 0x619d94: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x619D94u;
    {
        const bool branch_taken_0x619d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x619D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619D94u;
        // 0x619d98: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619d94) {
            ctx->pc = 0x619E0Cu;
            goto label_619e0c;
        }
    }
    ctx->pc = 0x619D9Cu;
label_619d9c:
    // 0x619d9c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x619d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x619da0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x619da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x619da4: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x619da4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x619da8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x619DA8u;
    {
        const bool branch_taken_0x619da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x619da8) {
            ctx->pc = 0x619DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x619DA8u;
            // 0x619dac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x619DB0u;
            goto label_619db0;
        }
    }
    ctx->pc = 0x619DB0u;
label_619db0:
    // 0x619db0: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x619db0u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x619db4: 0x1012  mflo        $v0
    ctx->pc = 0x619db4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x619db8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x619DB8u;
    {
        const bool branch_taken_0x619db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x619DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619DB8u;
        // 0x619dbc: 0x21400  sll         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619db8) {
            ctx->pc = 0x619E00u;
            goto label_619e00;
        }
    }
    ctx->pc = 0x619DC0u;
label_619dc0:
    // 0x619dc0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x619dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x619dc4: 0x16220010  bne         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x619DC4u;
    {
        const bool branch_taken_0x619dc4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x619DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619DC4u;
        // 0x619dc8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619dc4) {
            ctx->pc = 0x619E08u;
            goto label_619e08;
        }
    }
    ctx->pc = 0x619DCCu;
    // 0x619dcc: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x619dccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x619dd0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x619dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x619dd4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x619DD4u;
    {
        const bool branch_taken_0x619dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x619DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619DD4u;
        // 0x619dd8: 0x43001a  div         $zero, $v0, $v1 (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x619dd4) {
            ctx->pc = 0x619DECu;
            goto label_619dec;
        }
    }
    ctx->pc = 0x619DDCu;
label_619ddc:
    // 0x619ddc: 0x12230009  beq         $s1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x619DDCu;
    {
        const bool branch_taken_0x619ddc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x619DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619DDCu;
        // 0x619de0: 0x101040  sll         $v0, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619ddc) {
            ctx->pc = 0x619E04u;
            goto label_619e04;
        }
    }
    ctx->pc = 0x619DE4u;
    // 0x619de4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x619de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x619de8: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x619de8u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_619dec:
    // 0x619dec: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x619DECu;
    {
        const bool branch_taken_0x619dec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x619dec) {
            ctx->pc = 0x619DF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x619DECu;
            // 0x619df0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x619DF4u;
            goto label_619df4;
        }
    }
    ctx->pc = 0x619DF4u;
label_619df4:
    // 0x619df4: 0x1012  mflo        $v0
    ctx->pc = 0x619df4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x619df8: 0x24420055  addiu       $v0, $v0, 0x55
    ctx->pc = 0x619df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 85));
    // 0x619dfc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x619dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_619e00:
    // 0x619e00: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x619e00u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
label_619e04:
    // 0x619e04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x619e04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_619e08:
    // 0x619e08: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x619e08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_619e0c:
    // 0x619e0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x619e0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x619e10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x619e14: 0x3e00008  jr          $ra
    ctx->pc = 0x619E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619E14u;
        // 0x619e18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619E1Cu;
    // 0x619e1c: 0x0  nop
    ctx->pc = 0x619e1cu;
    // NOP
}
