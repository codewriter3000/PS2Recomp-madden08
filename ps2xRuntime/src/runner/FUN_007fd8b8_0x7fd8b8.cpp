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

// Function: FUN_007fd8b8
// Address: 0x7fd8b8 - 0x7fdd08
void FUN_007fd8b8_0x7fd8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fd8b8_0x7fd8b8");
#endif

    switch (ctx->pc) {
        case 0x7fd918u: goto label_7fd918;
        case 0x7fd950u: goto label_7fd950;
        case 0x7fd9e0u: goto label_7fd9e0;
        case 0x7fda94u: goto label_7fda94;
        case 0x7fdabcu: goto label_7fdabc;
        case 0x7fdafcu: goto label_7fdafc;
        case 0x7fdb1cu: goto label_7fdb1c;
        case 0x7fdb40u: goto label_7fdb40;
        case 0x7fdb68u: goto label_7fdb68;
        case 0x7fdb88u: goto label_7fdb88;
        case 0x7fdbd4u: goto label_7fdbd4;
        case 0x7fdc0cu: goto label_7fdc0c;
        case 0x7fdc24u: goto label_7fdc24;
        case 0x7fdc48u: goto label_7fdc48;
        case 0x7fdc70u: goto label_7fdc70;
        case 0x7fdcb0u: goto label_7fdcb0;
        default: break;
    }

    ctx->pc = 0x7fd8b8u;

    // 0x7fd8b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7fd8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7fd8bc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7fd8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7fd8c0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7fd8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7fd8c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7fd8c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd8c8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7fd8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7fd8cc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x7fd8ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x7fd8d0: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x7fd8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x7fd8d4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7fd8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7fd8d8: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x7fd8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x7fd8dc: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x7fd8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x7fd8e0: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x7fd8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7fd8e4: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x7fd8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7fd8e8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x7fd8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd8ec: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x7fd8ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd8f0: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x7fd8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7fd8f4: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x7fd8f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fd8f8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x7fd8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x7fd8fc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x7fd8fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7fd900: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7FD900u;
    {
        const bool branch_taken_0x7fd900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD900u;
        // 0x7fd904: 0xafa30054  sw          $v1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd900) {
            ctx->pc = 0x7FD92Cu;
            goto label_7fd92c;
        }
    }
    ctx->pc = 0x7FD908u;
    // 0x7fd908: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7fd908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7fd90c: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x7fd90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7fd910: 0xc2012a4  jal         func_804A90
    ctx->pc = 0x7FD910u;
    SET_GPR_U32(ctx, 31, 0x7FD918u);
    ctx->pc = 0x7FD914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD910u;
    // 0x7fd914: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x7FD910u, 0x7FD918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD918u;
label_7fd918:
    // 0x7fd918: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fd918u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd91c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x7fd91cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7fd920: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fd920u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd924: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7FD924u;
    {
        const bool branch_taken_0x7fd924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD924u;
        // 0x7fd928: 0xa0830030  sb          $v1, 0x30($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 48), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd924) {
            ctx->pc = 0x7FD95Cu;
            goto label_7fd95c;
        }
    }
    ctx->pc = 0x7FD92Cu;
label_7fd92c:
    // 0x7fd92c: 0x93a50004  lbu         $a1, 0x4($sp)
    ctx->pc = 0x7fd92cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fd930: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7fd930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7fd934: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x7fd934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7fd938: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x7fd938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7fd93c: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x7fd93cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7fd940: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7fd940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7fd944: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7fd944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7fd948: 0xc1fdd66  jal         func_7F7598
    ctx->pc = 0x7FD948u;
    SET_GPR_U32(ctx, 31, 0x7FD950u);
    ctx->pc = 0x7FD94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD948u;
    // 0x7fd94c: 0x24a5003c  addiu       $a1, $a1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FD948u, 0x7FD950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD950u;
label_7fd950:
    // 0x7fd950: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fd950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd954: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fd954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd958: 0xa0600030  sb          $zero, 0x30($v1)
    ctx->pc = 0x7fd958u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 0));
