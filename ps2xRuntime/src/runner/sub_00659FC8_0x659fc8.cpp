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

// Function: sub_00659FC8
// Address: 0x659fc8 - 0x65ab38
void sub_00659FC8_0x659fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00659FC8_0x659fc8");
#endif

    switch (ctx->pc) {
        case 0x65a03cu: goto label_65a03c;
        case 0x65a060u: goto label_65a060;
        case 0x65a080u: goto label_65a080;
        case 0x65a090u: goto label_65a090;
        case 0x65a0f0u: goto label_65a0f0;
        case 0x65a148u: goto label_65a148;
        case 0x65a218u: goto label_65a218;
        case 0x65a238u: goto label_65a238;
        case 0x65a248u: goto label_65a248;
        case 0x65a264u: goto label_65a264;
        case 0x65a310u: goto label_65a310;
        case 0x65a32cu: goto label_65a32c;
        case 0x65a3c0u: goto label_65a3c0;
        case 0x65a3d8u: goto label_65a3d8;
        case 0x65a438u: goto label_65a438;
        case 0x65a4e4u: goto label_65a4e4;
        case 0x65a4f8u: goto label_65a4f8;
        case 0x65a508u: goto label_65a508;
        case 0x65a538u: goto label_65a538;
        case 0x65a550u: goto label_65a550;
        case 0x65a628u: goto label_65a628;
        case 0x65a644u: goto label_65a644;
        case 0x65a670u: goto label_65a670;
        case 0x65a6d8u: goto label_65a6d8;
        case 0x65a6e8u: goto label_65a6e8;
        case 0x65a700u: goto label_65a700;
        case 0x65a718u: goto label_65a718;
        case 0x65a720u: goto label_65a720;
        case 0x65a740u: goto label_65a740;
        case 0x65a74cu: goto label_65a74c;
        case 0x65a788u: goto label_65a788;
        case 0x65a800u: goto label_65a800;
        case 0x65a820u: goto label_65a820;
        case 0x65a840u: goto label_65a840;
        case 0x65a8acu: goto label_65a8ac;
        case 0x65a920u: goto label_65a920;
        case 0x65a938u: goto label_65a938;
        case 0x65a9a0u: goto label_65a9a0;
        case 0x65a9d0u: goto label_65a9d0;
        case 0x65aa00u: goto label_65aa00;
        case 0x65aa40u: goto label_65aa40;
        case 0x65aa58u: goto label_65aa58;
        case 0x65aa64u: goto label_65aa64;
        case 0x65aac4u: goto label_65aac4;
        case 0x65aadcu: goto label_65aadc;
        case 0x65ab08u: goto label_65ab08;
        default: break;
    }

    ctx->pc = 0x659fc8u;

    // 0x659fc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x659fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x659fcc: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x659fccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x659fd0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x659fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x659fd4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x659fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x659fd8: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x659fd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659fdc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x659fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x659fe0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x659fe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659fe4: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x659fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x659fe8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x659fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x659fec: 0x24489ed0  addiu       $t0, $v0, -0x6130
    ctx->pc = 0x659fecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x659ff0: 0x69050007  ldl         $a1, 0x7($t0)
    ctx->pc = 0x659ff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x659ff4: 0x6d050000  ldr         $a1, 0x0($t0)
    ctx->pc = 0x659ff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x659ff8: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x659ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x659ffc: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x659ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x65a000: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x65a000u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x65a004: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x65a004u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x65a008: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x65a008u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a00c: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x65a00cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a010: 0xb3a6000f  sdl         $a2, 0xF($sp)
    ctx->pc = 0x65a010u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a014: 0xb7a60008  sdr         $a2, 0x8($sp)
    ctx->pc = 0x65a014u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a018: 0xb3a70017  sdl         $a3, 0x17($sp)
    ctx->pc = 0x65a018u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a01c: 0xb7a70010  sdr         $a3, 0x10($sp)
    ctx->pc = 0x65a01cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a020: 0x8d050018  lw          $a1, 0x18($t0)
    ctx->pc = 0x65a020u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x65a024: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x65a024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x65a028: 0x5083001a  beql        $a0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x65A028u;
    {
        const bool branch_taken_0x65a028 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x65a028) {
            ctx->pc = 0x65A02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65A028u;
            // 0x65a02c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65A094u;
            goto label_65a094;
        }
    }
    ctx->pc = 0x65A030u;
    // 0x65a030: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x65a030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65a034: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x65A034u;
    SET_GPR_U32(ctx, 31, 0x65A03Cu);
    ctx->pc = 0x65A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A034u;
    // 0x65a038: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x65A034u, 0x65A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A03Cu;
label_65a03c:
    // 0x65a03c: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x65A03Cu;
    {
        const bool branch_taken_0x65a03c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65a03c) {
            ctx->pc = 0x65A040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65A03Cu;
            // 0x65a040: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65A094u;
            goto label_65a094;
        }
    }
    ctx->pc = 0x65A044u;
    // 0x65a044: 0x93a60020  lbu         $a2, 0x20($sp)
    ctx->pc = 0x65a044u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65a048: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x65a048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x65a04c: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x65a04cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x65a050: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x65a050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a054: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x65a054u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x65a058: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65A058u;
    SET_GPR_U32(ctx, 31, 0x65A060u);
    ctx->pc = 0x65A05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A058u;
    // 0x65a05c: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65A058u, 0x65A060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A060u;
label_65a060:
    // 0x65a060: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x65a060u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a064: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x65A064u;
    {
        const bool branch_taken_0x65a064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A064u;
        // 0x65a068: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a064) {
            ctx->pc = 0x65A090u;
            goto label_65a090;
        }
    }
    ctx->pc = 0x65A06Cu;
    // 0x65a06c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x65a06cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65a070: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x65a070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x65a074: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x65a074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x65a078: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65A078u;
    SET_GPR_U32(ctx, 31, 0x65A080u);
    ctx->pc = 0x65A07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A078u;
    // 0x65a07c: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65A078u, 0x65A080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A080u;
label_65a080:
    // 0x65a080: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x65a080u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65a084: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x65a084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x65a088: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x65A088u;
    SET_GPR_U32(ctx, 31, 0x65A090u);
    ctx->pc = 0x65A08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A088u;
    // 0x65a08c: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x65A088u, 0x65A090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A090u;
label_65a090:
    // 0x65a090: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x65a090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_65a094:
    // 0x65a094: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x65a094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65a098: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x65a098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65a09c: 0x3e00008  jr          $ra
    ctx->pc = 0x65A09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65A0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A09Cu;
        // 0x65a0a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65A09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65A0A4u;
    // 0x65a0a4: 0x0  nop
    ctx->pc = 0x65a0a4u;
    // NOP
    // 0x65a0a8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x65a0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x65a0ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65a0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a0b0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x65a0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x65a0b4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x65a0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65a0b8: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x65a0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x65a0bc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65a0bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65a0c0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x65a0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x65a0c4: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x65a0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x65a0c8: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x65a0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x65a0cc: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x65a0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x65a0d0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x65a0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x65a0d4: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x65a0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x65a0d8: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x65a0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x65a0dc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x65a0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x65a0e0: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65a0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65a0e4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x65a0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x65a0e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65A0E8u;
    SET_GPR_U32(ctx, 31, 0x65A0F0u);
    ctx->pc = 0x65A0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A0E8u;
    // 0x65a0ec: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65A0E8u, 0x65A0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A0F0u;
