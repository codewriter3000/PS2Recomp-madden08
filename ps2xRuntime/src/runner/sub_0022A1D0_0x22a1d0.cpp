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

// Function: sub_0022A1D0
// Address: 0x22a1d0 - 0x22a330
void sub_0022A1D0_0x22a1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022A1D0_0x22a1d0");
#endif

    switch (ctx->pc) {
        case 0x22a1f4u: goto label_22a1f4;
        case 0x22a238u: goto label_22a238;
        case 0x22a2e8u: goto label_22a2e8;
        case 0x22a2f8u: goto label_22a2f8;
        default: break;
    }

    ctx->pc = 0x22a1d0u;

    // 0x22a1d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22a1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22a1d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x22a1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22a1d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x22a1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x22a1dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22a1dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a1e0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22a1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22a1e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22a1e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a1e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22a1e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22a1ec: 0xc08a7e6  jal         func_229F98
    ctx->pc = 0x22A1ECu;
    SET_GPR_U32(ctx, 31, 0x22A1F4u);
    ctx->pc = 0x22A1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A1ECu;
    // 0x22a1f0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229F98u, 0x22A1ECu, 0x22A1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A1F4u;
label_22a1f4:
    // 0x22a1f4: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x22A1F4u;
    {
        const bool branch_taken_0x22a1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A1F4u;
        // 0x22a1f8: 0x2403001c  addiu       $v1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a1f4) {
            ctx->pc = 0x22A300u;
            goto label_22a300;
        }
    }
    ctx->pc = 0x22A1FCu;
    // 0x22a1fc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x22a1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x22a200: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x22a200u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x22a204: 0x24420370  addiu       $v0, $v0, 0x370
    ctx->pc = 0x22a204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 880));
    // 0x22a208: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22a208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22a20c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22a20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a210: 0x24a563b8  addiu       $a1, $a1, 0x63B8
    ctx->pc = 0x22a210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25528));
    // 0x22a214: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22a214u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a218: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x22a218u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x22a21c: 0x434821  addu        $t1, $v0, $v1
    ctx->pc = 0x22a21cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22a220: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x22a220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a224: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x22a224u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a228: 0x8d28000c  lw          $t0, 0xC($t1)
    ctx->pc = 0x22a228u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x22a22c: 0x8d490008  lw          $t1, 0x8($t2)
    ctx->pc = 0x22a22cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x22a230: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22A230u;
    SET_GPR_U32(ctx, 31, 0x22A238u);
    ctx->pc = 0x22A234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A230u;
    // 0x22a234: 0x8c500018  lw          $s0, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22A230u, 0x22A238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A238u;
label_22a238:
    // 0x22a238: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x22A238u;
    {
        const bool branch_taken_0x22a238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A238u;
        // 0x22a23c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a238) {
            ctx->pc = 0x22A304u;
            goto label_22a304;
        }
    }
    ctx->pc = 0x22A240u;
    // 0x22a240: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22a240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a244: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x22A244u;
    {
        const bool branch_taken_0x22a244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A244u;
        // 0x22a248: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a244) {
            ctx->pc = 0x22A2D4u;
            goto label_22a2d4;
        }
    }
    ctx->pc = 0x22A24Cu;
    // 0x22a24c: 0x54c00022  bnel        $a2, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x22A24Cu;
    {
        const bool branch_taken_0x22a24c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x22a24c) {
            ctx->pc = 0x22A250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22A24Cu;
            // 0x22a250: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22A2D8u;
            goto label_22a2d8;
        }
    }
    ctx->pc = 0x22A254u;
    // 0x22a254: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22a254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22a258: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x22A258u;
    {
        const bool branch_taken_0x22a258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x22A25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A258u;
        // 0x22a25c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a258) {
            ctx->pc = 0x22A2D4u;
            goto label_22a2d4;
        }
    }
    ctx->pc = 0x22A260u;
    // 0x22a260: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x22A260u;
    {
        const bool branch_taken_0x22a260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x22A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A260u;
        // 0x22a264: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a260) {
            ctx->pc = 0x22A2A0u;
            goto label_22a2a0;
        }
    }
    ctx->pc = 0x22A268u;
    // 0x22a268: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x22a268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x22a26c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x22a26cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x22a270: 0x2447b180  addiu       $a3, $v0, -0x4E80
    ctx->pc = 0x22a270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947200));
    // 0x22a274: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x22a274u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B180u));
    // 0x22a278: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x22a278u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90B181u));
    // 0x22a27c: 0xa2240000  sb          $a0, 0x0($s1)
    ctx->pc = 0x22a27cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x22a280: 0xa2250001  sb          $a1, 0x1($s1)
    ctx->pc = 0x22a280u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x22a284: 0x2466b188  addiu       $a2, $v1, -0x4E78
    ctx->pc = 0x22a284u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947208));
    // 0x22a288: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x22a288u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x90B188u));
    // 0x22a28c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x22a28cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B189u));
    // 0x22a290: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x22a290u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x22a294: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x22a294u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x22a298: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x22A298u;
    {
        const bool branch_taken_0x22a298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A298u;
        // 0x22a29c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a298) {
            ctx->pc = 0x22A318u;
            goto label_22a318;
        }
    }
    ctx->pc = 0x22A2A0u;
