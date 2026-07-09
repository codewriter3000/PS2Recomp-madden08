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

// Function: sub_0048D810
// Address: 0x48d810 - 0x48d908
void sub_0048D810_0x48d810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048D810_0x48d810");
#endif

    switch (ctx->pc) {
        case 0x48d854u: goto label_48d854;
        case 0x48d860u: goto label_48d860;
        case 0x48d8e0u: goto label_48d8e0;
        case 0x48d8f4u: goto label_48d8f4;
        default: break;
    }

    ctx->pc = 0x48d810u;

    // 0x48d810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48d810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48d814: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x48d814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48d818: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48d818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48d81c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x48d81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48d820: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x48d820u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48d824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48d828: 0x2442e4e0  addiu       $v0, $v0, -0x1B20
    ctx->pc = 0x48d828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960352));
    // 0x48d82c: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x48d82cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x48d830: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x48d830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
    // 0x48d834: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x48d834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x48d838: 0xa203005c  sb          $v1, 0x5C($s0)
    ctx->pc = 0x48d838u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 3));
    // 0x48d83c: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x48d83cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x48d840: 0xae060004  sw          $a2, 0x4($s0)
    ctx->pc = 0x48d840u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
    // 0x48d844: 0xa6070008  sh          $a3, 0x8($s0)
    ctx->pc = 0x48d844u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 7));
    // 0x48d848: 0xa608000a  sh          $t0, 0xA($s0)
    ctx->pc = 0x48d848u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 8));
    // 0x48d84c: 0xc1f1152  jal         func_7C4548
    ctx->pc = 0x48D84Cu;
    SET_GPR_U32(ctx, 31, 0x48D854u);
    ctx->pc = 0x48D850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D84Cu;
    // 0x48d850: 0xae020060  sw          $v0, 0x60($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4548u, 0x48D84Cu, 0x48D854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D854u;
label_48d854:
    // 0x48d854: 0x9605000a  lhu         $a1, 0xA($s0)
    ctx->pc = 0x48d854u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x48d858: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x48D858u;
    SET_GPR_U32(ctx, 31, 0x48D860u);
    ctx->pc = 0x48D85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D858u;
    // 0x48d85c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x48D858u, 0x48D860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D860u;
label_48d860:
    // 0x48d860: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x48d860u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x48d864: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x48d864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48d868: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x48D868u;
    {
        const bool branch_taken_0x48d868 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x48D86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D868u;
        // 0x48d86c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d868) {
            ctx->pc = 0x48D884u;
            goto label_48d884;
        }
    }
    ctx->pc = 0x48D870u;
    // 0x48d870: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48d870u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d874: 0x0  nop
    ctx->pc = 0x48d874u;
    // NOP
    // 0x48d878: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48d878u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48d87c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x48D87Cu;
    {
        const bool branch_taken_0x48d87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D87Cu;
        // 0x48d880: 0xe6000054  swc1        $f0, 0x54($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d87c) {
            ctx->pc = 0x48D8A0u;
            goto label_48d8a0;
        }
    }
    ctx->pc = 0x48D884u;
label_48d884:
    // 0x48d884: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x48d884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x48d888: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x48d888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x48d88c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x48d88cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48d890: 0x0  nop
    ctx->pc = 0x48d890u;
    // NOP
    // 0x48d894: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48d894u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48d898: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x48d898u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x48d89c: 0xe6000054  swc1        $f0, 0x54($s0)
    ctx->pc = 0x48d89cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
label_48d8a0:
    // 0x48d8a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x48d8a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d8a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48d8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48d8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48d8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48d8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x48D8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48D8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D8ACu;
        // 0x48d8b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D8B4u;
    // 0x48d8b4: 0x0  nop
    ctx->pc = 0x48d8b4u;
    // NOP
    // 0x48d8b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x48d8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x48d8bc: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x48d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x48d8c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x48d8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x48d8c4: 0x2442e4e0  addiu       $v0, $v0, -0x1B20
    ctx->pc = 0x48d8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960352));
    // 0x48d8c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x48d8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x48d8cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x48d8ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d8d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48d8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48d8d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x48d8d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48d8d8: 0xc123646  jal         func_48D918
    ctx->pc = 0x48D8D8u;
    SET_GPR_U32(ctx, 31, 0x48D8E0u);
    ctx->pc = 0x48D8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D8D8u;
    // 0x48d8dc: 0xae220060  sw          $v0, 0x60($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D918u, 0x48D8D8u, 0x48D8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D8E0u;
label_48d8e0:
    // 0x48d8e0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x48d8e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x48d8e4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48D8E4u;
    {
        const bool branch_taken_0x48d8e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x48D8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D8E4u;
        // 0x48d8e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48d8e4) {
            ctx->pc = 0x48D8F8u;
            goto label_48d8f8;
        }
    }
    ctx->pc = 0x48D8ECu;
    // 0x48d8ec: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x48D8ECu;
    SET_GPR_U32(ctx, 31, 0x48D8F4u);
    ctx->pc = 0x48D8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48D8ECu;
    // 0x48d8f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x48D8ECu, 0x48D8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48D8F4u;
label_48d8f4:
    // 0x48d8f4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x48d8f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_48d8f8:
    // 0x48d8f8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x48d8f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48d8fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48d8fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48d900: 0x3e00008  jr          $ra
    ctx->pc = 0x48D900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48D904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48D900u;
        // 0x48d904: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48D900u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48D908u;
}
