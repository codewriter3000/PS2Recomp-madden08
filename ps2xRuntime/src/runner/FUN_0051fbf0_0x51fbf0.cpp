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

// Function: FUN_0051fbf0
// Address: 0x51fbf0 - 0x51fe10
void FUN_0051fbf0_0x51fbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051fbf0_0x51fbf0");
#endif

    switch (ctx->pc) {
        case 0x51fc3cu: goto label_51fc3c;
        case 0x51fc5cu: goto label_51fc5c;
        case 0x51fcb0u: goto label_51fcb0;
        case 0x51fce0u: goto label_51fce0;
        case 0x51fcf0u: goto label_51fcf0;
        case 0x51fd04u: goto label_51fd04;
        case 0x51fd14u: goto label_51fd14;
        case 0x51fd50u: goto label_51fd50;
        default: break;
    }

    ctx->pc = 0x51fbf0u;

    // 0x51fbf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x51fbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x51fbf4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x51fbf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x51fbf8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x51fbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x51fbfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51fbfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fc00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x51fc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x51fc04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x51fc04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x51fc08: 0x8e2300e8  lw          $v1, 0xE8($s1)
    ctx->pc = 0x51fc08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
    // 0x51fc0c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x51fc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x51fc10: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x51fc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x51fc14: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x51fc14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x51fc18: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x51FC18u;
    {
        const bool branch_taken_0x51fc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51FC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FC18u;
        // 0x51fc1c: 0xae2300e8  sw          $v1, 0xE8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51fc18) {
            ctx->pc = 0x51FD64u;
            goto label_51fd64;
        }
    }
    ctx->pc = 0x51FC20u;
    // 0x51fc20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x51fc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51fc24: 0x54620050  bnel        $v1, $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x51FC24u;
    {
        const bool branch_taken_0x51fc24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x51fc24) {
            ctx->pc = 0x51FC28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51FC24u;
            // 0x51fc28: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51FD68u;
            goto label_51fd68;
        }
    }
    ctx->pc = 0x51FC2Cu;
    // 0x51fc2c: 0xae2000e8  sw          $zero, 0xE8($s1)
    ctx->pc = 0x51fc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 232), GPR_U32(ctx, 0));
    // 0x51fc30: 0x26300054  addiu       $s0, $s1, 0x54
    ctx->pc = 0x51fc30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
    // 0x51fc34: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x51FC34u;
    SET_GPR_U32(ctx, 31, 0x51FC3Cu);
    ctx->pc = 0x51FC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FC34u;
    // 0x51fc38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x51FC34u, 0x51FC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FC3Cu;
label_51fc3c:
    // 0x51fc3c: 0xc621005c  lwc1        $f1, 0x5C($s1)
    ctx->pc = 0x51fc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51fc40: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x51fc40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x51fc44: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51fc44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51fc48: 0x0  nop
    ctx->pc = 0x51fc48u;
    // NOP
    // 0x51fc4c: 0x45020046  bc1fl       . + 4 + (0x46 << 2)
    ctx->pc = 0x51FC4Cu;
    {
        const bool branch_taken_0x51fc4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51fc4c) {
            ctx->pc = 0x51FC50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51FC4Cu;
            // 0x51fc50: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51FD68u;
            goto label_51fd68;
        }
    }
    ctx->pc = 0x51FC54u;
    // 0x51fc54: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x51FC54u;
    SET_GPR_U32(ctx, 31, 0x51FC5Cu);
    ctx->pc = 0x51FC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FC54u;
    // 0x51fc58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x51FC54u, 0x51FC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FC5Cu;
