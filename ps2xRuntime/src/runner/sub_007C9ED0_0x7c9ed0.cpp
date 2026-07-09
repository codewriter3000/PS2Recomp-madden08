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

// Function: sub_007C9ED0
// Address: 0x7c9ed0 - 0x7ca1c0
void sub_007C9ED0_0x7c9ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C9ED0_0x7c9ed0");
#endif

    switch (ctx->pc) {
        case 0x7c9f08u: goto label_7c9f08;
        case 0x7c9f28u: goto label_7c9f28;
        case 0x7c9f60u: goto label_7c9f60;
        case 0x7c9f74u: goto label_7c9f74;
        case 0x7c9fa0u: goto label_7c9fa0;
        case 0x7ca008u: goto label_7ca008;
        case 0x7ca01cu: goto label_7ca01c;
        case 0x7ca048u: goto label_7ca048;
        case 0x7ca080u: goto label_7ca080;
        default: break;
    }

    ctx->pc = 0x7c9ed0u;

    // 0x7c9ed0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7c9ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7c9ed4: 0x8f821d44  lw          $v0, 0x1D44($gp)
    ctx->pc = 0x7c9ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7c9ed8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7c9ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7c9edc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7c9edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7c9ee0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7c9ee0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9ee4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7c9ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7c9ee8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7c9ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7c9eec: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7c9eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7c9ef0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7c9ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7c9ef4: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7C9EF4u;
    {
        const bool branch_taken_0x7c9ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9EF4u;
        // 0x7c9ef8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9ef4) {
            ctx->pc = 0x7C9F50u;
            goto label_7c9f50;
        }
    }
    ctx->pc = 0x7C9EFCu;
    // 0x7c9efc: 0x8f821d34  lw          $v0, 0x1D34($gp)
    ctx->pc = 0x7c9efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
    // 0x7c9f00: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7C9F00u;
    {
        const bool branch_taken_0x7c9f00 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7C9F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9F00u;
        // 0x7c9f04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9f00) {
            ctx->pc = 0x7C9F50u;
            goto label_7c9f50;
        }
    }
    ctx->pc = 0x7C9F08u;
label_7c9f08:
    // 0x7c9f08: 0x8f821d44  lw          $v0, 0x1D44($gp)
    ctx->pc = 0x7c9f08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7c9f0c: 0x1180c0  sll         $s0, $s1, 3
    ctx->pc = 0x7c9f0cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x7c9f10: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7c9f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7c9f14: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7c9f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7c9f18: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C9F18u;
    {
        const bool branch_taken_0x7c9f18 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9F18u;
        // 0x7c9f1c: 0x8f821d44  lw          $v0, 0x1D44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9f18) {
            ctx->pc = 0x7C9F38u;
            goto label_7c9f38;
        }
    }
    ctx->pc = 0x7C9F20u;
    // 0x7c9f20: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7C9F20u;
    SET_GPR_U32(ctx, 31, 0x7C9F28u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7C9F20u, 0x7C9F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9F28u;
label_7c9f28:
    // 0x7c9f28: 0x8f831d44  lw          $v1, 0x1D44($gp)
    ctx->pc = 0x7c9f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7c9f2c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7c9f2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7c9f30: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7c9f30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x7c9f34: 0x8f821d44  lw          $v0, 0x1D44($gp)
    ctx->pc = 0x7c9f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
label_7c9f38:
    // 0x7c9f38: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7c9f38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7c9f3c: 0x8f831d34  lw          $v1, 0x1D34($gp)
    ctx->pc = 0x7c9f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
    // 0x7c9f40: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7c9f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7c9f44: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x7c9f44u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7c9f48: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7C9F48u;
    {
        const bool branch_taken_0x7c9f48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C9F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9F48u;
        // 0x7c9f4c: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9f48) {
            ctx->pc = 0x7C9F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c9f08;
        }
    }
    ctx->pc = 0x7C9F50u;
label_7c9f50:
    // 0x7c9f50: 0x1a600027  blez        $s3, . + 4 + (0x27 << 2)
    ctx->pc = 0x7C9F50u;
    {
        const bool branch_taken_0x7c9f50 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x7C9F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9F50u;
        // 0x7c9f54: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9f50) {
            ctx->pc = 0x7C9FF0u;
            goto label_7c9ff0;
        }
    }
    ctx->pc = 0x7C9F58u;
    // 0x7c9f58: 0x3c120096  lui         $s2, 0x96
    ctx->pc = 0x7c9f58u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)150 << 16));
    // 0x7c9f5c: 0x8f841d40  lw          $a0, 0x1D40($gp)
    ctx->pc = 0x7c9f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7488)));
