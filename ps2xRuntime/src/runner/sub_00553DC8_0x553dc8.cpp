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

// Function: sub_00553DC8
// Address: 0x553dc8 - 0x553ea0
void sub_00553DC8_0x553dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00553DC8_0x553dc8");
#endif

    switch (ctx->pc) {
        case 0x553e0cu: goto label_553e0c;
        default: break;
    }

    ctx->pc = 0x553dc8u;

    // 0x553dc8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x553dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x553dcc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x553dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x553dd0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x553dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x553dd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x553dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553dd8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x553dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x553ddc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x553ddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553de0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x553de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x553de4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x553de4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553de8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x553de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x553dec: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x553decu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553df0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x553df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x553df4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x553df4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553df8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x553df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x553dfc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x553dfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x553e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x553e04: 0xc154cd2  jal         func_553348
    ctx->pc = 0x553E04u;
    SET_GPR_U32(ctx, 31, 0x553E0Cu);
    ctx->pc = 0x553E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x553E04u;
    // 0x553e08: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x553E04u, 0x553E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x553E0Cu;
label_553e0c:
    // 0x553e0c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x553E0Cu;
    {
        const bool branch_taken_0x553e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553E0Cu;
        // 0x553e10: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553e0c) {
            ctx->pc = 0x553E58u;
            goto label_553e58;
        }
    }
    ctx->pc = 0x553E14u;
    // 0x553e14: 0x51182a  slt         $v1, $v0, $s1
    ctx->pc = 0x553e14u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x553e18: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x553e18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x553e1c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x553e1cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x553e20: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x553E20u;
    {
        const bool branch_taken_0x553e20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x553E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553E20u;
        // 0x553e24: 0x3880a  movz        $s1, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553e20) {
            ctx->pc = 0x553E3Cu;
            goto label_553e3c;
        }
    }
    ctx->pc = 0x553E28u;
    // 0x553e28: 0x230001a  div         $zero, $s1, $s0
    ctx->pc = 0x553e28u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x553e2c: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x553E2Cu;
    {
        const bool branch_taken_0x553e2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x553e2c) {
            ctx->pc = 0x553E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553E2Cu;
            // 0x553e30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x553E34u;
            goto label_553e34;
        }
    }
    ctx->pc = 0x553E34u;
label_553e34:
    // 0x553e34: 0x1012  mflo        $v0
    ctx->pc = 0x553e34u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x553e38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x553e38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_553e3c:
    // 0x553e3c: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x553e3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x553e40: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x553E40u;
    {
        const bool branch_taken_0x553e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x553e40) {
            ctx->pc = 0x553E44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553E40u;
            // 0x553e44: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553E50u;
            goto label_553e50;
        }
    }
    ctx->pc = 0x553E48u;
    // 0x553e48: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x553E48u;
    {
        const bool branch_taken_0x553e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x553E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553E48u;
        // 0x553e4c: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553e48) {
            ctx->pc = 0x553E58u;
            goto label_553e58;
        }
    }
    ctx->pc = 0x553E50u;
label_553e50:
    // 0x553e50: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x553e50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553e54: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x553e54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_553e58:
    // 0x553e58: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x553E58u;
    {
        const bool branch_taken_0x553e58 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x553e58) {
            ctx->pc = 0x553E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553E58u;
            // 0x553e5c: 0xae720000  sw          $s2, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553E60u;
            goto label_553e60;
        }
    }
    ctx->pc = 0x553E60u;
label_553e60:
    // 0x553e60: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x553E60u;
    {
        const bool branch_taken_0x553e60 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x553e60) {
            ctx->pc = 0x553E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553E60u;
            // 0x553e64: 0xae900000  sw          $s0, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553E68u;
            goto label_553e68;
        }
    }
    ctx->pc = 0x553E68u;
label_553e68:
    // 0x553e68: 0x56a00001  bnel        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x553E68u;
    {
        const bool branch_taken_0x553e68 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x553e68) {
            ctx->pc = 0x553E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553E68u;
            // 0x553e6c: 0xaeb10000  sw          $s1, 0x0($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553E70u;
            goto label_553e70;
        }
    }
    ctx->pc = 0x553E70u;
label_553e70:
    // 0x553e70: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x553e70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x553e74: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x553e74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x553e78: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x553e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x553e7c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x553e7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x553e80: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x553e80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x553e84: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x553e84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x553e88: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x553e88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x553e8c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x553e8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x553e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x553e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x553e94: 0x3e00008  jr          $ra
    ctx->pc = 0x553E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x553E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553E94u;
        // 0x553e98: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553E9Cu;
    // 0x553e9c: 0x0  nop
    ctx->pc = 0x553e9cu;
    // NOP
}
