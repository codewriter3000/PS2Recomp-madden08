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

// Function: sub_005C7100
// Address: 0x5c7100 - 0x5c7430
void sub_005C7100_0x5c7100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C7100_0x5c7100");
#endif

    switch (ctx->pc) {
        case 0x5c7134u: goto label_5c7134;
        case 0x5c7164u: goto label_5c7164;
        case 0x5c717cu: goto label_5c717c;
        case 0x5c718cu: goto label_5c718c;
        case 0x5c719cu: goto label_5c719c;
        case 0x5c71acu: goto label_5c71ac;
        case 0x5c71bcu: goto label_5c71bc;
        case 0x5c71d4u: goto label_5c71d4;
        case 0x5c71e4u: goto label_5c71e4;
        case 0x5c71f4u: goto label_5c71f4;
        case 0x5c7204u: goto label_5c7204;
        case 0x5c7210u: goto label_5c7210;
        case 0x5c7244u: goto label_5c7244;
        case 0x5c7320u: goto label_5c7320;
        case 0x5c732cu: goto label_5c732c;
        case 0x5c7398u: goto label_5c7398;
        case 0x5c73c0u: goto label_5c73c0;
        case 0x5c73ecu: goto label_5c73ec;
        case 0x5c7404u: goto label_5c7404;
        default: break;
    }

    ctx->pc = 0x5c7100u;

    // 0x5c7100: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5c7100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5c7104: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5c7104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5c7108: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5c7108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5c710c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c710cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7110: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5c7110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5c7114: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x5c7114u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7118: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5c7118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5c711c: 0x30f500ff  andi        $s5, $a3, 0xFF
    ctx->pc = 0x5c711cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5c7120: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5c7120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5c7124: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5c7124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5c7128: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5c7128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5c712c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C712Cu;
    SET_GPR_U32(ctx, 31, 0x5C7134u);
    ctx->pc = 0x5C7130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C712Cu;
    // 0x5c7130: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C712Cu, 0x5C7134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7134u;
label_5c7134:
    // 0x5c7134: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c7134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c7138: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c7138u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c713c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c713cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c7140: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c7140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c7144: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x5c7144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x5c7148: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x5c7148u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x5c714c: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x5c714cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5c7150: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x5c7150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5c7154: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x5c7154u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c7158: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x5c7158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c715c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C715Cu;
    SET_GPR_U32(ctx, 31, 0x5C7164u);
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C715Cu, 0x5C7164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7164u;
label_5c7164:
    // 0x5c7164: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c7164u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c7168: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c7168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c716c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C716Cu;
    {
        const bool branch_taken_0x5c716c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c716c) {
            ctx->pc = 0x5C7194u;
            goto label_5c7194;
        }
    }
    ctx->pc = 0x5C7174u;
    // 0x5c7174: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C7174u;
    SET_GPR_U32(ctx, 31, 0x5C717Cu);
    ctx->pc = 0x5C7178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7174u;
    // 0x5c7178: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C7174u, 0x5C717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C717Cu;
label_5c717c:
    // 0x5c717c: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c717cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c7180: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c7180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7184: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C7184u;
    SET_GPR_U32(ctx, 31, 0x5C718Cu);
    ctx->pc = 0x5C7188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7184u;
    // 0x5c7188: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C7184u, 0x5C718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C718Cu;
label_5c718c:
    // 0x5c718c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C718Cu;
    {
        const bool branch_taken_0x5c718c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C718Cu;
        // 0x5c7190: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c718c) {
            ctx->pc = 0x5C71ACu;
            goto label_5c71ac;
        }
    }
    ctx->pc = 0x5C7194u;
label_5c7194:
    // 0x5c7194: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C7194u;
    SET_GPR_U32(ctx, 31, 0x5C719Cu);
    ctx->pc = 0x5C7198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7194u;
    // 0x5c7198: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C7194u, 0x5C719Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C719Cu;
