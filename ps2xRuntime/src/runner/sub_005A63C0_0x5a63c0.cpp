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

// Function: sub_005A63C0
// Address: 0x5a63c0 - 0x5a64b0
void sub_005A63C0_0x5a63c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A63C0_0x5a63c0");
#endif

    switch (ctx->pc) {
        case 0x5a63fcu: goto label_5a63fc;
        case 0x5a6410u: goto label_5a6410;
        case 0x5a6450u: goto label_5a6450;
        case 0x5a648cu: goto label_5a648c;
        default: break;
    }

    ctx->pc = 0x5a63c0u;

    // 0x5a63c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5a63c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5a63c4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5a63c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5a63c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5a63c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5a63cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5a63ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a63d0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5a63d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5a63d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5a63d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a63d8: 0x30d400ff  andi        $s4, $a2, 0xFF
    ctx->pc = 0x5a63d8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a63dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5a63dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5a63e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5a63e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5a63e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a63e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a63e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a63e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a63ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a63ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a63f0: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x5a63f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x5a63f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A63F4u;
    SET_GPR_U32(ctx, 31, 0x5A63FCu);
    ctx->pc = 0x5A63F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A63F4u;
    // 0x5a63f8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A63F4u, 0x5A63FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A63FCu;
label_5a63fc:
    // 0x5a63fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5a63fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a6400: 0x27b30001  addiu       $s3, $sp, 0x1
    ctx->pc = 0x5a6400u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x5a6404: 0xe64000f4  swc1        $f0, 0xF4($s2)
    ctx->pc = 0x5a6404u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 244), bits); }
    // 0x5a6408: 0xe64000f8  swc1        $f0, 0xF8($s2)
    ctx->pc = 0x5a6408u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 248), bits); }
    // 0x5a640c: 0x0  nop
    ctx->pc = 0x5a640cu;
    // NOP
label_5a6410:
    // 0x5a6410: 0x8a220003  lwl         $v0, 0x3($s1)
    ctx->pc = 0x5a6410u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x5a6414: 0x9a220000  lwr         $v0, 0x0($s1)
    ctx->pc = 0x5a6414u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x5a6418: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x5a6418u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5a641c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5a641cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6420: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x5a6420u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5a6424: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x5a6424u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a6428: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5a6428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a642c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5a642cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5a6430: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x5a6430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x5a6434: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x5a6434u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x5a6438: 0x319c2  srl         $v1, $v1, 7
    ctx->pc = 0x5a6438u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 7));
    // 0x5a643c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5a643cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a6440: 0x38700001  xori        $s0, $v1, 0x1
    ctx->pc = 0x5a6440u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5a6444: 0x3a070001  xori        $a3, $s0, 0x1
    ctx->pc = 0x5a6444u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x5a6448: 0xc16987a  jal         func_5A61E8
    ctx->pc = 0x5A6448u;
    SET_GPR_U32(ctx, 31, 0x5A6450u);
    ctx->pc = 0x5A644Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6448u;
    // 0x5a644c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A61E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A61E8u, 0x5A6448u, 0x5A6450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6450u;
label_5a6450:
    // 0x5a6450: 0x2021024  and         $v0, $s0, $v0
    ctx->pc = 0x5a6450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x5a6454: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x5a6454u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5a6458: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5a6458u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a645c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5A645Cu;
    {
        const bool branch_taken_0x5a645c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A645Cu;
        // 0x5a6460: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a645c) {
            ctx->pc = 0x5A6468u;
            goto label_5a6468;
        }
    }
    ctx->pc = 0x5A6464u;
    // 0x5a6464: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5a6464u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5a6468:
    // 0x5a6468: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x5A6468u;
    {
        const bool branch_taken_0x5a6468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a6468) {
            ctx->pc = 0x5A6410u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a6410;
        }
    }
    ctx->pc = 0x5A6470u;
    // 0x5a6470: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a6470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a6474: 0x16820006  bne         $s4, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A6474u;
    {
        const bool branch_taken_0x5a6474 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6474u;
        // 0x5a6478: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6474) {
            ctx->pc = 0x5A6490u;
            goto label_5a6490;
        }
    }
    ctx->pc = 0x5A647Cu;
    // 0x5a647c: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x5a647cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x5a6480: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x5a6480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5a6484: 0xc16992c  jal         func_5A64B0
    ctx->pc = 0x5A6484u;
    SET_GPR_U32(ctx, 31, 0x5A648Cu);
    ctx->pc = 0x5A6488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6484u;
    // 0x5a6488: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A64B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A64B0u, 0x5A6484u, 0x5A648Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A648Cu;
label_5a648c:
    // 0x5a648c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5a648cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5a6490:
    // 0x5a6490: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5a6490u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a6494: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5a6494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a6498: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5a6498u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a649c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5a649cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a64a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a64a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a64a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A64A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A64A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A64A4u;
        // 0x5a64a8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A64A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A64ACu;
    // 0x5a64ac: 0x0  nop
    ctx->pc = 0x5a64acu;
    // NOP
}
