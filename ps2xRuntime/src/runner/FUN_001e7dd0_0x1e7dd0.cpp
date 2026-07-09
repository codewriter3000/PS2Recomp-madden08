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

// Function: FUN_001e7dd0
// Address: 0x1e7dd0 - 0x1e7f50
void FUN_001e7dd0_0x1e7dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e7dd0_0x1e7dd0");
#endif

    switch (ctx->pc) {
        case 0x1e7e10u: goto label_1e7e10;
        case 0x1e7e28u: goto label_1e7e28;
        case 0x1e7e40u: goto label_1e7e40;
        case 0x1e7e68u: goto label_1e7e68;
        case 0x1e7e90u: goto label_1e7e90;
        case 0x1e7e9cu: goto label_1e7e9c;
        case 0x1e7ea8u: goto label_1e7ea8;
        case 0x1e7eb4u: goto label_1e7eb4;
        case 0x1e7f04u: goto label_1e7f04;
        case 0x1e7f20u: goto label_1e7f20;
        case 0x1e7f34u: goto label_1e7f34;
        default: break;
    }

    ctx->pc = 0x1e7dd0u;

    // 0x1e7dd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1e7dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1e7dd4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1e7dd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e7dd8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1e7dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1e7ddc: 0x3c054141  lui         $a1, 0x4141
    ctx->pc = 0x1e7ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16705 << 16));
    // 0x1e7de0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1e7de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1e7de4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e7de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7de8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1e7de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1e7dec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e7decu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7df0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e7df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e7df4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e7df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7df8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e7df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1e7dfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7e00: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x1e7e00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1e7e04: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x1e7e04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x1e7e08: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E7E08u;
    SET_GPR_U32(ctx, 31, 0x1E7E10u);
    ctx->pc = 0x1E7E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7E08u;
    // 0x1e7e0c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E7E08u, 0x1E7E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E10u;
label_1e7e10:
    // 0x1e7e10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7E10u;
    {
        const bool branch_taken_0x1e7e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7E10u;
        // 0x1e7e14: 0x3c054141  lui         $a1, 0x4141 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7e10) {
            ctx->pc = 0x1E7E28u;
            goto label_1e7e28;
        }
    }
    ctx->pc = 0x1E7E18u;
    // 0x1e7e18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7e1c: 0x34a5534f  ori         $a1, $a1, 0x534F
    ctx->pc = 0x1e7e1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    // 0x1e7e20: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1E7E20u;
    SET_GPR_U32(ctx, 31, 0x1E7E28u);
    ctx->pc = 0x1E7E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7E20u;
    // 0x1e7e24: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1E7E20u, 0x1E7E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E28u;
label_1e7e28:
    // 0x1e7e28: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e7e28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e7e2c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1e7e2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7e30: 0x24a5bd30  addiu       $a1, $a1, -0x42D0
    ctx->pc = 0x1e7e30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950192));
    // 0x1e7e34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7e38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7E38u;
    SET_GPR_U32(ctx, 31, 0x1E7E40u);
    ctx->pc = 0x1E7E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7E38u;
    // 0x1e7e3c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7E38u, 0x1E7E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E40u;
label_1e7e40:
    // 0x1e7e40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e7e40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7e44: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1E7E44u;
    {
        const bool branch_taken_0x1e7e44 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7E44u;
        // 0x1e7e48: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7e44) {
            ctx->pc = 0x1E7EF0u;
            goto label_1e7ef0;
        }
    }
    ctx->pc = 0x1E7E4Cu;
    // 0x1e7e4c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e7e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e7e50: 0x24a5bda8  addiu       $a1, $a1, -0x4258
    ctx->pc = 0x1e7e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950312));
    // 0x1e7e54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7e58: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1e7e58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1e7e5c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x1e7e5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1e7e60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E7E60u;
    SET_GPR_U32(ctx, 31, 0x1E7E68u);
    ctx->pc = 0x1E7E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7E60u;
    // 0x1e7e64: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E7E60u, 0x1E7E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E68u;
label_1e7e68:
    // 0x1e7e68: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e7e68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7e6c: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E7E6Cu;
    {
        const bool branch_taken_0x1e7e6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7E6Cu;
        // 0x1e7e70: 0xc7ac0008  lwc1        $f12, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7e6c) {
            ctx->pc = 0x1E7EF0u;
            goto label_1e7ef0;
        }
    }
    ctx->pc = 0x1E7E74u;
    // 0x1e7e74: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x1e7e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e7e78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1e7e78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1e7e7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1e7e7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e7e80: 0x46006301  sub.s       $f12, $f12, $f0
    ctx->pc = 0x1e7e80u;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x1e7e84: 0x46006305  abs.s       $f12, $f12
    ctx->pc = 0x1e7e84u;
    ctx->f[12] = FPU_ABS_S(ctx->f[12]);
    // 0x1e7e88: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1E7E88u;
    SET_GPR_U32(ctx, 31, 0x1E7E90u);
    ctx->pc = 0x1E7E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7E88u;
    // 0x1e7e8c: 0x46016300  add.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1E7E88u, 0x1E7E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E90u;