label_65a0f0:
    // 0x65a0f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x65a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x65a0f4: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x65a0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x65a0f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x65a0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65a0fc: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x65a0fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x65a100: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x65a100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x65a104: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x65a104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65a108: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x65a108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x65a10c: 0x2443fff5  addiu       $v1, $v0, -0xB
    ctx->pc = 0x65a10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967285));
    // 0x65a110: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x65a110u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x65a114: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x65a114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x65a118: 0x2c630007  sltiu       $v1, $v1, 0x7
    ctx->pc = 0x65a118u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a11c: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x65a11cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x65a120: 0x8f82a0b0  lw          $v0, -0x5F50($gp)
    ctx->pc = 0x65a120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942896)));
    // 0x65a124: 0x10600087  beqz        $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x65A124u;
    {
        const bool branch_taken_0x65a124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A124u;
        // 0x65a128: 0x8c5100a8  lw          $s1, 0xA8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a124) {
            ctx->pc = 0x65A344u;
            goto label_65a344;
        }
    }
    ctx->pc = 0x65A12Cu;
    // 0x65a12c: 0x12200085  beqz        $s1, . + 4 + (0x85 << 2)
    ctx->pc = 0x65A12Cu;
    {
        const bool branch_taken_0x65a12c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A12Cu;
        // 0x65a130: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a12c) {
            ctx->pc = 0x65A344u;
            goto label_65a344;
        }
    }
    ctx->pc = 0x65A134u;
    // 0x65a134: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x65a134u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x65a138: 0x14620083  bne         $v1, $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x65A138u;
    {
        const bool branch_taken_0x65a138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A138u;
        // 0x65a13c: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a138) {
            ctx->pc = 0x65A348u;
            goto label_65a348;
        }
    }
    ctx->pc = 0x65A140u;
    // 0x65a140: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x65a140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65a144: 0x0  nop
    ctx->pc = 0x65a144u;
    // NOP
label_65a148:
    // 0x65a148: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x65a148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x65a14c: 0x90620023  lbu         $v0, 0x23($v1)
    ctx->pc = 0x65a14cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
    // 0x65a150: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x65A150u;
    {
        const bool branch_taken_0x65a150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A150u;
        // 0x65a154: 0x26330044  addiu       $s3, $s1, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a150) {
            ctx->pc = 0x65A32Cu;
            goto label_65a32c;
        }
    }
    ctx->pc = 0x65A158u;
    // 0x65a158: 0x8632000e  lh          $s2, 0xE($s1)
    ctx->pc = 0x65a158u;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x65a15c: 0x863e000c  lh          $fp, 0xC($s1)
    ctx->pc = 0x65a15cu;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x65a160: 0x86270010  lh          $a3, 0x10($s1)
    ctx->pc = 0x65a160u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x65a164: 0x2e420007  sltiu       $v0, $s2, 0x7
    ctx->pc = 0x65a164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a168: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x65A168u;
    {
        const bool branch_taken_0x65a168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A168u;
        // 0x65a16c: 0x86260018  lh          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a168) {
            ctx->pc = 0x65A1DCu;
            goto label_65a1dc;
        }
    }
    ctx->pc = 0x65A170u;
    // 0x65a170: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65a170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65a174: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x65a174u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x65a178: 0x2442b370  addiu       $v0, $v0, -0x4C90
    ctx->pc = 0x65a178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947696));
    // 0x65a17c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65a17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65a180: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x65a180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x65a184: 0x800008  jr          $a0
    ctx->pc = 0x65A184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x65A18Cu: goto label_65a18c;
            case 0x65A198u: goto label_65a198;
            case 0x65A1A8u: goto label_65a1a8;
            case 0x65A1BCu: goto label_65a1bc;
            case 0x65A1CCu: goto label_65a1cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65A184u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x65A18Cu;
label_65a18c:
    // 0x65a18c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x65a18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x65a190: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x65A190u;
    {
        const bool branch_taken_0x65a190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A190u;
        // 0x65a194: 0xafa0006c  sw          $zero, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a190) {
            ctx->pc = 0x65A1DCu;
            goto label_65a1dc;
        }
    }
    ctx->pc = 0x65A198u;
label_65a198:
    // 0x65a198: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x65a198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65a19c: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x65a19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    // 0x65a1a0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x65A1A0u;
    {
        const bool branch_taken_0x65a1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A1A0u;
        // 0x65a1a4: 0xafa5006c  sw          $a1, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a1a0) {
            ctx->pc = 0x65A1DCu;
            goto label_65a1dc;
        }
    }
    ctx->pc = 0x65A1A8u;
label_65a1a8:
    // 0x65a1a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x65a1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x65a1ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x65a1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65a1b0: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x65a1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x65a1b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65A1B4u;
    {
        const bool branch_taken_0x65a1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A1B4u;
        // 0x65a1b8: 0xafa3006c  sw          $v1, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a1b4) {
            ctx->pc = 0x65A1DCu;
            goto label_65a1dc;
        }
    }
    ctx->pc = 0x65A1BCu;
label_65a1bc:
    // 0x65a1bc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x65a1bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65a1c0: 0xafa40068  sw          $a0, 0x68($sp)
    ctx->pc = 0x65a1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
    // 0x65a1c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x65A1C4u;
    {
        const bool branch_taken_0x65a1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A1C4u;
        // 0x65a1c8: 0xafa4006c  sw          $a0, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a1c4) {
            ctx->pc = 0x65A1DCu;
            goto label_65a1dc;
        }
    }
    ctx->pc = 0x65A1CCu;
label_65a1cc:
    // 0x65a1cc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x65a1ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65a1d0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x65a1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x65a1d4: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x65a1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
    // 0x65a1d8: 0xafa2006c  sw          $v0, 0x6C($sp)
    ctx->pc = 0x65a1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
label_65a1dc:
    // 0x65a1dc: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x65a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x65a1e0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65a1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65a1e4: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x65a1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x65a1e8: 0x24a5b278  addiu       $a1, $a1, -0x4D88
    ctx->pc = 0x65a1e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
    // 0x65a1ec: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x65a1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x65a1f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a1f4: 0x8fab0068  lw          $t3, 0x68($sp)
    ctx->pc = 0x65a1f4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x65a1f8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x65a1f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65a1fc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x65a1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x65a200: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x65a200u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65a204: 0x27a80054  addiu       $t0, $sp, 0x54
    ctx->pc = 0x65a204u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x65a208: 0x27a90058  addiu       $t1, $sp, 0x58
    ctx->pc = 0x65a208u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x65a20c: 0x27aa005c  addiu       $t2, $sp, 0x5C
    ctx->pc = 0x65a20cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x65a210: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A210u;
    SET_GPR_U32(ctx, 31, 0x65A218u);
    ctx->pc = 0x65A214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A210u;
    // 0x65a214: 0x26330044  addiu       $s3, $s1, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A210u, 0x65A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A218u;
label_65a218:
    // 0x65a218: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x65A218u;
    {
        const bool branch_taken_0x65a218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A218u;
        // 0x65a21c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a218) {
            ctx->pc = 0x65A31Cu;
            goto label_65a31c;
        }
    }
    ctx->pc = 0x65A220u;
    // 0x65a220: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x65a220u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65a224: 0x24140004  addiu       $s4, $zero, 0x4
    ctx->pc = 0x65a224u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x65a228: 0x3c17008d  lui         $s7, 0x8D
    ctx->pc = 0x65a228u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
    // 0x65a22c: 0x241603ff  addiu       $s6, $zero, 0x3FF
    ctx->pc = 0x65a22cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x65a230: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x65a230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x65a234: 0x0  nop
    ctx->pc = 0x65a234u;
    // NOP
label_65a238:
    // 0x65a238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a23c: 0x24454d78  addiu       $a1, $v0, 0x4D78
    ctx->pc = 0x65a23cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 19832));
    // 0x65a240: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A240u;
    SET_GPR_U32(ctx, 31, 0x65A248u);
    ctx->pc = 0x65A244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A240u;
    // 0x65a244: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A240u, 0x65A248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A248u;
label_65a248:
    // 0x65a248: 0x14400033  bnez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x65A248u;
    {
        const bool branch_taken_0x65a248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A248u;
        // 0x65a24c: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a248) {
            ctx->pc = 0x65A318u;
            goto label_65a318;
        }
    }
    ctx->pc = 0x65A250u;
    // 0x65a250: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x65a250u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65a254: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a258: 0x2465b330  addiu       $a1, $v1, -0x4CD0
    ctx->pc = 0x65a258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947632));
    // 0x65a25c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A25Cu;
    SET_GPR_U32(ctx, 31, 0x65A264u);
    ctx->pc = 0x65A260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A25Cu;
    // 0x65a260: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A25Cu, 0x65A264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A264u;
