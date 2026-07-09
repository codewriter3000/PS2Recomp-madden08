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

// Function: FUN_00636310
// Address: 0x636310 - 0x6367b0
void FUN_00636310_0x636310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00636310_0x636310");
#endif

    switch (ctx->pc) {
        case 0x636360u: goto label_636360;
        case 0x63638cu: goto label_63638c;
        case 0x63639cu: goto label_63639c;
        case 0x6363c4u: goto label_6363c4;
        case 0x636404u: goto label_636404;
        case 0x636478u: goto label_636478;
        case 0x6366a4u: goto label_6366a4;
        case 0x6366f4u: goto label_6366f4;
        case 0x636740u: goto label_636740;
        case 0x636750u: goto label_636750;
        case 0x63677cu: goto label_63677c;
        default: break;
    }

    ctx->pc = 0x636310u;

    // 0x636310: 0x27bde670  addiu       $sp, $sp, -0x1990
    ctx->pc = 0x636310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294960752));
    // 0x636314: 0x7fb61920  sq          $s6, 0x1920($sp)
    ctx->pc = 0x636314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6432), GPR_VEC(ctx, 22));
    // 0x636318: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x636318u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63631c: 0xafa518dc  sw          $a1, 0x18DC($sp)
    ctx->pc = 0x63631cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6364), GPR_U32(ctx, 5));
    // 0x636320: 0x7fb71910  sq          $s7, 0x1910($sp)
    ctx->pc = 0x636320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6416), GPR_VEC(ctx, 23));
    // 0x636324: 0x3c04008c  lui         $a0, 0x8C
    ctx->pc = 0x636324u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)140 << 16));
    // 0x636328: 0x7fb01980  sq          $s0, 0x1980($sp)
    ctx->pc = 0x636328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6528), GPR_VEC(ctx, 16));
    // 0x63632c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x63632cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636330: 0x7fb21960  sq          $s2, 0x1960($sp)
    ctx->pc = 0x636330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6496), GPR_VEC(ctx, 18));
    // 0x636334: 0x24842e08  addiu       $a0, $a0, 0x2E08
    ctx->pc = 0x636334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11784));
    // 0x636338: 0x7fbe1900  sq          $fp, 0x1900($sp)
    ctx->pc = 0x636338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6400), GPR_VEC(ctx, 30));
    // 0x63633c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x63633cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x636340: 0x7fb11970  sq          $s1, 0x1970($sp)
    ctx->pc = 0x636340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6512), GPR_VEC(ctx, 17));
    // 0x636344: 0x7fb31950  sq          $s3, 0x1950($sp)
    ctx->pc = 0x636344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6480), GPR_VEC(ctx, 19));
    // 0x636348: 0x7fb41940  sq          $s4, 0x1940($sp)
    ctx->pc = 0x636348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6464), GPR_VEC(ctx, 20));
    // 0x63634c: 0x7fb51930  sq          $s5, 0x1930($sp)
    ctx->pc = 0x63634cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 6448), GPR_VEC(ctx, 21));
    // 0x636350: 0xffbf18f0  sd          $ra, 0x18F0($sp)
    ctx->pc = 0x636350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 6384), GPR_U64(ctx, 31));
    // 0x636354: 0xafa718e0  sw          $a3, 0x18E0($sp)
    ctx->pc = 0x636354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6368), GPR_U32(ctx, 7));
    // 0x636358: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x636358u;
    SET_GPR_U32(ctx, 31, 0x636360u);
    ctx->pc = 0x63635Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636358u;
    // 0x63635c: 0xafa018d8  sw          $zero, 0x18D8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 6360), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x636358u, 0x636360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636360u;
label_636360:
    // 0x636360: 0x8fa418dc  lw          $a0, 0x18DC($sp)
    ctx->pc = 0x636360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6364)));
    // 0x636364: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x636364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x636368: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x636368u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63636c: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x63636cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x636370: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x636370u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x636374: 0x24429018  addiu       $v0, $v0, -0x6FE8
    ctx->pc = 0x636374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938648));
    // 0x636378: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x636378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63637c: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x63637cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x636380: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x636380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x636384: 0xc1fe832  jal         func_7FA0C8
    ctx->pc = 0x636384u;
    SET_GPR_U32(ctx, 31, 0x63638Cu);
    ctx->pc = 0x636388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636384u;
    // 0x636388: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA0C8u, 0x636384u, 0x63638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63638Cu;
