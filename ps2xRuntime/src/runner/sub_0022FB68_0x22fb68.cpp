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

// Function: sub_0022FB68
// Address: 0x22fb68 - 0x22fc68
void sub_0022FB68_0x22fb68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022FB68_0x22fb68");
#endif

    switch (ctx->pc) {
        case 0x22fb8cu: goto label_22fb8c;
        case 0x22fba4u: goto label_22fba4;
        case 0x22fbacu: goto label_22fbac;
        case 0x22fc4cu: goto label_22fc4c;
        default: break;
    }

    ctx->pc = 0x22fb68u;

    // 0x22fb68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22fb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22fb6c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x22fb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x22fb70: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22fb70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22fb74: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22fb74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fb78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x22fb78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22fb7c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x22fb7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fb80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22fb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22fb84: 0xc19dfae  jal         func_677EB8
    ctx->pc = 0x22FB84u;
    SET_GPR_U32(ctx, 31, 0x22FB8Cu);
    ctx->pc = 0x22FB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FB84u;
    // 0x22fb88: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677EB8u, 0x22FB84u, 0x22FB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FB8Cu;
label_22fb8c:
    // 0x22fb8c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22fb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22fb90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22fb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fb94: 0x24a584b8  addiu       $a1, $a1, -0x7B48
    ctx->pc = 0x22fb94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935736));
    // 0x22fb98: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22fb98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fb9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22FB9Cu;
    SET_GPR_U32(ctx, 31, 0x22FBA4u);
    ctx->pc = 0x22FBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FB9Cu;
    // 0x22fba0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22FB9Cu, 0x22FBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FBA4u;
label_22fba4:
    // 0x22fba4: 0xc19e134  jal         func_6784D0
    ctx->pc = 0x22FBA4u;
    SET_GPR_U32(ctx, 31, 0x22FBACu);
    ctx->pc = 0x6784D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6784D0u, 0x22FBA4u, 0x22FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FBACu;
label_22fbac:
    // 0x22fbac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22FBACu;
    {
        const bool branch_taken_0x22fbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBACu;
        // 0x22fbb0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fbac) {
            ctx->pc = 0x22FBC4u;
            goto label_22fbc4;
        }
    }
    ctx->pc = 0x22FBB4u;
    // 0x22fbb4: 0x4410013  bgez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x22FBB4u;
    {
        const bool branch_taken_0x22fbb4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x22FBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBB4u;
        // 0x22fbb8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fbb4) {
            ctx->pc = 0x22FC04u;
            goto label_22fc04;
        }
    }
    ctx->pc = 0x22FBBCu;
    // 0x22fbbc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x22FBBCu;
    {
        const bool branch_taken_0x22fbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBBCu;
        // 0x22fbc0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fbbc) {
            ctx->pc = 0x22FC1Cu;
            goto label_22fc1c;
        }
    }
    ctx->pc = 0x22FBC4u;
label_22fbc4:
    // 0x22fbc4: 0x6020006  bltzl       $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22FBC4u;
    {
        const bool branch_taken_0x22fbc4 = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x22fbc4) {
            ctx->pc = 0x22FBC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22FBC4u;
            // 0x22fbc8: 0x32020001  andi        $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x22FBE0u;
            goto label_22fbe0;
        }
    }
    ctx->pc = 0x22FBCCu;
    // 0x22fbcc: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x22fbccu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22fbd0: 0x0  nop
    ctx->pc = 0x22fbd0u;
    // NOP
    // 0x22fbd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x22fbd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x22fbd8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x22FBD8u;
    {
        const bool branch_taken_0x22fbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22fbd8) {
            ctx->pc = 0x22FBFCu;
            goto label_22fbfc;
        }
    }
    ctx->pc = 0x22FBE0u;
label_22fbe0:
    // 0x22fbe0: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x22fbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x22fbe4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x22fbe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x22fbe8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x22fbe8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22fbec: 0x0  nop
    ctx->pc = 0x22fbecu;
    // NOP
    // 0x22fbf0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x22fbf0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x22fbf4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x22fbf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x22fbf8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22fbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22fbfc:
    // 0x22fbfc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22FBFCu;
    {
        const bool branch_taken_0x22fbfc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x22FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FBFCu;
        // 0x22fc00: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fbfc) {
            ctx->pc = 0x22FC18u;
            goto label_22fc18;
        }
    }
    ctx->pc = 0x22FC04u;
label_22fc04:
    // 0x22fc04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x22fc04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22fc08: 0x0  nop
    ctx->pc = 0x22fc08u;
    // NOP
    // 0x22fc0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x22fc0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x22fc10: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x22FC10u;
    {
        const bool branch_taken_0x22fc10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22FC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC10u;
        // 0x22fc14: 0xe6400000  swc1        $f0, 0x0($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x22fc10) {
            ctx->pc = 0x22FC38u;
            goto label_22fc38;
        }
    }
    ctx->pc = 0x22FC18u;
label_22fc18:
    // 0x22fc18: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x22fc18u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_22fc1c:
    // 0x22fc1c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x22fc1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x22fc20: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x22fc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x22fc24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x22fc24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x22fc28: 0x0  nop
    ctx->pc = 0x22fc28u;
    // NOP
    // 0x22fc2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x22fc2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x22fc30: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x22fc30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x22fc34: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x22fc34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
label_22fc38:
    // 0x22fc38: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22fc38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22fc3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x22fc3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22fc40: 0x24a584e0  addiu       $a1, $a1, -0x7B20
    ctx->pc = 0x22fc40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935776));
    // 0x22fc44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22FC44u;
    SET_GPR_U32(ctx, 31, 0x22FC4Cu);
    ctx->pc = 0x22FC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22FC44u;
    // 0x22fc48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22FC44u, 0x22FC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22FC4Cu;
label_22fc4c:
    // 0x22fc4c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x22fc4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22fc50: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x22fc50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22fc54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22fc54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22fc58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22fc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22fc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x22FC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22FC5Cu;
        // 0x22fc60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22FC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22FC64u;
    // 0x22fc64: 0x0  nop
    ctx->pc = 0x22fc64u;
    // NOP
}
