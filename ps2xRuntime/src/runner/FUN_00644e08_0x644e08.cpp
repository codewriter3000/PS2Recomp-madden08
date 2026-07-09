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

// Function: FUN_00644e08
// Address: 0x644e08 - 0x644f40
void FUN_00644e08_0x644e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00644e08_0x644e08");
#endif

    switch (ctx->pc) {
        case 0x644e50u: goto label_644e50;
        case 0x644e68u: goto label_644e68;
        case 0x644e70u: goto label_644e70;
        default: break;
    }

    ctx->pc = 0x644e08u;

    // 0x644e08: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x644e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x644e0c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x644e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x644e10: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x644e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x644e14: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x644e14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644e18: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x644e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x644e1c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x644e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644e20: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x644e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x644e24: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x644e24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644e28: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x644e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x644e2c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x644e2cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644e30: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x644e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x644e34: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x644e34u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644e38: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x644e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x644e3c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x644e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x644e40: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x644e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x644e44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x644e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x644e48: 0xc18e808  jal         func_63A020
    ctx->pc = 0x644E48u;
    SET_GPR_U32(ctx, 31, 0x644E50u);
    ctx->pc = 0x644E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644E48u;
    // 0x644e4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A020u, 0x644E48u, 0x644E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644E50u;
label_644e50:
    // 0x644e50: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x644e50u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x644e54: 0x1260002d  beqz        $s3, . + 4 + (0x2D << 2)
    ctx->pc = 0x644E54u;
    {
        const bool branch_taken_0x644e54 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x644E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644E54u;
        // 0x644e58: 0x24150064  addiu       $s5, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644e54) {
            ctx->pc = 0x644F0Cu;
            goto label_644f0c;
        }
    }
    ctx->pc = 0x644E5Cu;
    // 0x644e5c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x644e5cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x644e60: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x644e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644e64: 0x0  nop
    ctx->pc = 0x644e64u;
    // NOP
label_644e68:
    // 0x644e68: 0xc191352  jal         func_644D48
    ctx->pc = 0x644E68u;
    SET_GPR_U32(ctx, 31, 0x644E70u);
    ctx->pc = 0x644E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644E68u;
    // 0x644e6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644D48u, 0x644E68u, 0x644E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644E70u;
label_644e70:
    // 0x644e70: 0x5e1018  mult        $v0, $v0, $fp
    ctx->pc = 0x644e70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x644e74: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x644e74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x644e78: 0x771821  addu        $v1, $v1, $s7
    ctx->pc = 0x644e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 23)));
    // 0x644e7c: 0x52a00001  beql        $s5, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x644E7Cu;
    {
        const bool branch_taken_0x644e7c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x644e7c) {
            ctx->pc = 0x644E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x644E7Cu;
            // 0x644e80: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x644E84u;
            goto label_644e84;
        }
    }
    ctx->pc = 0x644E84u;
label_644e84:
    // 0x644e84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x644e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x644e88: 0x1028c2  srl         $a1, $s0, 3
    ctx->pc = 0x644e88u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
    // 0x644e8c: 0x55001b  divu        $zero, $v0, $s5
    ctx->pc = 0x644e8cu;
    { uint32_t divisor = GPR_U32(ctx, 21); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x644e90: 0x1012  mflo        $v0
    ctx->pc = 0x644e90u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x644e94: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x644e94u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x644e98: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x644E98u;
    {
        const bool branch_taken_0x644e98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x644E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644E98u;
        // 0x644e9c: 0x32060007  andi        $a2, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x644e98) {
            ctx->pc = 0x644EDCu;
            goto label_644edc;
        }
    }
    ctx->pc = 0x644EA0u;
    // 0x644ea0: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x644EA0u;
    {
        const bool branch_taken_0x644ea0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x644EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644EA0u;
        // 0x644ea4: 0x30a200ff  andi        $v0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x644ea0) {
            ctx->pc = 0x644EC0u;
            goto label_644ec0;
        }
    }
    ctx->pc = 0x644EA8u;
    // 0x644ea8: 0xd42004  sllv        $a0, $s4, $a2
    ctx->pc = 0x644ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 6) & 0x1F));
    // 0x644eac: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x644eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x644eb0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x644eb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x644eb4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x644eb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x644eb8: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x644EB8u;
    {
        const bool branch_taken_0x644eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x644EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644EB8u;
        // 0x644ebc: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x644eb8) {
            ctx->pc = 0x644EE0u;
            goto label_644ee0;
        }
    }
    ctx->pc = 0x644EC0u;
label_644ec0:
    // 0x644ec0: 0x30a200ff  andi        $v0, $a1, 0xFF
    ctx->pc = 0x644ec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x644ec4: 0xd42004  sllv        $a0, $s4, $a2
    ctx->pc = 0x644ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 6) & 0x1F));
    // 0x644ec8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x644ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x644ecc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x644eccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x644ed0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x644ed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x644ed4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x644ED4u;
    {
        const bool branch_taken_0x644ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x644ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644ED4u;
        // 0x644ed8: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644ed4) {
            ctx->pc = 0x644EF8u;
            goto label_644ef8;
        }
    }
    ctx->pc = 0x644EDCu;
label_644edc:
    // 0x644edc: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x644edcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_644ee0:
    // 0x644ee0: 0xd41804  sllv        $v1, $s4, $a2
    ctx->pc = 0x644ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 6) & 0x1F));
    // 0x644ee4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x644ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x644ee8: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x644ee8u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x644eec: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x644eecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x644ef0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x644ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x644ef4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x644ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_644ef8:
    // 0x644ef8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x644ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x644efc: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x644efcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x644f00: 0x213182b  sltu        $v1, $s0, $s3
    ctx->pc = 0x644f00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x644f04: 0x1460ffd8  bnez        $v1, . + 4 + (-0x28 << 2)
    ctx->pc = 0x644F04u;
    {
        const bool branch_taken_0x644f04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x644F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644F04u;
        // 0x644f08: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644f04) {
            ctx->pc = 0x644E68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_644e68;
        }
    }
    ctx->pc = 0x644F0Cu;
label_644f0c:
    // 0x644f0c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x644f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x644f10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x644f10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644f14: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x644f14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x644f18: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x644f18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x644f1c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x644f1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x644f20: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x644f20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x644f24: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x644f24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x644f28: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x644f28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x644f2c: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x644f2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x644f30: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x644f30u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x644f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x644f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x644f38: 0x3e00008  jr          $ra
    ctx->pc = 0x644F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x644F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644F38u;
        // 0x644f3c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x644F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x644F40u;
}
