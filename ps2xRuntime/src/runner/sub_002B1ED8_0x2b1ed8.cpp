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

// Function: sub_002B1ED8
// Address: 0x2b1ed8 - 0x2b2158
void sub_002B1ED8_0x2b1ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1ED8_0x2b1ed8");
#endif

    switch (ctx->pc) {
        case 0x2b1f08u: goto label_2b1f08;
        case 0x2b1f30u: goto label_2b1f30;
        case 0x2b1f78u: goto label_2b1f78;
        case 0x2b1f80u: goto label_2b1f80;
        case 0x2b2040u: goto label_2b2040;
        case 0x2b2048u: goto label_2b2048;
        default: break;
    }

    ctx->pc = 0x2b1ed8u;

    // 0x2b1ed8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b1ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b1edc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2b1edcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b1ee0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2b1ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2b1ee4: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x2b1ee4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1ee8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2b1ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2b1eec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b1eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1ef0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2b1ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2b1ef4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2b1ef4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1ef8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b1ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b1efc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b1efcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1f00: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x2b1f00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2b1f04: 0x0  nop
    ctx->pc = 0x2b1f04u;
    // NOP
label_2b1f08:
    // 0x2b1f08: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2b1f08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2b1f0c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b1f0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b1f10: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x2b1f10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b1f14: 0x0  nop
    ctx->pc = 0x2b1f14u;
    // NOP
    // 0x2b1f18: 0x0  nop
    ctx->pc = 0x2b1f18u;
    // NOP
    // 0x2b1f1c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B1F1Cu;
    {
        const bool branch_taken_0x2b1f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F1Cu;
        // 0x2b1f20: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1f1c) {
            ctx->pc = 0x2B1F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b1f08;
        }
    }
    ctx->pc = 0x2B1F24u;
    // 0x2b1f24: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b1f24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1f28: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x2b1f28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1f2c: 0x0  nop
    ctx->pc = 0x2b1f2cu;
    // NOP
label_2b1f30:
    // 0x2b1f30: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2b1f30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2b1f34: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b1f34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b1f38: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x2b1f38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b1f3c: 0x0  nop
    ctx->pc = 0x2b1f3cu;
    // NOP
    // 0x2b1f40: 0x0  nop
    ctx->pc = 0x2b1f40u;
    // NOP
    // 0x2b1f44: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B1F44u;
    {
        const bool branch_taken_0x2b1f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F44u;
        // 0x2b1f48: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1f44) {
            ctx->pc = 0x2B1F30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b1f30;
        }
    }
    ctx->pc = 0x2B1F4Cu;
    // 0x2b1f4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b1f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b1f50: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B1F50u;
    {
        const bool branch_taken_0x2b1f50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F50u;
        // 0x2b1f54: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1f50) {
            ctx->pc = 0x2B1F68u;
            goto label_2b1f68;
        }
    }
    ctx->pc = 0x2B1F58u;
    // 0x2b1f58: 0x10a20036  beq         $a1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2B1F58u;
    {
        const bool branch_taken_0x2b1f58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F58u;
        // 0x2b1f5c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1f58) {
            ctx->pc = 0x2B2034u;
            goto label_2b2034;
        }
    }
    ctx->pc = 0x2B1F60u;
    // 0x2b1f60: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x2B1F60u;
    {
        const bool branch_taken_0x2b1f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F60u;
        // 0x2b1f64: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1f60) {
            ctx->pc = 0x2B2140u;
            goto label_2b2140;
        }
    }
    ctx->pc = 0x2B1F68u;
label_2b1f68:
    // 0x2b1f68: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2b1f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b1f6c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2b1f6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b1f70: 0xc0ac514  jal         func_2B1450
    ctx->pc = 0x2B1F70u;
    SET_GPR_U32(ctx, 31, 0x2B1F78u);
    ctx->pc = 0x2B1F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1F70u;
    // 0x2b1f74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1450u, 0x2B1F70u, 0x2B1F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1F78u;