label_63638c:
    // 0x63638c: 0x2c5e0001  sltiu       $fp, $v0, 0x1
    ctx->pc = 0x63638cu;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x636390: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x636390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636394: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x636394u;
    SET_GPR_U32(ctx, 31, 0x63639Cu);
    ctx->pc = 0x636398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636394u;
    // 0x636398: 0x27a518d0  addiu       $a1, $sp, 0x18D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 6352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x636394u, 0x63639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63639Cu;
label_63639c:
    // 0x63639c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x63639cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6363a0: 0x1640001c  bnez        $s2, . + 4 + (0x1C << 2)
    ctx->pc = 0x6363A0u;
    {
        const bool branch_taken_0x6363a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6363A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6363A0u;
        // 0x6363a4: 0xafa018d4  sw          $zero, 0x18D4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 6356), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6363a0) {
            ctx->pc = 0x636414u;
            goto label_636414;
        }
    }
    ctx->pc = 0x6363A8u;
    // 0x6363a8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6363a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6363ac: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x6363acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x6363b0: 0xafa218d4  sw          $v0, 0x18D4($sp)
    ctx->pc = 0x6363b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6356), GPR_U32(ctx, 2));
    // 0x6363b4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6363b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6363b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6363b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6363bc: 0xc1fe7be  jal         func_7F9EF8
    ctx->pc = 0x6363BCu;
    SET_GPR_U32(ctx, 31, 0x6363C4u);
    ctx->pc = 0x6363C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6363BCu;
    // 0x6363c0: 0x27a718d4  addiu       $a3, $sp, 0x18D4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 6356));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9EF8u, 0x6363BCu, 0x6363C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6363C4u;
label_6363c4:
    // 0x6363c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6363c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6363c8: 0x16400013  bnez        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x6363C8u;
    {
        const bool branch_taken_0x6363c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6363CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6363C8u;
        // 0x6363cc: 0x8fa218d4  lw          $v0, 0x18D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6363c8) {
            ctx->pc = 0x636418u;
            goto label_636418;
        }
    }
    ctx->pc = 0x6363D0u;
    // 0x6363d0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6363d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6363d4: 0x12c20010  beq         $s6, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6363D4u;
    {
        const bool branch_taken_0x6363d4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x6363D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6363D4u;
        // 0x6363d8: 0x8fa218d4  lw          $v0, 0x18D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6363d4) {
            ctx->pc = 0x636418u;
            goto label_636418;
        }
    }
    ctx->pc = 0x6363DCu;
    // 0x6363dc: 0x17c0000e  bnez        $fp, . + 4 + (0xE << 2)
    ctx->pc = 0x6363DCu;
    {
        const bool branch_taken_0x6363dc = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x6363E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6363DCu;
        // 0x6363e0: 0x8fa718d4  lw          $a3, 0x18D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6363dc) {
            ctx->pc = 0x636418u;
            goto label_636418;
        }
    }
    ctx->pc = 0x6363E4u;
    // 0x6363e4: 0x3c054d41  lui         $a1, 0x4D41
    ctx->pc = 0x6363e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19777 << 16));
    // 0x6363e8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x6363e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x6363ec: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6363ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6363f0: 0x73900  sll         $a3, $a3, 4
    ctx->pc = 0x6363f0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x6363f4: 0x34a54554  ori         $a1, $a1, 0x4554
    ctx->pc = 0x6363f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17748);
    // 0x6363f8: 0x3a73821  addu        $a3, $sp, $a3
    ctx->pc = 0x6363f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x6363fc: 0xc1fe800  jal         func_7FA000
    ctx->pc = 0x6363FCu;
    SET_GPR_U32(ctx, 31, 0x636404u);
    ctx->pc = 0x636400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6363FCu;
    // 0x636400: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA000u, 0x6363FCu, 0x636404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636404u;