label_7c9f60:
    // 0x7c9f60: 0x111180  sll         $v0, $s1, 6
    ctx->pc = 0x7c9f60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x7c9f64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7c9f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c9f68: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7c9f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7c9f6c: 0xc1f2744  jal         func_7C9D10
    ctx->pc = 0x7C9F6Cu;
    SET_GPR_U32(ctx, 31, 0x7C9F74u);
    ctx->pc = 0x7C9F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9F6Cu;
    // 0x7c9f70: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D10u, 0x7C9F6Cu, 0x7C9F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9F74u;
label_7c9f74:
    // 0x7c9f74: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7c9f74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c9f78: 0x8f821d34  lw          $v0, 0x1D34($gp)
    ctx->pc = 0x7c9f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
    // 0x7c9f7c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x7c9f7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7c9f80: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7C9F80u;
    {
        const bool branch_taken_0x7c9f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9F80u;
        // 0x7c9f84: 0x2410001c  addiu       $s0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9f80) {
            ctx->pc = 0x7C9FE0u;
            goto label_7c9fe0;
        }
    }
    ctx->pc = 0x7C9F88u;
    // 0x7c9f88: 0x8f841d38  lw          $a0, 0x1D38($gp)
    ctx->pc = 0x7c9f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7480)));
    // 0x7c9f8c: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x7c9f8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7c9f90: 0x264587c0  addiu       $a1, $s2, -0x7840
    ctx->pc = 0x7c9f90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936512));
    // 0x7c9f94: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7c9f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7c9f98: 0xc1f3242  jal         func_7CC908
    ctx->pc = 0x7C9F98u;
    SET_GPR_U32(ctx, 31, 0x7C9FA0u);
    ctx->pc = 0x7C9F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C9F98u;
    // 0x7c9f9c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC908u, 0x7C9F98u, 0x7C9FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C9FA0u;
label_7c9fa0:
    // 0x7c9fa0: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x7C9FA0u;
    {
        const bool branch_taken_0x7c9fa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c9fa0) {
            ctx->pc = 0x7C9FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C9FA0u;
            // 0x7c9fa4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C9FE4u;
            goto label_7c9fe4;
        }
    }
    ctx->pc = 0x7C9FA8u;
    // 0x7c9fa8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7c9fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c9fac: 0x8f831d44  lw          $v1, 0x1D44($gp)
    ctx->pc = 0x7c9facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7c9fb0: 0x502018  mult        $a0, $v0, $s0
    ctx->pc = 0x7c9fb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7c9fb4: 0x8f851d38  lw          $a1, 0x1D38($gp)
    ctx->pc = 0x7c9fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7480)));
    // 0x7c9fb8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7c9fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7c9fbc: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x7c9fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7c9fc0: 0x84c20000  lh          $v0, 0x0($a2)
    ctx->pc = 0x7c9fc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7c9fc4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x7c9fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7c9fc8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7c9fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c9fcc: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7c9fccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7c9fd0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C9FD0u;
    {
        const bool branch_taken_0x7c9fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C9FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9FD0u;
        // 0x7c9fd4: 0x94c70000  lhu         $a3, 0x0($a2) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9fd0) {
            ctx->pc = 0x7C9FE0u;
            goto label_7c9fe0;
        }
    }
    ctx->pc = 0x7C9FD8u;
    // 0x7c9fd8: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x7c9fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7c9fdc: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x7c9fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
label_7c9fe0:
    // 0x7c9fe0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7c9fe0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7c9fe4:
    // 0x7c9fe4: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x7c9fe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7c9fe8: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x7C9FE8u;
    {
        const bool branch_taken_0x7c9fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C9FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9FE8u;
        // 0x7c9fec: 0x8f841d40  lw          $a0, 0x1D40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9fe8) {
            ctx->pc = 0x7C9F60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c9f60;
        }
    }
    ctx->pc = 0x7C9FF0u;
