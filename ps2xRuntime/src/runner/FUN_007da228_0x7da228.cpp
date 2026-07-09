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

// Function: FUN_007da228
// Address: 0x7da228 - 0x7da390
void FUN_007da228_0x7da228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007da228_0x7da228");
#endif

    switch (ctx->pc) {
        case 0x7da278u: goto label_7da278;
        case 0x7da298u: goto label_7da298;
        case 0x7da318u: goto label_7da318;
        default: break;
    }

    ctx->pc = 0x7da228u;

    // 0x7da228: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7da228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7da22c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x7da22cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da230: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7da230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7da234: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7da234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7da238: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x7da238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da23c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7da23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7da240: 0x3c08007e  lui         $t0, 0x7E
    ctx->pc = 0x7da240u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)126 << 16));
    // 0x7da244: 0xa7a50000  sh          $a1, 0x0($sp)
    ctx->pc = 0x7da244u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x7da248: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7da248u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da24c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7da24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7da250: 0x2651000c  addiu       $s1, $s2, 0xC
    ctx->pc = 0x7da250u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x7da254: 0x2508a1b8  addiu       $t0, $t0, -0x5E48
    ctx->pc = 0x7da254u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943160));
    // 0x7da258: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7da258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da25c: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x7da25cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7da260: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7da260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da264: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x7da264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x7da268: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x7da268u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x7da26c: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x7da26cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7da270: 0xc1ee2c4  jal         func_7B8B10
    ctx->pc = 0x7DA270u;
    SET_GPR_U32(ctx, 31, 0x7DA278u);
    ctx->pc = 0x7DA274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA270u;
    // 0x7da274: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8B10u, 0x7DA270u, 0x7DA278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA278u;
label_7da278:
    // 0x7da278: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x7da278u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da27c: 0x1120003d  beqz        $t1, . + 4 + (0x3D << 2)
    ctx->pc = 0x7DA27Cu;
    {
        const bool branch_taken_0x7da27c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA27Cu;
        // 0x7da280: 0x229102b  sltu        $v0, $s1, $t1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da27c) {
            ctx->pc = 0x7DA374u;
            goto label_7da374;
        }
    }
    ctx->pc = 0x7DA284u;
    // 0x7da284: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7DA284u;
    {
        const bool branch_taken_0x7da284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA284u;
        // 0x7da288: 0x8e4c0008  lw          $t4, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da284) {
            ctx->pc = 0x7DA2F4u;
            goto label_7da2f4;
        }
    }
    ctx->pc = 0x7DA28Cu;
    // 0x7da28c: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x7da28cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da290: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x7da290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x7da294: 0x0  nop
    ctx->pc = 0x7da294u;
    // NOP
label_7da298:
    // 0x7da298: 0x8d22fff4  lw          $v0, -0xC($t1)
    ctx->pc = 0x7da298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294967284)));
    // 0x7da29c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7DA29Cu;
    {
        const bool branch_taken_0x7da29c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DA2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA29Cu;
        // 0x7da2a0: 0x252afff4  addiu       $t2, $t1, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da29c) {
            ctx->pc = 0x7DA2F4u;
            goto label_7da2f4;
        }
    }
    ctx->pc = 0x7DA2A4u;
    // 0x7da2a4: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x7da2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x7da2a8: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x7da2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x7da2ac: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7DA2ACu;
    {
        const bool branch_taken_0x7da2ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DA2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA2ACu;
        // 0x7da2b0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da2ac) {
            ctx->pc = 0x7DA2F8u;
            goto label_7da2f8;
        }
    }
    ctx->pc = 0x7DA2B4u;
    // 0x7da2b4: 0x8d420008  lw          $v0, 0x8($t2)
    ctx->pc = 0x7da2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x7da2b8: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x7da2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7da2bc: 0x2023823  subu        $a3, $s0, $v0
    ctx->pc = 0x7da2bcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7da2c0: 0x50282b  sltu        $a1, $v0, $s0
    ctx->pc = 0x7da2c0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7da2c4: 0x504023  subu        $t0, $v0, $s0
    ctx->pc = 0x7da2c4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7da2c8: 0x2033023  subu        $a2, $s0, $v1
    ctx->pc = 0x7da2c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7da2cc: 0x70202b  sltu        $a0, $v1, $s0
    ctx->pc = 0x7da2ccu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7da2d0: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x7da2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7da2d4: 0xe5400b  movn        $t0, $a3, $a1
    ctx->pc = 0x7da2d4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
    // 0x7da2d8: 0xc4100b  movn        $v0, $a2, $a0
    ctx->pc = 0x7da2d8u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x7da2dc: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x7da2dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7da2e0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DA2E0u;
    {
        const bool branch_taken_0x7da2e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA2E0u;
        // 0x7da2e4: 0x16a102b  sltu        $v0, $t3, $t2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da2e0) {
            ctx->pc = 0x7DA2F4u;
            goto label_7da2f4;
        }
    }
    ctx->pc = 0x7DA2E8u;
    // 0x7da2e8: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x7da2e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da2ec: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7DA2ECu;
    {
        const bool branch_taken_0x7da2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7da2ec) {
            ctx->pc = 0x7DA2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA2ECu;
            // 0x7da2f0: 0x8d230000  lw          $v1, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7da298;
        }
    }
    ctx->pc = 0x7DA2F4u;