label_51fc5c:
    // 0x51fc5c: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x51fc5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x51fc60: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x51fc60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x51fc64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51fc64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51fc68: 0x0  nop
    ctx->pc = 0x51fc68u;
    // NOP
    // 0x51fc6c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51fc6cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51fc70: 0x0  nop
    ctx->pc = 0x51fc70u;
    // NOP
    // 0x51fc74: 0x4500003b  bc1f        . + 4 + (0x3B << 2)
    ctx->pc = 0x51FC74u;
    {
        const bool branch_taken_0x51fc74 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FC74u;
        // 0x51fc78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51fc74) {
            ctx->pc = 0x51FD64u;
            goto label_51fd64;
        }
    }
    ctx->pc = 0x51FC7Cu;
    // 0x51fc7c: 0xc6210054  lwc1        $f1, 0x54($s1)
    ctx->pc = 0x51fc7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51fc80: 0xc6200058  lwc1        $f0, 0x58($s1)
    ctx->pc = 0x51fc80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51fc84: 0x2630000c  addiu       $s0, $s1, 0xC
    ctx->pc = 0x51fc84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x51fc88: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x51fc88u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x51fc8c: 0x3c0143dc  lui         $at, 0x43DC
    ctx->pc = 0x51fc8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17372 << 16));
    // 0x51fc90: 0x34211bd2  ori         $at, $at, 0x1BD2
    ctx->pc = 0x51fc90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7122);
    // 0x51fc94: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51fc94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51fc98: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x51fc98u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x51fc9c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x51fc9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x51fca0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x51fca0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x51fca4: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x51fca4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51fca8: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x51FCA8u;
    SET_GPR_U32(ctx, 31, 0x51FCB0u);
    ctx->pc = 0x51FCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FCA8u;
    // 0x51fcac: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x51FCA8u, 0x51FCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FCB0u;
label_51fcb0:
    // 0x51fcb0: 0xc623005c  lwc1        $f3, 0x5C($s1)
    ctx->pc = 0x51fcb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51fcb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51fcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fcb8: 0x3c014392  lui         $at, 0x4392
    ctx->pc = 0x51fcb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17298 << 16));
    // 0x51fcbc: 0x3421bd37  ori         $at, $at, 0xBD37
    ctx->pc = 0x51fcbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48439);
    // 0x51fcc0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51fcc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51fcc4: 0xc7818d30  lwc1        $f1, -0x72D0($gp)
    ctx->pc = 0x51fcc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937904)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51fcc8: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x51fcc8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x51fccc: 0x8e2500a0  lw          $a1, 0xA0($s1)
    ctx->pc = 0x51fcccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 160)));
    // 0x51fcd0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x51fcd0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x51fcd4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x51fcd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x51fcd8: 0xc147a10  jal         func_51E840
    ctx->pc = 0x51FCD8u;
    SET_GPR_U32(ctx, 31, 0x51FCE0u);
    ctx->pc = 0x51FCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FCD8u;
    // 0x51fcdc: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E840u, 0x51FCD8u, 0x51FCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FCE0u;
label_51fce0:
    // 0x51fce0: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x51fce0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x51fce4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51fce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fce8: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51FCE8u;
    SET_GPR_U32(ctx, 31, 0x51FCF0u);
    ctx->pc = 0x51FCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FCE8u;
    // 0x51fcec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51FCE8u, 0x51FCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FCF0u;
label_51fcf0:
    // 0x51fcf0: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x51fcf0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51fcf4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51fcf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fcf8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51fcf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fcfc: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51FCFCu;
    SET_GPR_U32(ctx, 31, 0x51FD04u);
    ctx->pc = 0x51FD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FCFCu;
    // 0x51fd00: 0x26260094  addiu       $a2, $s1, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51FCFCu, 0x51FD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FD04u;
label_51fd04:
    // 0x51fd04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51fd04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fd08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51fd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fd0c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51FD0Cu;
    SET_GPR_U32(ctx, 31, 0x51FD14u);
    ctx->pc = 0x51FD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FD0Cu;
    // 0x51fd10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51FD0Cu, 0x51FD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FD14u;
label_51fd14:
    // 0x51fd14: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x51fd14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51fd18: 0x3c0141a4  lui         $at, 0x41A4
    ctx->pc = 0x51fd18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16804 << 16));
    // 0x51fd1c: 0x3421590a  ori         $at, $at, 0x590A
    ctx->pc = 0x51fd1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)22794);
    // 0x51fd20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51fd20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51fd24: 0x0  nop
    ctx->pc = 0x51fd24u;
    // NOP
    // 0x51fd28: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51fd28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51fd2c: 0x0  nop
    ctx->pc = 0x51fd2cu;
    // NOP
    // 0x51fd30: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x51FD30u;
    {
        const bool branch_taken_0x51fd30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51FD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FD30u;
        // 0x51fd34: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51fd30) {
            ctx->pc = 0x51FD44u;
            goto label_51fd44;
        }
    }
    ctx->pc = 0x51FD38u;
    // 0x51fd38: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x51fd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x51fd3c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x51fd3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x51fd40: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x51fd40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_51fd44:
    // 0x51fd44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51fd44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51fd48: 0xc147a2a  jal         func_51E8A8
    ctx->pc = 0x51FD48u;
    SET_GPR_U32(ctx, 31, 0x51FD50u);
    ctx->pc = 0x51FD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51FD48u;
    // 0x51fd4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E8A8u, 0x51FD48u, 0x51FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51FD50u;
