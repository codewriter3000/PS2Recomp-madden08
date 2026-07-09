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

// Function: FUN_005df898
// Address: 0x5df898 - 0x5df9c8
void FUN_005df898_0x5df898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005df898_0x5df898");
#endif

    switch (ctx->pc) {
        case 0x5df904u: goto label_5df904;
        case 0x5df920u: goto label_5df920;
        case 0x5df93cu: goto label_5df93c;
        case 0x5df958u: goto label_5df958;
        case 0x5df97cu: goto label_5df97c;
        case 0x5df9a8u: goto label_5df9a8;
        default: break;
    }

    ctx->pc = 0x5df898u;

    // 0x5df898: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5df898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5df89c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x5df89cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x5df8a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5df8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5df8a4: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x5df8a4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x5df8a8: 0x3c110093  lui         $s1, 0x93
    ctx->pc = 0x5df8a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)147 << 16));
    // 0x5df8ac: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5df8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5df8b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5df8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5df8b4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5df8b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df8b8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5df8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5df8bc: 0x2632ee08  addiu       $s2, $s1, -0x11F8
    ctx->pc = 0x5df8bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962696));
    // 0x5df8c0: 0x8e23ee08  lw          $v1, -0x11F8($s1)
    ctx->pc = 0x5df8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x92EE08u));
    // 0x5df8c4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x5df8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df8c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5df8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5df8cc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x5df8ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df8d0: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x5DF8D0u;
    {
        const bool branch_taken_0x5df8d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF8D0u;
        // 0x5df8d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df8d0) {
            ctx->pc = 0x5DF9A8u;
            goto label_5df9a8;
        }
    }
    ctx->pc = 0x5DF8D8u;
    // 0x5df8d8: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x5df8d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5df8dc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5df8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5df8e0: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x5df8e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5df8e4: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x5df8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5df8e8: 0xa0730013  sb          $s3, 0x13($v1)
    ctx->pc = 0x5df8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 19));
    // 0x5df8ec: 0x8e22ee08  lw          $v0, -0x11F8($s1)
    ctx->pc = 0x5df8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294962696)));
    // 0x5df8f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5df8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5df8f4: 0x501818  mult        $v1, $v0, $s0
    ctx->pc = 0x5df8f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5df8f8: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x5df8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x5df8fc: 0xc17659e  jal         func_5D9678
    ctx->pc = 0x5DF8FCu;
    SET_GPR_U32(ctx, 31, 0x5DF904u);
    ctx->pc = 0x5DF900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF8FCu;
    // 0x5df900: 0xa4450008  sh          $a1, 0x8($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9678u, 0x5DF8FCu, 0x5DF904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF904u;
label_5df904:
    // 0x5df904: 0x8e23ee08  lw          $v1, -0x11F8($s1)
    ctx->pc = 0x5df904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294962696)));
    // 0x5df908: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5df908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df90c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5df90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5df910: 0x702818  mult        $a1, $v1, $s0
    ctx->pc = 0x5df910u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5df914: 0xb21821  addu        $v1, $a1, $s2
    ctx->pc = 0x5df914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x5df918: 0xc17659e  jal         func_5D9678
    ctx->pc = 0x5DF918u;
    SET_GPR_U32(ctx, 31, 0x5DF920u);
    ctx->pc = 0x5DF91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF918u;
    // 0x5df91c: 0xa462000c  sh          $v0, 0xC($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9678u, 0x5DF918u, 0x5DF920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF920u;
label_5df920:
    // 0x5df920: 0x8e23ee08  lw          $v1, -0x11F8($s1)
    ctx->pc = 0x5df920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294962696)));
    // 0x5df924: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5df924u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5df928: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5df928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5df92c: 0x702818  mult        $a1, $v1, $s0
    ctx->pc = 0x5df92cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5df930: 0xb21821  addu        $v1, $a1, $s2
    ctx->pc = 0x5df930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x5df934: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5DF934u;
    SET_GPR_U32(ctx, 31, 0x5DF93Cu);
    ctx->pc = 0x5DF938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF934u;
    // 0x5df938: 0xa4620010  sh          $v0, 0x10($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 16), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5DF934u, 0x5DF93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF93Cu;
