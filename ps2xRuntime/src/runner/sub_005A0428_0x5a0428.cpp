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

// Function: sub_005A0428
// Address: 0x5a0428 - 0x5a0570
void sub_005A0428_0x5a0428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A0428_0x5a0428");
#endif

    switch (ctx->pc) {
        case 0x5a0498u: goto label_5a0498;
        case 0x5a04a8u: goto label_5a04a8;
        case 0x5a04b8u: goto label_5a04b8;
        case 0x5a04d8u: goto label_5a04d8;
        default: break;
    }

    ctx->pc = 0x5a0428u;

    // 0x5a0428: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x5a0428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x5a042c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5a042cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a0430: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5a0430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5a0434: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5a0434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5a0438: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5a0438u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a043c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5a043cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5a0440: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5a0440u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0444: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x5a0444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x5a0448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a044c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5a044cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5a0450: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x5a0450u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0454: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5a0454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5a0458: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5a0458u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a045c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5a045cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5a0460: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x5a0460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x5a0464: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x5a0464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x5a0468: 0x12e00032  beqz        $s7, . + 4 + (0x32 << 2)
    ctx->pc = 0x5A0468u;
    {
        const bool branch_taken_0x5a0468 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0468u;
        // 0x5a046c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0468) {
            ctx->pc = 0x5A0534u;
            goto label_5a0534;
        }
    }
    ctx->pc = 0x5A0470u;
    // 0x5a0470: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x5a0470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x5a0474: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x5A0474u;
    {
        const bool branch_taken_0x5a0474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0474u;
        // 0x5a0478: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0474) {
            ctx->pc = 0x5A0534u;
            goto label_5a0534;
        }
    }
    ctx->pc = 0x5A047Cu;
    // 0x5a047c: 0x240601e4  addiu       $a2, $zero, 0x1E4
    ctx->pc = 0x5a047cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 484));
    // 0x5a0480: 0xa2b018  mult        $s6, $a1, $v0
    ctx->pc = 0x5a0480u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 22, (int32_t)result); }
    // 0x5a0484: 0x26620082  addiu       $v0, $s3, 0x82
    ctx->pc = 0x5a0484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 130));
    // 0x5a0488: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5a0488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5a048c: 0x2761821  addu        $v1, $s3, $s6
    ctx->pc = 0x5a048cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 22)));
    // 0x5a0490: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5a0490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5a0494: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x5a0494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_5a0498:
    // 0x5a0498: 0x249e0001  addiu       $fp, $a0, 0x1
    ctx->pc = 0x5a0498u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x5a049c: 0x579021  addu        $s2, $v0, $s7
    ctx->pc = 0x5a049cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x5a04a0: 0x26710003  addiu       $s1, $s3, 0x3
    ctx->pc = 0x5a04a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 3));
    // 0x5a04a4: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x5a04a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5a04a8:
    // 0x5a04a8: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x5a04a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5a04ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a04acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a04b0: 0xc1eb9ea  jal         func_7AE7A8
    ctx->pc = 0x5A04B0u;
    SET_GPR_U32(ctx, 31, 0x5A04B8u);
    ctx->pc = 0x5A04B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A04B0u;
    // 0x5a04b4: 0x7fa60010  sq          $a2, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE7A8u, 0x5A04B0u, 0x5A04B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A04B8u;
