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

// Function: sub_006D1230
// Address: 0x6d1230 - 0x6d14d0
void sub_006D1230_0x6d1230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D1230_0x6d1230");
#endif

    switch (ctx->pc) {
        case 0x6d128cu: goto label_6d128c;
        case 0x6d129cu: goto label_6d129c;
        case 0x6d12b0u: goto label_6d12b0;
        case 0x6d12c0u: goto label_6d12c0;
        case 0x6d1300u: goto label_6d1300;
        case 0x6d1338u: goto label_6d1338;
        case 0x6d13ccu: goto label_6d13cc;
        case 0x6d13dcu: goto label_6d13dc;
        case 0x6d1408u: goto label_6d1408;
        case 0x6d141cu: goto label_6d141c;
        case 0x6d142cu: goto label_6d142c;
        case 0x6d1440u: goto label_6d1440;
        case 0x6d1458u: goto label_6d1458;
        case 0x6d148cu: goto label_6d148c;
        case 0x6d149cu: goto label_6d149c;
        default: break;
    }

    ctx->pc = 0x6d1230u;

    // 0x6d1230: 0x27bdf6f0  addiu       $sp, $sp, -0x910
    ctx->pc = 0x6d1230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964976));
    // 0x6d1234: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6d1234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6d1238: 0x7fb70890  sq          $s7, 0x890($sp)
    ctx->pc = 0x6d1238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2192), GPR_VEC(ctx, 23));
    // 0x6d123c: 0x7fb608a0  sq          $s6, 0x8A0($sp)
    ctx->pc = 0x6d123cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2208), GPR_VEC(ctx, 22));
    // 0x6d1240: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x6d1240u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1244: 0xafa50868  sw          $a1, 0x868($sp)
    ctx->pc = 0x6d1244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2152), GPR_U32(ctx, 5));
    // 0x6d1248: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x6d1248u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d124c: 0xafa6086c  sw          $a2, 0x86C($sp)
    ctx->pc = 0x6d124cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2156), GPR_U32(ctx, 6));
    // 0x6d1250: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x6d1250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6d1254: 0x7fb00900  sq          $s0, 0x900($sp)
    ctx->pc = 0x6d1254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2304), GPR_VEC(ctx, 16));
    // 0x6d1258: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d1258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d125c: 0x7fb408c0  sq          $s4, 0x8C0($sp)
    ctx->pc = 0x6d125cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2240), GPR_VEC(ctx, 20));
    // 0x6d1260: 0x24060387  addiu       $a2, $zero, 0x387
    ctx->pc = 0x6d1260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 903));
    // 0x6d1264: 0x7fb108f0  sq          $s1, 0x8F0($sp)
    ctx->pc = 0x6d1264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2288), GPR_VEC(ctx, 17));
    // 0x6d1268: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6d1268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d126c: 0x7fb208e0  sq          $s2, 0x8E0($sp)
    ctx->pc = 0x6d126cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2272), GPR_VEC(ctx, 18));
    // 0x6d1270: 0x7fb308d0  sq          $s3, 0x8D0($sp)
    ctx->pc = 0x6d1270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2256), GPR_VEC(ctx, 19));
    // 0x6d1274: 0x7fb508b0  sq          $s5, 0x8B0($sp)
    ctx->pc = 0x6d1274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2224), GPR_VEC(ctx, 21));
    // 0x6d1278: 0x7fbe0880  sq          $fp, 0x880($sp)
    ctx->pc = 0x6d1278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2176), GPR_VEC(ctx, 30));
    // 0x6d127c: 0xffbf0870  sd          $ra, 0x870($sp)
    ctx->pc = 0x6d127cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2160), GPR_U64(ctx, 31));
    // 0x6d1280: 0xafa20864  sw          $v0, 0x864($sp)
    ctx->pc = 0x6d1280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2148), GPR_U32(ctx, 2));
    // 0x6d1284: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6D1284u;
    SET_GPR_U32(ctx, 31, 0x6D128Cu);
    ctx->pc = 0x6D1288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1284u;
    // 0x6d1288: 0xafa00860  sw          $zero, 0x860($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 2144), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6D1284u, 0x6D128Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D128Cu;
