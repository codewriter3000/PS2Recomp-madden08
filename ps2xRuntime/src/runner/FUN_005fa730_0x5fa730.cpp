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

// Function: FUN_005fa730
// Address: 0x5fa730 - 0x5fa890
void FUN_005fa730_0x5fa730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005fa730_0x5fa730");
#endif

    switch (ctx->pc) {
        case 0x5fa764u: goto label_5fa764;
        case 0x5fa774u: goto label_5fa774;
        case 0x5fa77cu: goto label_5fa77c;
        case 0x5fa78cu: goto label_5fa78c;
        case 0x5fa798u: goto label_5fa798;
        case 0x5fa7a4u: goto label_5fa7a4;
        case 0x5fa7b0u: goto label_5fa7b0;
        case 0x5fa7c0u: goto label_5fa7c0;
        case 0x5fa800u: goto label_5fa800;
        case 0x5fa80cu: goto label_5fa80c;
        case 0x5fa818u: goto label_5fa818;
        case 0x5fa824u: goto label_5fa824;
        case 0x5fa834u: goto label_5fa834;
        default: break;
    }

    ctx->pc = 0x5fa730u;

    // 0x5fa730: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5fa730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5fa734: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5fa734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5fa738: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5fa738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5fa73c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5fa73cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa740: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5fa740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5fa744: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5fa744u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa748: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5fa748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5fa74c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5fa74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5fa750: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5fa750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5fa754: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5fa754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5fa758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5fa758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5fa75c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5FA75Cu;
    SET_GPR_U32(ctx, 31, 0x5FA764u);
    ctx->pc = 0x5FA760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA75Cu;
    // 0x5fa760: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5FA75Cu, 0x5FA764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA764u;
label_5fa764:
    // 0x5fa764: 0x14400041  bnez        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5FA764u;
    {
        const bool branch_taken_0x5fa764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FA768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA764u;
        // 0x5fa768: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa764) {
            ctx->pc = 0x5FA86Cu;
            goto label_5fa86c;
        }
    }
    ctx->pc = 0x5FA76Cu;
    // 0x5fa76c: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5FA76Cu;
    SET_GPR_U32(ctx, 31, 0x5FA774u);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5FA76Cu, 0x5FA774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA774u;
label_5fa774:
    // 0x5fa774: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5FA774u;
    SET_GPR_U32(ctx, 31, 0x5FA77Cu);
    ctx->pc = 0x5FA778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA774u;
    // 0x5fa778: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5FA774u, 0x5FA77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA77Cu;
label_5fa77c:
    // 0x5fa77c: 0x32b000ff  andi        $s0, $s5, 0xFF
    ctx->pc = 0x5fa77cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x5fa780: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fa780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa784: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5FA784u;
    SET_GPR_U32(ctx, 31, 0x5FA78Cu);
    ctx->pc = 0x5FA788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA784u;
    // 0x5fa788: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5FA784u, 0x5FA78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA78Cu;
label_5fa78c:
    // 0x5fa78c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fa78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa790: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x5FA790u;
    SET_GPR_U32(ctx, 31, 0x5FA798u);
    ctx->pc = 0x5FA794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA790u;
    // 0x5fa794: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x5FA790u, 0x5FA798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA798u;
label_5fa798:
    // 0x5fa798: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5fa798u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa79c: 0xc16db44  jal         func_5B6D10
    ctx->pc = 0x5FA79Cu;
    SET_GPR_U32(ctx, 31, 0x5FA7A4u);
    ctx->pc = 0x5FA7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA79Cu;
    // 0x5fa7a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6D10u, 0x5FA79Cu, 0x5FA7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA7A4u;
label_5fa7a4:
    // 0x5fa7a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5fa7a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa7a8: 0xc16db44  jal         func_5B6D10
    ctx->pc = 0x5FA7A8u;
    SET_GPR_U32(ctx, 31, 0x5FA7B0u);
    ctx->pc = 0x5FA7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA7A8u;
    // 0x5fa7ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6D10u, 0x5FA7A8u, 0x5FA7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA7B0u;
label_5fa7b0:
    // 0x5fa7b0: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5FA7B0u;
    {
        const bool branch_taken_0x5fa7b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FA7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA7B0u;
        // 0x5fa7b4: 0x32d000ff  andi        $s0, $s6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa7b0) {
            ctx->pc = 0x5FA7F8u;
            goto label_5fa7f8;
        }
    }
    ctx->pc = 0x5FA7B8u;
    // 0x5fa7b8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5FA7B8u;
    SET_GPR_U32(ctx, 31, 0x5FA7C0u);
    ctx->pc = 0x5FA7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA7B8u;
    // 0x5fa7bc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5FA7B8u, 0x5FA7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA7C0u;