label_7fd95c:
    // 0x7fd95c: 0x162000e2  bnez        $s1, . + 4 + (0xE2 << 2)
    ctx->pc = 0x7FD95Cu;
    {
        const bool branch_taken_0x7fd95c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FD960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD95Cu;
        // 0x7fd960: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd95c) {
            ctx->pc = 0x7FDCE8u;
            goto label_7fdce8;
        }
    }
    ctx->pc = 0x7FD964u;
    // 0x7fd964: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fd964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd968: 0xa0600031  sb          $zero, 0x31($v1)
    ctx->pc = 0x7fd968u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x7fd96c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fd96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd970: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x7fd970u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
    // 0x7fd974: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fd974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd978: 0xa0600033  sb          $zero, 0x33($v1)
    ctx->pc = 0x7fd978u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 51), (uint8_t)GPR_U32(ctx, 0));
    // 0x7fd97c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fd97cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd980: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x7fd980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7fd984: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x7fd984u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x7fd988: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fd988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd98c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7fd98cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x7fd990: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fd990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd994: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x7fd994u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x7fd998: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fd998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd99c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7fd99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fd9a0: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x7fd9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x7fd9a4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fd9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd9a8: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x7fd9a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fd9ac: 0xa0620039  sb          $v0, 0x39($v1)
    ctx->pc = 0x7fd9acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 57), (uint8_t)GPR_U32(ctx, 2));
    // 0x7fd9b0: 0x93a20005  lbu         $v0, 0x5($sp)
    ctx->pc = 0x7fd9b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x7fd9b4: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fd9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd9b8: 0xa0820038  sb          $v0, 0x38($a0)
    ctx->pc = 0x7fd9b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x7fd9bc: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fd9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd9c0: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x7fd9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x7fd9c4: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x7fd9c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fd9c8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7fd9c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7fd9cc: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7FD9CCu;
    {
        const bool branch_taken_0x7fd9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD9CCu;
        // 0x7fd9d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd9cc) {
            ctx->pc = 0x7FDA74u;
            goto label_7fda74;
        }
    }
    ctx->pc = 0x7FD9D4u;
    // 0x7fd9d4: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x7fd9d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7fd9d8: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x7fd9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7fd9dc: 0x0  nop
    ctx->pc = 0x7fd9dcu;
    // NOP
label_7fd9e0:
    // 0x7fd9e0: 0xc72818  mult        $a1, $a2, $a3
    ctx->pc = 0x7fd9e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7fd9e4: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x7fd9e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x7fd9e8: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x7fd9e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x7fd9ec: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x7fd9ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd9f0: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x7fd9f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd9f4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x7fd9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x7fd9f8: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fd9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fd9fc: 0x93a40014  lbu         $a0, 0x14($sp)
    ctx->pc = 0x7fd9fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x7fda00: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x7fda00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7fda04: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x7fda04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x7fda08: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7fda08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7fda0c: 0xa0640042  sb          $a0, 0x42($v1)
    ctx->pc = 0x7fda0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 66), (uint8_t)GPR_U32(ctx, 4));
    // 0x7fda10: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fda10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fda14: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x7fda14u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fda18: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7fda18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7fda1c: 0xa0440041  sb          $a0, 0x41($v0)
    ctx->pc = 0x7fda1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 65), (uint8_t)GPR_U32(ctx, 4));
    // 0x7fda20: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x7fda20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fda24: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x7fda24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7fda28: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x7fda28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x7fda2c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x7fda2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7fda30: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x7fda30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x7fda34: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7fda34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fda38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FDA38u;
    {
        const bool branch_taken_0x7fda38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDA38u;
        // 0x7fda3c: 0x8fa30050  lw          $v1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fda38) {
            ctx->pc = 0x7FDA4Cu;
            goto label_7fda4c;
        }
    }
    ctx->pc = 0x7FDA40u;
    // 0x7fda40: 0x90620030  lbu         $v0, 0x30($v1)
    ctx->pc = 0x7fda40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x7fda44: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7fda44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7fda48: 0xa0620030  sb          $v0, 0x30($v1)
    ctx->pc = 0x7fda48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 2));
label_7fda4c:
    // 0x7fda4c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fda4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fda50: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x7fda50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7fda54: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x7fda54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7fda58: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x7fda58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7fda5c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7fda5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7fda60: 0xac64003c  sw          $a0, 0x3C($v1)
    ctx->pc = 0x7fda60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 4));
    // 0x7fda64: 0x93a20004  lbu         $v0, 0x4($sp)
    ctx->pc = 0x7fda64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fda68: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x7fda68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7fda6c: 0x1440ffdc  bnez        $v0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x7FDA6Cu;
    {
        const bool branch_taken_0x7fda6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDA6Cu;
        // 0x7fda70: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fda6c) {
            ctx->pc = 0x7FD9E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fd9e0;
        }
    }
    ctx->pc = 0x7FDA74u;
