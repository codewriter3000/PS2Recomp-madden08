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

// Function: FUN_0021d0f0
// Address: 0x21d0f0 - 0x21d210
void FUN_0021d0f0_0x21d0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021d0f0_0x21d0f0");
#endif

    switch (ctx->pc) {
        case 0x21d12cu: goto label_21d12c;
        case 0x21d160u: goto label_21d160;
        case 0x21d1f0u: goto label_21d1f0;
        default: break;
    }

    ctx->pc = 0x21d0f0u;

    // 0x21d0f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x21d0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x21d0f4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x21d0f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d0f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x21d0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x21d0fc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21d0fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21d100: 0x2410001f  addiu       $s0, $zero, 0x1F
    ctx->pc = 0x21d100u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x21d104: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x21d104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x21d108: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d10c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d110: 0x24a50280  addiu       $a1, $a1, 0x280
    ctx->pc = 0x21d110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 640));
    // 0x21d114: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x21d114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x21d118: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x21d118u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x21d11c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21d11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d120: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x21d120u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x21d124: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D124u;
    SET_GPR_U32(ctx, 31, 0x21D12Cu);
    ctx->pc = 0x21D128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D124u;
    // 0x21d128: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D124u, 0x21D12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D12Cu;
label_21d12c:
    // 0x21d12c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x21d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21d130: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21d130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21d134: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21d134u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d138: 0x2442ffba  addiu       $v0, $v0, -0x46
    ctx->pc = 0x21d138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967226));
    // 0x21d13c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x21d13cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x21d140: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x21d140u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x21d144: 0x1090002c  beq         $a0, $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x21D144u;
    {
        const bool branch_taken_0x21d144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x21D148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D144u;
        // 0x21d148: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d144) {
            ctx->pc = 0x21D1F8u;
            goto label_21d1f8;
        }
    }
    ctx->pc = 0x21D14Cu;
    // 0x21d14c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x21d14cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x21d150: 0x37a50008  ori         $a1, $sp, 0x8
    ctx->pc = 0x21d150u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x21d154: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x21d154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x21d158: 0xc08733c  jal         func_21CCF0
    ctx->pc = 0x21D158u;
    SET_GPR_U32(ctx, 31, 0x21D160u);
    ctx->pc = 0x21D15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D158u;
    // 0x21d15c: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CCF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CCF0u, 0x21D158u, 0x21D160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D160u;
label_21d160:
    // 0x21d160: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x21d160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x21d164: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x21d164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21d168: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x21d168u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21d16c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21D16Cu;
    {
        const bool branch_taken_0x21d16c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x21D170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D16Cu;
        // 0x21d170: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d16c) {
            ctx->pc = 0x21D188u;
            goto label_21d188;
        }
    }
    ctx->pc = 0x21D174u;
    // 0x21d174: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21d174u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21d178: 0x0  nop
    ctx->pc = 0x21d178u;
    // NOP
    // 0x21d17c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x21d17cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21d180: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21D180u;
    {
        const bool branch_taken_0x21d180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d180) {
            ctx->pc = 0x21D1A0u;
            goto label_21d1a0;
        }
    }
    ctx->pc = 0x21D188u;
label_21d188:
    // 0x21d188: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21d188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21d18c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x21d18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x21d190: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x21d190u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21d194: 0x0  nop
    ctx->pc = 0x21d194u;
    // NOP
    // 0x21d198: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x21d198u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x21d19c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x21d19cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_21d1a0:
    // 0x21d1a0: 0x3c013d0d  lui         $at, 0x3D0D
    ctx->pc = 0x21d1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15629 << 16));
    // 0x21d1a4: 0x34213dcb  ori         $at, $at, 0x3DCB
    ctx->pc = 0x21d1a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15819);
    // 0x21d1a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21d1a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21d1ac: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x21d1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21d1b0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21D1B0u;
    {
        const bool branch_taken_0x21d1b0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x21D1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D1B0u;
        // 0x21d1b4: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d1b0) {
            ctx->pc = 0x21D1CCu;
            goto label_21d1cc;
        }
    }
    ctx->pc = 0x21D1B8u;
    // 0x21d1b8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21d1b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21d1bc: 0x0  nop
    ctx->pc = 0x21d1bcu;
    // NOP
    // 0x21d1c0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x21d1c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x21d1c4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21D1C4u;
    {
        const bool branch_taken_0x21d1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21d1c4) {
            ctx->pc = 0x21D1E8u;
            goto label_21d1e8;
        }
    }
    ctx->pc = 0x21D1CCu;
label_21d1cc:
    // 0x21d1cc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x21d1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x21d1d0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21d1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x21d1d4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x21d1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x21d1d8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x21d1d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x21d1dc: 0x0  nop
    ctx->pc = 0x21d1dcu;
    // NOP
    // 0x21d1e0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x21d1e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x21d1e4: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x21d1e4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_21d1e8:
    // 0x21d1e8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x21D1E8u;
    SET_GPR_U32(ctx, 31, 0x21D1F0u);
    ctx->pc = 0x21D1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D1E8u;
    // 0x21d1ec: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x21D1E8u, 0x21D1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D1F0u;
label_21d1f0:
    // 0x21d1f0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x21d1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21d1f4: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x21d1f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_21d1f8:
    // 0x21d1f8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x21d1f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d1fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x21d1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21d200: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x21d200u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d204: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21d204u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d208: 0x3e00008  jr          $ra
    ctx->pc = 0x21D208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D208u;
        // 0x21d20c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D210u;
}