label_636404:
    // 0x636404: 0x8fa318d4  lw          $v1, 0x18D4($sp)
    ctx->pc = 0x636404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6356)));
    // 0x636408: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x636408u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63640c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x63640cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x636410: 0xafa318d4  sw          $v1, 0x18D4($sp)
    ctx->pc = 0x636410u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6356), GPR_U32(ctx, 3));
label_636414:
    // 0x636414: 0x8fa218d4  lw          $v0, 0x18D4($sp)
    ctx->pc = 0x636414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6356)));
label_636418:
    // 0x636418: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x636418u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x63641c: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x63641cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x636420: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x636420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x636424: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x636424u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x636428: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x636428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x63642c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x63642cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x636430: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x636430u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    // 0x636434: 0xac530008  sw          $s3, 0x8($v0)
    ctx->pc = 0x636434u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 19));
    // 0x636438: 0x16400091  bnez        $s2, . + 4 + (0x91 << 2)
    ctx->pc = 0x636438u;
    {
        const bool branch_taken_0x636438 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x63643Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636438u;
        // 0x63643c: 0xac40000c  sw          $zero, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636438) {
            ctx->pc = 0x636680u;
            goto label_636680;
        }
    }
    ctx->pc = 0x636440u;
    // 0x636440: 0x8fa418dc  lw          $a0, 0x18DC($sp)
    ctx->pc = 0x636440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6364)));
    // 0x636444: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x636444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x636448: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x636448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x63644c: 0x97a818d4  lhu         $t0, 0x18D4($sp)
    ctx->pc = 0x63644cu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6356)));
    // 0x636450: 0x828818  mult        $s1, $a0, $v0
    ctx->pc = 0x636450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x636454: 0x24749018  addiu       $s4, $v1, -0x6FE8
    ctx->pc = 0x636454u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938648));
    // 0x636458: 0x26830004  addiu       $v1, $s4, 0x4
    ctx->pc = 0x636458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x63645c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63645cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636460: 0x27a70ff0  addiu       $a3, $sp, 0xFF0
    ctx->pc = 0x636460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4080));
    // 0x636464: 0x223a821  addu        $s5, $s1, $v1
    ctx->pc = 0x636464u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x636468: 0x2348021  addu        $s0, $s1, $s4
    ctx->pc = 0x636468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 20)));
    // 0x63646c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x63646cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x636470: 0xc18d8a0  jal         func_636280
    ctx->pc = 0x636470u;
    SET_GPR_U32(ctx, 31, 0x636478u);
    ctx->pc = 0x636474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636470u;
    // 0x636474: 0x8ea50000  lw          $a1, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636280u, 0x636470u, 0x636478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636478u;
label_636478:
    // 0x636478: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x636478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x63647c: 0x16c2000a  bne         $s6, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x63647Cu;
    {
        const bool branch_taken_0x63647c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x636480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63647Cu;
        // 0x636480: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63647c) {
            ctx->pc = 0x6364A8u;
            goto label_6364a8;
        }
    }
    ctx->pc = 0x636484u;
    // 0x636484: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x636484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x636488: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x636488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63648c: 0xafb317fc  sw          $s3, 0x17FC($sp)
    ctx->pc = 0x63648cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6140), GPR_U32(ctx, 19));
    // 0x636490: 0xafa217f0  sw          $v0, 0x17F0($sp)
    ctx->pc = 0x636490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6128), GPR_U32(ctx, 2));
    // 0x636494: 0xafa31800  sw          $v1, 0x1800($sp)
    ctx->pc = 0x636494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6144), GPR_U32(ctx, 3));
    // 0x636498: 0xafa017f8  sw          $zero, 0x17F8($sp)
    ctx->pc = 0x636498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6136), GPR_U32(ctx, 0));
    // 0x63649c: 0xafa317f4  sw          $v1, 0x17F4($sp)
    ctx->pc = 0x63649cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6132), GPR_U32(ctx, 3));
    // 0x6364a0: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x6364A0u;
    {
        const bool branch_taken_0x6364a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6364A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6364A0u;
        // 0x6364a4: 0xafa01804  sw          $zero, 0x1804($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 6148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6364a0) {
            ctx->pc = 0x6365CCu;
            goto label_6365cc;
        }
    }
    ctx->pc = 0x6364A8u;