label_65a264:
    // 0x65a264: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65a264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a268: 0x1600002b  bnez        $s0, . + 4 + (0x2B << 2)
    ctx->pc = 0x65A268u;
    {
        const bool branch_taken_0x65a268 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A268u;
        // 0x65a26c: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a268) {
            ctx->pc = 0x65A318u;
            goto label_65a318;
        }
    }
    ctx->pc = 0x65A270u;
    // 0x65a270: 0x145e0027  bne         $v0, $fp, . + 4 + (0x27 << 2)
    ctx->pc = 0x65A270u;
    {
        const bool branch_taken_0x65a270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x65a270) {
            ctx->pc = 0x65A310u;
            goto label_65a310;
        }
    }
    ctx->pc = 0x65A278u;
    // 0x65a278: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x65A278u;
    {
        const bool branch_taken_0x65a278 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A278u;
        // 0x65a27c: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a278) {
            ctx->pc = 0x65A288u;
            goto label_65a288;
        }
    }
    ctx->pc = 0x65A280u;
    // 0x65a280: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x65A280u;
    {
        const bool branch_taken_0x65a280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A280u;
        // 0x65a284: 0x2a0182d  daddu       $v1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a280) {
            ctx->pc = 0x65A29Cu;
            goto label_65a29c;
        }
    }
    ctx->pc = 0x65A288u;
label_65a288:
    // 0x65a288: 0x56550006  bnel        $s2, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x65A288u;
    {
        const bool branch_taken_0x65a288 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 21));
        if (branch_taken_0x65a288) {
            ctx->pc = 0x65A28Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65A288u;
            // 0x65a28c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65A2A4u;
            goto label_65a2a4;
        }
    }
    ctx->pc = 0x65A290u;
    // 0x65a290: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x65a290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x65a294: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x65a294u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a298: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x65a298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
label_65a29c:
    // 0x65a29c: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x65a29cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x65a2a0: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x65a2a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_65a2a4:
    // 0x65a2a4: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x65A2A4u;
    {
        const bool branch_taken_0x65a2a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x65a2a4) {
            ctx->pc = 0x65A310u;
            goto label_65a310;
        }
    }
    ctx->pc = 0x65A2ACu;
    // 0x65a2ac: 0x26e39ed0  addiu       $v1, $s7, -0x6130
    ctx->pc = 0x65a2acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294942416));
    // 0x65a2b0: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x65a2b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65a2b4: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x65a2b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65a2b8: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x65a2b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x65a2bc: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x65a2bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65a2c0: 0x68620017  ldl         $v0, 0x17($v1)
    ctx->pc = 0x65a2c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x65a2c4: 0x6c620010  ldr         $v0, 0x10($v1)
    ctx->pc = 0x65a2c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x65a2c8: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x65a2c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a2cc: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x65a2ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a2d0: 0xb3a5003f  sdl         $a1, 0x3F($sp)
    ctx->pc = 0x65a2d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a2d4: 0xb7a50038  sdr         $a1, 0x38($sp)
    ctx->pc = 0x65a2d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a2d8: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x65a2d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a2dc: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x65a2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a2e0: 0x8c640018  lw          $a0, 0x18($v1)
    ctx->pc = 0x65a2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x65a2e4: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x65a2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x65a2e8: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x65a2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65a2ec: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x65a2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65a2f0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x65a2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65a2f4: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x65a2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x65a2f8: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x65a2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x65a2fc: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x65a2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x65a300: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x65a300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x65a304: 0xafb60034  sw          $s6, 0x34($sp)
    ctx->pc = 0x65a304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 22));
    // 0x65a308: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65A308u;
    SET_GPR_U32(ctx, 31, 0x65A310u);
    ctx->pc = 0x65A30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A308u;
    // 0x65a30c: 0xafb10048  sw          $s1, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65A308u, 0x65A310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A310u;
label_65a310:
    // 0x65a310: 0x1200ffc9  beqz        $s0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x65A310u;
    {
        const bool branch_taken_0x65a310 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A310u;
        // 0x65a314: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a310) {
            ctx->pc = 0x65A238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a238;
        }
    }
    ctx->pc = 0x65A318u;
label_65a318:
    // 0x65a318: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x65a318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_65a31c:
    // 0x65a31c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65A31Cu;
    {
        const bool branch_taken_0x65a31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65a31c) {
            ctx->pc = 0x65A32Cu;
            goto label_65a32c;
        }
    }
    ctx->pc = 0x65A324u;
    // 0x65a324: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65A324u;
    SET_GPR_U32(ctx, 31, 0x65A32Cu);
    ctx->pc = 0x65A328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A324u;
    // 0x65a328: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65A324u, 0x65A32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A32Cu;
label_65a32c:
    // 0x65a32c: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x65A32Cu;
    {
        const bool branch_taken_0x65a32c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A32Cu;
        // 0x65a330: 0x260882d  daddu       $s1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a32c) {
            ctx->pc = 0x65A344u;
            goto label_65a344;
        }
    }
    ctx->pc = 0x65A334u;
    // 0x65a334: 0x96630002  lhu         $v1, 0x2($s3)
    ctx->pc = 0x65a334u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x65a338: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x65a338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x65a33c: 0x5062ff82  beql        $v1, $v0, . + 4 + (-0x7E << 2)
    ctx->pc = 0x65A33Cu;
    {
        const bool branch_taken_0x65a33c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x65a33c) {
            ctx->pc = 0x65A340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65A33Cu;
            // 0x65a340: 0x8fa40064  lw          $a0, 0x64($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65A148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a148;
        }
    }
    ctx->pc = 0x65A344u;
label_65a344:
    // 0x65a344: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x65a344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_65a348:
    // 0x65a348: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x65a348u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x65a34c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x65a34cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65a350: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x65a350u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65a354: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x65a354u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65a358: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x65a358u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65a35c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x65a35cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65a360: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x65a360u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65a364: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x65a364u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65a368: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65a368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65a36c: 0x3e00008  jr          $ra
    ctx->pc = 0x65A36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A36Cu;
        // 0x65a370: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65A36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65A374u;
    // 0x65a374: 0x0  nop
    ctx->pc = 0x65a374u;
    // NOP
    // 0x65a378: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x65a378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x65a37c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65a37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a380: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x65a380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x65a384: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x65a384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a388: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x65a388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x65a38c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65a38cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65a390: 0xafa70060  sw          $a3, 0x60($sp)
    ctx->pc = 0x65a390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 7));
    // 0x65a394: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x65a394u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x65a398: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x65a398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x65a39c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x65a39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x65a3a0: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x65a3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x65a3a4: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x65a3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x65a3a8: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x65a3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x65a3ac: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x65a3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x65a3b0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x65a3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x65a3b4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65a3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65a3b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65A3B8u;
    SET_GPR_U32(ctx, 31, 0x65A3C0u);
    ctx->pc = 0x65A3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A3B8u;
    // 0x65a3bc: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65A3B8u, 0x65A3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A3C0u;
label_65a3c0:
    // 0x65a3c0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65a3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65a3c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65a3c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a3c8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x65a3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x65a3cc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65a3ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65a3d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65A3D0u;
    SET_GPR_U32(ctx, 31, 0x65A3D8u);
    ctx->pc = 0x65A3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A3D0u;
    // 0x65a3d4: 0xafa00064  sw          $zero, 0x64($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65A3D0u, 0x65A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A3D8u;
label_65a3d8:
    // 0x65a3d8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x65a3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x65a3dc: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x65a3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x65a3e0: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x65a3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x65a3e4: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x65a3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65a3e8: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x65a3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x65a3ec: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x65a3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x65a3f0: 0x24a3fff5  addiu       $v1, $a1, -0xB
    ctx->pc = 0x65a3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967285));
    // 0x65a3f4: 0xafa40044  sw          $a0, 0x44($sp)
    ctx->pc = 0x65a3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 4));
    // 0x65a3f8: 0x2c630007  sltiu       $v1, $v1, 0x7
    ctx->pc = 0x65a3f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a3fc: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x65a3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    // 0x65a400: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x65a400u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x65a404: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x65a404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x65a408: 0xafa0005c  sw          $zero, 0x5C($sp)
    ctx->pc = 0x65a408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    // 0x65a40c: 0xafa00054  sw          $zero, 0x54($sp)
    ctx->pc = 0x65a40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
    // 0x65a410: 0xafa00058  sw          $zero, 0x58($sp)
    ctx->pc = 0x65a410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 0));
    // 0x65a414: 0x8f82a0b0  lw          $v0, -0x5F50($gp)
    ctx->pc = 0x65a414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942896)));
    // 0x65a418: 0x10600095  beqz        $v1, . + 4 + (0x95 << 2)
    ctx->pc = 0x65A418u;
    {
        const bool branch_taken_0x65a418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A418u;
        // 0x65a41c: 0x8c5200ac  lw          $s2, 0xAC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a418) {
            ctx->pc = 0x65A670u;
            goto label_65a670;
        }
    }
    ctx->pc = 0x65A420u;
    // 0x65a420: 0x1240008e  beqz        $s2, . + 4 + (0x8E << 2)
    ctx->pc = 0x65A420u;
    {
        const bool branch_taken_0x65a420 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A420u;
        // 0x65a424: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a420) {
            ctx->pc = 0x65A65Cu;
            goto label_65a65c;
        }
    }
    ctx->pc = 0x65A428u;
    // 0x65a428: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x65a428u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x65a42c: 0x1462008c  bne         $v1, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x65A42Cu;
    {
        const bool branch_taken_0x65a42c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65A430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A42Cu;
        // 0x65a430: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a42c) {
            ctx->pc = 0x65A660u;
            goto label_65a660;
        }
    }
    ctx->pc = 0x65A434u;
    // 0x65a434: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x65a434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