label_2b1f78:
    // 0x2b1f78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b1f78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1f7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b1f7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2b1f80:
    // 0x2b1f80: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2b1f80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b1f84: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b1f84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b1f88: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x2b1f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x2b1f8c: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x2b1f8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b1f90: 0x0  nop
    ctx->pc = 0x2b1f90u;
    // NOP
    // 0x2b1f94: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B1F94u;
    {
        const bool branch_taken_0x2b1f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F94u;
        // 0x2b1f98: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1f94) {
            ctx->pc = 0x2B1F80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b1f80;
        }
    }
    ctx->pc = 0x2B1F9Cu;
    // 0x2b1f9c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B1F9Cu;
    {
        const bool branch_taken_0x2b1f9c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x2B1FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1F9Cu;
        // 0x2b1fa0: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1f9c) {
            ctx->pc = 0x2B1FB8u;
            goto label_2b1fb8;
        }
    }
    ctx->pc = 0x2B1FA4u;
    // 0x2b1fa4: 0x44901000  mtc1        $s0, $f2
    ctx->pc = 0x2b1fa4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b1fa8: 0x0  nop
    ctx->pc = 0x2b1fa8u;
    // NOP
    // 0x2b1fac: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b1facu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b1fb0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B1FB0u;
    {
        const bool branch_taken_0x2b1fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b1fb0) {
            ctx->pc = 0x2B1FD0u;
            goto label_2b1fd0;
        }
    }
    ctx->pc = 0x2B1FB8u;
label_2b1fb8:
    // 0x2b1fb8: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x2b1fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x2b1fbc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2b1fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2b1fc0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2b1fc0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b1fc4: 0x0  nop
    ctx->pc = 0x2b1fc4u;
    // NOP
    // 0x2b1fc8: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b1fc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b1fcc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2b1fccu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2b1fd0:
    // 0x2b1fd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2b1fd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b1fd4: 0x0  nop
    ctx->pc = 0x2b1fd4u;
    // NOP
    // 0x2b1fd8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x2b1fd8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b1fdc: 0x0  nop
    ctx->pc = 0x2b1fdcu;
    // NOP
    // 0x2b1fe0: 0x45000056  bc1f        . + 4 + (0x56 << 2)
    ctx->pc = 0x2B1FE0u;
    {
        const bool branch_taken_0x2b1fe0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2B1FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1FE0u;
        // 0x2b1fe4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1fe0) {
            ctx->pc = 0x2B213Cu;
            goto label_2b213c;
        }
    }
    ctx->pc = 0x2B1FE8u;
    // 0x2b1fe8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x2b1fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2b1fec: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2b1fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2b1ff0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B1FF0u;
    {
        const bool branch_taken_0x2b1ff0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2B1FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1FF0u;
        // 0x2b1ff4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1ff0) {
            ctx->pc = 0x2B200Cu;
            goto label_2b200c;
        }
    }
    ctx->pc = 0x2B1FF8u;
    // 0x2b1ff8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b1ff8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b1ffc: 0x0  nop
    ctx->pc = 0x2b1ffcu;
    // NOP
    // 0x2b2000: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b2000u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2b2004: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B2004u;
    {
        const bool branch_taken_0x2b2004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2004) {
            ctx->pc = 0x2B2024u;
            goto label_2b2024;
        }
    }
    ctx->pc = 0x2B200Cu;
label_2b200c:
    // 0x2b200c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b200cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b2010: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2b2010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2b2014: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b2014u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b2018: 0x0  nop
    ctx->pc = 0x2b2018u;
    // NOP
    // 0x2b201c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b201cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2b2020: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2b2020u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2b2024:
    // 0x2b2024: 0x6010033  bgez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2B2024u;
    {
        const bool branch_taken_0x2b2024 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x2B2028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2024u;
        // 0x2b2028: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2024) {
            ctx->pc = 0x2B20F4u;
            goto label_2b20f4;
        }
    }
    ctx->pc = 0x2B202Cu;
    // 0x2b202c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2B202Cu;
    {
        const bool branch_taken_0x2b202c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B202Cu;
        // 0x2b2030: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b202c) {
            ctx->pc = 0x2B210Cu;
            goto label_2b210c;
        }
    }
    ctx->pc = 0x2B2034u;
label_2b2034:
    // 0x2b2034: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x2b2034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2b2038: 0xc0ac514  jal         func_2B1450
    ctx->pc = 0x2B2038u;
    SET_GPR_U32(ctx, 31, 0x2B2040u);
    ctx->pc = 0x2B203Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2038u;
    // 0x2b203c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1450u, 0x2B2038u, 0x2B2040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2040u;