label_5df93c:
    // 0x5df93c: 0x8e23ee08  lw          $v1, -0x11F8($s1)
    ctx->pc = 0x5df93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294962696)));
    // 0x5df940: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5df940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df944: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5df944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5df948: 0x702818  mult        $a1, $v1, $s0
    ctx->pc = 0x5df948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5df94c: 0xb21821  addu        $v1, $a1, $s2
    ctx->pc = 0x5df94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x5df950: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x5DF950u;
    SET_GPR_U32(ctx, 31, 0x5DF958u);
    ctx->pc = 0x5DF954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF950u;
    // 0x5df954: 0xa0620015  sb          $v0, 0x15($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x5DF950u, 0x5DF958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF958u;
label_5df958:
    // 0x5df958: 0x8e23ee08  lw          $v1, -0x11F8($s1)
    ctx->pc = 0x5df958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294962696)));
    // 0x5df95c: 0x3c044d53  lui         $a0, 0x4D53
    ctx->pc = 0x5df95cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19795 << 16));
    // 0x5df960: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5df960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5df964: 0x34845347  ori         $a0, $a0, 0x5347
    ctx->pc = 0x5df964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21319);
    // 0x5df968: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5df968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5df96c: 0x703018  mult        $a2, $v1, $s0
    ctx->pc = 0x5df96cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x5df970: 0xd21821  addu        $v1, $a2, $s2
    ctx->pc = 0x5df970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x5df974: 0xc1936ca  jal         func_64DB28
    ctx->pc = 0x5DF974u;
    SET_GPR_U32(ctx, 31, 0x5DF97Cu);
    ctx->pc = 0x5DF978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF974u;
    // 0x5df978: 0xa0620016  sb          $v0, 0x16($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DB28u, 0x5DF974u, 0x5DF97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF97Cu;
label_5df97c:
    // 0x5df97c: 0x2e630002  sltiu       $v1, $s3, 0x2
    ctx->pc = 0x5df97cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5df980: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DF980u;
    {
        const bool branch_taken_0x5df980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF980u;
        // 0x5df984: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df980) {
            ctx->pc = 0x5DF998u;
            goto label_5df998;
        }
    }
    ctx->pc = 0x5DF988u;
    // 0x5df988: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x5df988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x5df98c: 0x2443f130  addiu       $v1, $v0, -0xED0
    ctx->pc = 0x5df98cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963504));
    // 0x5df990: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5DF990u;
    {
        const bool branch_taken_0x5df990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DF994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF990u;
        // 0x5df994: 0xa0640020  sb          $a0, 0x20($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5df990) {
            ctx->pc = 0x5DF9A0u;
            goto label_5df9a0;
        }
    }
    ctx->pc = 0x5DF998u;
label_5df998:
    // 0x5df998: 0x2443f130  addiu       $v1, $v0, -0xED0
    ctx->pc = 0x5df998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963504));
    // 0x5df99c: 0xa0730020  sb          $s3, 0x20($v1)
    ctx->pc = 0x5df99cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32), (uint8_t)GPR_U32(ctx, 19));
label_5df9a0:
    // 0x5df9a0: 0xc190570  jal         func_6415C0
    ctx->pc = 0x5DF9A0u;
    SET_GPR_U32(ctx, 31, 0x5DF9A8u);
    ctx->pc = 0x5DF9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DF9A0u;
    // 0x5df9a4: 0x2444f130  addiu       $a0, $v0, -0xED0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6415C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6415C0u, 0x5DF9A0u, 0x5DF9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DF9A8u;
label_5df9a8:
    // 0x5df9a8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5df9a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5df9ac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5df9acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5df9b0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5df9b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5df9b4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5df9b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5df9b8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5df9b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5df9bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5df9bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5df9c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5DF9C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DF9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DF9C0u;
        // 0x5df9c4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DF9C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DF9C8u;
}