label_7c9ff0:
    // 0x7c9ff0: 0x1a600069  blez        $s3, . + 4 + (0x69 << 2)
    ctx->pc = 0x7C9FF0u;
    {
        const bool branch_taken_0x7c9ff0 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x7C9FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C9FF0u;
        // 0x7c9ff4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c9ff0) {
            ctx->pc = 0x7CA198u;
            goto label_7ca198;
        }
    }
    ctx->pc = 0x7C9FF8u;
    // 0x7c9ff8: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x7c9ff8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c9ffc: 0x3c150096  lui         $s5, 0x96
    ctx->pc = 0x7c9ffcu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)150 << 16));
    // 0x7ca000: 0x8f841d40  lw          $a0, 0x1D40($gp)
    ctx->pc = 0x7ca000u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7488)));
    // 0x7ca004: 0x0  nop
    ctx->pc = 0x7ca004u;
    // NOP
label_7ca008:
    // 0x7ca008: 0x119180  sll         $s2, $s1, 6
    ctx->pc = 0x7ca008u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x7ca00c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7ca00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca010: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x7ca010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x7ca014: 0xc1f2744  jal         func_7C9D10
    ctx->pc = 0x7CA014u;
    SET_GPR_U32(ctx, 31, 0x7CA01Cu);
    ctx->pc = 0x7CA018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA014u;
    // 0x7ca018: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D10u, 0x7CA014u, 0x7CA01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA01Cu;
label_7ca01c:
    // 0x7ca01c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7ca01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca020: 0x8f821d34  lw          $v0, 0x1D34($gp)
    ctx->pc = 0x7ca020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7476)));
    // 0x7ca024: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x7ca024u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7ca028: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x7CA028u;
    {
        const bool branch_taken_0x7ca028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA028u;
        // 0x7ca02c: 0x2410001c  addiu       $s0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca028) {
            ctx->pc = 0x7CA178u;
            goto label_7ca178;
        }
    }
    ctx->pc = 0x7CA030u;
    // 0x7ca030: 0x8f841d38  lw          $a0, 0x1D38($gp)
    ctx->pc = 0x7ca030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7480)));
    // 0x7ca034: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x7ca034u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7ca038: 0x26a587c0  addiu       $a1, $s5, -0x7840
    ctx->pc = 0x7ca038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294936512));
    // 0x7ca03c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7ca03cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ca040: 0xc1f3242  jal         func_7CC908
    ctx->pc = 0x7CA040u;
    SET_GPR_U32(ctx, 31, 0x7CA048u);
    ctx->pc = 0x7CA044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA040u;
    // 0x7ca044: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC908u, 0x7CA040u, 0x7CA048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA048u;
label_7ca048:
    // 0x7ca048: 0x54400050  bnel        $v0, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x7CA048u;
    {
        const bool branch_taken_0x7ca048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ca048) {
            ctx->pc = 0x7CA04Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CA048u;
            // 0x7ca04c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CA18Cu;
            goto label_7ca18c;
        }
    }
    ctx->pc = 0x7CA050u;
    // 0x7ca050: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7ca050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca054: 0x8f841d44  lw          $a0, 0x1D44($gp)
    ctx->pc = 0x7ca054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7ca058: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7ca058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7ca05c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7ca05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7ca060: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7ca060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7ca064: 0x54600011  bnel        $v1, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x7CA064u;
    {
        const bool branch_taken_0x7ca064 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ca064) {
            ctx->pc = 0x7CA068u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CA064u;
            // 0x7ca068: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CA0ACu;
            goto label_7ca0ac;
        }
    }
    ctx->pc = 0x7CA06Cu;
    // 0x7ca06c: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x7ca06cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ca070: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ca070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca074: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ca074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca078: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7CA078u;
    SET_GPR_U32(ctx, 31, 0x7CA080u);
    ctx->pc = 0x7CA07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA078u;
    // 0x7ca07c: 0x902018  mult        $a0, $a0, $s0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7CA078u, 0x7CA080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA080u;
label_7ca080:
    // 0x7ca080: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7ca080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca084: 0x8f841d44  lw          $a0, 0x1D44($gp)
    ctx->pc = 0x7ca084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7ca088: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7ca088u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7ca08c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7ca08cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7ca090: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x7ca090u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x7ca094: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7ca094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca098: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7ca098u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7ca09c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7ca09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7ca0a0: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x7ca0a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x7ca0a4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7ca0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca0a8: 0x8f841d44  lw          $a0, 0x1D44($gp)
    ctx->pc = 0x7ca0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
