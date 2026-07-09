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

// Function: FUN_00757270
// Address: 0x757270 - 0x757420
void FUN_00757270_0x757270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00757270_0x757270");
#endif

    switch (ctx->pc) {
        case 0x7572dcu: goto label_7572dc;
        case 0x7572fcu: goto label_7572fc;
        case 0x757348u: goto label_757348;
        case 0x757374u: goto label_757374;
        case 0x757380u: goto label_757380;
        case 0x7573c0u: goto label_7573c0;
        case 0x7573d0u: goto label_7573d0;
        case 0x7573e4u: goto label_7573e4;
        default: break;
    }

    ctx->pc = 0x757270u;

    // 0x757270: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x757270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x757274: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x757274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x757278: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x757278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x75727c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75727cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757280: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x757280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x757284: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x757284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757288: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x757288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x75728c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x75728cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757290: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x757290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x757294: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x757294u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757298: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x757298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x75729c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x75729cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7572a0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7572a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7572a4: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7572a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7572a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7572a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7572ac: 0x92020015  lbu         $v0, 0x15($s0)
    ctx->pc = 0x7572acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x7572b0: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x7572b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x7572b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7572B4u;
    {
        const bool branch_taken_0x7572b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7572B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7572B4u;
        // 0x7572b8: 0xafa90000  sw          $t1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7572b4) {
            ctx->pc = 0x7572CCu;
            goto label_7572cc;
        }
    }
    ctx->pc = 0x7572BCu;
    // 0x7572bc: 0x21e1021  addu        $v0, $s0, $fp
    ctx->pc = 0x7572bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x7572c0: 0x9043075c  lbu         $v1, 0x75C($v0)
    ctx->pc = 0x7572c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1884)));
    // 0x7572c4: 0x10710007  beq         $v1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7572C4u;
    {
        const bool branch_taken_0x7572c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x7572c4) {
            ctx->pc = 0x7572E4u;
            goto label_7572e4;
        }
    }
    ctx->pc = 0x7572CCu;
label_7572cc:
    // 0x7572cc: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x7572ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7572d0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7572d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7572d4: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x7572D4u;
    SET_GPR_U32(ctx, 31, 0x7572DCu);
    ctx->pc = 0x7572D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7572D4u;
    // 0x7572d8: 0x260506f0  addiu       $a1, $s0, 0x6F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x7572D4u, 0x7572DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7572DCu;
label_7572dc:
    // 0x7572dc: 0x21e1021  addu        $v0, $s0, $fp
    ctx->pc = 0x7572dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x7572e0: 0xa051075c  sb          $s1, 0x75C($v0)
    ctx->pc = 0x7572e0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1884), (uint8_t)GPR_U32(ctx, 17));
label_7572e4:
    // 0x7572e4: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7572E4u;
    {
        const bool branch_taken_0x7572e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7572E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7572E4u;
        // 0x7572e8: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7572e4) {
            ctx->pc = 0x7572FCu;
            goto label_7572fc;
        }
    }
    ctx->pc = 0x7572ECu;
    // 0x7572ec: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7572ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7572f0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x7572f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7572f4: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x7572F4u;
    SET_GPR_U32(ctx, 31, 0x7572FCu);
    ctx->pc = 0x7572F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7572F4u;
    // 0x7572f8: 0x260506dc  addiu       $a1, $s0, 0x6DC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1756));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x7572F4u, 0x7572FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7572FCu;
label_7572fc:
    // 0x7572fc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7572fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x757300: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x757300u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x757304: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x757304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x757308: 0x5040003a  beql        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x757308u;
    {
        const bool branch_taken_0x757308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x757308) {
            ctx->pc = 0x75730Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757308u;
            // 0x75730c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7573F4u;
            goto label_7573f4;
        }
    }
    ctx->pc = 0x757310u;
    // 0x757310: 0x8e02074c  lw          $v0, 0x74C($s0)
    ctx->pc = 0x757310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1868)));
    // 0x757314: 0x50400037  beql        $v0, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x757314u;
    {
        const bool branch_taken_0x757314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x757314) {
            ctx->pc = 0x757318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757314u;
            // 0x757318: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7573F4u;
            goto label_7573f4;
        }
    }
    ctx->pc = 0x75731Cu;
    // 0x75731c: 0x8e020750  lw          $v0, 0x750($s0)
    ctx->pc = 0x75731cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1872)));
    // 0x757320: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x757320u;
    {
        const bool branch_taken_0x757320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x757320) {
            ctx->pc = 0x757324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757320u;
            // 0x757324: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7573F4u;
            goto label_7573f4;
        }
    }
    ctx->pc = 0x757328u;
    // 0x757328: 0x56200032  bnel        $s1, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x757328u;
    {
        const bool branch_taken_0x757328 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x757328) {
            ctx->pc = 0x75732Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x757328u;
            // 0x75732c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7573F4u;
            goto label_7573f4;
        }
    }
    ctx->pc = 0x757330u;
    // 0x757330: 0x261600a8  addiu       $s6, $s0, 0xA8
    ctx->pc = 0x757330u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
    // 0x757334: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x757334u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757338: 0x26150724  addiu       $s5, $s0, 0x724
    ctx->pc = 0x757338u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1828));
    // 0x75733c: 0x2614074c  addiu       $s4, $s0, 0x74C
    ctx->pc = 0x75733cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1868));
    // 0x757340: 0x26130734  addiu       $s3, $s0, 0x734
    ctx->pc = 0x757340u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1844));
    // 0x757344: 0x0  nop
    ctx->pc = 0x757344u;
    // NOP