label_7fda74:
    // 0x7fda74: 0x93a30006  lbu         $v1, 0x6($sp)
    ctx->pc = 0x7fda74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x7fda78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7fda78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fda7c: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7FDA7Cu;
    {
        const bool branch_taken_0x7fda7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FDA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDA7Cu;
        // 0x7fda80: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fda7c) {
            ctx->pc = 0x7FDAC0u;
            goto label_7fdac0;
        }
    }
    ctx->pc = 0x7FDA84u;
    // 0x7fda84: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x7fda84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7fda88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7fda88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fda8c: 0xc1ff5d8  jal         func_7FD760
    ctx->pc = 0x7FDA8Cu;
    SET_GPR_U32(ctx, 31, 0x7FDA94u);
    ctx->pc = 0x7FDA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDA8Cu;
    // 0x7fda90: 0x27a60054  addiu       $a2, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FD760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FD760u, 0x7FDA8Cu, 0x7FDA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDA94u;
label_7fda94:
    // 0x7fda94: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fda94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fda98: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x7FDA98u;
    {
        const bool branch_taken_0x7fda98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDA98u;
        // 0x7fda9c: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fda98) {
            ctx->pc = 0x7FDB08u;
            goto label_7fdb08;
        }
    }
    ctx->pc = 0x7FDAA0u;
    // 0x7fdaa0: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7fdaa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fdaa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7fdaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fdaa8: 0x27a60058  addiu       $a2, $sp, 0x58
    ctx->pc = 0x7fdaa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x7fdaac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7fdaacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fdab0: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x7fdab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x7fdab4: 0xc201894  jal         func_806250
    ctx->pc = 0x7FDAB4u;
    SET_GPR_U32(ctx, 31, 0x7FDABCu);
    ctx->pc = 0x7FDAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDAB4u;
    // 0x7fdab8: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806250u, 0x7FDAB4u, 0x7FDABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDABCu;
label_7fdabc:
    // 0x7fdabc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fdabcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7fdac0:
    // 0x7fdac0: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x7FDAC0u;
    {
        const bool branch_taken_0x7fdac0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDAC0u;
        // 0x7fdac4: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdac0) {
            ctx->pc = 0x7FDB08u;
            goto label_7fdb08;
        }
    }
    ctx->pc = 0x7FDAC8u;
    // 0x7fdac8: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x7fdac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7fdacc: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x7fdaccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7fdad0: 0x93a60004  lbu         $a2, 0x4($sp)
    ctx->pc = 0x7fdad0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fdad4: 0x94470042  lhu         $a3, 0x42($v0)
    ctx->pc = 0x7fdad4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 66)));
    // 0x7fdad8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7fdad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7fdadc: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x7fdadcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7fdae0: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fdae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fdae4: 0x24e70005  addiu       $a3, $a3, 0x5
    ctx->pc = 0x7fdae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5));
    // 0x7fdae8: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x7fdae8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x7fdaec: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x7fdaecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x7fdaf0: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x7fdaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7fdaf4: 0xc20122e  jal         func_8048B8
    ctx->pc = 0x7FDAF4u;
    SET_GPR_U32(ctx, 31, 0x7FDAFCu);
    ctx->pc = 0x7FDAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDAF4u;
    // 0x7fdaf8: 0x30e7ffff  andi        $a3, $a3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8048B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8048B8u, 0x7FDAF4u, 0x7FDAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDAFCu;
label_7fdafc:
    // 0x7fdafc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fdafcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fdb00: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x7FDB00u;
    {
        const bool branch_taken_0x7fdb00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDB00u;
        // 0x7fdb04: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdb00) {
            ctx->pc = 0x7FDB74u;
            goto label_7fdb74;
        }
    }
    ctx->pc = 0x7FDB08u;