label_6d128c:
    // 0x6d128c: 0x27a403f0  addiu       $a0, $sp, 0x3F0
    ctx->pc = 0x6d128cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1008));
    // 0x6d1290: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d1290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1294: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6D1294u;
    SET_GPR_U32(ctx, 31, 0x6D129Cu);
    ctx->pc = 0x6D1298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1294u;
    // 0x6d1298: 0x24060387  addiu       $a2, $zero, 0x387 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 903));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6D1294u, 0x6D129Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D129Cu;
label_6d129c:
    // 0x6d129c: 0x27a40780  addiu       $a0, $sp, 0x780
    ctx->pc = 0x6d129cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1920));
    // 0x6d12a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d12a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d12a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6d12a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d12a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6D12A8u;
    SET_GPR_U32(ctx, 31, 0x6D12B0u);
    ctx->pc = 0x6D12ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D12A8u;
    // 0x6d12ac: 0x24060081  addiu       $a2, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6D12A8u, 0x6D12B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D12B0u;
label_6d12b0:
    // 0x6d12b0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6d12b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d12b4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6d12b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d12b8: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x6D12B8u;
    SET_GPR_U32(ctx, 31, 0x6D12C0u);
    ctx->pc = 0x6D12BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D12B8u;
    // 0x6d12bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x6D12B8u, 0x6D12C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D12C0u;
label_6d12c0:
    // 0x6d12c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6d12c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d12c4: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6d12c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6d12c8: 0x24639fd8  addiu       $v1, $v1, -0x6028
    ctx->pc = 0x6d12c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942680));
    // 0x6d12cc: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x6d12ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x6d12d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d12d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d12d4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x6d12d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d12d8: 0x18a00062  blez        $a1, . + 4 + (0x62 << 2)
    ctx->pc = 0x6D12D8u;
    {
        const bool branch_taken_0x6d12d8 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x6D12DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D12D8u;
        // 0x6d12dc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d12d8) {
            ctx->pc = 0x6D1464u;
            goto label_6d1464;
        }
    }
    ctx->pc = 0x6D12E0u;
    // 0x6d12e0: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6d12e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6d12e4: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x6d12e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6d12e8: 0x2463a020  addiu       $v1, $v1, -0x5FE0
    ctx->pc = 0x6d12e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942752));
    // 0x6d12ec: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6d12ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d12f0: 0x27b50810  addiu       $s5, $sp, 0x810
    ctx->pc = 0x6d12f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 2064));
    // 0x6d12f4: 0x27be03f0  addiu       $fp, $sp, 0x3F0
    ctx->pc = 0x6d12f4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 1008));
    // 0x6d12f8: 0x839021  addu        $s2, $a0, $v1
    ctx->pc = 0x6d12f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6d12fc: 0x0  nop
    ctx->pc = 0x6d12fcu;
    // NOP
label_6d1300:
    // 0x6d1300: 0x8e510000  lw          $s1, 0x0($s2)
    ctx->pc = 0x6d1300u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x6d1304: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d1304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d1308: 0x24459690  addiu       $a1, $v0, -0x6970
    ctx->pc = 0x6d1308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940304));
    // 0x6d130c: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6d130cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6d1310: 0x2463a200  addiu       $v1, $v1, -0x5E00
    ctx->pc = 0x6d1310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943232));
    // 0x6d1314: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6d1314u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6d1318: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6d1318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6d131c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d131cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1320: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x6d1320u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6d1324: 0x27a70860  addiu       $a3, $sp, 0x860
    ctx->pc = 0x6d1324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2144));
    // 0x6d1328: 0x27a80864  addiu       $t0, $sp, 0x864
    ctx->pc = 0x6d1328u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2148));
    // 0x6d132c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x6d132cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1330: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D1330u;
    SET_GPR_U32(ctx, 31, 0x6D1338u);
    ctx->pc = 0x6D1334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1330u;
    // 0x6d1334: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D1330u, 0x6D1338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1338u;