label_757348:
    // 0x757348: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x757348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x75734c: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x75734cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x757350: 0x57800b  movn        $s0, $v0, $s7
    ctx->pc = 0x757350u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x757354: 0x8ed20000  lw          $s2, 0x0($s6)
    ctx->pc = 0x757354u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x757358: 0x108980  sll         $s1, $s0, 6
    ctx->pc = 0x757358u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x75735c: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x75735cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x757360: 0x2624ffc0  addiu       $a0, $s1, -0x40
    ctx->pc = 0x757360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967232));
    // 0x757364: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x757364u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x757368: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x757368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x75736c: 0xc1f114c  jal         func_7C4530
    ctx->pc = 0x75736Cu;
    SET_GPR_U32(ctx, 31, 0x757374u);
    ctx->pc = 0x757370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75736Cu;
    // 0x757370: 0x26d60048  addiu       $s6, $s6, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4530u, 0x75736Cu, 0x757374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757374u;
label_757374:
    // 0x757374: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x757374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x757378: 0xc1f1148  jal         func_7C4520
    ctx->pc = 0x757378u;
    SET_GPR_U32(ctx, 31, 0x757380u);
    ctx->pc = 0x75737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x757378u;
    // 0x75737c: 0x2222025  or          $a0, $s1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4520u, 0x757378u, 0x757380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757380u;
label_757380:
    // 0x757380: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x757380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x757384: 0x3c067000  lui         $a2, 0x7000
    ctx->pc = 0x757384u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28672 << 16));
    // 0x757388: 0x34c60800  ori         $a2, $a2, 0x800
    ctx->pc = 0x757388u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)2048);
    // 0x75738c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75738cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x757390: 0x400013  mtlo        $v0
    ctx->pc = 0x757390u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x757394: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x757394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x757398: 0x72028000  madd        $s0, $s0, $v0
    ctx->pc = 0x757398u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x75739c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x75739cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7573a0: 0xa6420000  sh          $v0, 0x0($s2)
    ctx->pc = 0x7573a0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7573a4: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x7573a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7573a8: 0xa6430002  sh          $v1, 0x2($s2)
    ctx->pc = 0x7573a8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x7573ac: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x7573acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7573b0: 0xa6420004  sh          $v0, 0x4($s2)
    ctx->pc = 0x7573b0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x7573b4: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x7573b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7573b8: 0xc20440a  jal         func_811028
    ctx->pc = 0x7573B8u;
    SET_GPR_U32(ctx, 31, 0x7573C0u);
    ctx->pc = 0x7573BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7573B8u;
    // 0x7573bc: 0x26730014  addiu       $s3, $s3, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811028u, 0x7573B8u, 0x7573C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7573C0u;
label_7573c0:
    // 0x7573c0: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x7573c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7573c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7573c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7573c8: 0xc204876  jal         func_8121D8
    ctx->pc = 0x7573C8u;
    SET_GPR_U32(ctx, 31, 0x7573D0u);
    ctx->pc = 0x7573CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7573C8u;
    // 0x7573cc: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x7573C8u, 0x7573D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7573D0u;
label_7573d0:
    // 0x7573d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7573d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7573d4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7573d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7573d8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7573d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7573dc: 0xc20422c  jal         func_8108B0
    ctx->pc = 0x7573DCu;
    SET_GPR_U32(ctx, 31, 0x7573E4u);
    ctx->pc = 0x7573E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7573DCu;
    // 0x7573e0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8108B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8108B0u, 0x7573DCu, 0x7573E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7573E4u;
label_7573e4:
    // 0x7573e4: 0x2ee20002  sltiu       $v0, $s7, 0x2
    ctx->pc = 0x7573e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7573e8: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x7573E8u;
    {
        const bool branch_taken_0x7573e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7573ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7573E8u;
        // 0x7573ec: 0x26b50014  addiu       $s5, $s5, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7573e8) {
            ctx->pc = 0x757348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_757348;
        }
    }
    ctx->pc = 0x7573F0u;
    // 0x7573f0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7573f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7573f4:
    // 0x7573f4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7573f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7573f8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7573f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7573fc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7573fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x757400: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x757400u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x757404: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x757404u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x757408: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x757408u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75740c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x75740cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x757410: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x757410u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x757414: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x757414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x757418: 0x3e00008  jr          $ra
    ctx->pc = 0x757418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757418u;
        // 0x75741c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x757418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x757420u;
}
