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

// Function: sub_0079FB00
// Address: 0x79fb00 - 0x79fc00
void sub_0079FB00_0x79fb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079FB00_0x79fb00");
#endif

    switch (ctx->pc) {
        case 0x79fb18u: goto label_79fb18;
        case 0x79fb48u: goto label_79fb48;
        case 0x79fb70u: goto label_79fb70;
        case 0x79fbc0u: goto label_79fbc0;
        default: break;
    }

    ctx->pc = 0x79fb00u;

    // 0x79fb00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x79fb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x79fb04: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x79fb04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x79fb08: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x79fb08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x79fb0c: 0x27a3002c  addiu       $v1, $sp, 0x2C
    ctx->pc = 0x79fb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x79fb10: 0x24820028  addiu       $v0, $a0, 0x28
    ctx->pc = 0x79fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x79fb14: 0x0  nop
    ctx->pc = 0x79fb14u;
    // NOP
label_79fb18:
    // 0x79fb18: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x79fb18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79fb1c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x79fb1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x79fb20: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x79fb20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x79fb24: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x79fb24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x79fb28: 0x0  nop
    ctx->pc = 0x79fb28u;
    // NOP
    // 0x79fb2c: 0x4e1fffa  bgez        $a3, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79FB2Cu;
    {
        const bool branch_taken_0x79fb2c = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x79FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FB2Cu;
        // 0x79fb30: 0x2463fffc  addiu       $v1, $v1, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fb2c) {
            ctx->pc = 0x79FB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79fb18;
        }
    }
    ctx->pc = 0x79FB34u;
    // 0x79fb34: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x79fb34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x79fb38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x79fb38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79fb3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x79fb3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fb40: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x79fb40u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fb44: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x79fb44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_79fb48:
    // 0x79fb48: 0xc480002c  lwc1        $f0, 0x2C($a0)
    ctx->pc = 0x79fb48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79fb4c: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x79fb4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x79fb50: 0xc7a1002c  lwc1        $f1, 0x2C($sp)
    ctx->pc = 0x79fb50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x79fb54: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x79fb54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x79fb58: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x79fb58u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x79fb5c: 0x25090001  addiu       $t1, $t0, 0x1
    ctx->pc = 0x79fb5cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x79fb60: 0x27a20028  addiu       $v0, $sp, 0x28
    ctx->pc = 0x79fb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x79fb64: 0x24860028  addiu       $a2, $a0, 0x28
    ctx->pc = 0x79fb64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x79fb68: 0x460100c2  mul.s       $f3, $f0, $f1
    ctx->pc = 0x79fb68u;
    ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x79fb6c: 0x0  nop
    ctx->pc = 0x79fb6cu;
    // NOP
label_79fb70:
    // 0x79fb70: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x79fb70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79fb74: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x79fb74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x79fb78: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x79fb78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x79fb7c: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x79fb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x79fb80: 0x46020042  mul.s       $f1, $f0, $f2
    ctx->pc = 0x79fb80u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x79fb84: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x79fb84u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x79fb88: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x79fb88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x79fb8c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x79fb8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x79fb90: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x79fb90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x79fb94: 0x4e1fff6  bgez        $a3, . + 4 + (-0xA << 2)
    ctx->pc = 0x79FB94u;
    {
        const bool branch_taken_0x79fb94 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x79FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FB94u;
        // 0x79fb98: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fb94) {
            ctx->pc = 0x79FB70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79fb70;
        }
    }
    ctx->pc = 0x79FB9Cu;
    // 0x79fb9c: 0xe7a30000  swc1        $f3, 0x0($sp)
    ctx->pc = 0x79fb9cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x79fba0: 0x1631021  addu        $v0, $t3, $v1
    ctx->pc = 0x79fba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x79fba4: 0x1900000e  blez        $t0, . + 4 + (0xE << 2)
    ctx->pc = 0x79FBA4u;
    {
        const bool branch_taken_0x79fba4 = (GPR_S32(ctx, 8) <= 0);
        ctx->pc = 0x79FBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FBA4u;
        // 0x79fba8: 0xe4430000  swc1        $f3, 0x0($v0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fba4) {
            ctx->pc = 0x79FBE0u;
            goto label_79fbe0;
        }
    }
    ctx->pc = 0x79FBACu;
    // 0x79fbac: 0x2502ffff  addiu       $v0, $t0, -0x1
    ctx->pc = 0x79fbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x79fbb0: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x79fbb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fbb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x79fbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x79fbb8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x79fbb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fbbc: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x79fbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_79fbc0:
    // 0x79fbc0: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x79fbc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x79fbc4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x79fbc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x79fbc8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x79fbc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x79fbcc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x79fbccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x79fbd0: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x79fbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x79fbd4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x79fbd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x79fbd8: 0x14e0fff9  bnez        $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x79FBD8u;
    {
        const bool branch_taken_0x79fbd8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x79FBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FBD8u;
        // 0x79fbdc: 0x460018c1  sub.s       $f3, $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fbd8) {
            ctx->pc = 0x79FBC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79fbc0;
        }
    }
    ctx->pc = 0x79FBE0u;
label_79fbe0:
    // 0x79fbe0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x79fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x79fbe4: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x79fbe4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79fbe8: 0x2902000c  slti        $v0, $t0, 0xC
    ctx->pc = 0x79fbe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x79fbec: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x79FBECu;
    {
        const bool branch_taken_0x79fbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79FBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FBECu;
        // 0x79fbf0: 0xe4630000  swc1        $f3, 0x0($v1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79fbec) {
            ctx->pc = 0x79FB48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79fb48;
        }
    }
    ctx->pc = 0x79FBF4u;
    // 0x79fbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x79FBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79FBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79FBF4u;
        // 0x79fbf8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79FBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79FBFCu;
    // 0x79fbfc: 0x0  nop
    ctx->pc = 0x79fbfcu;
    // NOP
}
