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

// Function: sub_005E6860
// Address: 0x5e6860 - 0x5e69c8
void sub_005E6860_0x5e6860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6860_0x5e6860");
#endif

    switch (ctx->pc) {
        case 0x5e6878u: goto label_5e6878;
        case 0x5e6880u: goto label_5e6880;
        case 0x5e68b0u: goto label_5e68b0;
        case 0x5e68bcu: goto label_5e68bc;
        case 0x5e6904u: goto label_5e6904;
        case 0x5e6928u: goto label_5e6928;
        case 0x5e6938u: goto label_5e6938;
        case 0x5e694cu: goto label_5e694c;
        case 0x5e695cu: goto label_5e695c;
        case 0x5e696cu: goto label_5e696c;
        case 0x5e697cu: goto label_5e697c;
        case 0x5e6990u: goto label_5e6990;
        case 0x5e69a0u: goto label_5e69a0;
        default: break;
    }

    ctx->pc = 0x5e6860u;

    // 0x5e6860: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5e6860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5e6864: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5e6864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5e6868: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x5e6868u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x5e686c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5e686cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5e6870: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x5E6870u;
    SET_GPR_U32(ctx, 31, 0x5E6878u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x5E6870u, 0x5E6878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6878u;
label_5e6878:
    // 0x5e6878: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5E6878u;
    SET_GPR_U32(ctx, 31, 0x5E6880u);
    ctx->pc = 0x5E687Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6878u;
    // 0x5e687c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5E6878u, 0x5E6880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6880u;
label_5e6880:
    // 0x5e6880: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5e6880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5e6884: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5e6884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5e6888: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5e6888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5e688c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5e688cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5e6890: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5e6890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5e6894: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5e6894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5e6898: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5e6898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5e689c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5e689cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e68a0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5e68a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5e68a4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5e68a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e68a8: 0xc178460  jal         func_5E1180
    ctx->pc = 0x5E68A8u;
    SET_GPR_U32(ctx, 31, 0x5E68B0u);
    ctx->pc = 0x5E68ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E68A8u;
    // 0x5e68ac: 0x460ca301  sub.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x5E68A8u, 0x5E68B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E68B0u;
label_5e68b0:
    // 0x5e68b0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x5e68b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x5e68b4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5E68B4u;
    SET_GPR_U32(ctx, 31, 0x5E68BCu);
    ctx->pc = 0x5E68B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E68B4u;
    // 0x5e68b8: 0x28603  sra         $s0, $v0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5E68B4u, 0x5E68BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E68BCu;
label_5e68bc:
    // 0x5e68bc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5e68bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e68c0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E68C0u;
    {
        const bool branch_taken_0x5e68c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5E68C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E68C0u;
        // 0x5e68c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e68c0) {
            ctx->pc = 0x5E68D8u;
            goto label_5e68d8;
        }
    }
    ctx->pc = 0x5E68C8u;
    // 0x5e68c8: 0x2a030004  slti        $v1, $s0, 0x4
    ctx->pc = 0x5e68c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x5e68cc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E68CCu;
    {
        const bool branch_taken_0x5e68cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E68D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E68CCu;
        // 0x5e68d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e68cc) {
            ctx->pc = 0x5E68D8u;
            goto label_5e68d8;
        }
    }
    ctx->pc = 0x5E68D4u;
    // 0x5e68d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5e68d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5e68d8:
    // 0x5e68d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5e68d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e68dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5e68dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e68e0: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x5e68e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e68e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E68E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E68E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E68E4u;
        // 0x5e68e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E68E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E68ECu;
    // 0x5e68ec: 0x0  nop
    ctx->pc = 0x5e68ecu;
    // NOP
    // 0x5e68f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e68f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e68f4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x5e68f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x5e68f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e68f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e68fc: 0xc1864ac  jal         func_6192B0
    ctx->pc = 0x5E68FCu;
    SET_GPR_U32(ctx, 31, 0x5E6904u);
    ctx->pc = 0x5E6900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E68FCu;
    // 0x5e6900: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6192B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6192B0u, 0x5E68FCu, 0x5E6904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6904u;
label_5e6904:
    // 0x5e6904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e6904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e6908: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E690Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6908u;
        // 0x5e690c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E6910u;
    // 0x5e6910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e6910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e6914: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5e6914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5e6918: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5e6918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5e691c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e691cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6920: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5E6920u;
    SET_GPR_U32(ctx, 31, 0x5E6928u);
    ctx->pc = 0x5E6924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6920u;
    // 0x5e6924: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5E6920u, 0x5E6928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6928u;