label_6d1338:
    // 0x6d1338: 0x3c035256  lui         $v1, 0x5256
    ctx->pc = 0x6d1338u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21078 << 16));
    // 0x6d133c: 0x34634f50  ori         $v1, $v1, 0x4F50
    ctx->pc = 0x6d133cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20304);
    // 0x6d1340: 0x16030028  bne         $s0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x6D1340u;
    {
        const bool branch_taken_0x6d1340 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x6D1344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1340u;
        // 0x6d1344: 0x8fa70860  lw          $a3, 0x860($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1340) {
            ctx->pc = 0x6D13E4u;
            goto label_6d13e4;
        }
    }
    ctx->pc = 0x6D1348u;
    // 0x6d1348: 0x27a20828  addiu       $v0, $sp, 0x828
    ctx->pc = 0x6d1348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 2088));
    // 0x6d134c: 0x27a50830  addiu       $a1, $sp, 0x830
    ctx->pc = 0x6d134cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2096));
    // 0x6d1350: 0x27a60834  addiu       $a2, $sp, 0x834
    ctx->pc = 0x6d1350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2100));
    // 0x6d1354: 0x27a70838  addiu       $a3, $sp, 0x838
    ctx->pc = 0x6d1354u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2104));
    // 0x6d1358: 0x27a8083c  addiu       $t0, $sp, 0x83C
    ctx->pc = 0x6d1358u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2108));
    // 0x6d135c: 0x27a90840  addiu       $t1, $sp, 0x840
    ctx->pc = 0x6d135cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 2112));
    // 0x6d1360: 0x27aa0844  addiu       $t2, $sp, 0x844
    ctx->pc = 0x6d1360u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 2116));
    // 0x6d1364: 0x27ab0848  addiu       $t3, $sp, 0x848
    ctx->pc = 0x6d1364u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 2120));
    // 0x6d1368: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6d1368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6d136c: 0x27a3082c  addiu       $v1, $sp, 0x82C
    ctx->pc = 0x6d136cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 2092));
    // 0x6d1370: 0x27ac084c  addiu       $t4, $sp, 0x84C
    ctx->pc = 0x6d1370u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 2124));
    // 0x6d1374: 0x27ad0850  addiu       $t5, $sp, 0x850
    ctx->pc = 0x6d1374u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 2128));
    // 0x6d1378: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x6d1378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x6d137c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6d137cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6d1380: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x6d1380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x6d1384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d1384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1388: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x6d1388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x6d138c: 0x244596d0  addiu       $a1, $v0, -0x6930
    ctx->pc = 0x6d138cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940368));
    // 0x6d1390: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x6d1390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x6d1394: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6d1394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1398: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x6d1398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x6d139c: 0x27a70814  addiu       $a3, $sp, 0x814
    ctx->pc = 0x6d139cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 2068));
    // 0x6d13a0: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x6d13a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x6d13a4: 0x27a80818  addiu       $t0, $sp, 0x818
    ctx->pc = 0x6d13a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 2072));
    // 0x6d13a8: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x6d13a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x6d13ac: 0x27a9081c  addiu       $t1, $sp, 0x81C
    ctx->pc = 0x6d13acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 2076));
    // 0x6d13b0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6d13b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6d13b4: 0x27aa0820  addiu       $t2, $sp, 0x820
    ctx->pc = 0x6d13b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 2080));
    // 0x6d13b8: 0x27ab0824  addiu       $t3, $sp, 0x824
    ctx->pc = 0x6d13b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 2084));
    // 0x6d13bc: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x6d13bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x6d13c0: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x6d13c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x6d13c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D13C4u;
    SET_GPR_U32(ctx, 31, 0x6D13CCu);
    ctx->pc = 0x6D13C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D13C4u;
    // 0x6d13c8: 0xafb70058  sw          $s7, 0x58($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D13C4u, 0x6D13CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D13CCu;