label_6364a8:
    // 0x6364a8: 0x17c20019  bne         $fp, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6364A8u;
    {
        const bool branch_taken_0x6364a8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x6364ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6364A8u;
        // 0x6364ac: 0x2911821  addu        $v1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6364a8) {
            ctx->pc = 0x636510u;
            goto label_636510;
        }
    }
    ctx->pc = 0x6364B0u;
    // 0x6364b0: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6364b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6364b4: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6364b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6364b8: 0x27a61820  addiu       $a2, $sp, 0x1820
    ctx->pc = 0x6364b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 6176));
    // 0x6364bc: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x6364bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x6364c0: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x6364c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x6364c4: 0x34840003  ori         $a0, $a0, 0x3
    ctx->pc = 0x6364c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    // 0x6364c8: 0x7183c  dsll32      $v1, $a3, 0
    ctx->pc = 0x6364c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) << (32 + 0));
    // 0x6364cc: 0xacc40020  sw          $a0, 0x20($a2)
    ctx->pc = 0x6364ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 4));
    // 0x6364d0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x6364d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x6364d4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x6364d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6364d8: 0xffa31828  sd          $v1, 0x1828($sp)
    ctx->pc = 0x6364d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 6184), GPR_U64(ctx, 3));
    // 0x6364dc: 0xafa51820  sw          $a1, 0x1820($sp)
    ctx->pc = 0x6364dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6176), GPR_U32(ctx, 5));
    // 0x6364e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6364e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6364e4: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x6364e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
    // 0x6364e8: 0x27a317f0  addiu       $v1, $sp, 0x17F0
    ctx->pc = 0x6364e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 6128));
    // 0x6364ec: 0xafb61838  sw          $s6, 0x1838($sp)
    ctx->pc = 0x6364ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6200), GPR_U32(ctx, 22));
    // 0x6364f0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6364f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6364f4: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x6364f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
    // 0x6364f8: 0xafa717f0  sw          $a3, 0x17F0($sp)
    ctx->pc = 0x6364f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6128), GPR_U32(ctx, 7));
    // 0x6364fc: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x6364fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x636500: 0xafb317fc  sw          $s3, 0x17FC($sp)
    ctx->pc = 0x636500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6140), GPR_U32(ctx, 19));
    // 0x636504: 0xafa21800  sw          $v0, 0x1800($sp)
    ctx->pc = 0x636504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6144), GPR_U32(ctx, 2));
    // 0x636508: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x636508u;
    {
        const bool branch_taken_0x636508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63650Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636508u;
        // 0x63650c: 0xafa01804  sw          $zero, 0x1804($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 6148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636508) {
            ctx->pc = 0x6365CCu;
            goto label_6365cc;
        }
    }
    ctx->pc = 0x636510u;