label_65a438:
    // 0x65a438: 0x2461821  addu        $v1, $s2, $a2
    ctx->pc = 0x65a438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 6)));
    // 0x65a43c: 0x90620023  lbu         $v0, 0x23($v1)
    ctx->pc = 0x65a43cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
    // 0x65a440: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x65A440u;
    {
        const bool branch_taken_0x65a440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A440u;
        // 0x65a444: 0x26530044  addiu       $s3, $s2, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a440) {
            ctx->pc = 0x65A644u;
            goto label_65a644;
        }
    }
    ctx->pc = 0x65A448u;
    // 0x65a448: 0x8654000e  lh          $s4, 0xE($s2)
    ctx->pc = 0x65a448u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    // 0x65a44c: 0x865e000c  lh          $fp, 0xC($s2)
    ctx->pc = 0x65a44cu;
    SET_GPR_S32(ctx, 30, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x65a450: 0x86570010  lh          $s7, 0x10($s2)
    ctx->pc = 0x65a450u;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x65a454: 0x2e820007  sltiu       $v0, $s4, 0x7
    ctx->pc = 0x65a454u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a458: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x65A458u;
    {
        const bool branch_taken_0x65a458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A458u;
        // 0x65a45c: 0x86560018  lh          $s6, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a458) {
            ctx->pc = 0x65A4C8u;
            goto label_65a4c8;
        }
    }
    ctx->pc = 0x65A460u;
    // 0x65a460: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65a460u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65a464: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x65a464u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x65a468: 0x2442b470  addiu       $v0, $v0, -0x4B90
    ctx->pc = 0x65a468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947952));
    // 0x65a46c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x65a46cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x65a470: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x65a470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x65a474: 0x800008  jr          $a0
    ctx->pc = 0x65A474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x65A47Cu: goto label_65a47c;
            case 0x65A488u: goto label_65a488;
            case 0x65A494u: goto label_65a494;
            case 0x65A4A8u: goto label_65a4a8;
            case 0x65A4B8u: goto label_65a4b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65A474u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x65A47Cu;
label_65a47c:
    // 0x65a47c: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x65a47cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x65a480: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x65A480u;
    {
        const bool branch_taken_0x65a480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A480u;
        // 0x65a484: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a480) {
            ctx->pc = 0x65A4C8u;
            goto label_65a4c8;
        }
    }
    ctx->pc = 0x65A488u;
label_65a488:
    // 0x65a488: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x65a488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65a48c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x65A48Cu;
    {
        const bool branch_taken_0x65a48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A48Cu;
        // 0x65a490: 0xafa20064  sw          $v0, 0x64($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a48c) {
            ctx->pc = 0x65A4C4u;
            goto label_65a4c4;
        }
    }
    ctx->pc = 0x65A494u;
label_65a494:
    // 0x65a494: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x65a494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x65a498: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x65a498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65a49c: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x65a49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x65a4a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x65A4A0u;
    {
        const bool branch_taken_0x65a4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A4A0u;
        // 0x65a4a4: 0xafa40068  sw          $a0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a4a0) {
            ctx->pc = 0x65A4C8u;
            goto label_65a4c8;
        }
    }
    ctx->pc = 0x65A4A8u;
label_65a4a8:
    // 0x65a4a8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x65a4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65a4ac: 0xafa50064  sw          $a1, 0x64($sp)
    ctx->pc = 0x65a4acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
    // 0x65a4b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x65A4B0u;
    {
        const bool branch_taken_0x65a4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A4B0u;
        // 0x65a4b4: 0xafa50068  sw          $a1, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a4b0) {
            ctx->pc = 0x65A4C8u;
            goto label_65a4c8;
        }
    }
    ctx->pc = 0x65A4B8u;
label_65a4b8:
    // 0x65a4b8: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x65a4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65a4bc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x65a4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x65a4c0: 0xafa60064  sw          $a2, 0x64($sp)
    ctx->pc = 0x65a4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 6));
label_65a4c4:
    // 0x65a4c4: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x65a4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
label_65a4c8:
    // 0x65a4c8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65a4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65a4cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a4d0: 0x24a5b390  addiu       $a1, $a1, -0x4C70
    ctx->pc = 0x65a4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947728));
    // 0x65a4d4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x65a4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65a4d8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x65a4d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x65a4dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A4DCu;
    SET_GPR_U32(ctx, 31, 0x65A4E4u);
    ctx->pc = 0x65A4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A4DCu;
    // 0x65a4e0: 0x27a80044  addiu       $t0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A4DCu, 0x65A4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A4E4u;
label_65a4e4:
    // 0x65a4e4: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x65A4E4u;
    {
        const bool branch_taken_0x65a4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A4E4u;
        // 0x65a4e8: 0x26530044  addiu       $s3, $s2, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a4e4) {
            ctx->pc = 0x65A630u;
            goto label_65a630;
        }
    }
    ctx->pc = 0x65A4ECu;
    // 0x65a4ec: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x65a4ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65a4f0: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x65a4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x65a4f4: 0x0  nop
    ctx->pc = 0x65a4f4u;
    // NOP
label_65a4f8:
    // 0x65a4f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a4fc: 0x24654d78  addiu       $a1, $v1, 0x4D78
    ctx->pc = 0x65a4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 19832));
    // 0x65a500: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A500u;
    SET_GPR_U32(ctx, 31, 0x65A508u);
    ctx->pc = 0x65A504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A500u;
    // 0x65a504: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A500u, 0x65A508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A508u;
label_65a508:
    // 0x65a508: 0x14400049  bnez        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x65A508u;
    {
        const bool branch_taken_0x65a508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A508u;
        // 0x65a50c: 0x8fab0040  lw          $t3, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a508) {
            ctx->pc = 0x65A630u;
            goto label_65a630;
        }
    }
    ctx->pc = 0x65A510u;
    // 0x65a510: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65a510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65a514: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x65a514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x65a518: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x65a518u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x65a51c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a520: 0x2445b3f0  addiu       $a1, $v0, -0x4C10
    ctx->pc = 0x65a520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947824));
    // 0x65a524: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x65a524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65a528: 0x27a90054  addiu       $t1, $sp, 0x54
    ctx->pc = 0x65a528u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x65a52c: 0x27aa0058  addiu       $t2, $sp, 0x58
    ctx->pc = 0x65a52cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x65a530: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A530u;
    SET_GPR_U32(ctx, 31, 0x65A538u);
    ctx->pc = 0x65A534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A530u;
    // 0x65a534: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A530u, 0x65A538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A538u;
label_65a538:
    // 0x65a538: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x65a538u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x65a53c: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x65a53cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65a540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a544: 0x2465b330  addiu       $a1, $v1, -0x4CD0
    ctx->pc = 0x65a544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947632));
    // 0x65a548: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A548u;
    SET_GPR_U32(ctx, 31, 0x65A550u);
    ctx->pc = 0x65A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A548u;
    // 0x65a54c: 0x27a6005c  addiu       $a2, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A548u, 0x65A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A550u;