label_2b2040:
    // 0x2b2040: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b2040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2044: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2b2044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2b2048:
    // 0x2b2048: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2b2048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b204c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b204cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b2050: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x2b2050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x2b2054: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x2b2054u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b2058: 0x0  nop
    ctx->pc = 0x2b2058u;
    // NOP
    // 0x2b205c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B205Cu;
    {
        const bool branch_taken_0x2b205c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B2060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B205Cu;
        // 0x2b2060: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b205c) {
            ctx->pc = 0x2B2048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b2048;
        }
    }
    ctx->pc = 0x2B2064u;
    // 0x2b2064: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B2064u;
    {
        const bool branch_taken_0x2b2064 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x2B2068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2064u;
        // 0x2b2068: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2064) {
            ctx->pc = 0x2B2080u;
            goto label_2b2080;
        }
    }
    ctx->pc = 0x2B206Cu;
    // 0x2b206c: 0x44901000  mtc1        $s0, $f2
    ctx->pc = 0x2b206cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b2070: 0x0  nop
    ctx->pc = 0x2b2070u;
    // NOP
    // 0x2b2074: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b2074u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b2078: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B2078u;
    {
        const bool branch_taken_0x2b2078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2078) {
            ctx->pc = 0x2B2098u;
            goto label_2b2098;
        }
    }
    ctx->pc = 0x2B2080u;
label_2b2080:
    // 0x2b2080: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x2b2080u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x2b2084: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2b2084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2b2088: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x2b2088u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2b208c: 0x0  nop
    ctx->pc = 0x2b208cu;
    // NOP
    // 0x2b2090: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b2090u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2b2094: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2b2094u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2b2098:
    // 0x2b2098: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2b2098u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b209c: 0x0  nop
    ctx->pc = 0x2b209cu;
    // NOP
    // 0x2b20a0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x2b20a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2b20a4: 0x0  nop
    ctx->pc = 0x2b20a4u;
    // NOP
    // 0x2b20a8: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x2B20A8u;
    {
        const bool branch_taken_0x2b20a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x2B20ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B20A8u;
        // 0x2b20ac: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b20a8) {
            ctx->pc = 0x2B213Cu;
            goto label_2b213c;
        }
    }
    ctx->pc = 0x2B20B0u;
    // 0x2b20b0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2b20b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2b20b4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2b20b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b20b8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B20B8u;
    {
        const bool branch_taken_0x2b20b8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2B20BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B20B8u;
        // 0x2b20bc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b20b8) {
            ctx->pc = 0x2B20D4u;
            goto label_2b20d4;
        }
    }
    ctx->pc = 0x2B20C0u;
    // 0x2b20c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b20c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b20c4: 0x0  nop
    ctx->pc = 0x2b20c4u;
    // NOP
    // 0x2b20c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b20c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2b20cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B20CCu;
    {
        const bool branch_taken_0x2b20cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b20cc) {
            ctx->pc = 0x2B20ECu;
            goto label_2b20ec;
        }
    }
    ctx->pc = 0x2B20D4u;
label_2b20d4:
    // 0x2b20d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b20d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2b20d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2b20d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2b20dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b20dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b20e0: 0x0  nop
    ctx->pc = 0x2b20e0u;
    // NOP
    // 0x2b20e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b20e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2b20e8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x2b20e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_2b20ec:
    // 0x2b20ec: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B20ECu;
    {
        const bool branch_taken_0x2b20ec = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x2B20F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B20ECu;
        // 0x2b20f0: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b20ec) {
            ctx->pc = 0x2B2108u;
            goto label_2b2108;
        }
    }
    ctx->pc = 0x2B20F4u;
label_2b20f4:
    // 0x2b20f4: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x2b20f4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b20f8: 0x0  nop
    ctx->pc = 0x2b20f8u;
    // NOP
    // 0x2b20fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2b20fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2b2100: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2B2100u;
    {
        const bool branch_taken_0x2b2100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2100) {
            ctx->pc = 0x2B2120u;
            goto label_2b2120;
        }
    }
    ctx->pc = 0x2B2108u;
label_2b2108:
    // 0x2b2108: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x2b2108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_2b210c:
    // 0x2b210c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x2b210cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x2b2110: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2b2110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2b2114: 0x0  nop
    ctx->pc = 0x2b2114u;
    // NOP
    // 0x2b2118: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2b2118u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2b211c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2b211cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2b2120:
    // 0x2b2120: 0x0  nop
    ctx->pc = 0x2b2120u;
    // NOP
    // 0x2b2124: 0x0  nop
    ctx->pc = 0x2b2124u;
    // NOP
    // 0x2b2128: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x2b2128u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x2b212c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x2b212cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x2b2130: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2b2130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2b2134: 0x0  nop
    ctx->pc = 0x2b2134u;
    // NOP
    // 0x2b2138: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x2b2138u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_2b213c:
    // 0x2b213c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2b213cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2b2140:
    // 0x2b2140: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2b2140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b2144: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2b2144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b2148: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b2148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b214c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B214Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B2150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B214Cu;
        // 0x2b2150: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B214Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2154u;
    // 0x2b2154: 0x0  nop
    ctx->pc = 0x2b2154u;
    // NOP
}
