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

// Function: FUN_006ab308
// Address: 0x6ab308 - 0x6ab560
void FUN_006ab308_0x6ab308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ab308_0x6ab308");
#endif

    switch (ctx->pc) {
        case 0x6ab354u: goto label_6ab354;
        case 0x6ab378u: goto label_6ab378;
        case 0x6ab3d0u: goto label_6ab3d0;
        case 0x6ab438u: goto label_6ab438;
        case 0x6ab490u: goto label_6ab490;
        case 0x6ab4d8u: goto label_6ab4d8;
        case 0x6ab510u: goto label_6ab510;
        case 0x6ab52cu: goto label_6ab52c;
        case 0x6ab53cu: goto label_6ab53c;
        default: break;
    }

    ctx->pc = 0x6ab308u;

    // 0x6ab308: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6ab308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6ab30c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6ab30cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6ab310: 0x904324b0  lbu         $v1, 0x24B0($v0)
    ctx->pc = 0x6ab310u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E24B0u));
    // 0x6ab314: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6ab314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6ab318: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6ab318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6ab31c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6ab31cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab320: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6ab320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6ab324: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6ab324u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab328: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6ab328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6ab32c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x6ab32cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab330: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6ab330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6ab334: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6ab334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab338: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6ab338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6ab33c: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6ab33cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6ab340: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6ab340u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ab344: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ab344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab348: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6ab348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6ab34c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6AB34Cu;
    SET_GPR_U32(ctx, 31, 0x6AB354u);
    ctx->pc = 0x6AB350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB34Cu;
    // 0x6ab350: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6AB34Cu, 0x6AB354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB354u;
label_6ab354:
    // 0x6ab354: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6ab354u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab358: 0x8f83b5e8  lw          $v1, -0x4A18($gp)
    ctx->pc = 0x6ab358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948328)));
    // 0x6ab35c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6ab35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ab360: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6AB360u;
    {
        const bool branch_taken_0x6ab360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AB364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB360u;
        // 0x6ab364: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab360) {
            ctx->pc = 0x6AB42Cu;
            goto label_6ab42c;
        }
    }
    ctx->pc = 0x6AB368u;
    // 0x6ab368: 0x26450030  addiu       $a1, $s2, 0x30
    ctx->pc = 0x6ab368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x6ab36c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ab36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab370: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x6ab370u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab374: 0x0  nop
    ctx->pc = 0x6ab374u;
    // NOP
label_6ab378:
    // 0x6ab378: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6ab378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ab37c: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x6ab37cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6ab380: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AB380u;
    {
        const bool branch_taken_0x6ab380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ab380) {
            ctx->pc = 0x6AB384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB380u;
            // 0x6ab384: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB398u;
            goto label_6ab398;
        }
    }
    ctx->pc = 0x6AB388u;
    // 0x6ab388: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x6ab388u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6ab38c: 0x90710000  lbu         $s1, 0x0($v1)
    ctx->pc = 0x6ab38cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ab390: 0x29e03  sra         $s3, $v0, 24
    ctx->pc = 0x6ab390u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6ab394: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6ab394u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_6ab398:
    // 0x6ab398: 0x28820012  slti        $v0, $a0, 0x12
    ctx->pc = 0x6ab398u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x6ab39c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6AB39Cu;
    {
        const bool branch_taken_0x6ab39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB39Cu;
        // 0x6ab3a0: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab39c) {
            ctx->pc = 0x6AB378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ab378;
        }
    }
    ctx->pc = 0x6AB3A4u;
    // 0x6ab3a4: 0x1320c0  sll         $a0, $s3, 3
    ctx->pc = 0x6ab3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x6ab3a8: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x6ab3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6ab3ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6ab3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ab3b0: 0x1060005e  beqz        $v1, . + 4 + (0x5E << 2)
    ctx->pc = 0x6AB3B0u;
    {
        const bool branch_taken_0x6ab3b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB3B0u;
        // 0x6ab3b4: 0x8f82b5ec  lw          $v0, -0x4A14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab3b0) {
            ctx->pc = 0x6AB52Cu;
            goto label_6ab52c;
        }
    }
    ctx->pc = 0x6AB3B8u;
    // 0x6ab3b8: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6AB3B8u;
    {
        const bool branch_taken_0x6ab3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AB3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB3B8u;
        // 0x6ab3bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab3b8) {
            ctx->pc = 0x6AB40Cu;
            goto label_6ab40c;
        }
    }
    ctx->pc = 0x6AB3C0u;
    // 0x6ab3c0: 0x2644002c  addiu       $a0, $s2, 0x2C
    ctx->pc = 0x6ab3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 44));
    // 0x6ab3c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ab3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ab3c8: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x6ab3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x6ab3cc: 0x0  nop
    ctx->pc = 0x6ab3ccu;
    // NOP