label_65a550:
    // 0x65a550: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x65a550u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a554: 0x16200018  bnez        $s1, . + 4 + (0x18 << 2)
    ctx->pc = 0x65A554u;
    {
        const bool branch_taken_0x65a554 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A554u;
        // 0x65a558: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a554) {
            ctx->pc = 0x65A5B8u;
            goto label_65a5b8;
        }
    }
    ctx->pc = 0x65A55Cu;
    // 0x65a55c: 0x145e000c  bne         $v0, $fp, . + 4 + (0xC << 2)
    ctx->pc = 0x65A55Cu;
    {
        const bool branch_taken_0x65a55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x65A560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A55Cu;
        // 0x65a560: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a55c) {
            ctx->pc = 0x65A590u;
            goto label_65a590;
        }
    }
    ctx->pc = 0x65A564u;
    // 0x65a564: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x65a564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x65a568: 0x14440009  bne         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x65A568u;
    {
        const bool branch_taken_0x65a568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x65A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A568u;
        // 0x65a56c: 0x8fa20058  lw          $v0, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a568) {
            ctx->pc = 0x65A590u;
            goto label_65a590;
        }
    }
    ctx->pc = 0x65A570u;
    // 0x65a570: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x65a570u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x65a574: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x65A574u;
    {
        const bool branch_taken_0x65a574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x65A578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A574u;
        // 0x65a578: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a574) {
            ctx->pc = 0x65A590u;
            goto label_65a590;
        }
    }
    ctx->pc = 0x65A57Cu;
    // 0x65a57c: 0x77102b  sltu        $v0, $v1, $s7
    ctx->pc = 0x65a57cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x65a580: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65A580u;
    {
        const bool branch_taken_0x65a580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A580u;
        // 0x65a584: 0x2c3102b  sltu        $v0, $s6, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a580) {
            ctx->pc = 0x65A590u;
            goto label_65a590;
        }
    }
    ctx->pc = 0x65A588u;
    // 0x65a588: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x65a588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a58c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x65a58cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_65a590:
    // 0x65a590: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x65A590u;
    {
        const bool branch_taken_0x65a590 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x65a590) {
            ctx->pc = 0x65A5B8u;
            goto label_65a5b8;
        }
    }
    ctx->pc = 0x65A598u;
    // 0x65a598: 0x16150007  bne         $s0, $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x65A598u;
    {
        const bool branch_taken_0x65a598 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x65a598) {
            ctx->pc = 0x65A5B8u;
            goto label_65a5b8;
        }
    }
    ctx->pc = 0x65A5A0u;
    // 0x65a5a0: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x65A5A0u;
    {
        const bool branch_taken_0x65a5a0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A5A0u;
        // 0x65a5a4: 0x8fa20048  lw          $v0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a5a0) {
            ctx->pc = 0x65A5B0u;
            goto label_65a5b0;
        }
    }
    ctx->pc = 0x65A5A8u;
    // 0x65a5a8: 0x16900003  bne         $s4, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65A5A8u;
    {
        const bool branch_taken_0x65a5a8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 16));
        ctx->pc = 0x65A5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A5A8u;
        // 0x65a5ac: 0x2442fffb  addiu       $v0, $v0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a5a8) {
            ctx->pc = 0x65A5B8u;
            goto label_65a5b8;
        }
    }
    ctx->pc = 0x65A5B0u;
label_65a5b0:
    // 0x65a5b0: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x65a5b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x65a5b4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x65a5b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_65a5b8:
    // 0x65a5b8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x65A5B8u;
    {
        const bool branch_taken_0x65a5b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A5B8u;
        // 0x65a5bc: 0x3c06008d  lui         $a2, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a5b8) {
            ctx->pc = 0x65A628u;
            goto label_65a628;
        }
    }
    ctx->pc = 0x65A5C0u;
    // 0x65a5c0: 0x24c59ed0  addiu       $a1, $a2, -0x6130
    ctx->pc = 0x65a5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942416));
    // 0x65a5c4: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x65a5c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x65a5c8: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x65a5c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x65a5cc: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x65a5ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65a5d0: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x65a5d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65a5d4: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x65a5d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65a5d8: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x65a5d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65a5dc: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x65a5dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a5e0: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x65a5e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a5e4: 0xb3a3002f  sdl         $v1, 0x2F($sp)
    ctx->pc = 0x65a5e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a5e8: 0xb7a30028  sdr         $v1, 0x28($sp)
    ctx->pc = 0x65a5e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a5ec: 0xb3a40037  sdl         $a0, 0x37($sp)
    ctx->pc = 0x65a5ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a5f0: 0xb7a40030  sdr         $a0, 0x30($sp)
    ctx->pc = 0x65a5f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a5f4: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x65a5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x65a5f8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x65a5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x65a5fc: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x65a5fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65a600: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x65a600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65a604: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x65a604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x65a608: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x65a608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65a60c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x65a60cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65a610: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x65a610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x65a614: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x65a614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x65a618: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x65a618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65a61c: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x65a61cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
    // 0x65a620: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65A620u;
    SET_GPR_U32(ctx, 31, 0x65A628u);
    ctx->pc = 0x65A624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A620u;
    // 0x65a624: 0xafb20038  sw          $s2, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65A620u, 0x65A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A628u;
label_65a628:
    // 0x65a628: 0x1220ffb3  beqz        $s1, . + 4 + (-0x4D << 2)
    ctx->pc = 0x65A628u;
    {
        const bool branch_taken_0x65a628 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A628u;
        // 0x65a62c: 0x3c03008c  lui         $v1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a628) {
            ctx->pc = 0x65A4F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a4f8;
        }
    }
    ctx->pc = 0x65A630u;
label_65a630:
    // 0x65a630: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x65a630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65a634: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65A634u;
    {
        const bool branch_taken_0x65a634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65a634) {
            ctx->pc = 0x65A644u;
            goto label_65a644;
        }
    }
    ctx->pc = 0x65A63Cu;
    // 0x65a63c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65A63Cu;
    SET_GPR_U32(ctx, 31, 0x65A644u);
    ctx->pc = 0x65A640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A63Cu;
    // 0x65a640: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65A63Cu, 0x65A644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A644u;
label_65a644:
    // 0x65a644: 0x12600005  beqz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x65A644u;
    {
        const bool branch_taken_0x65a644 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A644u;
        // 0x65a648: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a644) {
            ctx->pc = 0x65A65Cu;
            goto label_65a65c;
        }
    }
    ctx->pc = 0x65A64Cu;
    // 0x65a64c: 0x96630002  lhu         $v1, 0x2($s3)
    ctx->pc = 0x65a64cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x65a650: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x65a650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x65a654: 0x1062ff78  beq         $v1, $v0, . + 4 + (-0x88 << 2)
    ctx->pc = 0x65A654u;
    {
        const bool branch_taken_0x65a654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A654u;
        // 0x65a658: 0x8fa60060  lw          $a2, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a654) {
            ctx->pc = 0x65A438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a438;
        }
    }
    ctx->pc = 0x65A65Cu;
label_65a65c:
    // 0x65a65c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x65a65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_65a660:
    // 0x65a660: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65A660u;
    {
        const bool branch_taken_0x65a660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A660u;
        // 0x65a664: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a660) {
            ctx->pc = 0x65A674u;
            goto label_65a674;
        }
    }
    ctx->pc = 0x65A668u;
    // 0x65a668: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65A668u;
    SET_GPR_U32(ctx, 31, 0x65A670u);
    ctx->pc = 0x65A66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A668u;
    // 0x65a66c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65A668u, 0x65A670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A670u;
label_65a670:
    // 0x65a670: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x65a670u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_65a674:
    // 0x65a674: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x65a674u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x65a678: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x65a678u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65a67c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x65a67cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65a680: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x65a680u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65a684: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x65a684u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65a688: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x65a688u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65a68c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x65a68cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65a690: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x65a690u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65a694: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65a694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65a698: 0x3e00008  jr          $ra
    ctx->pc = 0x65A698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A698u;
        // 0x65a69c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65A698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65A6A0u;
    // 0x65a6a0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x65a6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x65a6a4: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x65a6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x65a6a8: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x65a6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x65a6ac: 0x2406001f  addiu       $a2, $zero, 0x1F
    ctx->pc = 0x65a6acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x65a6b0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x65a6b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a6b4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x65a6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x65a6b8: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x65a6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x65a6bc: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x65a6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x65a6c0: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x65a6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x65a6c4: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x65a6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x65a6c8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x65a6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x65a6cc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x65a6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65a6d0: 0xc194ca4  jal         func_653290
    ctx->pc = 0x65A6D0u;
    SET_GPR_U32(ctx, 31, 0x65A6D8u);
    ctx->pc = 0x65A6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A6D0u;
    // 0x65a6d4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x65A6D0u, 0x65A6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A6D8u;