label_22a2a0:
    // 0x22a2a0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x22a2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x22a2a4: 0x2446b188  addiu       $a2, $v0, -0x4E78
    ctx->pc = 0x22a2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947208));
    // 0x22a2a8: 0x80c70000  lb          $a3, 0x0($a2)
    ctx->pc = 0x22a2a8u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x22a2ac: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x22a2acu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x22a2b0: 0xa2270000  sb          $a3, 0x0($s1)
    ctx->pc = 0x22a2b0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x22a2b4: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x22a2b4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x22a2b8: 0x2465b180  addiu       $a1, $v1, -0x4E80
    ctx->pc = 0x22a2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947200));
    // 0x22a2bc: 0x80a70000  lb          $a3, 0x0($a1)
    ctx->pc = 0x22a2bcu;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90B180u));
    // 0x22a2c0: 0x80a20001  lb          $v0, 0x1($a1)
    ctx->pc = 0x22a2c0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x90B181u));
    // 0x22a2c4: 0xa2470000  sb          $a3, 0x0($s2)
    ctx->pc = 0x22a2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x22a2c8: 0xa2420001  sb          $v0, 0x1($s2)
    ctx->pc = 0x22a2c8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x22a2cc: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x22A2CCu;
    {
        const bool branch_taken_0x22a2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A2CCu;
        // 0x22a2d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a2cc) {
            ctx->pc = 0x22A318u;
            goto label_22a318;
        }
    }
    ctx->pc = 0x22A2D4u;
label_22a2d4:
    // 0x22a2d4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x22a2d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_22a2d8:
    // 0x22a2d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22a2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a2dc: 0x2610b190  addiu       $s0, $s0, -0x4E70
    ctx->pc = 0x22a2dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947216));
    // 0x22a2e0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22A2E0u;
    SET_GPR_U32(ctx, 31, 0x22A2E8u);
    ctx->pc = 0x22A2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A2E0u;
    // 0x22a2e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22A2E0u, 0x22A2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A2E8u;
label_22a2e8:
    // 0x22a2e8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x22a2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22a2ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x22a2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a2f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22A2F0u;
    SET_GPR_U32(ctx, 31, 0x22A2F8u);
    ctx->pc = 0x22A2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A2F0u;
    // 0x22a2f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22A2F0u, 0x22A2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A2F8u;
label_22a2f8:
    // 0x22a2f8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22A2F8u;
    {
        const bool branch_taken_0x22a2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A2F8u;
        // 0x22a2fc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22a2f8) {
            ctx->pc = 0x22A318u;
            goto label_22a318;
        }
    }
    ctx->pc = 0x22A300u;
label_22a300:
    // 0x22a300: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x22a300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_22a304:
    // 0x22a304: 0x9043b198  lbu         $v1, -0x4E68($v0)
    ctx->pc = 0x22a304u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294947224)));
    // 0x22a308: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x22a308u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x22a30c: 0x9044b198  lbu         $a0, -0x4E68($v0)
    ctx->pc = 0x22a30cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294947224)));
    // 0x22a310: 0xa2440000  sb          $a0, 0x0($s2)
    ctx->pc = 0x22a310u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x22a314: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x22a314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_22a318:
    // 0x22a318: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x22a318u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22a31c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22a31cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22a320: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22a320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a324: 0x3e00008  jr          $ra
    ctx->pc = 0x22A324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A324u;
        // 0x22a328: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A32Cu;
    // 0x22a32c: 0x0  nop
    ctx->pc = 0x22a32cu;
    // NOP
}