label_6ab3d0:
    // 0x6ab3d0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6ab3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6ab3d4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6ab3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6ab3d8: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6ab3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6ab3dc: 0x0  nop
    ctx->pc = 0x6ab3dcu;
    // NOP
    // 0x6ab3e0: 0x0  nop
    ctx->pc = 0x6ab3e0u;
    // NOP
    // 0x6ab3e4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6AB3E4u;
    {
        const bool branch_taken_0x6ab3e4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6AB3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB3E4u;
        // 0x6ab3e8: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab3e4) {
            ctx->pc = 0x6AB3D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ab3d0;
        }
    }
    ctx->pc = 0x6AB3ECu;
    // 0x6ab3ec: 0x52000038  beql        $s0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x6AB3ECu;
    {
        const bool branch_taken_0x6ab3ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ab3ec) {
            ctx->pc = 0x6AB3F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB3ECu;
            // 0x6ab3f0: 0x24a58ce0  addiu       $a1, $a1, -0x7320 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB4D0u;
            goto label_6ab4d0;
        }
    }
    ctx->pc = 0x6AB3F4u;
    // 0x6ab3f4: 0xd0001a  div         $zero, $a2, $s0
    ctx->pc = 0x6ab3f4u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6ab3f8: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6AB3F8u;
    {
        const bool branch_taken_0x6ab3f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ab3f8) {
            ctx->pc = 0x6AB3FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB3F8u;
            // 0x6ab3fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB400u;
            goto label_6ab400;
        }
    }
    ctx->pc = 0x6AB400u;
label_6ab400:
    // 0x6ab400: 0x24a58ce0  addiu       $a1, $a1, -0x7320
    ctx->pc = 0x6ab400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
    // 0x6ab404: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x6AB404u;
    {
        const bool branch_taken_0x6ab404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB404u;
        // 0x6ab408: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab404) {
            ctx->pc = 0x6AB504u;
            goto label_6ab504;
        }
    }
    ctx->pc = 0x6AB40Cu;
label_6ab40c:
    // 0x6ab40c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6AB40Cu;
    {
        const bool branch_taken_0x6ab40c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB40Cu;
        // 0x6ab410: 0x2441021  addu        $v0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab40c) {
            ctx->pc = 0x6AB420u;
            goto label_6ab420;
        }
    }
    ctx->pc = 0x6AB414u;
    // 0x6ab414: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ab414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ab418: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x6AB418u;
    {
        const bool branch_taken_0x6ab418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB418u;
        // 0x6ab41c: 0x8c46002c  lw          $a2, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab418) {
            ctx->pc = 0x6AB4F0u;
            goto label_6ab4f0;
        }
    }
    ctx->pc = 0x6AB420u;
label_6ab420:
    // 0x6ab420: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ab420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ab424: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6AB424u;
    {
        const bool branch_taken_0x6ab424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB424u;
        // 0x6ab428: 0x8c46002c  lw          $a2, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab424) {
            ctx->pc = 0x6AB4CCu;
            goto label_6ab4cc;
        }
    }
    ctx->pc = 0x6AB42Cu;