label_5c719c:
    // 0x5c719c: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c719cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c71a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c71a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c71a4: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C71A4u;
    SET_GPR_U32(ctx, 31, 0x5C71ACu);
    ctx->pc = 0x5C71A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C71A4u;
    // 0x5c71a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C71A4u, 0x5C71ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C71ACu;
label_5c71ac:
    // 0x5c71ac: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5c71acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c71b0: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5c71b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5c71b4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C71B4u;
    SET_GPR_U32(ctx, 31, 0x5C71BCu);
    ctx->pc = 0x5C71B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C71B4u;
    // 0x5c71b8: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C71B4u, 0x5C71BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C71BCu;
label_5c71bc:
    // 0x5c71bc: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5c71bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5c71c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5c71c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c71c4: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C71C4u;
    {
        const bool branch_taken_0x5c71c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5c71c4) {
            ctx->pc = 0x5C71ECu;
            goto label_5c71ec;
        }
    }
    ctx->pc = 0x5C71CCu;
    // 0x5c71cc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C71CCu;
    SET_GPR_U32(ctx, 31, 0x5C71D4u);
    ctx->pc = 0x5C71D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C71CCu;
    // 0x5c71d0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C71CCu, 0x5C71D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C71D4u;
label_5c71d4:
    // 0x5c71d4: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c71d4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c71d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c71d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c71dc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C71DCu;
    SET_GPR_U32(ctx, 31, 0x5C71E4u);
    ctx->pc = 0x5C71E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C71DCu;
    // 0x5c71e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C71DCu, 0x5C71E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C71E4u;
label_5c71e4:
    // 0x5c71e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C71E4u;
    {
        const bool branch_taken_0x5c71e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C71E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C71E4u;
        // 0x5c71e8: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c71e4) {
            ctx->pc = 0x5C7204u;
            goto label_5c7204;
        }
    }
    ctx->pc = 0x5C71ECu;
label_5c71ec:
    // 0x5c71ec: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5C71ECu;
    SET_GPR_U32(ctx, 31, 0x5C71F4u);
    ctx->pc = 0x5C71F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C71ECu;
    // 0x5c71f0: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5C71ECu, 0x5C71F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C71F4u;
label_5c71f4:
    // 0x5c71f4: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x5c71f4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5c71f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c71f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c71fc: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5C71FCu;
    SET_GPR_U32(ctx, 31, 0x5C7204u);
    ctx->pc = 0x5C7200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C71FCu;
    // 0x5c7200: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5C71FCu, 0x5C7204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7204u;
label_5c7204:
    // 0x5c7204: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5c7204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5c7208: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5C7208u;
    SET_GPR_U32(ctx, 31, 0x5C7210u);
    ctx->pc = 0x5C720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7208u;
    // 0x5c720c: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5C7208u, 0x5C7210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7210u;
label_5c7210:
    // 0x5c7210: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5c7210u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5c7214: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x5c7214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5c7218: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5c7218u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5c721c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5c721cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5c7220: 0xafa30060  sw          $v1, 0x60($sp)
    ctx->pc = 0x5c7220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 3));
    // 0x5c7224: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5c7224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7228: 0xafa20064  sw          $v0, 0x64($sp)
    ctx->pc = 0x5c7228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
    // 0x5c722c: 0x6ba70067  ldl         $a3, 0x67($sp)
    ctx->pc = 0x5c722cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5c7230: 0x6fa70060  ldr         $a3, 0x60($sp)
    ctx->pc = 0x5c7230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5c7234: 0xb3a70057  sdl         $a3, 0x57($sp)
    ctx->pc = 0x5c7234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c7238: 0xb7a70050  sdr         $a3, 0x50($sp)
    ctx->pc = 0x5c7238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5c723c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5C723Cu;
    SET_GPR_U32(ctx, 31, 0x5C7244u);
    ctx->pc = 0x5C7240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C723Cu;
    // 0x5c7240: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5C723Cu, 0x5C7244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7244u;