label_636510:
    // 0x636510: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x636510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x636514: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x636514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x636518: 0x27a81820  addiu       $t0, $sp, 0x1820
    ctx->pc = 0x636518u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 6176));
    // 0x63651c: 0x8e0b0000  lw          $t3, 0x0($s0)
    ctx->pc = 0x63651cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x636520: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x636520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x636524: 0xad020020  sw          $v0, 0x20($t0)
    ctx->pc = 0x636524u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
    // 0x636528: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x636528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x63652c: 0xafa31820  sw          $v1, 0x1820($sp)
    ctx->pc = 0x63652cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6176), GPR_U32(ctx, 3));
    // 0x636530: 0x27a71848  addiu       $a3, $sp, 0x1848
    ctx->pc = 0x636530u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 6216));
    // 0x636534: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x636534u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x636538: 0x27a91870  addiu       $t1, $sp, 0x1870
    ctx->pc = 0x636538u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 6256));
    // 0x63653c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x63653cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x636540: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x636540u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x636544: 0x8eaa0000  lw          $t2, 0x0($s5)
    ctx->pc = 0x636544u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x636548: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x636548u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x63654c: 0xad070008  sw          $a3, 0x8($t0)
    ctx->pc = 0x63654cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 7));
    // 0x636550: 0x34c60003  ori         $a2, $a2, 0x3
    ctx->pc = 0x636550u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)3);
    // 0x636554: 0xad090018  sw          $t1, 0x18($t0)
    ctx->pc = 0x636554u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 9));
    // 0x636558: 0xb103c  dsll32      $v0, $t3, 0
    ctx->pc = 0x636558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) << (32 + 0));
    // 0x63655c: 0xace60020  sw          $a2, 0x20($a3)
    ctx->pc = 0x63655cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 6));
    // 0x636560: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x636560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x636564: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x636564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x636568: 0xffa21850  sd          $v0, 0x1850($sp)
    ctx->pc = 0x636568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 6224), GPR_U64(ctx, 2));
    // 0x63656c: 0xafa51848  sw          $a1, 0x1848($sp)
    ctx->pc = 0x63656cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6216), GPR_U32(ctx, 5));
    // 0x636570: 0xa183c  dsll32      $v1, $t2, 0
    ctx->pc = 0x636570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (32 + 0));
    // 0x636574: 0xace50010  sw          $a1, 0x10($a3)
    ctx->pc = 0x636574u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 5));
    // 0x636578: 0x642025  or          $a0, $v1, $a0
    ctx->pc = 0x636578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x63657c: 0xffa41860  sd          $a0, 0x1860($sp)
    ctx->pc = 0x63657cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 6240), GPR_U64(ctx, 4));
    // 0x636580: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x636580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x636584: 0x34424754  ori         $v0, $v0, 0x4754
    ctx->pc = 0x636584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18260);
    // 0x636588: 0xad260020  sw          $a2, 0x20($t1)
    ctx->pc = 0x636588u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 6));
    // 0x63658c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x63658cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x636590: 0xafa51870  sw          $a1, 0x1870($sp)
    ctx->pc = 0x636590u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6256), GPR_U32(ctx, 5));
    // 0x636594: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x636594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x636598: 0xffa31878  sd          $v1, 0x1878($sp)
    ctx->pc = 0x636598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 6264), GPR_U64(ctx, 3));
    // 0x63659c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x63659cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6365a0: 0xad220010  sw          $v0, 0x10($t1)
    ctx->pc = 0x6365a0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 2));
    // 0x6365a4: 0xafb61888  sw          $s6, 0x1888($sp)
    ctx->pc = 0x6365a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6280), GPR_U32(ctx, 22));
    // 0x6365a8: 0xafab17f0  sw          $t3, 0x17F0($sp)
    ctx->pc = 0x6365a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6128), GPR_U32(ctx, 11));
    // 0x6365ac: 0xafa81804  sw          $t0, 0x1804($sp)
    ctx->pc = 0x6365acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6148), GPR_U32(ctx, 8));
    // 0x6365b0: 0xafaa17fc  sw          $t2, 0x17FC($sp)
    ctx->pc = 0x6365b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6140), GPR_U32(ctx, 10));
    // 0x6365b4: 0xafb31808  sw          $s3, 0x1808($sp)
    ctx->pc = 0x6365b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6152), GPR_U32(ctx, 19));
    // 0x6365b8: 0xafa4180c  sw          $a0, 0x180C($sp)
    ctx->pc = 0x6365b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6156), GPR_U32(ctx, 4));
    // 0x6365bc: 0xafa017f8  sw          $zero, 0x17F8($sp)
    ctx->pc = 0x6365bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6136), GPR_U32(ctx, 0));
    // 0x6365c0: 0xafa417f4  sw          $a0, 0x17F4($sp)
    ctx->pc = 0x6365c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6132), GPR_U32(ctx, 4));
    // 0x6365c4: 0xafa01800  sw          $zero, 0x1800($sp)
    ctx->pc = 0x6365c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6144), GPR_U32(ctx, 0));
    // 0x6365c8: 0xafa01810  sw          $zero, 0x1810($sp)
    ctx->pc = 0x6365c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6160), GPR_U32(ctx, 0));