label_6ab42c:
    // 0x6ab42c: 0x26450014  addiu       $a1, $s2, 0x14
    ctx->pc = 0x6ab42cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x6ab430: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ab430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab434: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x6ab434u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6ab438:
    // 0x6ab438: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6ab438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ab43c: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x6ab43cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x6ab440: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AB440u;
    {
        const bool branch_taken_0x6ab440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ab440) {
            ctx->pc = 0x6AB444u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB440u;
            // 0x6ab444: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB458u;
            goto label_6ab458;
        }
    }
    ctx->pc = 0x6AB448u;
    // 0x6ab448: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x6ab448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x6ab44c: 0x90710000  lbu         $s1, 0x0($v1)
    ctx->pc = 0x6ab44cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ab450: 0x29e03  sra         $s3, $v0, 24
    ctx->pc = 0x6ab450u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6ab454: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6ab454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_6ab458:
    // 0x6ab458: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x6ab458u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6ab45c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6AB45Cu;
    {
        const bool branch_taken_0x6ab45c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AB460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB45Cu;
        // 0x6ab460: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab45c) {
            ctx->pc = 0x6AB438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ab438;
        }
    }
    ctx->pc = 0x6AB464u;
    // 0x6ab464: 0x1320c0  sll         $a0, $s3, 3
    ctx->pc = 0x6ab464u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x6ab468: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x6ab468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6ab46c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6ab46cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6ab470: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x6AB470u;
    {
        const bool branch_taken_0x6ab470 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB470u;
        // 0x6ab474: 0x8f82b5ec  lw          $v0, -0x4A14($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948332)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab470) {
            ctx->pc = 0x6AB52Cu;
            goto label_6ab52c;
        }
    }
    ctx->pc = 0x6AB478u;
    // 0x6ab478: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6AB478u;
    {
        const bool branch_taken_0x6ab478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AB47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB478u;
        // 0x6ab47c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab478) {
            ctx->pc = 0x6AB4E0u;
            goto label_6ab4e0;
        }
    }
    ctx->pc = 0x6AB480u;
    // 0x6ab480: 0x26440018  addiu       $a0, $s2, 0x18
    ctx->pc = 0x6ab480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x6ab484: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ab484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ab488: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6ab488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ab48c: 0x0  nop
    ctx->pc = 0x6ab48cu;
    // NOP
label_6ab490:
    // 0x6ab490: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6ab490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6ab494: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6ab494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6ab498: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6ab498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6ab49c: 0x0  nop
    ctx->pc = 0x6ab49cu;
    // NOP
    // 0x6ab4a0: 0x0  nop
    ctx->pc = 0x6ab4a0u;
    // NOP
    // 0x6ab4a4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6AB4A4u;
    {
        const bool branch_taken_0x6ab4a4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6AB4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB4A4u;
        // 0x6ab4a8: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab4a4) {
            ctx->pc = 0x6AB490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ab490;
        }
    }
    ctx->pc = 0x6AB4ACu;
    // 0x6ab4ac: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x6AB4ACu;
    {
        const bool branch_taken_0x6ab4ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ab4ac) {
            ctx->pc = 0x6AB4B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB4ACu;
            // 0x6ab4b0: 0x24a58ce0  addiu       $a1, $a1, -0x7320 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB4D0u;
            goto label_6ab4d0;
        }
    }
    ctx->pc = 0x6AB4B4u;
    // 0x6ab4b4: 0xd0001a  div         $zero, $a2, $s0
    ctx->pc = 0x6ab4b4u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6ab4b8: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6AB4B8u;
    {
        const bool branch_taken_0x6ab4b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ab4b8) {
            ctx->pc = 0x6AB4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB4B8u;
            // 0x6ab4bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB4C0u;
            goto label_6ab4c0;
        }
    }
    ctx->pc = 0x6AB4C0u;
label_6ab4c0:
    // 0x6ab4c0: 0x24a58ce0  addiu       $a1, $a1, -0x7320
    ctx->pc = 0x6ab4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
    // 0x6ab4c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6AB4C4u;
    {
        const bool branch_taken_0x6ab4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB4C4u;
        // 0x6ab4c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab4c4) {
            ctx->pc = 0x6AB504u;
            goto label_6ab504;
        }
    }
    ctx->pc = 0x6AB4CCu;