label_5c7244:
    // 0x5c7244: 0x56a00019  bnel        $s5, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x5C7244u;
    {
        const bool branch_taken_0x5c7244 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c7244) {
            ctx->pc = 0x5C7248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C7244u;
            // 0x5c7248: 0xc62201b0  lwc1        $f2, 0x1B0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C72ACu;
            goto label_5c72ac;
        }
    }
    ctx->pc = 0x5C724Cu;
    // 0x5c724c: 0xc7a20030  lwc1        $f2, 0x30($sp)
    ctx->pc = 0x5c724cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5c7250: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5c7250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c7254: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5c7254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5c7258: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5c7258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5c725c: 0x46011001  sub.s       $f0, $f2, $f1
    ctx->pc = 0x5c725cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x5c7260: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c7260u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c7264: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x5c7264u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c7268: 0x0  nop
    ctx->pc = 0x5c7268u;
    // NOP
    // 0x5c726c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5C726Cu;
    {
        const bool branch_taken_0x5c726c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C7270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C726Cu;
        // 0x5c7270: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c726c) {
            ctx->pc = 0x5C72A4u;
            goto label_5c72a4;
        }
    }
    ctx->pc = 0x5C7274u;
    // 0x5c7274: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x5c7274u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c7278: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x5c7278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x5c727c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5C727Cu;
    {
        const bool branch_taken_0x5c727c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C7280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C727Cu;
        // 0x5c7280: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c727c) {
            ctx->pc = 0x5C728Cu;
            goto label_5c728c;
        }
    }
    ctx->pc = 0x5C7284u;
    // 0x5c7284: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C7284u;
    {
        const bool branch_taken_0x5c7284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7284u;
        // 0x5c7288: 0x46030800  add.s       $f0, $f1, $f3 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7284) {
            ctx->pc = 0x5C7290u;
            goto label_5c7290;
        }
    }
    ctx->pc = 0x5C728Cu;
label_5c728c:
    // 0x5c728c: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x5c728cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
label_5c7290:
    // 0x5c7290: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5c7290u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5c7294: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c7294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7298: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x5c7298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5c729c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x5C729Cu;
    {
        const bool branch_taken_0x5c729c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C72A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C729Cu;
        // 0x5c72a0: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c729c) {
            ctx->pc = 0x5C7318u;
            goto label_5c7318;
        }
    }
    ctx->pc = 0x5C72A4u;
label_5c72a4:
    // 0x5c72a4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x5C72A4u;
    {
        const bool branch_taken_0x5c72a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C72A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C72A4u;
        // 0x5c72a8: 0x3c1300c0  lui         $s3, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c72a4) {
            ctx->pc = 0x5C737Cu;
            goto label_5c737c;
        }
    }
    ctx->pc = 0x5C72ACu;
label_5c72ac:
    // 0x5c72ac: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5c72acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5c72b0: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5c72b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5c72b4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5c72b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5c72b8: 0x46011001  sub.s       $f0, $f2, $f1
    ctx->pc = 0x5c72b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x5c72bc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5c72bcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5c72c0: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x5c72c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c72c4: 0x0  nop
    ctx->pc = 0x5c72c4u;
    // NOP
    // 0x5c72c8: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x5C72C8u;
    {
        const bool branch_taken_0x5c72c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C72CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C72C8u;
        // 0x5c72cc: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c72c8) {
            ctx->pc = 0x5C7334u;
            goto label_5c7334;
        }
    }
    ctx->pc = 0x5C72D0u;
    // 0x5c72d0: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x5c72d0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c72d4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x5c72d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x5c72d8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5C72D8u;
    {
        const bool branch_taken_0x5c72d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C72DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C72D8u;
        // 0x5c72dc: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c72d8) {
            ctx->pc = 0x5C72F4u;
            goto label_5c72f4;
        }
    }
    ctx->pc = 0x5C72E0u;
    // 0x5c72e0: 0x46030800  add.s       $f0, $f1, $f3
    ctx->pc = 0x5c72e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5c72e4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5c72e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5c72e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c72e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c72ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5C72ECu;
    {
        const bool branch_taken_0x5c72ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C72F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C72ECu;
        // 0x5c72f0: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c72ec) {
            ctx->pc = 0x5C7308u;
            goto label_5c7308;
        }
    }
    ctx->pc = 0x5C72F4u;