label_5fa7c0:
    // 0x5fa7c0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5fa7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5fa7c4: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5FA7C4u;
    {
        const bool branch_taken_0x5fa7c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5FA7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA7C4u;
        // 0x5fa7c8: 0x32d000ff  andi        $s0, $s6, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa7c4) {
            ctx->pc = 0x5FA7F8u;
            goto label_5fa7f8;
        }
    }
    ctx->pc = 0x5FA7CCu;
    // 0x5fa7cc: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5fa7ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5fa7d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fa7d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa7d4: 0xc6610010  lwc1        $f1, 0x10($s3)
    ctx->pc = 0x5fa7d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fa7d8: 0xc6620014  lwc1        $f2, 0x14($s3)
    ctx->pc = 0x5fa7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fa7dc: 0xc6630018  lwc1        $f3, 0x18($s3)
    ctx->pc = 0x5fa7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fa7e0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5fa7e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fa7e4: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x5fa7e4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5fa7e8: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x5fa7e8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5fa7ec: 0xe6610010  swc1        $f1, 0x10($s3)
    ctx->pc = 0x5fa7ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x5fa7f0: 0xe6620014  swc1        $f2, 0x14($s3)
    ctx->pc = 0x5fa7f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
    // 0x5fa7f4: 0xe6630018  swc1        $f3, 0x18($s3)
    ctx->pc = 0x5fa7f4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
label_5fa7f8:
    // 0x5fa7f8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5FA7F8u;
    SET_GPR_U32(ctx, 31, 0x5FA800u);
    ctx->pc = 0x5FA7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA7F8u;
    // 0x5fa7fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5FA7F8u, 0x5FA800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA800u;
label_5fa800:
    // 0x5fa800: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5fa800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa804: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x5FA804u;
    SET_GPR_U32(ctx, 31, 0x5FA80Cu);
    ctx->pc = 0x5FA808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA804u;
    // 0x5fa808: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x5FA804u, 0x5FA80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA80Cu;
label_5fa80c:
    // 0x5fa80c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5fa80cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa810: 0xc16db7a  jal         func_5B6DE8
    ctx->pc = 0x5FA810u;
    SET_GPR_U32(ctx, 31, 0x5FA818u);
    ctx->pc = 0x5FA814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA810u;
    // 0x5fa814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6DE8u, 0x5FA810u, 0x5FA818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA818u;
label_5fa818:
    // 0x5fa818: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5fa818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fa81c: 0xc16db7a  jal         func_5B6DE8
    ctx->pc = 0x5FA81Cu;
    SET_GPR_U32(ctx, 31, 0x5FA824u);
    ctx->pc = 0x5FA820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA81Cu;
    // 0x5fa820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6DE8u, 0x5FA81Cu, 0x5FA824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA824u;
label_5fa824:
    // 0x5fa824: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5FA824u;
    {
        const bool branch_taken_0x5fa824 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5FA828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA824u;
        // 0x5fa828: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa824) {
            ctx->pc = 0x5FA86Cu;
            goto label_5fa86c;
        }
    }
    ctx->pc = 0x5FA82Cu;
    // 0x5fa82c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5FA82Cu;
    SET_GPR_U32(ctx, 31, 0x5FA834u);
    ctx->pc = 0x5FA830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FA82Cu;
    // 0x5fa830: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5FA82Cu, 0x5FA834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FA834u;
label_5fa834:
    // 0x5fa834: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5fa834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5fa838: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x5FA838u;
    {
        const bool branch_taken_0x5fa838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5FA83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA838u;
        // 0x5fa83c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fa838) {
            ctx->pc = 0x5FA86Cu;
            goto label_5fa86c;
        }
    }
    ctx->pc = 0x5FA840u;
    // 0x5fa840: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x5fa840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x5fa844: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5fa844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fa848: 0xc6810010  lwc1        $f1, 0x10($s4)
    ctx->pc = 0x5fa848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fa84c: 0xc6820014  lwc1        $f2, 0x14($s4)
    ctx->pc = 0x5fa84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5fa850: 0xc6830018  lwc1        $f3, 0x18($s4)
    ctx->pc = 0x5fa850u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5fa854: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5fa854u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5fa858: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x5fa858u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x5fa85c: 0x460018c2  mul.s       $f3, $f3, $f0
    ctx->pc = 0x5fa85cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x5fa860: 0xe6810010  swc1        $f1, 0x10($s4)
    ctx->pc = 0x5fa860u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 16), bits); }
    // 0x5fa864: 0xe6820014  swc1        $f2, 0x14($s4)
    ctx->pc = 0x5fa864u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 20), bits); }
    // 0x5fa868: 0xe6830018  swc1        $f3, 0x18($s4)
    ctx->pc = 0x5fa868u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 24), bits); }
label_5fa86c:
    // 0x5fa86c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5fa86cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5fa870: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5fa870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5fa874: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5fa874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5fa878: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5fa878u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5fa87c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5fa87cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5fa880: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5fa880u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5fa884: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5fa884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5fa888: 0x3e00008  jr          $ra
    ctx->pc = 0x5FA888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FA88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FA888u;
        // 0x5fa88c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FA888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FA890u;
}
