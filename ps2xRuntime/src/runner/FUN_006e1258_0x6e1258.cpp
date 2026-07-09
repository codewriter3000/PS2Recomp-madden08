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

// Function: FUN_006e1258
// Address: 0x6e1258 - 0x6e1350
void FUN_006e1258_0x6e1258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1258_0x6e1258");
#endif

    switch (ctx->pc) {
        case 0x6e12c4u: goto label_6e12c4;
        case 0x6e12e4u: goto label_6e12e4;
        case 0x6e1308u: goto label_6e1308;
        case 0x6e1324u: goto label_6e1324;
        case 0x6e1334u: goto label_6e1334;
        default: break;
    }

    ctx->pc = 0x6e1258u;

    // 0x6e1258: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6e1258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6e125c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6e125cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6e1260: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6e1260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6e1264: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6e1264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6e1268: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6e1268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e126c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6e126cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6e1270: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6e1270u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1274: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6e1274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6e1278: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6e1278u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e127c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6e127cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6e1280: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6e1280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6e1284: 0x2449c8c0  addiu       $t1, $v0, -0x3740
    ctx->pc = 0x6e1284u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953152));
    // 0x6e1288: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6e1288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6e128c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6e128cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6e1290: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6e1290u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6e1294: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6e1294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6e1298: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6e1298u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8EC8CCu));
    // 0x6e129c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6e129cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e12a0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6e12a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6e12a4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6e12a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6e12a8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6e12a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6e12ac: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6e12acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6e12b0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6e12b0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8EC8CDu));
    // 0x6e12b4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6e12b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6e12b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e12b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e12bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6E12BCu;
    SET_GPR_U32(ctx, 31, 0x6E12C4u);
    ctx->pc = 0x6E12C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E12BCu;
    // 0x6e12c0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6E12BCu, 0x6E12C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E12C4u;
label_6e12c4:
    // 0x6e12c4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e12c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e12c8: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6E12C8u;
    {
        const bool branch_taken_0x6e12c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E12CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E12C8u;
        // 0x6e12cc: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e12c8) {
            ctx->pc = 0x6E1310u;
            goto label_6e1310;
        }
    }
    ctx->pc = 0x6E12D0u;
    // 0x6e12d0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6e12d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6e12d4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6e12d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e12d8: 0x24a5c8d0  addiu       $a1, $a1, -0x3730
    ctx->pc = 0x6e12d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953168));
    // 0x6e12dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6E12DCu;
    SET_GPR_U32(ctx, 31, 0x6E12E4u);
    ctx->pc = 0x6E12E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E12DCu;
    // 0x6e12e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6E12DCu, 0x6E12E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E12E4u;
label_6e12e4:
    // 0x6e12e4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x6e12e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e12e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6e12e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6e12ec: 0x24c69a58  addiu       $a2, $a2, -0x65A8
    ctx->pc = 0x6e12ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941272));
    // 0x6e12f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e12f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e12f4: 0x246300a0  addiu       $v1, $v1, 0xA0
    ctx->pc = 0x6e12f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x6e12f8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x6e12f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6e12fc: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6e12fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1300: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6E1300u;
    SET_GPR_U32(ctx, 31, 0x6E1308u);
    ctx->pc = 0x6E1304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1300u;
    // 0x6e1304: 0xafa30010  sw          $v1, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6E1300u, 0x6E1308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1308u;
label_6e1308:
    // 0x6e1308: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E1308u;
    {
        const bool branch_taken_0x6e1308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E130Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1308u;
        // 0x6e130c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1308) {
            ctx->pc = 0x6E1328u;
            goto label_6e1328;
        }
    }
    ctx->pc = 0x6E1310u;
label_6e1310:
    // 0x6e1310: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e1310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e1314: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e1314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1318: 0x24a599d0  addiu       $a1, $a1, -0x6630
    ctx->pc = 0x6e1318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941136));
    // 0x6e131c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E131Cu;
    SET_GPR_U32(ctx, 31, 0x6E1324u);
    ctx->pc = 0x6E1320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E131Cu;
    // 0x6e1320: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E131Cu, 0x6E1324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1324u;
label_6e1324:
    // 0x6e1324: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6e1324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6e1328:
    // 0x6e1328: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6e1328u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e132c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E132Cu;
    SET_GPR_U32(ctx, 31, 0x6E1334u);
    ctx->pc = 0x6E1330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E132Cu;
    // 0x6e1330: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E132Cu, 0x6E1334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1334u;
label_6e1334:
    // 0x6e1334: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6e1334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1338: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6e1338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e133c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6e133cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e1340: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6e1340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e1344: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6e1344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e1348: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1348u;
        // 0x6e134c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1350u;
}