label_6365cc:
    // 0x6365cc: 0x16400041  bnez        $s2, . + 4 + (0x41 << 2)
    ctx->pc = 0x6365CCu;
    {
        const bool branch_taken_0x6365cc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x6365D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6365CCu;
        // 0x6365d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6365cc) {
            ctx->pc = 0x6366D4u;
            goto label_6366d4;
        }
    }
    ctx->pc = 0x6365D4u;
    // 0x6365d4: 0x8fa418dc  lw          $a0, 0x18DC($sp)
    ctx->pc = 0x6365d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6364)));
    // 0x6365d8: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x6365d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x6365dc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6365dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6365e0: 0xafa018d4  sw          $zero, 0x18D4($sp)
    ctx->pc = 0x6365e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6356), GPR_U32(ctx, 0));
    // 0x6365e4: 0x822818  mult        $a1, $a0, $v0
    ctx->pc = 0x6365e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x6365e8: 0x24689018  addiu       $t0, $v1, -0x6FE8
    ctx->pc = 0x6365e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938648));
    // 0x6365ec: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x6365ecu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x6365f0: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x6365f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x6365f4: 0x1051021  addu        $v0, $t0, $a1
    ctx->pc = 0x6365f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x6365f8: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x6365f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6365fc: 0x10c7000a  beq         $a2, $a3, . + 4 + (0xA << 2)
    ctx->pc = 0x6365FCu;
    {
        const bool branch_taken_0x6365fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x636600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6365FCu;
        // 0x636600: 0xa81821  addu        $v1, $a1, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6365fc) {
            ctx->pc = 0x636628u;
            goto label_636628;
        }
    }
    ctx->pc = 0x636604u;
    // 0x636604: 0x27a418a0  addiu       $a0, $sp, 0x18A0
    ctx->pc = 0x636604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 6304));
    // 0x636608: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x636608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63660c: 0xafa218a0  sw          $v0, 0x18A0($sp)
    ctx->pc = 0x63660cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6304), GPR_U32(ctx, 2));
    // 0x636610: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x636610u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x636614: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x636614u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x636618: 0x8fa218d4  lw          $v0, 0x18D4($sp)
    ctx->pc = 0x636618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6356)));
    // 0x63661c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x63661cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x636620: 0xafa218d4  sw          $v0, 0x18D4($sp)
    ctx->pc = 0x636620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6356), GPR_U32(ctx, 2));
    // 0x636624: 0x1051021  addu        $v0, $t0, $a1
    ctx->pc = 0x636624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_636628:
    // 0x636628: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x636628u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x63662c: 0x10c7000c  beq         $a2, $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x63662Cu;
    {
        const bool branch_taken_0x63662c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        ctx->pc = 0x636630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63662Cu;
        // 0x636630: 0x8fa318d4  lw          $v1, 0x18D4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6356)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63662c) {
            ctx->pc = 0x636660u;
            goto label_636660;
        }
    }
    ctx->pc = 0x636634u;
    // 0x636634: 0xa81021  addu        $v0, $a1, $t0
    ctx->pc = 0x636634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x636638: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x636638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63663c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x63663cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x636640: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x636640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x636644: 0x246318a0  addiu       $v1, $v1, 0x18A0
    ctx->pc = 0x636644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6304));
    // 0x636648: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x636648u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x63664c: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x63664cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x636650: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x636650u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x636654: 0x8fa218d4  lw          $v0, 0x18D4($sp)
    ctx->pc = 0x636654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6356)));
    // 0x636658: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x636658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x63665c: 0xafa218d4  sw          $v0, 0x18D4($sp)
    ctx->pc = 0x63665cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 6356), GPR_U32(ctx, 2));
label_636660:
    // 0x636660: 0x8fa218d4  lw          $v0, 0x18D4($sp)
    ctx->pc = 0x636660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6356)));
    // 0x636664: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x636664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x636668: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x636668u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x63666c: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x63666cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x636670: 0x244218a0  addiu       $v0, $v0, 0x18A0
    ctx->pc = 0x636670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6304));
    // 0x636674: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x636674u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x636678: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x636678u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    // 0x63667c: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x63667cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_636680:
    // 0x636680: 0x16400014  bnez        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x636680u;
    {
        const bool branch_taken_0x636680 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x636684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636680u;
        // 0x636684: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636680) {
            ctx->pc = 0x6366D4u;
            goto label_6366d4;
        }
    }
    ctx->pc = 0x636688u;
    // 0x636688: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x636688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63668c: 0x27a517f0  addiu       $a1, $sp, 0x17F0
    ctx->pc = 0x63668cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 6128));
    // 0x636690: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x636690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636694: 0x27a718a0  addiu       $a3, $sp, 0x18A0
    ctx->pc = 0x636694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 6304));
    // 0x636698: 0x27a818d8  addiu       $t0, $sp, 0x18D8
    ctx->pc = 0x636698u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 6360));
    // 0x63669c: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x63669Cu;
    SET_GPR_U32(ctx, 31, 0x6366A4u);
    ctx->pc = 0x6366A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63669Cu;
    // 0x6366a0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x63669Cu, 0x6366A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6366A4u;
