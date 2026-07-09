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

// Function: sub_002970F8
// Address: 0x2970f8 - 0x2972b0
void sub_002970F8_0x2970f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002970F8_0x2970f8");
#endif

    switch (ctx->pc) {
        case 0x29716cu: goto label_29716c;
        case 0x297184u: goto label_297184;
        case 0x2971bcu: goto label_2971bc;
        case 0x2971d0u: goto label_2971d0;
        case 0x297224u: goto label_297224;
        case 0x29723cu: goto label_29723c;
        case 0x297260u: goto label_297260;
        case 0x297274u: goto label_297274;
        case 0x297290u: goto label_297290;
        default: break;
    }

    ctx->pc = 0x2970f8u;

    // 0x2970f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2970f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2970fc: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2970fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x297100: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x297100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x297104: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x297104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x297108: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x297108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29710c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x29710cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x297110: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x297110u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x297114: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x297114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x297118: 0x3092ffff  andi        $s2, $a0, 0xFFFF
    ctx->pc = 0x297118u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29711c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x29711cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x297120: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x297120u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297124: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x297124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x297128: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x297128u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x29712c: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x29712cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x297130: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x297130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x297134: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x297134u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x297138: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x297138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x29713c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x29713cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x297140: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x297140u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x297144: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x297144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x297148: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x297148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29714c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x29714cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x297150: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x297150u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x297154: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x297154u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x297158: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x297158u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x29715c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x29715cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x297160: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x297160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297164: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x297164u;
    SET_GPR_U32(ctx, 31, 0x29716Cu);
    ctx->pc = 0x297168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297164u;
    // 0x297168: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x297164u, 0x29716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29716Cu;
label_29716c:
    // 0x29716c: 0x9782fbb6  lhu         $v0, -0x44A($gp)
    ctx->pc = 0x29716cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966198)));
    // 0x297170: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x297170u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x297174: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x297174u;
    {
        const bool branch_taken_0x297174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x297178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297174u;
        // 0x297178: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297174) {
            ctx->pc = 0x29727Cu;
            goto label_29727c;
        }
    }
    ctx->pc = 0x29717Cu;
    // 0x29717c: 0xc0a61bc  jal         func_2986F0
    ctx->pc = 0x29717Cu;
    SET_GPR_U32(ctx, 31, 0x297184u);
    ctx->pc = 0x297180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29717Cu;
    // 0x297180: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2986F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2986F0u, 0x29717Cu, 0x297184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297184u;
label_297184:
    // 0x297184: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x297184u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297188: 0x2e420008  sltiu       $v0, $s2, 0x8
    ctx->pc = 0x297188u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x29718c: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x29718Cu;
    {
        const bool branch_taken_0x29718c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x297190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29718Cu;
        // 0x297190: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29718c) {
            ctx->pc = 0x297284u;
            goto label_297284;
        }
    }
    ctx->pc = 0x297194u;
    // 0x297194: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x297194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x297198: 0x244297d0  addiu       $v0, $v0, -0x6830
    ctx->pc = 0x297198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940624));
    // 0x29719c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29719cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2971a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2971a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2971a4: 0x800008  jr          $a0
    ctx->pc = 0x2971A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2971ACu: goto label_2971ac;
            case 0x2971C4u: goto label_2971c4;
            case 0x2971D8u: goto label_2971d8;
            case 0x2971ECu: goto label_2971ec;
            case 0x297200u: goto label_297200;
            case 0x297214u: goto label_297214;
            case 0x29722Cu: goto label_29722c;
            case 0x297244u: goto label_297244;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2971A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2971ACu;
label_2971ac:
    // 0x2971ac: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x2971acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2971b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2971b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2971b4: 0xc0a6256  jal         func_298958
    ctx->pc = 0x2971B4u;
    SET_GPR_U32(ctx, 31, 0x2971BCu);
    ctx->pc = 0x2971B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2971B4u;
    // 0x2971b8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298958u, 0x2971B4u, 0x2971BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2971BCu;
label_2971bc:
    // 0x2971bc: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2971BCu;
    {
        const bool branch_taken_0x2971bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2971C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2971BCu;
        // 0x2971c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2971bc) {
            ctx->pc = 0x297288u;
            goto label_297288;
        }
    }
    ctx->pc = 0x2971C4u;
label_2971c4:
    // 0x2971c4: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x2971c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2971c8: 0xc0a621e  jal         func_298878
    ctx->pc = 0x2971C8u;
    SET_GPR_U32(ctx, 31, 0x2971D0u);
    ctx->pc = 0x2971CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2971C8u;
    // 0x2971cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298878u, 0x2971C8u, 0x2971D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2971D0u;
