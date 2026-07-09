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

// Function: sub_007D0778
// Address: 0x7d0778 - 0x7d0818
void sub_007D0778_0x7d0778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D0778_0x7d0778");
#endif

    switch (ctx->pc) {
        case 0x7d07e8u: goto label_7d07e8;
        case 0x7d07fcu: goto label_7d07fc;
        default: break;
    }

    ctx->pc = 0x7d0778u;

    // 0x7d0778: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7d0778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7d077c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d077cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d0780: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7d0780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7d0784: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7d0784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7d0788: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7d0788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7d078c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d078cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d0790: 0x8ca300f0  lw          $v1, 0xF0($a1)
    ctx->pc = 0x7d0790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 240)));
    // 0x7d0794: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7D0794u;
    {
        const bool branch_taken_0x7d0794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D0798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0794u;
        // 0x7d0798: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0794) {
            ctx->pc = 0x7D07BCu;
            goto label_7d07bc;
        }
    }
    ctx->pc = 0x7D079Cu;
    // 0x7d079c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D079Cu;
    {
        const bool branch_taken_0x7d079c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D079Cu;
        // 0x7d07a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d079c) {
            ctx->pc = 0x7D07BCu;
            goto label_7d07bc;
        }
    }
    ctx->pc = 0x7D07A4u;
    // 0x7d07a4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D07A4u;
    {
        const bool branch_taken_0x7d07a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D07A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D07A4u;
        // 0x7d07a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d07a4) {
            ctx->pc = 0x7D07BCu;
            goto label_7d07bc;
        }
    }
    ctx->pc = 0x7D07ACu;
    // 0x7d07ac: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7D07ACu;
    {
        const bool branch_taken_0x7d07ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7D07B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D07ACu;
        // 0x7d07b0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d07ac) {
            ctx->pc = 0x7D07DCu;
            goto label_7d07dc;
        }
    }
    ctx->pc = 0x7D07B4u;
    // 0x7d07b4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7D07B4u;
    {
        const bool branch_taken_0x7d07b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D07B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D07B4u;
        // 0x7d07b8: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d07b4) {
            ctx->pc = 0x7D0804u;
            goto label_7d0804;
        }
    }
    ctx->pc = 0x7D07BCu;
label_7d07bc:
    // 0x7d07bc: 0xc4a100f4  lwc1        $f1, 0xF4($a1)
    ctx->pc = 0x7d07bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d07c0: 0x24a200f4  addiu       $v0, $a1, 0xF4
    ctx->pc = 0x7d07c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 244));
    // 0x7d07c4: 0xe6410000  swc1        $f1, 0x0($s2)
    ctx->pc = 0x7d07c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x7d07c8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x7d07c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d07cc: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x7d07ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x7d07d0: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x7d07d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7d07d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7D07D4u;
    {
        const bool branch_taken_0x7d07d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D07D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D07D4u;
        // 0x7d07d8: 0xe6410008  swc1        $f1, 0x8($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d07d4) {
            ctx->pc = 0x7D07FCu;
            goto label_7d07fc;
        }
    }
    ctx->pc = 0x7D07DCu;
label_7d07dc:
    // 0x7d07dc: 0x24b100f4  addiu       $s1, $a1, 0xF4
    ctx->pc = 0x7d07dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 244));
    // 0x7d07e0: 0xc1f39ae  jal         func_7CE6B8
    ctx->pc = 0x7D07E0u;
    SET_GPR_U32(ctx, 31, 0x7D07E8u);
    ctx->pc = 0x7D07E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D07E0u;
    // 0x7d07e4: 0x24b00100  addiu       $s0, $a1, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CE6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE6B8u, 0x7D07E0u, 0x7D07E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D07E8u;
label_7d07e8:
    // 0x7d07e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7d07e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d07ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7d07ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d07f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7d07f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d07f4: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x7D07F4u;
    SET_GPR_U32(ctx, 31, 0x7D07FCu);
    ctx->pc = 0x7D07F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D07F4u;
    // 0x7d07f8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x7D07F4u, 0x7D07FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D07FCu;
label_7d07fc:
    // 0x7d07fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7d07fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7d0800: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7d0800u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d0804:
    // 0x7d0804: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7d0804u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d0808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d0808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d080c: 0x3e00008  jr          $ra
    ctx->pc = 0x7D080Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D080Cu;
        // 0x7d0810: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D080Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0814u;
    // 0x7d0814: 0x0  nop
    ctx->pc = 0x7d0814u;
    // NOP
}