label_1e7e90:
    // 0x1e7e90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1e7e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7e94: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1E7E94u;
    SET_GPR_U32(ctx, 31, 0x1E7E9Cu);
    ctx->pc = 0x1E7E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7E94u;
    // 0x1e7e98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1E7E94u, 0x1E7E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7E9Cu;
label_1e7e9c:
    // 0x1e7e9c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x1e7e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1e7ea0: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x1E7EA0u;
    SET_GPR_U32(ctx, 31, 0x1E7EA8u);
    ctx->pc = 0x1E7EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7EA0u;
    // 0x1e7ea4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x1E7EA0u, 0x1E7EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7EA8u;
label_1e7ea8:
    // 0x1e7ea8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e7ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7eac: 0xc1e0e66  jal         func_783998
    ctx->pc = 0x1E7EACu;
    SET_GPR_U32(ctx, 31, 0x1E7EB4u);
    ctx->pc = 0x1E7EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7EACu;
    // 0x1e7eb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783998u, 0x1E7EACu, 0x1E7EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7EB4u;
label_1e7eb4:
    // 0x1e7eb4: 0x1c40000b  bgtz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E7EB4u;
    {
        const bool branch_taken_0x1e7eb4 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x1E7EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7EB4u;
        // 0x1e7eb8: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7eb4) {
            ctx->pc = 0x1E7EE4u;
            goto label_1e7ee4;
        }
    }
    ctx->pc = 0x1E7EBCu;
    // 0x1e7ebc: 0x111023  negu        $v0, $s1
    ctx->pc = 0x1e7ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 17)));
    // 0x1e7ec0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x1e7ec0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e7ec4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e7ec4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e7ec8: 0x0  nop
    ctx->pc = 0x1e7ec8u;
    // NOP
    // 0x1e7ecc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e7eccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e7ed0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1e7ed0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x1e7ed4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e7ed4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1e7ed8: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x1e7ed8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
    // 0x1e7edc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E7EDCu;
    {
        const bool branch_taken_0x1e7edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e7edc) {
            ctx->pc = 0x1E7EF0u;
            goto label_1e7ef0;
        }
    }
    ctx->pc = 0x1E7EE4u;
label_1e7ee4:
    // 0x1e7ee4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e7ee4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x1e7ee8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1e7ee8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1e7eec: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x1e7eecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1e7ef0:
    // 0x1e7ef0: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E7EF0u;
    {
        const bool branch_taken_0x1e7ef0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7EF0u;
        // 0x1e7ef4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7ef0) {
            ctx->pc = 0x1E7F34u;
            goto label_1e7f34;
        }
    }
    ctx->pc = 0x1E7EF8u;
    // 0x1e7ef8: 0x3c054141  lui         $a1, 0x4141
    ctx->pc = 0x1e7ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16705 << 16));
    // 0x1e7efc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1E7EFCu;
    SET_GPR_U32(ctx, 31, 0x1E7F04u);
    ctx->pc = 0x1E7F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7EFCu;
    // 0x1e7f00: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E7EFCu, 0x1E7F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7F04u;
label_1e7f04:
    // 0x1e7f04: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1E7F04u;
    {
        const bool branch_taken_0x1e7f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7F04u;
        // 0x1e7f08: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7f04) {
            ctx->pc = 0x1E7F38u;
            goto label_1e7f38;
        }
    }
    ctx->pc = 0x1E7F0Cu;
    // 0x1e7f0c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E7F0Cu;
    {
        const bool branch_taken_0x1e7f0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E7F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7F0Cu;
        // 0x1e7f10: 0x3c054141  lui         $a1, 0x4141 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16705 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7f0c) {
            ctx->pc = 0x1E7F28u;
            goto label_1e7f28;
        }
    }
    ctx->pc = 0x1E7F14u;
    // 0x1e7f14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7f18: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E7F18u;
    SET_GPR_U32(ctx, 31, 0x1E7F20u);
    ctx->pc = 0x1E7F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7F18u;
    // 0x1e7f1c: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E7F18u, 0x1E7F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7F20u;
label_1e7f20:
    // 0x1e7f20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E7F20u;
    {
        const bool branch_taken_0x1e7f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E7F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7F20u;
        // 0x1e7f24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e7f20) {
            ctx->pc = 0x1E7F38u;
            goto label_1e7f38;
        }
    }
    ctx->pc = 0x1E7F28u;
label_1e7f28:
    // 0x1e7f28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e7f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7f2c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1E7F2Cu;
    SET_GPR_U32(ctx, 31, 0x1E7F34u);
    ctx->pc = 0x1E7F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7F2Cu;
    // 0x1e7f30: 0x34a5534f  ori         $a1, $a1, 0x534F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21327);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E7F2Cu, 0x1E7F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7F34u;
label_1e7f34:
    // 0x1e7f34: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1e7f34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e7f38:
    // 0x1e7f38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1e7f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e7f3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1e7f3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e7f40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e7f40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e7f44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e7f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e7f48: 0x3e00008  jr          $ra
    ctx->pc = 0x1E7F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E7F48u;
        // 0x1e7f4c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E7F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7F50u;
}