label_7da2f4:
    // 0x7da2f4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x7da2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7da2f8:
    // 0x7da2f8: 0x1821818  mult        $v1, $t4, $v0
    ctx->pc = 0x7da2f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7da2fc: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x7da2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x7da300: 0x124182b  sltu        $v1, $t1, $a0
    ctx->pc = 0x7da300u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7da304: 0x5060001c  beql        $v1, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x7DA304u;
    {
        const bool branch_taken_0x7da304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7da304) {
            ctx->pc = 0x7DA308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA304u;
            // 0x7da308: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA378u;
            goto label_7da378;
        }
    }
    ctx->pc = 0x7DA30Cu;
    // 0x7da30c: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x7da30cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da310: 0x8d230000  lw          $v1, 0x0($t1)
    ctx->pc = 0x7da310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x7da314: 0x0  nop
    ctx->pc = 0x7da314u;
    // NOP
label_7da318:
    // 0x7da318: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x7da318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x7da31c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7DA31Cu;
    {
        const bool branch_taken_0x7da31c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DA320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA31Cu;
        // 0x7da320: 0x252a000c  addiu       $t2, $t1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 9), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da31c) {
            ctx->pc = 0x7DA374u;
            goto label_7da374;
        }
    }
    ctx->pc = 0x7DA324u;
    // 0x7da324: 0x8d230004  lw          $v1, 0x4($t1)
    ctx->pc = 0x7da324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x7da328: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x7da328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x7da32c: 0x54620012  bnel        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7DA32Cu;
    {
        const bool branch_taken_0x7da32c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7da32c) {
            ctx->pc = 0x7DA330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA32Cu;
            // 0x7da330: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA378u;
            goto label_7da378;
        }
    }
    ctx->pc = 0x7DA334u;
    // 0x7da334: 0x8d420008  lw          $v0, 0x8($t2)
    ctx->pc = 0x7da334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x7da338: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x7da338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x7da33c: 0x2023823  subu        $a3, $s0, $v0
    ctx->pc = 0x7da33cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7da340: 0x50282b  sltu        $a1, $v0, $s0
    ctx->pc = 0x7da340u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7da344: 0x504023  subu        $t0, $v0, $s0
    ctx->pc = 0x7da344u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7da348: 0x2033023  subu        $a2, $s0, $v1
    ctx->pc = 0x7da348u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7da34c: 0x70202b  sltu        $a0, $v1, $s0
    ctx->pc = 0x7da34cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7da350: 0x701023  subu        $v0, $v1, $s0
    ctx->pc = 0x7da350u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x7da354: 0xe5400b  movn        $t0, $a3, $a1
    ctx->pc = 0x7da354u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 7));
    // 0x7da358: 0xc4100b  movn        $v0, $a2, $a0
    ctx->pc = 0x7da358u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x7da35c: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x7da35cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7da360: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DA360u;
    {
        const bool branch_taken_0x7da360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA360u;
        // 0x7da364: 0x14b102b  sltu        $v0, $t2, $t3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 11)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da360) {
            ctx->pc = 0x7DA374u;
            goto label_7da374;
        }
    }
    ctx->pc = 0x7DA368u;
    // 0x7da368: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x7da368u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da36c: 0x5440ffea  bnel        $v0, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x7DA36Cu;
    {
        const bool branch_taken_0x7da36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7da36c) {
            ctx->pc = 0x7DA370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA36Cu;
            // 0x7da370: 0x8d230000  lw          $v1, 0x0($t1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7da318;
        }
    }
    ctx->pc = 0x7DA374u;
label_7da374:
    // 0x7da374: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7da374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7da378:
    // 0x7da378: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x7da378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da37c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7da37cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7da380: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7da380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7da384: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7da384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7da388: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA388u;
        // 0x7da38c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA390u;
}