label_7fdb08:
    // 0x7fdb08: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x7fdb08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7fdb0c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FDB0Cu;
    {
        const bool branch_taken_0x7fdb0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDB0Cu;
        // 0x7fdb10: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdb0c) {
            ctx->pc = 0x7FDB28u;
            goto label_7fdb28;
        }
    }
    ctx->pc = 0x7FDB14u;
    // 0x7fdb14: 0xc201a3e  jal         func_8068F8
    ctx->pc = 0x7FDB14u;
    SET_GPR_U32(ctx, 31, 0x7FDB1Cu);
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x7FDB14u, 0x7FDB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDB1Cu;
label_7fdb1c:
    // 0x7fdb1c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fdb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fdb20: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7fdb20u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x7fdb24: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7fdb24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_7fdb28:
    // 0x7fdb28: 0x90a20030  lbu         $v0, 0x30($a1)
    ctx->pc = 0x7fdb28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x7fdb2c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7fdb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7fdb30: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FDB30u;
    {
        const bool branch_taken_0x7fdb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDB30u;
        // 0x7fdb34: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdb30) {
            ctx->pc = 0x7FDB48u;
            goto label_7fdb48;
        }
    }
    ctx->pc = 0x7FDB38u;
    // 0x7fdb38: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x7FDB38u;
    SET_GPR_U32(ctx, 31, 0x7FDB40u);
    ctx->pc = 0x7FDB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDB38u;
    // 0x7fdb3c: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x7FDB38u, 0x7FDB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDB40u;
label_7fdb40:
    // 0x7fdb40: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7FDB40u;
    {
        const bool branch_taken_0x7fdb40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDB40u;
        // 0x7fdb44: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdb40) {
            ctx->pc = 0x7FDB6Cu;
            goto label_7fdb6c;
        }
    }
    ctx->pc = 0x7FDB48u;
label_7fdb48:
    // 0x7fdb48: 0x93a60004  lbu         $a2, 0x4($sp)
    ctx->pc = 0x7fdb48u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fdb4c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7fdb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7fdb50: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x7fdb50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7fdb54: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x7fdb54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7fdb58: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7fdb58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7fdb5c: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7fdb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7fdb60: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FDB60u;
    SET_GPR_U32(ctx, 31, 0x7FDB68u);
    ctx->pc = 0x7FDB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDB60u;
    // 0x7fdb64: 0x24c6003c  addiu       $a2, $a2, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FDB60u, 0x7FDB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDB68u;
label_7fdb68:
    // 0x7fdb68: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x7fdb68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
label_7fdb6c:
    // 0x7fdb6c: 0x1620005e  bnez        $s1, . + 4 + (0x5E << 2)
    ctx->pc = 0x7FDB6Cu;
    {
        const bool branch_taken_0x7fdb6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDB6Cu;
        // 0x7fdb70: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdb6c) {
            ctx->pc = 0x7FDCE8u;
            goto label_7fdce8;
        }
    }
    ctx->pc = 0x7FDB74u;
label_7fdb74:
    // 0x7fdb74: 0x8fa50058  lw          $a1, 0x58($sp)
    ctx->pc = 0x7fdb74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7fdb78: 0x94a20044  lhu         $v0, 0x44($a1)
    ctx->pc = 0x7fdb78u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x7fdb7c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7FDB7Cu;
    {
        const bool branch_taken_0x7fdb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDB7Cu;
        // 0x7fdb80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdb7c) {
            ctx->pc = 0x7FDBF8u;
            goto label_7fdbf8;
        }
    }
    ctx->pc = 0x7FDB84u;
    // 0x7fdb84: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x7fdb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_7fdb88:
    // 0x7fdb88: 0x8ca40024  lw          $a0, 0x24($a1)
    ctx->pc = 0x7fdb88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x7fdb8c: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x7fdb8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7fdb90: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x7fdb90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x7fdb94: 0x428c2  srl         $a1, $a0, 3
    ctx->pc = 0x7fdb94u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x7fdb98: 0x30840007  andi        $a0, $a0, 0x7
    ctx->pc = 0x7fdb98u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x7fdb9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7fdb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7fdba0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7fdba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7fdba4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7fdba4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7fdba8: 0x821007  srav        $v0, $v0, $a0
    ctx->pc = 0x7fdba8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x7fdbac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7fdbacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7fdbb0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7FDBB0u;
    {
        const bool branch_taken_0x7fdbb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDBB0u;
        // 0x7fdbb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdbb0) {
            ctx->pc = 0x7FDBBCu;
            goto label_7fdbbc;
        }
    }
    ctx->pc = 0x7FDBB8u;
    // 0x7fdbb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7fdbb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7fdbbc:
    // 0x7fdbbc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7fdbbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7fdbc0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7FDBC0u;
    {
        const bool branch_taken_0x7fdbc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDBC0u;
        // 0x7fdbc4: 0x8fa50058  lw          $a1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdbc0) {
            ctx->pc = 0x7FDBE0u;
            goto label_7fdbe0;
        }
    }
    ctx->pc = 0x7FDBC8u;
    // 0x7fdbc8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fdbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fdbcc: 0xc200f5e  jal         func_803D78
    ctx->pc = 0x7FDBCCu;
    SET_GPR_U32(ctx, 31, 0x7FDBD4u);
    ctx->pc = 0x7FDBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDBCCu;
    // 0x7fdbd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803D78u, 0x7FDBCCu, 0x7FDBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDBD4u;