label_65a6d8:
    // 0x65a6d8: 0x10400098  beqz        $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x65A6D8u;
    {
        const bool branch_taken_0x65a6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A6D8u;
        // 0x65a6dc: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a6d8) {
            ctx->pc = 0x65A93Cu;
            goto label_65a93c;
        }
    }
    ctx->pc = 0x65A6E0u;
    // 0x65a6e0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x65A6E0u;
    SET_GPR_U32(ctx, 31, 0x65A6E8u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x65A6E0u, 0x65A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A6E8u;
label_65a6e8:
    // 0x65a6e8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x65a6e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a6ec: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x65a6ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x65a6f0: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x65a6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x65a6f4: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x65a6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x65a6f8: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x65A6F8u;
    SET_GPR_U32(ctx, 31, 0x65A700u);
    ctx->pc = 0x65A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A6F8u;
    // 0x65a6fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x65A6F8u, 0x65A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A700u;
label_65a700:
    // 0x65a700: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x65a700u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a704: 0x1280008d  beqz        $s4, . + 4 + (0x8D << 2)
    ctx->pc = 0x65A704u;
    {
        const bool branch_taken_0x65a704 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A704u;
        // 0x65a708: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a704) {
            ctx->pc = 0x65A93Cu;
            goto label_65a93c;
        }
    }
    ctx->pc = 0x65A70Cu;
    // 0x65a70c: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x65A70Cu;
    {
        const bool branch_taken_0x65a70c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A70Cu;
        // 0x65a710: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a70c) {
            ctx->pc = 0x65A734u;
            goto label_65a734;
        }
    }
    ctx->pc = 0x65A714u;
    // 0x65a714: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x65a714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_65a718:
    // 0x65a718: 0xc194700  jal         func_651C00
    ctx->pc = 0x65A718u;
    SET_GPR_U32(ctx, 31, 0x65A720u);
    ctx->pc = 0x65A71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A718u;
    // 0x65a71c: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x65A718u, 0x65A720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A720u;
label_65a720:
    // 0x65a720: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x65a720u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x65a724: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x65a724u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x65a728: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x65a728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x65a72c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x65A72Cu;
    {
        const bool branch_taken_0x65a72c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A72Cu;
        // 0x65a730: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a72c) {
            ctx->pc = 0x65A718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a718;
        }
    }
    ctx->pc = 0x65A734u;
label_65a734:
    // 0x65a734: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x65A734u;
    {
        const bool branch_taken_0x65a734 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A734u;
        // 0x65a738: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a734) {
            ctx->pc = 0x65A774u;
            goto label_65a774;
        }
    }
    ctx->pc = 0x65A73Cu;
    // 0x65a73c: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x65a73cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_65a740:
    // 0x65a740: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a744: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x65A744u;
    SET_GPR_U32(ctx, 31, 0x65A74Cu);
    ctx->pc = 0x65A748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A744u;
    // 0x65a748: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x65A744u, 0x65A74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A74Cu;
label_65a74c:
    // 0x65a74c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x65a74cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x65a750: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x65a750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x65a754: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x65a754u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65a758: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x65a758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x65a75c: 0x233202b  sltu        $a0, $s1, $s3
    ctx->pc = 0x65a75cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x65a760: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x65a760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x65a764: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x65a764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x65a768: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x65a768u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x65a76c: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x65A76Cu;
    {
        const bool branch_taken_0x65a76c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A76Cu;
        // 0x65a770: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a76c) {
            ctx->pc = 0x65A740u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a740;
        }
    }
    ctx->pc = 0x65A774u;
label_65a774:
    // 0x65a774: 0x1260006e  beqz        $s3, . + 4 + (0x6E << 2)
    ctx->pc = 0x65A774u;
    {
        const bool branch_taken_0x65a774 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A774u;
        // 0x65a778: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a774) {
            ctx->pc = 0x65A930u;
            goto label_65a930;
        }
    }
    ctx->pc = 0x65A77Cu;
    // 0x65a77c: 0x3c16008d  lui         $s6, 0x8D
    ctx->pc = 0x65a77cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)141 << 16));
    // 0x65a780: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x65a780u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x65a784: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x65a784u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_65a788:
    // 0x65a788: 0x27a30028  addiu       $v1, $sp, 0x28
    ctx->pc = 0x65a788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x65a78c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x65a78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x65a790: 0x3c0c008d  lui         $t4, 0x8D
    ctx->pc = 0x65a790u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)141 << 16));
    // 0x65a794: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x65a794u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x65a798: 0x27ab0024  addiu       $t3, $sp, 0x24
    ctx->pc = 0x65a798u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x65a79c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x65a79cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x65a7a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65a7a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a7a4: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x65a7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x65a7a8: 0x2625b4b0  addiu       $a1, $s1, -0x4B50
    ctx->pc = 0x65a7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948016));
    // 0x65a7ac: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x65a7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65a7b0: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x65a7b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x65a7b4: 0x27a80018  addiu       $t0, $sp, 0x18
    ctx->pc = 0x65a7b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x65a7b8: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x65a7b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x65a7bc: 0x258eb490  addiu       $t6, $t4, -0x4B70
    ctx->pc = 0x65a7bcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 12), 4294947984));
    // 0x65a7c0: 0x69c20007  ldl         $v0, 0x7($t6)
    ctx->pc = 0x65a7c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x65a7c4: 0x6dc20000  ldr         $v0, 0x0($t6)
    ctx->pc = 0x65a7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x65a7c8: 0x69c3000f  ldl         $v1, 0xF($t6)
    ctx->pc = 0x65a7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65a7cc: 0x6dc30008  ldr         $v1, 0x8($t6)
    ctx->pc = 0x65a7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65a7d0: 0x69cd0017  ldl         $t5, 0x17($t6)
    ctx->pc = 0x65a7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem << shift)); }
    // 0x65a7d4: 0x6dcd0010  ldr         $t5, 0x10($t6)
    ctx->pc = 0x65a7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 14), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 13, (GPR_U64(ctx, 13) & keepMask) | (mem >> shift)); }
    // 0x65a7d8: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x65a7d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a7dc: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x65a7dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a7e0: 0xb3a3003f  sdl         $v1, 0x3F($sp)
    ctx->pc = 0x65a7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a7e4: 0xb7a30038  sdr         $v1, 0x38($sp)
    ctx->pc = 0x65a7e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a7e8: 0xb3ad0047  sdl         $t5, 0x47($sp)
    ctx->pc = 0x65a7e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a7ec: 0xb7ad0040  sdr         $t5, 0x40($sp)
    ctx->pc = 0x65a7ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 13); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a7f0: 0x8dc20018  lw          $v0, 0x18($t6)
    ctx->pc = 0x65a7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8CB4A8u));
    // 0x65a7f4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x65a7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x65a7f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65A7F8u;
    SET_GPR_U32(ctx, 31, 0x65A800u);
    ctx->pc = 0x65A7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A7F8u;
    // 0x65a7fc: 0x27aa0020  addiu       $t2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65A7F8u, 0x65A800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A800u;
label_65a800:
    // 0x65a800: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x65a800u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a804: 0x15600046  bnez        $t3, . + 4 + (0x46 << 2)
    ctx->pc = 0x65A804u;
    {
        const bool branch_taken_0x65a804 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A804u;
        // 0x65a808: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a804) {
            ctx->pc = 0x65A920u;
            goto label_65a920;
        }
    }
    ctx->pc = 0x65A80Cu;
    // 0x65a80c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x65a80cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a810: 0x27ac0010  addiu       $t4, $sp, 0x10
    ctx->pc = 0x65a810u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65a814: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x65a814u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65a818: 0x24660001  addiu       $a2, $v1, 0x1
    ctx->pc = 0x65a818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x65a81c: 0x0  nop
    ctx->pc = 0x65a81cu;
    // NOP