label_6366a4:
    // 0x6366a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6366a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6366a8: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x6366A8u;
    {
        const bool branch_taken_0x6366a8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6366ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6366A8u;
        // 0x6366ac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6366a8) {
            ctx->pc = 0x6366CCu;
            goto label_6366cc;
        }
    }
    ctx->pc = 0x6366B0u;
    // 0x6366b0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6366b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6366b4: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6366B4u;
    {
        const bool branch_taken_0x6366b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6366B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6366B4u;
        // 0x6366b8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6366b4) {
            ctx->pc = 0x6366CCu;
            goto label_6366cc;
        }
    }
    ctx->pc = 0x6366BCu;
    // 0x6366bc: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6366BCu;
    {
        const bool branch_taken_0x6366bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6366C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6366BCu;
        // 0x6366c0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6366bc) {
            ctx->pc = 0x6366CCu;
            goto label_6366cc;
        }
    }
    ctx->pc = 0x6366C4u;
    // 0x6366c4: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6366C4u;
    {
        const bool branch_taken_0x6366c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6366C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6366C4u;
        // 0x6366c8: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6366c4) {
            ctx->pc = 0x6366D4u;
            goto label_6366d4;
        }
    }
    ctx->pc = 0x6366CCu;
label_6366cc:
    // 0x6366cc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6366ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6366d0: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x6366d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6366d4:
    // 0x6366d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6366d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6366d8: 0x1602001d  bne         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6366D8u;
    {
        const bool branch_taken_0x6366d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6366DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6366D8u;
        // 0x6366dc: 0x8fa518d0  lw          $a1, 0x18D0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6366d8) {
            ctx->pc = 0x636750u;
            goto label_636750;
        }
    }
    ctx->pc = 0x6366E0u;
    // 0x6366e0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x6366e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6366e4: 0x8fa618d8  lw          $a2, 0x18D8($sp)
    ctx->pc = 0x6366e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6360)));
    // 0x6366e8: 0x27a70ff0  addiu       $a3, $sp, 0xFF0
    ctx->pc = 0x6366e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4080));
    // 0x6366ec: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x6366ECu;
    SET_GPR_U32(ctx, 31, 0x6366F4u);
    ctx->pc = 0x6366F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6366ECu;
    // 0x6366f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x6366ECu, 0x6366F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6366F4u;
label_6366f4:
    // 0x6366f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6366f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6366f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6366f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6366fc: 0x16020014  bne         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6366FCu;
    {
        const bool branch_taken_0x6366fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6366fc) {
            ctx->pc = 0x636750u;
            goto label_636750;
        }
    }
    ctx->pc = 0x636704u;
    // 0x636704: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x636704u;
    {
        const bool branch_taken_0x636704 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x636708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636704u;
        // 0x636708: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636704) {
            ctx->pc = 0x636728u;
            goto label_636728;
        }
    }
    ctx->pc = 0x63670Cu;
    // 0x63670c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63670cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x636710: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x636710u;
    {
        const bool branch_taken_0x636710 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x636714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636710u;
        // 0x636714: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636710) {
            ctx->pc = 0x636728u;
            goto label_636728;
        }
    }
    ctx->pc = 0x636718u;
    // 0x636718: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x636718u;
    {
        const bool branch_taken_0x636718 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x63671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636718u;
        // 0x63671c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636718) {
            ctx->pc = 0x636728u;
            goto label_636728;
        }
    }
    ctx->pc = 0x636720u;
    // 0x636720: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x636720u;
    {
        const bool branch_taken_0x636720 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x636724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636720u;
        // 0x636724: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636720) {
            ctx->pc = 0x636730u;
            goto label_636730;
        }
    }
    ctx->pc = 0x636728u;