label_51fd50:
    // 0x51fd50: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x51fd50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x51fd54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x51fd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x51fd58: 0x3442ffdf  ori         $v0, $v0, 0xFFDF
    ctx->pc = 0x51fd58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65503);
    // 0x51fd5c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x51fd5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51fd60: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x51fd60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_51fd64:
    // 0x51fd64: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x51fd64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_51fd68:
    // 0x51fd68: 0x30820080  andi        $v0, $a0, 0x80
    ctx->pc = 0x51fd68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x51fd6c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x51FD6Cu;
    {
        const bool branch_taken_0x51fd6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51FD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FD6Cu;
        // 0x51fd70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51fd6c) {
            ctx->pc = 0x51FDF8u;
            goto label_51fdf8;
        }
    }
    ctx->pc = 0x51FD74u;
    // 0x51fd74: 0x8e2300e8  lw          $v1, 0xE8($s1)
    ctx->pc = 0x51fd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
    // 0x51fd78: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x51FD78u;
    {
        const bool branch_taken_0x51fd78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x51FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FD78u;
        // 0x51fd7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51fd78) {
            ctx->pc = 0x51FDA4u;
            goto label_51fda4;
        }
    }
    ctx->pc = 0x51FD80u;
    // 0x51fd80: 0xc6200058  lwc1        $f0, 0x58($s1)
    ctx->pc = 0x51fd80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51fd84: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x51fd84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x51fd88: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x51fd88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x51fd8c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51fd8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51fd90: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x51fd90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x51fd94: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x51fd94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x51fd98: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x51fd98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x51fd9c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x51FD9Cu;
    {
        const bool branch_taken_0x51fd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51FDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FD9Cu;
        // 0x51fda0: 0xc621005c  lwc1        $f1, 0x5C($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51fd9c) {
            ctx->pc = 0x51FDCCu;
            goto label_51fdcc;
        }
    }
    ctx->pc = 0x51FDA4u;
label_51fda4:
    // 0x51fda4: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x51FDA4u;
    {
        const bool branch_taken_0x51fda4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x51FDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FDA4u;
        // 0x51fda8: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51fda4) {
            ctx->pc = 0x51FDE0u;
            goto label_51fde0;
        }
    }
    ctx->pc = 0x51FDACu;
    // 0x51fdac: 0xc6200058  lwc1        $f0, 0x58($s1)
    ctx->pc = 0x51fdacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51fdb0: 0xc621005c  lwc1        $f1, 0x5C($s1)
    ctx->pc = 0x51fdb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51fdb4: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x51fdb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x51fdb8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x51fdb8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x51fdbc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51fdbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51fdc0: 0x3c013efd  lui         $at, 0x3EFD
    ctx->pc = 0x51fdc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16125 << 16));
    // 0x51fdc4: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x51fdc4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x51fdc8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x51fdc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_51fdcc:
    // 0x51fdcc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x51fdccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x51fdd0: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x51fdd0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x51fdd4: 0xe6200058  swc1        $f0, 0x58($s1)
    ctx->pc = 0x51fdd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
    // 0x51fdd8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x51FDD8u;
    {
        const bool branch_taken_0x51fdd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FDD8u;
        // 0x51fddc: 0xe621005c  swc1        $f1, 0x5C($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51fdd8) {
            ctx->pc = 0x51FDF8u;
            goto label_51fdf8;
        }
    }
    ctx->pc = 0x51FDE0u;
label_51fde0:
    // 0x51fde0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x51FDE0u;
    {
        const bool branch_taken_0x51fde0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51FDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FDE0u;
        // 0x51fde4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51fde0) {
            ctx->pc = 0x51FDFCu;
            goto label_51fdfc;
        }
    }
    ctx->pc = 0x51FDE8u;
    // 0x51fde8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x51fde8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x51fdec: 0x3442ff7f  ori         $v0, $v0, 0xFF7F
    ctx->pc = 0x51fdecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65407);
    // 0x51fdf0: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x51fdf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x51fdf4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x51fdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_51fdf8:
    // 0x51fdf8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x51fdf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_51fdfc:
    // 0x51fdfc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x51fdfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51fe00: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x51fe00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51fe04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x51fe04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51fe08: 0x3e00008  jr          $ra
    ctx->pc = 0x51FE08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51FE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51FE08u;
        // 0x51fe0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51FE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51FE10u;
}
