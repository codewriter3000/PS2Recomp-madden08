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

// Function: FUN_0065da50
// Address: 0x65da50 - 0x65db40
void FUN_0065da50_0x65da50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065da50_0x65da50");
#endif

    switch (ctx->pc) {
        case 0x65da78u: goto label_65da78;
        case 0x65dad4u: goto label_65dad4;
        case 0x65dae8u: goto label_65dae8;
        case 0x65db0cu: goto label_65db0c;
        case 0x65db14u: goto label_65db14;
        case 0x65db28u: goto label_65db28;
        default: break;
    }

    ctx->pc = 0x65da50u;

    // 0x65da50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x65da50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x65da54: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x65da54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x65da58: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65da58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x65da5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x65da60: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x65da60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da64: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x65da64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x65da68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x65da6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65da6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65da70: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65DA70u;
    SET_GPR_U32(ctx, 31, 0x65DA78u);
    ctx->pc = 0x65DA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DA70u;
    // 0x65da74: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65DA70u, 0x65DA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DA78u;
label_65da78:
    // 0x65da78: 0x2e030064  sltiu       $v1, $s0, 0x64
    ctx->pc = 0x65da78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x65da7c: 0x1460001c  bnez        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x65DA7Cu;
    {
        const bool branch_taken_0x65da7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x65DA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DA7Cu;
        // 0x65da80: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65da7c) {
            ctx->pc = 0x65DAF0u;
            goto label_65daf0;
        }
    }
    ctx->pc = 0x65DA84u;
    // 0x65da84: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x65DA84u;
    {
        const bool branch_taken_0x65da84 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x65DA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DA84u;
        // 0x65da88: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65da84) {
            ctx->pc = 0x65DAA0u;
            goto label_65daa0;
        }
    }
    ctx->pc = 0x65DA8Cu;
    // 0x65da8c: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x65da8cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x65da90: 0x0  nop
    ctx->pc = 0x65da90u;
    // NOP
    // 0x65da94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x65da94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x65da98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x65DA98u;
    {
        const bool branch_taken_0x65da98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65da98) {
            ctx->pc = 0x65DAB8u;
            goto label_65dab8;
        }
    }
    ctx->pc = 0x65DAA0u;
label_65daa0:
    // 0x65daa0: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x65daa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x65daa4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x65daa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x65daa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x65daa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x65daac: 0x0  nop
    ctx->pc = 0x65daacu;
    // NOP
    // 0x65dab0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x65dab0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x65dab4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x65dab4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_65dab8:
    // 0x65dab8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x65dab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x65dabc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x65dabcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x65dac0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x65dac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x65dac4: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x65dac4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x65dac8: 0x26107918  addiu       $s0, $s0, 0x7918
    ctx->pc = 0x65dac8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31000));
    // 0x65dacc: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x65DACCu;
    SET_GPR_U32(ctx, 31, 0x65DAD4u);
    ctx->pc = 0x65DAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DACCu;
    // 0x65dad0: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x65DACCu, 0x65DAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DAD4u;
label_65dad4:
    // 0x65dad4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x65dad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dad8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x65dad8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dadc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65dadcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65dae0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DAE0u;
    SET_GPR_U32(ctx, 31, 0x65DAE8u);
    ctx->pc = 0x65DAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DAE0u;
    // 0x65dae4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DAE0u, 0x65DAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DAE8u;
label_65dae8:
    // 0x65dae8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x65DAE8u;
    {
        const bool branch_taken_0x65dae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x65dae8) {
            ctx->pc = 0x65DB0Cu;
            goto label_65db0c;
        }
    }
    ctx->pc = 0x65DAF0u;
label_65daf0:
    // 0x65daf0: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x65daf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x65daf4: 0x2070018  mult        $zero, $s0, $a3
    ctx->pc = 0x65daf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x65daf8: 0x24c67920  addiu       $a2, $a2, 0x7920
    ctx->pc = 0x65daf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31008));
    // 0x65dafc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65dafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db00: 0x3812  mflo        $a3
    ctx->pc = 0x65db00u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x65db04: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x65DB04u;
    SET_GPR_U32(ctx, 31, 0x65DB0Cu);
    ctx->pc = 0x65DB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DB04u;
    // 0x65db08: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x65DB04u, 0x65DB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DB0Cu;
label_65db0c:
    // 0x65db0c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x65DB0Cu;
    SET_GPR_U32(ctx, 31, 0x65DB14u);
    ctx->pc = 0x65DB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DB0Cu;
    // 0x65db10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x65DB0Cu, 0x65DB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DB14u;
label_65db14:
    // 0x65db14: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x65db14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x65db18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x65db18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db1c: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x65db1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x65db20: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x65DB20u;
    SET_GPR_U32(ctx, 31, 0x65DB28u);
    ctx->pc = 0x65DB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65DB20u;
    // 0x65db24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x65DB20u, 0x65DB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65DB28u;
label_65db28:
    // 0x65db28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x65db28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65db2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x65db2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65db30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x65db30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65db34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x65db34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65db38: 0x3e00008  jr          $ra
    ctx->pc = 0x65DB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65DB38u;
        // 0x65db3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65DB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65DB40u;
}