label_2971d0:
    // 0x2971d0: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2971D0u;
    {
        const bool branch_taken_0x2971d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2971D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2971D0u;
        // 0x2971d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2971d0) {
            ctx->pc = 0x297288u;
            goto label_297288;
        }
    }
    ctx->pc = 0x2971D8u;
label_2971d8:
    // 0x2971d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2971d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2971dc: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x2971dcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x2971e0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2971e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2971e4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2971E4u;
    {
        const bool branch_taken_0x2971e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2971E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2971E4u;
        // 0x2971e8: 0x24a596d0  addiu       $a1, $a1, -0x6930 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2971e4) {
            ctx->pc = 0x297254u;
            goto label_297254;
        }
    }
    ctx->pc = 0x2971ECu;
label_2971ec:
    // 0x2971ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2971ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2971f0: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x2971f0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x2971f4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2971f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2971f8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2971F8u;
    {
        const bool branch_taken_0x2971f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2971FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2971F8u;
        // 0x2971fc: 0x24a59710  addiu       $a1, $a1, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2971f8) {
            ctx->pc = 0x297254u;
            goto label_297254;
        }
    }
    ctx->pc = 0x297200u;
label_297200:
    // 0x297200: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x297200u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x297204: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x297204u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x297208: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x297208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29720c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x29720Cu;
    {
        const bool branch_taken_0x29720c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29720Cu;
        // 0x297210: 0x24a59750  addiu       $a1, $a1, -0x68B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940496));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29720c) {
            ctx->pc = 0x297254u;
            goto label_297254;
        }
    }
    ctx->pc = 0x297214u;
label_297214:
    // 0x297214: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x297214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297218: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x297218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29721c: 0xc0a628c  jal         func_298A30
    ctx->pc = 0x29721Cu;
    SET_GPR_U32(ctx, 31, 0x297224u);
    ctx->pc = 0x297220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29721Cu;
    // 0x297220: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298A30u, 0x29721Cu, 0x297224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297224u;
label_297224:
    // 0x297224: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x297224u;
    {
        const bool branch_taken_0x297224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297224u;
        // 0x297228: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297224) {
            ctx->pc = 0x297288u;
            goto label_297288;
        }
    }
    ctx->pc = 0x29722Cu;
label_29722c:
    // 0x29722c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x29722cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297230: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x297230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297234: 0xc0a62c4  jal         func_298B10
    ctx->pc = 0x297234u;
    SET_GPR_U32(ctx, 31, 0x29723Cu);
    ctx->pc = 0x297238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297234u;
    // 0x297238: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x298B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x298B10u, 0x297234u, 0x29723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29723Cu;
label_29723c:
    // 0x29723c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x29723Cu;
    {
        const bool branch_taken_0x29723c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29723Cu;
        // 0x297240: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29723c) {
            ctx->pc = 0x297288u;
            goto label_297288;
        }
    }
    ctx->pc = 0x297244u;
label_297244:
    // 0x297244: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x297244u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x297248: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x297248u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x29724c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29724cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x297250: 0x24a59790  addiu       $a1, $a1, -0x6870
    ctx->pc = 0x297250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940560));
label_297254:
    // 0x297254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x297254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x297258: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x297258u;
    SET_GPR_U32(ctx, 31, 0x297260u);
    ctx->pc = 0x29725Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297258u;
    // 0x29725c: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x297258u, 0x297260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297260u;
label_297260:
    // 0x297260: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x297260u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x297264: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x297264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x297268: 0x24a5d288  addiu       $a1, $a1, -0x2D78
    ctx->pc = 0x297268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955656));
    // 0x29726c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29726Cu;
    SET_GPR_U32(ctx, 31, 0x297274u);
    ctx->pc = 0x297270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29726Cu;
    // 0x297270: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29726Cu, 0x297274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297274u;
label_297274:
    // 0x297274: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x297274u;
    {
        const bool branch_taken_0x297274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x297278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x297274u;
        // 0x297278: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x297274) {
            ctx->pc = 0x297288u;
            goto label_297288;
        }
    }
    ctx->pc = 0x29727Cu;
label_29727c:
    // 0x29727c: 0x9443d330  lhu         $v1, -0x2CD0($v0)
    ctx->pc = 0x29727cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294955824)));
    // 0x297280: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x297280u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
label_297284:
    // 0x297284: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x297284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_297288:
    // 0x297288: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x297288u;
    SET_GPR_U32(ctx, 31, 0x297290u);
    ctx->pc = 0x29728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x297288u;
    // 0x29728c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x297288u, 0x297290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x297290u;
label_297290:
    // 0x297290: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x297290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x297294: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x297294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x297298: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x297298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29729c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x29729cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2972a0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2972a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2972a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2972A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2972A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2972A4u;
        // 0x2972a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2972A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2972ACu;
    // 0x2972ac: 0x0  nop
    ctx->pc = 0x2972acu;
    // NOP
}