label_6d13cc:
    // 0x6d13cc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6d13ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d13d0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6d13d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d13d4: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x6D13D4u;
    SET_GPR_U32(ctx, 31, 0x6D13DCu);
    ctx->pc = 0x6D13D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D13D4u;
    // 0x6d13d8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x6D13D4u, 0x6D13DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D13DCu;
label_6d13dc:
    // 0x6d13dc: 0xafa20860  sw          $v0, 0x860($sp)
    ctx->pc = 0x6d13dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2144), GPR_U32(ctx, 2));
    // 0x6d13e0: 0x8fa70860  lw          $a3, 0x860($sp)
    ctx->pc = 0x6d13e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2144)));
label_6d13e4:
    // 0x6d13e4: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6d13e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6d13e8: 0x8fab0864  lw          $t3, 0x864($sp)
    ctx->pc = 0x6d13e8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2148)));
    // 0x6d13ec: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x6d13ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d13f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d13f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d13f4: 0x24659828  addiu       $a1, $v1, -0x67D8
    ctx->pc = 0x6d13f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940712));
    // 0x6d13f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6d13f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d13fc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x6d13fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1400: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D1400u;
    SET_GPR_U32(ctx, 31, 0x6D1408u);
    ctx->pc = 0x6D1404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1400u;
    // 0x6d1404: 0x2c0502d  daddu       $t2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D1400u, 0x6D1408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1408u;
label_6d1408:
    // 0x6d1408: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d1408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d140c: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x6D140Cu;
    {
        const bool branch_taken_0x6d140c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D1410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D140Cu;
        // 0x6d1410: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d140c) {
            ctx->pc = 0x6D1448u;
            goto label_6d1448;
        }
    }
    ctx->pc = 0x6D1414u;
    // 0x6d1414: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6D1414u;
    SET_GPR_U32(ctx, 31, 0x6D141Cu);
    ctx->pc = 0x6D1418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1414u;
    // 0x6d1418: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6D1414u, 0x6D141Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D141Cu;
label_6d141c:
    // 0x6d141c: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x6D141Cu;
    {
        const bool branch_taken_0x6d141c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6d141c) {
            ctx->pc = 0x6D1420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D141Cu;
            // 0x6d1420: 0x2673ffff  addiu       $s3, $s3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D145Cu;
            goto label_6d145c;
        }
    }
    ctx->pc = 0x6D1424u;
    // 0x6d1424: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6D1424u;
    SET_GPR_U32(ctx, 31, 0x6D142Cu);
    ctx->pc = 0x6D1428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1424u;
    // 0x6d1428: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6D1424u, 0x6D142Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D142Cu;
label_6d142c:
    // 0x6d142c: 0x24060387  addiu       $a2, $zero, 0x387
    ctx->pc = 0x6d142cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 903));
    // 0x6d1430: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x6d1430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1434: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x6d1434u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6d1438: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x6D1438u;
    SET_GPR_U32(ctx, 31, 0x6D1440u);
    ctx->pc = 0x6D143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1438u;
    // 0x6d143c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6D1438u, 0x6D1440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1440u;
label_6d1440:
    // 0x6d1440: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6D1440u;
    {
        const bool branch_taken_0x6d1440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1440u;
        // 0x6d1444: 0xa3a00776  sb          $zero, 0x776($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1910), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1440) {
            ctx->pc = 0x6D1458u;
            goto label_6d1458;
        }
    }
    ctx->pc = 0x6D1448u;
label_6d1448:
    // 0x6d1448: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6d1448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d144c: 0x24459770  addiu       $a1, $v0, -0x6890
    ctx->pc = 0x6d144cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940528));
    // 0x6d1450: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D1450u;
    SET_GPR_U32(ctx, 31, 0x6D1458u);
    ctx->pc = 0x6D1454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1450u;
    // 0x6d1454: 0x24060081  addiu       $a2, $zero, 0x81 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 129));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D1450u, 0x6D1458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D1458u;