label_7ca0ac:
    // 0x7ca0ac: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x7ca0acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7ca0b0: 0x8f851d38  lw          $a1, 0x1D38($gp)
    ctx->pc = 0x7ca0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7480)));
    // 0x7ca0b4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7ca0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7ca0b8: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x7ca0b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7ca0bc: 0x84870000  lh          $a3, 0x0($a0)
    ctx->pc = 0x7ca0bcu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ca0c0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7ca0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7ca0c4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7ca0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7ca0c8: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x7ca0c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7ca0cc: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x7CA0CCu;
    {
        const bool branch_taken_0x7ca0cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA0CCu;
        // 0x7ca0d0: 0xf03818  mult        $a3, $a3, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca0cc) {
            ctx->pc = 0x7CA188u;
            goto label_7ca188;
        }
    }
    ctx->pc = 0x7CA0D4u;
    // 0x7ca0d4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7ca0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7ca0d8: 0x114080  sll         $t0, $s1, 2
    ctx->pc = 0x7ca0d8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7ca0dc: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7ca0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7ca0e0: 0xa0540000  sb          $s4, 0x0($v0)
    ctx->pc = 0x7ca0e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x7ca0e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7ca0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca0e8: 0x8f841d44  lw          $a0, 0x1D44($gp)
    ctx->pc = 0x7ca0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7ca0ec: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7ca0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7ca0f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7ca0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7ca0f4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7ca0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7ca0f8: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x7ca0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x7ca0fc: 0xa0540001  sb          $s4, 0x1($v0)
    ctx->pc = 0x7ca0fcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 20));
    // 0x7ca100: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7ca100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca104: 0x8f861d44  lw          $a2, 0x1D44($gp)
    ctx->pc = 0x7ca104u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7ca108: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7ca108u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7ca10c: 0x8f851d40  lw          $a1, 0x1D40($gp)
    ctx->pc = 0x7ca10cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7488)));
    // 0x7ca110: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7ca110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7ca114: 0x8f825964  lw          $v0, 0x5964($gp)
    ctx->pc = 0x7ca114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22884)));
    // 0x7ca118: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7ca118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7ca11c: 0xb22821  addu        $a1, $a1, $s2
    ctx->pc = 0x7ca11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x7ca120: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x7ca120u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7ca124: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x7ca124u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x7ca128: 0xac850018  sw          $a1, 0x18($a0)
    ctx->pc = 0x7ca128u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
    // 0x7ca12c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7ca12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca130: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7ca130u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7ca134: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7ca134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7ca138: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7ca138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7ca13c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x7ca13cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x7ca140: 0xac710014  sw          $s1, 0x14($v1)
    ctx->pc = 0x7ca140u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 17));
    // 0x7ca144: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7ca144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca148: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7ca148u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7ca14c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7ca14cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7ca150: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7ca150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7ca154: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x7ca154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x7ca158: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x7ca158u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
    // 0x7ca15c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7ca15cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca160: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x7ca160u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x7ca164: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x7ca164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7ca168: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7ca168u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ca16c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ca16cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7ca170: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7CA170u;
    {
        const bool branch_taken_0x7ca170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA170u;
        // 0x7ca174: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca170) {
            ctx->pc = 0x7CA188u;
            goto label_7ca188;
        }
    }
    ctx->pc = 0x7CA178u;
label_7ca178:
    // 0x7ca178: 0x8f835964  lw          $v1, 0x5964($gp)
    ctx->pc = 0x7ca178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22884)));
    // 0x7ca17c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7ca17cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7ca180: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ca180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ca184: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7ca184u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_7ca188:
    // 0x7ca188: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7ca188u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_7ca18c:
    // 0x7ca18c: 0x233102a  slt         $v0, $s1, $s3
    ctx->pc = 0x7ca18cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x7ca190: 0x1440ff9d  bnez        $v0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x7CA190u;
    {
        const bool branch_taken_0x7ca190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CA194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA190u;
        // 0x7ca194: 0x8f841d40  lw          $a0, 0x1D40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca190) {
            ctx->pc = 0x7CA008u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ca008;
        }
    }
    ctx->pc = 0x7CA198u;
label_7ca198:
    // 0x7ca198: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7ca198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ca19c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7ca19cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ca1a0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7ca1a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ca1a4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7ca1a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ca1a8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7ca1a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ca1ac: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7ca1acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ca1b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ca1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ca1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA1B4u;
        // 0x7ca1b8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA1BCu;
    // 0x7ca1bc: 0x0  nop
    ctx->pc = 0x7ca1bcu;
    // NOP
}