label_6ab4cc:
    // 0x6ab4cc: 0x24a58ce0  addiu       $a1, $a1, -0x7320
    ctx->pc = 0x6ab4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
label_6ab4d0:
    // 0x6ab4d0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AB4D0u;
    SET_GPR_U32(ctx, 31, 0x6AB4D8u);
    ctx->pc = 0x6AB4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB4D0u;
    // 0x6ab4d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AB4D0u, 0x6AB4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB4D8u;
label_6ab4d8:
    // 0x6ab4d8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6AB4D8u;
    {
        const bool branch_taken_0x6ab4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB4D8u;
        // 0x6ab4dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab4d8) {
            ctx->pc = 0x6AB530u;
            goto label_6ab530;
        }
    }
    ctx->pc = 0x6AB4E0u;
label_6ab4e0:
    // 0x6ab4e0: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x6AB4E0u;
    {
        const bool branch_taken_0x6ab4e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB4E0u;
        // 0x6ab4e4: 0x2441021  addu        $v0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab4e0) {
            ctx->pc = 0x6AB518u;
            goto label_6ab518;
        }
    }
    ctx->pc = 0x6AB4E8u;
    // 0x6ab4e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ab4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ab4ec: 0x8c460018  lw          $a2, 0x18($v0)
    ctx->pc = 0x6ab4ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_6ab4f0:
    // 0x6ab4f0: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6AB4F0u;
    {
        const bool branch_taken_0x6ab4f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ab4f0) {
            ctx->pc = 0x6AB4F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AB4F0u;
            // 0x6ab4f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AB4F8u;
            goto label_6ab4f8;
        }
    }
    ctx->pc = 0x6AB4F8u;
label_6ab4f8:
    // 0x6ab4f8: 0x24a58ce0  addiu       $a1, $a1, -0x7320
    ctx->pc = 0x6ab4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
    // 0x6ab4fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6ab4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab500: 0xd0001a  div         $zero, $a2, $s0
    ctx->pc = 0x6ab500u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_6ab504:
    // 0x6ab504: 0x3012  mflo        $a2
    ctx->pc = 0x6ab504u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x6ab508: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AB508u;
    SET_GPR_U32(ctx, 31, 0x6AB510u);
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AB508u, 0x6AB510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB510u;
label_6ab510:
    // 0x6ab510: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6AB510u;
    {
        const bool branch_taken_0x6ab510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AB514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB510u;
        // 0x6ab514: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ab510) {
            ctx->pc = 0x6AB530u;
            goto label_6ab530;
        }
    }
    ctx->pc = 0x6AB518u;
label_6ab518:
    // 0x6ab518: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6ab518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6ab51c: 0x8c460018  lw          $a2, 0x18($v0)
    ctx->pc = 0x6ab51cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x6ab520: 0x24a58ce0  addiu       $a1, $a1, -0x7320
    ctx->pc = 0x6ab520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937824));
    // 0x6ab524: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6AB524u;
    SET_GPR_U32(ctx, 31, 0x6AB52Cu);
    ctx->pc = 0x6AB528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB524u;
    // 0x6ab528: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6AB524u, 0x6AB52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB52Cu;
label_6ab52c:
    // 0x6ab52c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6ab52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6ab530:
    // 0x6ab530: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6ab530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ab534: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6AB534u;
    SET_GPR_U32(ctx, 31, 0x6AB53Cu);
    ctx->pc = 0x6AB538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AB534u;
    // 0x6ab538: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6AB534u, 0x6AB53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AB53Cu;
label_6ab53c:
    // 0x6ab53c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6ab53cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ab540: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6ab540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ab544: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6ab544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ab548: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6ab548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ab54c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6ab54cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ab550: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6ab550u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ab554: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6ab554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ab558: 0x3e00008  jr          $ra
    ctx->pc = 0x6AB558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AB55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AB558u;
        // 0x6ab55c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AB558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AB560u;
}