label_5a04b8:
    // 0x5a04b8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5A04B8u;
    {
        const bool branch_taken_0x5a04b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A04B8u;
        // 0x5a04bc: 0x7ba60010  lq          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a04b8) {
            ctx->pc = 0x5A0500u;
            goto label_5a0500;
        }
    }
    ctx->pc = 0x5A04C0u;
    // 0x5a04c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5a04c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a04c4: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x5a04c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a04c8: 0x9462009e  lhu         $v0, 0x9E($v1)
    ctx->pc = 0x5a04c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 158)));
    // 0x5a04cc: 0x1044000a  beq         $v0, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x5A04CCu;
    {
        const bool branch_taken_0x5a04cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x5A04D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A04CCu;
        // 0x5a04d0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a04cc) {
            ctx->pc = 0x5A04F8u;
            goto label_5a04f8;
        }
    }
    ctx->pc = 0x5A04D4u;
    // 0x5a04d4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x5a04d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_5a04d8:
    // 0x5a04d8: 0x2a82000b  slti        $v0, $s4, 0xB
    ctx->pc = 0x5a04d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a04dc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5A04DCu;
    {
        const bool branch_taken_0x5a04dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A04E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A04DCu;
        // 0x5a04e0: 0x2861818  mult        $v1, $s4, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a04dc) {
            ctx->pc = 0x5A0514u;
            goto label_5a0514;
        }
    }
    ctx->pc = 0x5A04E4u;
    // 0x5a04e4: 0x761021  addu        $v0, $v1, $s6
    ctx->pc = 0x5a04e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x5a04e8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x5a04e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x5a04ec: 0x9443009e  lhu         $v1, 0x9E($v0)
    ctx->pc = 0x5a04ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 158)));
    // 0x5a04f0: 0x5464fff9  bnel        $v1, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5A04F0u;
    {
        const bool branch_taken_0x5a04f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5a04f0) {
            ctx->pc = 0x5A04F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A04F0u;
            // 0x5a04f4: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A04D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a04d8;
        }
    }
    ctx->pc = 0x5A04F8u;
label_5a04f8:
    // 0x5a04f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5A04F8u;
    {
        const bool branch_taken_0x5a04f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A04FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A04F8u;
        // 0x5a04fc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a04f8) {
            ctx->pc = 0x5A0514u;
            goto label_5a0514;
        }
    }
    ctx->pc = 0x5A0500u;
label_5a0500:
    // 0x5a0500: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x5a0500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x5a0504: 0x2610000a  addiu       $s0, $s0, 0xA
    ctx->pc = 0x5a0504u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
    // 0x5a0508: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x5a0508u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5a050c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x5A050Cu;
    {
        const bool branch_taken_0x5a050c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A0510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A050Cu;
        // 0x5a0510: 0x2631000a  addiu       $s1, $s1, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a050c) {
            ctx->pc = 0x5A04A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a04a8;
        }
    }
    ctx->pc = 0x5A0514u;
label_5a0514:
    // 0x5a0514: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5a0514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0518: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x5a0518u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5a051c: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x5a051cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x5a0520: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5a0520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5a0524: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A0524u;
    {
        const bool branch_taken_0x5a0524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0524u;
        // 0x5a0528: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0524) {
            ctx->pc = 0x5A0534u;
            goto label_5a0534;
        }
    }
    ctx->pc = 0x5A052Cu;
    // 0x5a052c: 0x16a2ffda  bne         $s5, $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x5A052Cu;
    {
        const bool branch_taken_0x5a052c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A0530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A052Cu;
        // 0x5a0530: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a052c) {
            ctx->pc = 0x5A0498u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a0498;
        }
    }
    ctx->pc = 0x5A0534u;
label_5a0534:
    // 0x5a0534: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5a0534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5a0538: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5a0538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5a053c: 0x295100b  movn        $v0, $s4, $s5
    ctx->pc = 0x5a053cu;
    if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 20));
    // 0x5a0540: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5a0540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5a0544: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5a0544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a0548: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5a0548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a054c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5a054cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a0550: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5a0550u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a0554: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x5a0554u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a0558: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x5a0558u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a055c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x5a055cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a0560: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5a0560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a0564: 0x3e00008  jr          $ra
    ctx->pc = 0x5A0564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A0568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0564u;
        // 0x5a0568: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A0564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A056Cu;
    // 0x5a056c: 0x0  nop
    ctx->pc = 0x5a056cu;
    // NOP
}