label_5c72f4:
    // 0x5c72f4: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x5c72f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x5c72f8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5c72f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5c72fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5c72fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5c7300: 0x0  nop
    ctx->pc = 0x5c7300u;
    // NOP
    // 0x5c7304: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5c7304u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_5c7308:
    // 0x5c7308: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5c7308u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5c730c: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x5c730cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5c7310: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5c7310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7314: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x5c7314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_5c7318:
    // 0x5c7318: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5C7318u;
    SET_GPR_U32(ctx, 31, 0x5C7320u);
    ctx->pc = 0x5C731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7318u;
    // 0x5c731c: 0x108080  sll         $s0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5C7318u, 0x5C7320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7320u;
label_5c7320:
    // 0x5c7320: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5c7320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5c7324: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5C7324u;
    SET_GPR_U32(ctx, 31, 0x5C732Cu);
    ctx->pc = 0x5C7328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7324u;
    // 0x5c7328: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5C7324u, 0x5C732Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C732Cu;
label_5c732c:
    // 0x5c732c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5C732Cu;
    {
        const bool branch_taken_0x5c732c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C732Cu;
        // 0x5c7330: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c732c) {
            ctx->pc = 0x5C7380u;
            goto label_5c7380;
        }
    }
    ctx->pc = 0x5C7334u;
label_5c7334:
    // 0x5c7334: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x5c7334u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5c7338: 0x2442fff6  addiu       $v0, $v0, -0xA
    ctx->pc = 0x5c7338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967286));
    // 0x5c733c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x5c733cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5c7340: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C7340u;
    {
        const bool branch_taken_0x5c7340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c7340) {
            ctx->pc = 0x5C7344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C7340u;
            // 0x5c7344: 0x3c1300a3  lui         $s3, 0xA3 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)163 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C7364u;
            goto label_5c7364;
        }
    }
    ctx->pc = 0x5C7348u;
    // 0x5c7348: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x5c7348u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c734c: 0x3c130095  lui         $s3, 0x95
    ctx->pc = 0x5c734cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)149 << 16));
    // 0x5c7350: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5C7350u;
    {
        const bool branch_taken_0x5c7350 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C7354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7350u;
        // 0x5c7354: 0x36735556  ori         $s3, $s3, 0x5556 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)21846);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c7350) {
            ctx->pc = 0x5C737Cu;
            goto label_5c737c;
        }
    }
    ctx->pc = 0x5C7358u;
    // 0x5c7358: 0x3c1300ea  lui         $s3, 0xEA
    ctx->pc = 0x5c7358u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)234 << 16));
    // 0x5c735c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5C735Cu;
    {
        const bool branch_taken_0x5c735c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C7360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C735Cu;
        // 0x5c7360: 0x3673aaab  ori         $s3, $s3, 0xAAAB (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)43691);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c735c) {
            ctx->pc = 0x5C737Cu;
            goto label_5c737c;
        }
    }
    ctx->pc = 0x5C7364u;
label_5c7364:
    // 0x5c7364: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x5c7364u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5c7368: 0x0  nop
    ctx->pc = 0x5c7368u;
    // NOP
    // 0x5c736c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5C736Cu;
    {
        const bool branch_taken_0x5c736c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5C7370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C736Cu;
        // 0x5c7370: 0x36738e39  ori         $s3, $s3, 0x8E39 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)36409);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c736c) {
            ctx->pc = 0x5C737Cu;
            goto label_5c737c;
        }
    }
    ctx->pc = 0x5C7374u;
    // 0x5c7374: 0x3c1300dc  lui         $s3, 0xDC
    ctx->pc = 0x5c7374u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)220 << 16));
    // 0x5c7378: 0x367371c7  ori         $s3, $s3, 0x71C7
    ctx->pc = 0x5c7378u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)29127);