label_5e6928:
    // 0x5e6928: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5E6928u;
    {
        const bool branch_taken_0x5e6928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E692Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6928u;
        // 0x5e692c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6928) {
            ctx->pc = 0x5E6964u;
            goto label_5e6964;
        }
    }
    ctx->pc = 0x5E6930u;
    // 0x5e6930: 0xc199292  jal         func_664A48
    ctx->pc = 0x5E6930u;
    SET_GPR_U32(ctx, 31, 0x5E6938u);
    ctx->pc = 0x5E6934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6930u;
    // 0x5e6934: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A48u, 0x5E6930u, 0x5E6938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6938u;
label_5e6938:
    // 0x5e6938: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5e6938u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e693c: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5E693Cu;
    {
        const bool branch_taken_0x5e693c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E693Cu;
        // 0x5e6940: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e693c) {
            ctx->pc = 0x5E69B0u;
            goto label_5e69b0;
        }
    }
    ctx->pc = 0x5E6944u;
    // 0x5e6944: 0xc1994f4  jal         func_6653D0
    ctx->pc = 0x5E6944u;
    SET_GPR_U32(ctx, 31, 0x5E694Cu);
    ctx->pc = 0x5E6948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6944u;
    // 0x5e6948: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6653D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6653D0u, 0x5E6944u, 0x5E694Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E694Cu;
label_5e694c:
    // 0x5e694c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5E694Cu;
    {
        const bool branch_taken_0x5e694c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E694Cu;
        // 0x5e6950: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e694c) {
            ctx->pc = 0x5E69B0u;
            goto label_5e69b0;
        }
    }
    ctx->pc = 0x5E6954u;
    // 0x5e6954: 0xc199518  jal         func_665460
    ctx->pc = 0x5E6954u;
    SET_GPR_U32(ctx, 31, 0x5E695Cu);
    ctx->pc = 0x5E6958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6954u;
    // 0x5e6958: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665460u, 0x5E6954u, 0x5E695Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E695Cu;
label_5e695c:
    // 0x5e695c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5E695Cu;
    {
        const bool branch_taken_0x5e695c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E695Cu;
        // 0x5e6960: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e695c) {
            ctx->pc = 0x5E69A4u;
            goto label_5e69a4;
        }
    }
    ctx->pc = 0x5E6964u;
label_5e6964:
    // 0x5e6964: 0xc1992a6  jal         func_664A98
    ctx->pc = 0x5E6964u;
    SET_GPR_U32(ctx, 31, 0x5E696Cu);
    ctx->pc = 0x5E6968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6964u;
    // 0x5e6968: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x664A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664A98u, 0x5E6964u, 0x5E696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E696Cu;
label_5e696c:
    // 0x5e696c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E696Cu;
    {
        const bool branch_taken_0x5e696c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e696c) {
            ctx->pc = 0x5E6980u;
            goto label_5e6980;
        }
    }
    ctx->pc = 0x5E6974u;
    // 0x5e6974: 0xc1994c8  jal         func_665320
    ctx->pc = 0x5E6974u;
    SET_GPR_U32(ctx, 31, 0x5E697Cu);
    ctx->pc = 0x5E6978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6974u;
    // 0x5e6978: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665320u, 0x5E6974u, 0x5E697Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E697Cu;
label_5e697c:
    // 0x5e697c: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x5e697cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5e6980:
    // 0x5e6980: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E6980u;
    {
        const bool branch_taken_0x5e6980 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6980u;
        // 0x5e6984: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6980) {
            ctx->pc = 0x5E69B0u;
            goto label_5e69b0;
        }
    }
    ctx->pc = 0x5E6988u;
    // 0x5e6988: 0xc199506  jal         func_665418
    ctx->pc = 0x5E6988u;
    SET_GPR_U32(ctx, 31, 0x5E6990u);
    ctx->pc = 0x5E698Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6988u;
    // 0x5e698c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665418u, 0x5E6988u, 0x5E6990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6990u;
label_5e6990:
    // 0x5e6990: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E6990u;
    {
        const bool branch_taken_0x5e6990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6990u;
        // 0x5e6994: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6990) {
            ctx->pc = 0x5E69B0u;
            goto label_5e69b0;
        }
    }
    ctx->pc = 0x5E6998u;
    // 0x5e6998: 0xc199522  jal         func_665488
    ctx->pc = 0x5E6998u;
    SET_GPR_U32(ctx, 31, 0x5E69A0u);
    ctx->pc = 0x5E699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6998u;
    // 0x5e699c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x665488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x665488u, 0x5E6998u, 0x5E69A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E69A0u;
label_5e69a0:
    // 0x5e69a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5e69a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5e69a4:
    // 0x5e69a4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5e69a4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5e69a8: 0x3800a  movz        $s0, $zero, $v1
    ctx->pc = 0x5e69a8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x5e69ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5e69acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5e69b0:
    // 0x5e69b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5e69b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e69b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5e69b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e69b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e69b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e69bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5E69BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E69C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E69BCu;
        // 0x5e69c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E69BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E69C4u;
    // 0x5e69c4: 0x0  nop
    ctx->pc = 0x5e69c4u;
    // NOP
}