label_6d1458:
    // 0x6d1458: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x6d1458u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_6d145c:
    // 0x6d145c: 0x1660ffa8  bnez        $s3, . + 4 + (-0x58 << 2)
    ctx->pc = 0x6D145Cu;
    {
        const bool branch_taken_0x6d145c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D1460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D145Cu;
        // 0x6d1460: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d145c) {
            ctx->pc = 0x6D1300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6d1300;
        }
    }
    ctx->pc = 0x6D1464u;
label_6d1464:
    // 0x6d1464: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6D1464u;
    {
        const bool branch_taken_0x6d1464 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D1468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1464u;
        // 0x6d1468: 0x8fa40868  lw          $a0, 0x868($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1464) {
            ctx->pc = 0x6D1490u;
            goto label_6d1490;
        }
    }
    ctx->pc = 0x6D146Cu;
    // 0x6d146c: 0x8f87bfc8  lw          $a3, -0x4038($gp)
    ctx->pc = 0x6d146cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950856)));
    // 0x6d1470: 0x27a603f0  addiu       $a2, $sp, 0x3F0
    ctx->pc = 0x6d1470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1008));
    // 0x6d1474: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x6d1474u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1478: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x6d1478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6d147c: 0x24050387  addiu       $a1, $zero, 0x387
    ctx->pc = 0x6d147cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 903));
    // 0x6d1480: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6d1480u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1484: 0xc19789c  jal         func_65E270
    ctx->pc = 0x6D1484u;
    SET_GPR_U32(ctx, 31, 0x6D148Cu);
    ctx->pc = 0x6D1488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1484u;
    // 0x6d1488: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E270u, 0x6D1484u, 0x6D148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D148Cu;
label_6d148c:
    // 0x6d148c: 0x8fa40868  lw          $a0, 0x868($sp)
    ctx->pc = 0x6d148cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2152)));
label_6d1490:
    // 0x6d1490: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x6d1490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6d1494: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D1494u;
    SET_GPR_U32(ctx, 31, 0x6D149Cu);
    ctx->pc = 0x6D1498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1494u;
    // 0x6d1498: 0x8fa6086c  lw          $a2, 0x86C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 2156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D1494u, 0x6D149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D149Cu;
label_6d149c:
    // 0x6d149c: 0x7bb00900  lq          $s0, 0x900($sp)
    ctx->pc = 0x6d149cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2304)));
    // 0x6d14a0: 0x7bb108f0  lq          $s1, 0x8F0($sp)
    ctx->pc = 0x6d14a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2288)));
    // 0x6d14a4: 0x7bb208e0  lq          $s2, 0x8E0($sp)
    ctx->pc = 0x6d14a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2272)));
    // 0x6d14a8: 0x7bb308d0  lq          $s3, 0x8D0($sp)
    ctx->pc = 0x6d14a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2256)));
    // 0x6d14ac: 0x7bb408c0  lq          $s4, 0x8C0($sp)
    ctx->pc = 0x6d14acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2240)));
    // 0x6d14b0: 0x7bb508b0  lq          $s5, 0x8B0($sp)
    ctx->pc = 0x6d14b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2224)));
    // 0x6d14b4: 0x7bb608a0  lq          $s6, 0x8A0($sp)
    ctx->pc = 0x6d14b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2208)));
    // 0x6d14b8: 0x7bb70890  lq          $s7, 0x890($sp)
    ctx->pc = 0x6d14b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2192)));
    // 0x6d14bc: 0x7bbe0880  lq          $fp, 0x880($sp)
    ctx->pc = 0x6d14bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 2176)));
    // 0x6d14c0: 0xdfbf0870  ld          $ra, 0x870($sp)
    ctx->pc = 0x6d14c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2160)));
    // 0x6d14c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D14C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D14C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D14C4u;
        // 0x6d14c8: 0x27bd0910  addiu       $sp, $sp, 0x910 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D14C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D14CCu;
    // 0x6d14cc: 0x0  nop
    ctx->pc = 0x6d14ccu;
    // NOP
}