label_7fdbd4:
    // 0x7fdbd4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7fdbd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fdbd8: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FDBD8u;
    {
        const bool branch_taken_0x7fdbd8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDBD8u;
        // 0x7fdbdc: 0x8fa50058  lw          $a1, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdbd8) {
            ctx->pc = 0x7FDC00u;
            goto label_7fdc00;
        }
    }
    ctx->pc = 0x7FDBE0u;
label_7fdbe0:
    // 0x7fdbe0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7fdbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7fdbe4: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x7fdbe4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x7fdbe8: 0x94a20044  lhu         $v0, 0x44($a1)
    ctx->pc = 0x7fdbe8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x7fdbec: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7fdbecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7fdbf0: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x7FDBF0u;
    {
        const bool branch_taken_0x7fdbf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fdbf0) {
            ctx->pc = 0x7FDBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FDBF0u;
            // 0x7fdbf4: 0x8ca20020  lw          $v0, 0x20($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FDB88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fdb88;
        }
    }
    ctx->pc = 0x7FDBF8u;
label_7fdbf8:
    // 0x7fdbf8: 0x52200020  beql        $s1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x7FDBF8u;
    {
        const bool branch_taken_0x7fdbf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fdbf8) {
            ctx->pc = 0x7FDBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FDBF8u;
            // 0x7fdbfc: 0x8fa40058  lw          $a0, 0x58($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FDC7Cu;
            goto label_7fdc7c;
        }
    }
    ctx->pc = 0x7FDC00u;
label_7fdc00:
    // 0x7fdc00: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fdc00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fdc04: 0xc201270  jal         func_8049C0
    ctx->pc = 0x7FDC04u;
    SET_GPR_U32(ctx, 31, 0x7FDC0Cu);
    ctx->pc = 0x7FDC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDC04u;
    // 0x7fdc08: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8049C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8049C0u, 0x7FDC04u, 0x7FDC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDC0Cu;
label_7fdc0c:
    // 0x7fdc0c: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fdc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fdc10: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x7fdc10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7fdc14: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FDC14u;
    {
        const bool branch_taken_0x7fdc14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDC14u;
        // 0x7fdc18: 0x8fa50050  lw          $a1, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdc14) {
            ctx->pc = 0x7FDC30u;
            goto label_7fdc30;
        }
    }
    ctx->pc = 0x7FDC1Cu;
    // 0x7fdc1c: 0xc201a3e  jal         func_8068F8
    ctx->pc = 0x7FDC1Cu;
    SET_GPR_U32(ctx, 31, 0x7FDC24u);
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x7FDC1Cu, 0x7FDC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDC24u;
label_7fdc24:
    // 0x7fdc24: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fdc24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fdc28: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7fdc28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x7fdc2c: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x7fdc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_7fdc30:
    // 0x7fdc30: 0x90a20030  lbu         $v0, 0x30($a1)
    ctx->pc = 0x7fdc30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x7fdc34: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7fdc34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x7fdc38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7FDC38u;
    {
        const bool branch_taken_0x7fdc38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDC38u;
        // 0x7fdc3c: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdc38) {
            ctx->pc = 0x7FDC50u;
            goto label_7fdc50;
        }
    }
    ctx->pc = 0x7FDC40u;
    // 0x7fdc40: 0xc2012ee  jal         func_804BB8
    ctx->pc = 0x7FDC40u;
    SET_GPR_U32(ctx, 31, 0x7FDC48u);
    ctx->pc = 0x7FDC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDC40u;
    // 0x7fdc44: 0x2484d6a0  addiu       $a0, $a0, -0x2960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804BB8u, 0x7FDC40u, 0x7FDC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDC48u;