label_65a820:
    // 0x65a820: 0x2cc20007  sltiu       $v0, $a2, 0x7
    ctx->pc = 0x65a820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a824: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x65A824u;
    {
        const bool branch_taken_0x65a824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A824u;
        // 0x65a828: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a824) {
            ctx->pc = 0x65A878u;
            goto label_65a878;
        }
    }
    ctx->pc = 0x65A82Cu;
    // 0x65a82c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x65a82cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x65a830: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x65a830u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x65a834: 0x1424021  addu        $t0, $t2, $v0
    ctx->pc = 0x65a834u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x65a838: 0x1823821  addu        $a3, $t4, $v0
    ctx->pc = 0x65a838u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x65a83c: 0x1432021  addu        $a0, $t2, $v1
    ctx->pc = 0x65a83cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
label_65a840:
    // 0x65a840: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x65a840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x65a844: 0x8c83ffe0  lw          $v1, -0x20($a0)
    ctx->pc = 0x65a844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294967264)));
    // 0x65a848: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x65a848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x65a84c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x65A84Cu;
    {
        const bool branch_taken_0x65a84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A84Cu;
        // 0x65a850: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a84c) {
            ctx->pc = 0x65A86Cu;
            goto label_65a86c;
        }
    }
    ctx->pc = 0x65A854u;
    // 0x65a854: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x65a854u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x65a858: 0xac85ffe0  sw          $a1, -0x20($a0)
    ctx->pc = 0x65a858u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294967264), GPR_U32(ctx, 5));
    // 0x65a85c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x65a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x65a860: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x65a860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x65a864: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x65a864u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x65a868: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x65a868u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_65a86c:
    // 0x65a86c: 0x2cc20007  sltiu       $v0, $a2, 0x7
    ctx->pc = 0x65a86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a870: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x65A870u;
    {
        const bool branch_taken_0x65a870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A870u;
        // 0x65a874: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a870) {
            ctx->pc = 0x65A840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a840;
        }
    }
    ctx->pc = 0x65A878u;
label_65a878:
    // 0x65a878: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x65a878u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a87c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x65a87cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x65a880: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x65A880u;
    {
        const bool branch_taken_0x65a880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65a880) {
            ctx->pc = 0x65A884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65A880u;
            // 0x65a884: 0x24660001  addiu       $a2, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65A820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a820;
        }
    }
    ctx->pc = 0x65A888u;
    // 0x65a888: 0x55600026  bnel        $t3, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x65A888u;
    {
        const bool branch_taken_0x65a888 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x65a888) {
            ctx->pc = 0x65A88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65A888u;
            // 0x65a88c: 0x3210ffff  andi        $s0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65A924u;
            goto label_65a924;
        }
    }
    ctx->pc = 0x65A890u;
    // 0x65a890: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x65a890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65a894: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x65a894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x65a898: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x65a898u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x65a89c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x65a89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a8a0: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x65a8a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x65a8a4: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65A8A4u;
    SET_GPR_U32(ctx, 31, 0x65A8ACu);
    ctx->pc = 0x65A8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A8A4u;
    // 0x65a8a8: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65A8A4u, 0x65A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A8ACu;
label_65a8ac:
    // 0x65a8ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x65a8acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a8b0: 0x50c0001c  beql        $a2, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x65A8B0u;
    {
        const bool branch_taken_0x65a8b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x65a8b0) {
            ctx->pc = 0x65A8B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65A8B0u;
            // 0x65a8b4: 0x3210ffff  andi        $s0, $s0, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x65A924u;
            goto label_65a924;
        }
    }
    ctx->pc = 0x65A8B8u;
    // 0x65a8b8: 0x26c59ed0  addiu       $a1, $s6, -0x6130
    ctx->pc = 0x65a8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942416));
    // 0x65a8bc: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x65a8bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x65a8c0: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x65a8c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x65a8c4: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x65a8c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65a8c8: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x65a8c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65a8cc: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x65a8ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65a8d0: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x65a8d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65a8d4: 0xb3a20057  sdl         $v0, 0x57($sp)
    ctx->pc = 0x65a8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a8d8: 0xb7a20050  sdr         $v0, 0x50($sp)
    ctx->pc = 0x65a8d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a8dc: 0xb3a3005f  sdl         $v1, 0x5F($sp)
    ctx->pc = 0x65a8dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 95); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a8e0: 0xb7a30058  sdr         $v1, 0x58($sp)
    ctx->pc = 0x65a8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 88); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a8e4: 0xb3a40067  sdl         $a0, 0x67($sp)
    ctx->pc = 0x65a8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a8e8: 0xb7a40060  sdr         $a0, 0x60($sp)
    ctx->pc = 0x65a8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65a8ec: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x65a8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x65a8f0: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x65a8f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x65a8f4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x65a8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65a8f8: 0xafb20054  sw          $s2, 0x54($sp)
    ctx->pc = 0x65a8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 18));
    // 0x65a8fc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x65a8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65a900: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x65a900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x65a904: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x65a904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x65a908: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x65a908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x65a90c: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x65a90cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    // 0x65a910: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x65a910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x65a914: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x65a914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x65a918: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65A918u;
    SET_GPR_U32(ctx, 31, 0x65A920u);
    ctx->pc = 0x65A91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A918u;
    // 0x65a91c: 0xafb50050  sw          $s5, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65A918u, 0x65A920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A920u;
label_65a920:
    // 0x65a920: 0x3210ffff  andi        $s0, $s0, 0xFFFF
    ctx->pc = 0x65a920u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_65a924:
    // 0x65a924: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x65a924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x65a928: 0x1440ff97  bnez        $v0, . + 4 + (-0x69 << 2)
    ctx->pc = 0x65A928u;
    {
        const bool branch_taken_0x65a928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A928u;
        // 0x65a92c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a928) {
            ctx->pc = 0x65A788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a788;
        }
    }
    ctx->pc = 0x65A930u;
label_65a930:
    // 0x65a930: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x65A930u;
    SET_GPR_U32(ctx, 31, 0x65A938u);
    ctx->pc = 0x65A934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A930u;
    // 0x65a934: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x65A930u, 0x65A938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A938u;
label_65a938:
    // 0x65a938: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x65a938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_65a93c:
    // 0x65a93c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x65a93cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65a940: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x65a940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65a944: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x65a944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65a948: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x65a948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65a94c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x65a94cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65a950: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x65a950u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65a954: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x65a954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65a958: 0x3e00008  jr          $ra
    ctx->pc = 0x65A958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A958u;
        // 0x65a95c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65A958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65A960u;
    // 0x65a960: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x65a960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x65a964: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65a964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a968: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x65a968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x65a96c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x65a96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65a970: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x65a970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x65a974: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x65a974u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a978: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x65a978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x65a97c: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x65a97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x65a980: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x65a980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x65a984: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x65a984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x65a988: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x65a988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x65a98c: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x65a98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x65a990: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x65a990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x65a994: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x65a994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x65a998: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65A998u;
    SET_GPR_U32(ctx, 31, 0x65A9A0u);
    ctx->pc = 0x65A99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A998u;
    // 0x65a99c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65A998u, 0x65A9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65A9A0u;
label_65a9a0:
    // 0x65a9a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x65a9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x65a9a4: 0x8f82a0b0  lw          $v0, -0x5F50($gp)
    ctx->pc = 0x65a9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942896)));
    // 0x65a9a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x65a9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x65a9ac: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x65a9acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x65a9b0: 0x8c5400b4  lw          $s4, 0xB4($v0)
    ctx->pc = 0x65a9b0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
    // 0x65a9b4: 0x1280004f  beqz        $s4, . + 4 + (0x4F << 2)
    ctx->pc = 0x65A9B4u;
    {
        const bool branch_taken_0x65a9b4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A9B4u;
        // 0x65a9b8: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a9b4) {
            ctx->pc = 0x65AAF4u;
            goto label_65aaf4;
        }
    }
    ctx->pc = 0x65A9BCu;
    // 0x65a9bc: 0x96830002  lhu         $v1, 0x2($s4)
    ctx->pc = 0x65a9bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x65a9c0: 0x1462004d  bne         $v1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x65A9C0u;
    {
        const bool branch_taken_0x65a9c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A9C0u;
        // 0x65a9c4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a9c0) {
            ctx->pc = 0x65AAF8u;
            goto label_65aaf8;
        }
    }
    ctx->pc = 0x65A9C8u;
    // 0x65a9c8: 0x27b60020  addiu       $s6, $sp, 0x20
    ctx->pc = 0x65a9c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65a9cc: 0x29e1821  addu        $v1, $s4, $fp
    ctx->pc = 0x65a9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 30)));
