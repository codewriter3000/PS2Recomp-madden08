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

// Function: sub_005DD130
// Address: 0x5dd130 - 0x5dd1d8
void sub_005DD130_0x5dd130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DD130_0x5dd130");
#endif

    switch (ctx->pc) {
        case 0x5dd164u: goto label_5dd164;
        case 0x5dd190u: goto label_5dd190;
        default: break;
    }

    ctx->pc = 0x5dd130u;

    // 0x5dd130: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5dd130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5dd134: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5dd134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5dd138: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5dd138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5dd13c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dd13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd140: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x5dd140u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x5dd144: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5dd144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dd148: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5dd148u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5dd14c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x5dd14cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x5dd150: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dd150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dd154: 0x4600ad06  mov.s       $f20, $f21
    ctx->pc = 0x5dd154u;
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
    // 0x5dd158: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x5dd158u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x5dd15c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5DD15Cu;
    SET_GPR_U32(ctx, 31, 0x5DD164u);
    ctx->pc = 0x5DD160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD15Cu;
    // 0x5dd160: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5DD15Cu, 0x5DD164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD164u;
label_5dd164:
    // 0x5dd164: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x5dd164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x5dd168: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5dd168u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5dd16c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DD16Cu;
    {
        const bool branch_taken_0x5dd16c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5DD170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD16Cu;
        // 0x5dd170: 0x8e0401d0  lw          $a0, 0x1D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd16c) {
            ctx->pc = 0x5DD188u;
            goto label_5dd188;
        }
    }
    ctx->pc = 0x5DD174u;
    // 0x5dd174: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x5dd174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x5dd178: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5dd178u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5dd17c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dd17cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dd180: 0x0  nop
    ctx->pc = 0x5dd180u;
    // NOP
    // 0x5dd184: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x5dd184u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_5dd188:
    // 0x5dd188: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5DD188u;
    SET_GPR_U32(ctx, 31, 0x5DD190u);
    ctx->pc = 0x5DD18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD188u;
    // 0x5dd18c: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5DD188u, 0x5DD190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD190u;
label_5dd190:
    // 0x5dd190: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x5dd190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x5dd194: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5dd194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5dd198: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5dd198u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5dd19c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DD19Cu;
    {
        const bool branch_taken_0x5dd19c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DD1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD19Cu;
        // 0x5dd1a0: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd19c) {
            ctx->pc = 0x5DD1B8u;
            goto label_5dd1b8;
        }
    }
    ctx->pc = 0x5DD1A4u;
    // 0x5dd1a4: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x5dd1a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x5dd1a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dd1a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dd1ac: 0x0  nop
    ctx->pc = 0x5dd1acu;
    // NOP
    // 0x5dd1b0: 0x4600ad02  mul.s       $f20, $f21, $f0
    ctx->pc = 0x5dd1b0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x5dd1b4: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5dd1b4u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5dd1b8:
    // 0x5dd1b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5dd1b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dd1bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5dd1bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dd1c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dd1c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dd1c4: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x5dd1c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5dd1c8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5dd1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dd1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5DD1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DD1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD1CCu;
        // 0x5dd1d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DD1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DD1D4u;
    // 0x5dd1d4: 0x0  nop
    ctx->pc = 0x5dd1d4u;
    // NOP
}