label_7fdc48:
    // 0x7fdc48: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7FDC48u;
    {
        const bool branch_taken_0x7fdc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fdc48) {
            ctx->pc = 0x7FDC70u;
            goto label_7fdc70;
        }
    }
    ctx->pc = 0x7FDC50u;
label_7fdc50:
    // 0x7fdc50: 0x93a60004  lbu         $a2, 0x4($sp)
    ctx->pc = 0x7fdc50u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fdc54: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7fdc54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7fdc58: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x7fdc58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x7fdc5c: 0xc33018  mult        $a2, $a2, $v1
    ctx->pc = 0x7fdc5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7fdc60: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7fdc60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7fdc64: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x7fdc64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7fdc68: 0xc1fdda8  jal         func_7F76A0
    ctx->pc = 0x7FDC68u;
    SET_GPR_U32(ctx, 31, 0x7FDC70u);
    ctx->pc = 0x7FDC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FDC68u;
    // 0x7fdc6c: 0x24c6003c  addiu       $a2, $a2, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76A0u, 0x7FDC68u, 0x7FDC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FDC70u;
label_7fdc70:
    // 0x7fdc70: 0x1620001d  bnez        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x7FDC70u;
    {
        const bool branch_taken_0x7fdc70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDC70u;
        // 0x7fdc74: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdc70) {
            ctx->pc = 0x7FDCE8u;
            goto label_7fdce8;
        }
    }
    ctx->pc = 0x7FDC78u;
    // 0x7fdc78: 0x8fa40058  lw          $a0, 0x58($sp)
    ctx->pc = 0x7fdc78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
label_7fdc7c:
    // 0x7fdc7c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7fdc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7fdc80: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FDC80u;
    {
        const bool branch_taken_0x7fdc80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDC80u;
        // 0x7fdc84: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdc80) {
            ctx->pc = 0x7FDC90u;
            goto label_7fdc90;
        }
    }
    ctx->pc = 0x7FDC88u;
    // 0x7fdc88: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x7FDC88u;
    {
        const bool branch_taken_0x7fdc88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FDC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDC88u;
        // 0x7fdc8c: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdc88) {
            ctx->pc = 0x7FDCDCu;
            goto label_7fdcdc;
        }
    }
    ctx->pc = 0x7FDC90u;
label_7fdc90:
    // 0x7fdc90: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x7fdc90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x7fdc94: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fdc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fdc98: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fdc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fdc9c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7fdc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7fdca0: 0x5080000e  beql        $a0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7FDCA0u;
    {
        const bool branch_taken_0x7fdca0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fdca0) {
            ctx->pc = 0x7FDCA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FDCA0u;
            // 0x7fdca4: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FDCDCu;
            goto label_7fdcdc;
        }
    }
    ctx->pc = 0x7FDCA8u;
    // 0x7fdca8: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x7fdca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fdcac: 0x0  nop
    ctx->pc = 0x7fdcacu;
    // NOP
label_7fdcb0:
    // 0x7fdcb0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7fdcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7fdcb4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7fdcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7fdcb8: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x7fdcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x7fdcbc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fdcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fdcc0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7fdcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7fdcc4: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7fdcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fdcc8: 0x1480fff9  bnez        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7FDCC8u;
    {
        const bool branch_taken_0x7fdcc8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FDCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDCC8u;
        // 0x7fdccc: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fdcc8) {
            ctx->pc = 0x7FDCB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7fdcb0;
        }
    }
    ctx->pc = 0x7FDCD0u;
    // 0x7fdcd0: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x7fdcd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fdcd4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7fdcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7fdcd8: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x7fdcd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_7fdcdc:
    // 0x7fdcdc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x7fdcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fdce0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7fdce0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x7fdce4: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x7fdce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_7fdce8:
    // 0x7fdce8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7fdce8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fdcec: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7fdcecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7fdcf0: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x7fdcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x7fdcf4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7fdcf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7fdcf8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7fdcf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7fdcfc: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x7fdcfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fdd00: 0x3e00008  jr          $ra
    ctx->pc = 0x7FDD00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FDD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FDD00u;
        // 0x7fdd04: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FDD00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FDD08u;
}
