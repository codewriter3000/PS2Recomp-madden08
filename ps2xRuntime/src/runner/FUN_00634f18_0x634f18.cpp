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

// Function: FUN_00634f18
// Address: 0x634f18 - 0x6350a0
void FUN_00634f18_0x634f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00634f18_0x634f18");
#endif

    switch (ctx->pc) {
        case 0x634f5cu: goto label_634f5c;
        case 0x634fa8u: goto label_634fa8;
        default: break;
    }

    ctx->pc = 0x634f18u;

    // 0x634f18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x634f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x634f1c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x634f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x634f20: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x634f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x634f24: 0x24428f58  addiu       $v0, $v0, -0x70A8
    ctx->pc = 0x634f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938456));
    // 0x634f28: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x634f28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634f2c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x634f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x634f30: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x634f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x634f34: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x634f34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x634f38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x634f38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x634f3c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x634f3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634f40: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x634f40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634f44: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x634f44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x634f48: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634f48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634f4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634f50: 0x24a525c0  addiu       $a1, $a1, 0x25C0
    ctx->pc = 0x634f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9664));
    // 0x634f54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634F54u;
    SET_GPR_U32(ctx, 31, 0x634F5Cu);
    ctx->pc = 0x634F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634F54u;
    // 0x634f58: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634F54u, 0x634F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634F5Cu;
label_634f5c:
    // 0x634f5c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x634f5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x634f60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x634f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634f64: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x634f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x634f68: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x634f68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x634f6c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x634f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x634f70: 0x14800019  bnez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x634F70u;
    {
        const bool branch_taken_0x634f70 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x634F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634F70u;
        // 0x634f74: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x634f70) {
            ctx->pc = 0x634FD8u;
            goto label_634fd8;
        }
    }
    ctx->pc = 0x634F78u;
    // 0x634f78: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x634f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x634f7c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634f80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634f84: 0x24a52650  addiu       $a1, $a1, 0x2650
    ctx->pc = 0x634f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9808));
    // 0x634f88: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x634f88u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634f8c: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x634f8cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634f90: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x634f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x634f94: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x634f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x634f98: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x634f98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x634f9c: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x634f9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x634fa0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634FA0u;
    SET_GPR_U32(ctx, 31, 0x634FA8u);
    ctx->pc = 0x634FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634FA0u;
    // 0x634fa4: 0x27a90020  addiu       $t1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634FA0u, 0x634FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634FA8u;
label_634fa8:
    // 0x634fa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x634fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634fac: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x634FACu;
    {
        const bool branch_taken_0x634fac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x634FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634FACu;
        // 0x634fb0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634fac) {
            ctx->pc = 0x634FD0u;
            goto label_634fd0;
        }
    }
    ctx->pc = 0x634FB4u;
    // 0x634fb4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x634fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x634fb8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x634FB8u;
    {
        const bool branch_taken_0x634fb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x634FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634FB8u;
        // 0x634fbc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634fb8) {
            ctx->pc = 0x634FD0u;
            goto label_634fd0;
        }
    }
    ctx->pc = 0x634FC0u;
    // 0x634fc0: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x634FC0u;
    {
        const bool branch_taken_0x634fc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x634FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634FC0u;
        // 0x634fc4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634fc0) {
            ctx->pc = 0x634FD0u;
            goto label_634fd0;
        }
    }
    ctx->pc = 0x634FC8u;
    // 0x634fc8: 0x54820003  bnel        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x634FC8u;
    {
        const bool branch_taken_0x634fc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x634fc8) {
            ctx->pc = 0x634FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x634FC8u;
            // 0x634fcc: 0x3200b  movn        $a0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x634FD8u;
            goto label_634fd8;
        }
    }
    ctx->pc = 0x634FD0u;
label_634fd0:
    // 0x634fd0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x634fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x634fd4: 0x3200b  movn        $a0, $zero, $v1
    ctx->pc = 0x634fd4u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_634fd8:
    // 0x634fd8: 0x1480002b  bnez        $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x634FD8u;
    {
        const bool branch_taken_0x634fd8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x634FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634FD8u;
        // 0x634fdc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x634fd8) {
            ctx->pc = 0x635088u;
            goto label_635088;
        }
    }
    ctx->pc = 0x634FE0u;
    // 0x634fe0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x634fe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x634fe4: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x634fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x634fe8: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x634fe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x634fec: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x634fecu;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
    // 0x634ff0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x634ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x634ff4: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x634ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634ff8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x634ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x634ffc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x634FFCu;
    {
        const bool branch_taken_0x634ffc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x635000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634FFCu;
        // 0x635000: 0x46010041  sub.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x634ffc) {
            ctx->pc = 0x635018u;
            goto label_635018;
        }
    }
    ctx->pc = 0x635004u;
    // 0x635004: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x635004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x635008: 0x0  nop
    ctx->pc = 0x635008u;
    // NOP
    // 0x63500c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x63500cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x635010: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x635010u;
    {
        const bool branch_taken_0x635010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x635014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635010u;
        // 0x635014: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635010) {
            ctx->pc = 0x635038u;
            goto label_635038;
        }
    }
    ctx->pc = 0x635018u;
label_635018:
    // 0x635018: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x635018u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x63501c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x63501cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x635020: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x635020u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x635024: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x635024u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x635028: 0x0  nop
    ctx->pc = 0x635028u;
    // NOP
    // 0x63502c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x63502cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x635030: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x635030u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x635034: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x635034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_635038:
    // 0x635038: 0x0  nop
    ctx->pc = 0x635038u;
    // NOP
    // 0x63503c: 0x0  nop
    ctx->pc = 0x63503cu;
    // NOP
    // 0x635040: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x635040u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x635044: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x635044u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x635048: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x635048u;
    {
        const bool branch_taken_0x635048 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x63504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635048u;
        // 0x63504c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635048) {
            ctx->pc = 0x635064u;
            goto label_635064;
        }
    }
    ctx->pc = 0x635050u;
    // 0x635050: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x635050u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x635054: 0x0  nop
    ctx->pc = 0x635054u;
    // NOP
    // 0x635058: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x635058u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x63505c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x63505Cu;
    {
        const bool branch_taken_0x63505c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x635060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63505Cu;
        // 0x635060: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63505c) {
            ctx->pc = 0x635080u;
            goto label_635080;
        }
    }
    ctx->pc = 0x635064u;
label_635064:
    // 0x635064: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x635064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x635068: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x635068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x63506c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x63506cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x635070: 0x0  nop
    ctx->pc = 0x635070u;
    // NOP
    // 0x635074: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x635074u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x635078: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x635078u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x63507c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x63507cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_635080:
    // 0x635080: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x635080u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x635084: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x635084u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_635088:
    // 0x635088: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x635088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63508c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x63508cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x635090: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x635090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x635094: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x635094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x635098: 0x3e00008  jr          $ra
    ctx->pc = 0x635098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63509Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635098u;
        // 0x63509c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x635098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6350A0u;
}