label_636728:
    // 0x636728: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x636728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63672c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63672cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_636730:
    // 0x636730: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x636730u;
    {
        const bool branch_taken_0x636730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x636730) {
            ctx->pc = 0x636748u;
            goto label_636748;
        }
    }
    ctx->pc = 0x636738u;
    // 0x636738: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x636738u;
    SET_GPR_U32(ctx, 31, 0x636740u);
    ctx->pc = 0x63673Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636738u;
    // 0x63673c: 0x8fa418d8  lw          $a0, 0x18D8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x636738u, 0x636740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636740u;
label_636740:
    // 0x636740: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x636740u;
    {
        const bool branch_taken_0x636740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x636744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636740u;
        // 0x636744: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636740) {
            ctx->pc = 0x636750u;
            goto label_636750;
        }
    }
    ctx->pc = 0x636748u;
label_636748:
    // 0x636748: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x636748u;
    SET_GPR_U32(ctx, 31, 0x636750u);
    ctx->pc = 0x63674Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636748u;
    // 0x63674c: 0x8fa418d8  lw          $a0, 0x18D8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x636748u, 0x636750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636750u;
label_636750:
    // 0x636750: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x636750u;
    {
        const bool branch_taken_0x636750 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x636754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636750u;
        // 0x636754: 0x8fa418e0  lw          $a0, 0x18E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636750) {
            ctx->pc = 0x636768u;
            goto label_636768;
        }
    }
    ctx->pc = 0x636758u;
    // 0x636758: 0x8fa218d0  lw          $v0, 0x18D0($sp)
    ctx->pc = 0x636758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6352)));
    // 0x63675c: 0x8fa318e0  lw          $v1, 0x18E0($sp)
    ctx->pc = 0x63675cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 6368)));
    // 0x636760: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x636760u;
    {
        const bool branch_taken_0x636760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x636764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636760u;
        // 0x636764: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x636760) {
            ctx->pc = 0x636774u;
            goto label_636774;
        }
    }
    ctx->pc = 0x636768u;
label_636768:
    // 0x636768: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x636768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63676c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63676cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x636770: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x636770u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_636774:
    // 0x636774: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x636774u;
    SET_GPR_U32(ctx, 31, 0x63677Cu);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x636774u, 0x63677Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63677Cu;
label_63677c:
    // 0x63677c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x63677cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x636780: 0x7bb01980  lq          $s0, 0x1980($sp)
    ctx->pc = 0x636780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 6528)));
    // 0x636784: 0x7bb11970  lq          $s1, 0x1970($sp)
    ctx->pc = 0x636784u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 6512)));
    // 0x636788: 0x7bb21960  lq          $s2, 0x1960($sp)
    ctx->pc = 0x636788u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 6496)));
    // 0x63678c: 0x7bb31950  lq          $s3, 0x1950($sp)
    ctx->pc = 0x63678cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 6480)));
    // 0x636790: 0x7bb41940  lq          $s4, 0x1940($sp)
    ctx->pc = 0x636790u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 6464)));
    // 0x636794: 0x7bb51930  lq          $s5, 0x1930($sp)
    ctx->pc = 0x636794u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 6448)));
    // 0x636798: 0x7bb61920  lq          $s6, 0x1920($sp)
    ctx->pc = 0x636798u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 6432)));
    // 0x63679c: 0x7bb71910  lq          $s7, 0x1910($sp)
    ctx->pc = 0x63679cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 6416)));
    // 0x6367a0: 0x7bbe1900  lq          $fp, 0x1900($sp)
    ctx->pc = 0x6367a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 6400)));
    // 0x6367a4: 0xdfbf18f0  ld          $ra, 0x18F0($sp)
    ctx->pc = 0x6367a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 6384)));
    // 0x6367a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6367A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6367ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6367A8u;
        // 0x6367ac: 0x27bd1990  addiu       $sp, $sp, 0x1990 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 6544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6367A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6367B0u;
}
