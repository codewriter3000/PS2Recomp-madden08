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

// Function: sub_004F8448
// Address: 0x4f8448 - 0x4f8580
void sub_004F8448_0x4f8448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F8448_0x4f8448");
#endif

    switch (ctx->pc) {
        case 0x4f8470u: goto label_4f8470;
        case 0x4f847cu: goto label_4f847c;
        case 0x4f8498u: goto label_4f8498;
        case 0x4f84a4u: goto label_4f84a4;
        case 0x4f84b0u: goto label_4f84b0;
        case 0x4f84bcu: goto label_4f84bc;
        case 0x4f8508u: goto label_4f8508;
        case 0x4f8518u: goto label_4f8518;
        case 0x4f8528u: goto label_4f8528;
        case 0x4f8538u: goto label_4f8538;
        default: break;
    }

    ctx->pc = 0x4f8448u;

    // 0x4f8448: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4f8448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4f844c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f844cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f8450: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4f8450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4f8454: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4f8454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8458: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f8458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f845c: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x4f845cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4f8460: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4f8460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4f8464: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4f8464u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4f8468: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4F8468u;
    SET_GPR_U32(ctx, 31, 0x4F8470u);
    ctx->pc = 0x4F846Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8468u;
    // 0x4f846c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4F8468u, 0x4F8470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8470u;
label_4f8470:
    // 0x4f8470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f8470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f8474: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4F8474u;
    SET_GPR_U32(ctx, 31, 0x4F847Cu);
    ctx->pc = 0x4F8478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8474u;
    // 0x4f8478: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4F8474u, 0x4F847Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F847Cu;
label_4f847c:
    // 0x4f847c: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x4f847cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x4f8480: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4f8480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4f8484: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4f8484u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4f8488: 0x14600037  bnez        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x4F8488u;
    {
        const bool branch_taken_0x4f8488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8488u;
        // 0x4f848c: 0xa2020024  sb          $v0, 0x24($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8488) {
            ctx->pc = 0x4F8568u;
            goto label_4f8568;
        }
    }
    ctx->pc = 0x4F8490u;
    // 0x4f8490: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4F8490u;
    SET_GPR_U32(ctx, 31, 0x4F8498u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4F8490u, 0x4F8498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8498u;
label_4f8498:
    // 0x4f8498: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x4f8498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f849c: 0xc18681c  jal         func_61A070
    ctx->pc = 0x4F849Cu;
    SET_GPR_U32(ctx, 31, 0x4F84A4u);
    ctx->pc = 0x4F84A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F849Cu;
    // 0x4f84a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A070u, 0x4F849Cu, 0x4F84A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F84A4u;
label_4f84a4:
    // 0x4f84a4: 0xa2020024  sb          $v0, 0x24($s0)
    ctx->pc = 0x4f84a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 2));
    // 0x4f84a8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4F84A8u;
    SET_GPR_U32(ctx, 31, 0x4F84B0u);
    ctx->pc = 0x4F84ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F84A8u;
    // 0x4f84ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4F84A8u, 0x4F84B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F84B0u;
label_4f84b0:
    // 0x4f84b0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f84b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f84b4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4F84B4u;
    SET_GPR_U32(ctx, 31, 0x4F84BCu);
    ctx->pc = 0x4F84B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F84B4u;
    // 0x4f84b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4F84B4u, 0x4F84BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F84BCu;
label_4f84bc:
    // 0x4f84bc: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4f84bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4f84c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f84c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f84c4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4f84c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4f84c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f84c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f84cc: 0x4601a502  mul.s       $f20, $f20, $f1
    ctx->pc = 0x4f84ccu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x4f84d0: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x4f84d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x4f84d4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f84d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f84d8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4f84d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4f84dc: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x4f84dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x4f84e0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f84e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f84e4: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x4f84e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f84e8: 0x4603a500  add.s       $f20, $f20, $f3
    ctx->pc = 0x4f84e8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[3]);
    // 0x4f84ec: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4f84ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f84f0: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x4f84f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4f84f4: 0x46141080  add.s       $f2, $f2, $f20
    ctx->pc = 0x4f84f4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x4f84f8: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x4f84f8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x4f84fc: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x4f84fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4f8500: 0xc187774  jal         func_61DDD0
    ctx->pc = 0x4F8500u;
    SET_GPR_U32(ctx, 31, 0x4F8508u);
    ctx->pc = 0x4F8504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F8500u;
    // 0x4f8504: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDD0u, 0x4F8500u, 0x4F8508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8508u;
label_4f8508:
    // 0x4f8508: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x4F8508u;
    {
        const bool branch_taken_0x4f8508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f8508) {
            ctx->pc = 0x4F850Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8508u;
            // 0x4f850c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F856Cu;
            goto label_4f856c;
        }
    }
    ctx->pc = 0x4F8510u;
    // 0x4f8510: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4F8510u;
    SET_GPR_U32(ctx, 31, 0x4F8518u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4F8510u, 0x4F8518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8518u;
label_4f8518:
    // 0x4f8518: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4F8518u;
    {
        const bool branch_taken_0x4f8518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f8518) {
            ctx->pc = 0x4F851Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F8518u;
            // 0x4f851c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F856Cu;
            goto label_4f856c;
        }
    }
    ctx->pc = 0x4F8520u;
    // 0x4f8520: 0xc147480  jal         func_51D200
    ctx->pc = 0x4F8520u;
    SET_GPR_U32(ctx, 31, 0x4F8528u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4F8520u, 0x4F8528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8528u;
label_4f8528:
    // 0x4f8528: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F8528u;
    {
        const bool branch_taken_0x4f8528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f8528) {
            ctx->pc = 0x4F8540u;
            goto label_4f8540;
        }
    }
    ctx->pc = 0x4F8530u;
    // 0x4f8530: 0xc1474a8  jal         func_51D2A0
    ctx->pc = 0x4F8530u;
    SET_GPR_U32(ctx, 31, 0x4F8538u);
    ctx->pc = 0x51D2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2A0u, 0x4F8530u, 0x4F8538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F8538u;
label_4f8538:
    // 0x4f8538: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F8538u;
    {
        const bool branch_taken_0x4f8538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F853Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8538u;
        // 0x4f853c: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f8538) {
            ctx->pc = 0x4F855Cu;
            goto label_4f855c;
        }
    }
    ctx->pc = 0x4F8540u;
label_4f8540:
    // 0x4f8540: 0x684301b7  ldl         $v1, 0x1B7($v0)
    ctx->pc = 0x4f8540u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4f8544: 0x6c4301b0  ldr         $v1, 0x1B0($v0)
    ctx->pc = 0x4f8544u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4f8548: 0x8c4401b8  lw          $a0, 0x1B8($v0)
    ctx->pc = 0x4f8548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 440)));
    // 0x4f854c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x4f854cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f8550: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x4f8550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f8554: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x4f8554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x4f8558: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4f8558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4f855c:
    // 0x4f855c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4f855cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f8560: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x4f8560u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4f8564: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x4f8564u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_4f8568:
    // 0x4f8568: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4f8568u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4f856c:
    // 0x4f856c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f856cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f8570: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4f8570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f8574: 0x3e00008  jr          $ra
    ctx->pc = 0x4F8574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F8578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F8574u;
        // 0x4f8578: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F8574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F857Cu;
    // 0x4f857c: 0x0  nop
    ctx->pc = 0x4f857cu;
    // NOP
}