label_5c737c:
    // 0x5c737c: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x5c737cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_5c7380:
    // 0x5c7380: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c7380u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7384: 0x2908021  addu        $s0, $s4, $s0
    ctx->pc = 0x5c7384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x5c7388: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c7388u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c738c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c738cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c7390: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C7390u;
    SET_GPR_U32(ctx, 31, 0x5C7398u);
    ctx->pc = 0x5C7394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C7390u;
    // 0x5c7394: 0x26910004  addiu       $s1, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C7390u, 0x5C7398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7398u;
label_5c7398:
    // 0x5c7398: 0x26920008  addiu       $s2, $s4, 0x8
    ctx->pc = 0x5c7398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x5c739c: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x5c739cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5c73a0: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x5c73a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5c73a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5c73a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c73a8: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x5c73a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c73ac: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5c73acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5c73b0: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x5c73b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c73b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c73b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c73b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C73B8u;
    SET_GPR_U32(ctx, 31, 0x5C73C0u);
    ctx->pc = 0x5C73BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C73B8u;
    // 0x5c73bc: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C73B8u, 0x5C73C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C73C0u;
label_5c73c0:
    // 0x5c73c0: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x5c73c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5c73c4: 0x133443  sra         $a2, $s3, 17
    ctx->pc = 0x5c73c4u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 19), 17));
    // 0x5c73c8: 0xa2830004  sb          $v1, 0x4($s4)
    ctx->pc = 0x5c73c8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x5c73cc: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x5c73ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5c73d0: 0xa2260002  sb          $a2, 0x2($s1)
    ctx->pc = 0x5c73d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x5c73d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5c73d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c73d8: 0xa2200003  sb          $zero, 0x3($s1)
    ctx->pc = 0x5c73d8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c73dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c73dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c73e0: 0xa2220001  sb          $v0, 0x1($s1)
    ctx->pc = 0x5c73e0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c73e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C73E4u;
    SET_GPR_U32(ctx, 31, 0x5C73ECu);
    ctx->pc = 0x5C73E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C73E4u;
    // 0x5c73e8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C73E4u, 0x5C73ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C73ECu;
label_5c73ec:
    // 0x5c73ec: 0xa2900008  sb          $s0, 0x8($s4)
    ctx->pc = 0x5c73ecu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 8), (uint8_t)GPR_U32(ctx, 16));
    // 0x5c73f0: 0x2684000c  addiu       $a0, $s4, 0xC
    ctx->pc = 0x5c73f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x5c73f4: 0xa2550001  sb          $s5, 0x1($s2)
    ctx->pc = 0x5c73f4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 21));
    // 0x5c73f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c73f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c73fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C73FCu;
    SET_GPR_U32(ctx, 31, 0x5C7404u);
    ctx->pc = 0x5C7400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C73FCu;
    // 0x5c7400: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C73FCu, 0x5C7404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C7404u;
label_5c7404:
    // 0x5c7404: 0xa280000c  sb          $zero, 0xC($s4)
    ctx->pc = 0x5c7404u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x5c7408: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5c7408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5c740c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5c740cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5c7410: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5c7410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5c7414: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5c7414u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5c7418: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5c7418u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5c741c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5c741cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5c7420: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x5c7420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5c7424: 0x3e00008  jr          $ra
    ctx->pc = 0x5C7424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C7428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C7424u;
        // 0x5c7428: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C7424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C742Cu;
    // 0x5c742c: 0x0  nop
    ctx->pc = 0x5c742cu;
    // NOP
}