label_65a9d0:
    // 0x65a9d0: 0x90620023  lbu         $v0, 0x23($v1)
    ctx->pc = 0x65a9d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
    // 0x65a9d4: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x65A9D4u;
    {
        const bool branch_taken_0x65a9d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65A9D4u;
        // 0x65a9d8: 0x26950044  addiu       $s5, $s4, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65a9d4) {
            ctx->pc = 0x65AADCu;
            goto label_65aadc;
        }
    }
    ctx->pc = 0x65A9DCu;
    // 0x65a9dc: 0x8692000c  lh          $s2, 0xC($s4)
    ctx->pc = 0x65a9dcu;
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x65a9e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x65a9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a9e4: 0x86930014  lh          $s3, 0x14($s4)
    ctx->pc = 0x65a9e4u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x65a9e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x65a9e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65a9ec: 0x9291000e  lbu         $s1, 0xE($s4)
    ctx->pc = 0x65a9ecu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x65a9f0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65a9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x65a9f4: 0x86900010  lh          $s0, 0x10($s4)
    ctx->pc = 0x65a9f4u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x65a9f8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65A9F8u;
    SET_GPR_U32(ctx, 31, 0x65AA00u);
    ctx->pc = 0x65A9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65A9F8u;
    // 0x65a9fc: 0x2c0b82d  daddu       $s7, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65A9F8u, 0x65AA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AA00u;
label_65aa00:
    // 0x65aa00: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x65aa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x65aa04: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x65aa04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x65aa08: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x65aa08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x65aa0c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x65aa0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x65aa10: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65aa10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65aa14: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x65aa14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
    // 0x65aa18: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x65aa18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65aa1c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x65aa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x65aa20: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x65aa20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65aa24: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x65aa24u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65aa28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65aa28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65aa2c: 0x2445b550  addiu       $a1, $v0, -0x4AB0
    ctx->pc = 0x65aa2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948176));
    // 0x65aa30: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x65aa30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65aa34: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x65aa34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x65aa38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65AA38u;
    SET_GPR_U32(ctx, 31, 0x65AA40u);
    ctx->pc = 0x65AA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AA38u;
    // 0x65aa3c: 0x240803f1  addiu       $t0, $zero, 0x3F1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65AA38u, 0x65AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AA40u;
label_65aa40:
    // 0x65aa40: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x65AA40u;
    {
        const bool branch_taken_0x65aa40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AA40u;
        // 0x65aa44: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aa40) {
            ctx->pc = 0x65AACCu;
            goto label_65aacc;
        }
    }
    ctx->pc = 0x65AA48u;
    // 0x65aa48: 0x3c12008c  lui         $s2, 0x8C
    ctx->pc = 0x65aa48u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
    // 0x65aa4c: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x65aa4cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x65aa50: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x65aa50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x65aa54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65aa54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65aa58:
    // 0x65aa58: 0x26454d78  addiu       $a1, $s2, 0x4D78
    ctx->pc = 0x65aa58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19832));
    // 0x65aa5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65AA5Cu;
    SET_GPR_U32(ctx, 31, 0x65AA64u);
    ctx->pc = 0x65AA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AA5Cu;
    // 0x65aa60: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65AA5Cu, 0x65AA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AA64u;
label_65aa64:
    // 0x65aa64: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x65AA64u;
    {
        const bool branch_taken_0x65aa64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AA64u;
        // 0x65aa68: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aa64) {
            ctx->pc = 0x65AACCu;
            goto label_65aacc;
        }
    }
    ctx->pc = 0x65AA6Cu;
    // 0x65aa6c: 0x26229ed0  addiu       $v0, $s1, -0x6130
    ctx->pc = 0x65aa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942416));
    // 0x65aa70: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x65aa70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65aa74: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x65aa74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65aa78: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x65aa78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65aa7c: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x65aa7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x65aa80: 0x68450017  ldl         $a1, 0x17($v0)
    ctx->pc = 0x65aa80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x65aa84: 0x6c450010  ldr         $a1, 0x10($v0)
    ctx->pc = 0x65aa84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x65aa88: 0xb3a30037  sdl         $v1, 0x37($sp)
    ctx->pc = 0x65aa88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aa8c: 0xb7a30030  sdr         $v1, 0x30($sp)
    ctx->pc = 0x65aa8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aa90: 0xb3a4003f  sdl         $a0, 0x3F($sp)
    ctx->pc = 0x65aa90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aa94: 0xb7a40038  sdr         $a0, 0x38($sp)
    ctx->pc = 0x65aa94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aa98: 0xb3a50047  sdl         $a1, 0x47($sp)
    ctx->pc = 0x65aa98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aa9c: 0xb7a50040  sdr         $a1, 0x40($sp)
    ctx->pc = 0x65aa9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65aaa0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x65aaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x65aaa4: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x65aaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x65aaa8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x65aaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x65aaac: 0xafbe0030  sw          $fp, 0x30($sp)
    ctx->pc = 0x65aaacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 30));
    // 0x65aab0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x65aab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65aab4: 0xafb00034  sw          $s0, 0x34($sp)
    ctx->pc = 0x65aab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 16));
    // 0x65aab8: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x65aab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x65aabc: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65AABCu;
    SET_GPR_U32(ctx, 31, 0x65AAC4u);
    ctx->pc = 0x65AAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AABCu;
    // 0x65aac0: 0xafb40048  sw          $s4, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65AABCu, 0x65AAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AAC4u;
label_65aac4:
    // 0x65aac4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x65AAC4u;
    {
        const bool branch_taken_0x65aac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AAC4u;
        // 0x65aac8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aac4) {
            ctx->pc = 0x65AA58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65aa58;
        }
    }
    ctx->pc = 0x65AACCu;
label_65aacc:
    // 0x65aacc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65AACCu;
    {
        const bool branch_taken_0x65aacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x65aacc) {
            ctx->pc = 0x65AADCu;
            goto label_65aadc;
        }
    }
    ctx->pc = 0x65AAD4u;
    // 0x65aad4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65AAD4u;
    SET_GPR_U32(ctx, 31, 0x65AADCu);
    ctx->pc = 0x65AAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AAD4u;
    // 0x65aad8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65AAD4u, 0x65AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AADCu;
label_65aadc:
    // 0x65aadc: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x65AADCu;
    {
        const bool branch_taken_0x65aadc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x65AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AADCu;
        // 0x65aae0: 0x2a0a02d  daddu       $s4, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aadc) {
            ctx->pc = 0x65AAF4u;
            goto label_65aaf4;
        }
    }
    ctx->pc = 0x65AAE4u;
    // 0x65aae4: 0x96a30002  lhu         $v1, 0x2($s5)
    ctx->pc = 0x65aae4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x65aae8: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x65aae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x65aaec: 0x1062ffb8  beq         $v1, $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x65AAECu;
    {
        const bool branch_taken_0x65aaec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x65AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AAECu;
        // 0x65aaf0: 0x29e1821  addu        $v1, $s4, $fp (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aaec) {
            ctx->pc = 0x65A9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_65a9d0;
        }
    }
    ctx->pc = 0x65AAF4u;
label_65aaf4:
    // 0x65aaf4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x65aaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_65aaf8:
    // 0x65aaf8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65AAF8u;
    {
        const bool branch_taken_0x65aaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AAF8u;
        // 0x65aafc: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65aaf8) {
            ctx->pc = 0x65AB0Cu;
            goto label_65ab0c;
        }
    }
    ctx->pc = 0x65AB00u;
    // 0x65ab00: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x65AB00u;
    SET_GPR_U32(ctx, 31, 0x65AB08u);
    ctx->pc = 0x65AB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65AB00u;
    // 0x65ab04: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x65AB00u, 0x65AB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65AB08u;
label_65ab08:
    // 0x65ab08: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x65ab08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_65ab0c:
    // 0x65ab0c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x65ab0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x65ab10: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x65ab10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x65ab14: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x65ab14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65ab18: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x65ab18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x65ab1c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x65ab1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x65ab20: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x65ab20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x65ab24: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x65ab24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65ab28: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x65ab28u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65ab2c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x65ab2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65ab30: 0x3e00008  jr          $ra
    ctx->pc = 0x65AB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65AB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65AB30u;
        // 0x65ab34: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65AB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65AB38u;
}
