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

// Function: sub_00305390
// Address: 0x305390 - 0x3057d0
void sub_00305390_0x305390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00305390_0x305390");
#endif

    switch (ctx->pc) {
        case 0x3053f0u: goto label_3053f0;
        case 0x305428u: goto label_305428;
        case 0x305448u: goto label_305448;
        case 0x305498u: goto label_305498;
        case 0x3054acu: goto label_3054ac;
        case 0x3054c4u: goto label_3054c4;
        case 0x3054d4u: goto label_3054d4;
        case 0x305644u: goto label_305644;
        case 0x3056a8u: goto label_3056a8;
        case 0x3056c0u: goto label_3056c0;
        case 0x3056ecu: goto label_3056ec;
        case 0x305708u: goto label_305708;
        case 0x305728u: goto label_305728;
        case 0x305768u: goto label_305768;
        case 0x305788u: goto label_305788;
        default: break;
    }

    ctx->pc = 0x305390u;

    // 0x305390: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x305390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x305394: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x305394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x305398: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x305398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x30539c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x30539cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3053a0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3053a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x3053a4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x3053a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3053a8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3053a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3053ac: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3053acu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3053b0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3053b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3053b4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3053b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3053b8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3053b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3053bc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3053bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x3053c0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3053c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x3053c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3053c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3053c8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x3053c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x3053cc: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x3053ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x3053d0: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x3053d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x3053d4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3053d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3053d8: 0x8c510050  lw          $s1, 0x50($v0)
    ctx->pc = 0x3053d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x3053dc: 0x122000de  beqz        $s1, . + 4 + (0xDE << 2)
    ctx->pc = 0x3053DCu;
    {
        const bool branch_taken_0x3053dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3053E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3053DCu;
        // 0x3053e0: 0x8c700008  lw          $s0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3053dc) {
            ctx->pc = 0x305758u;
            goto label_305758;
        }
    }
    ctx->pc = 0x3053E4u;
    // 0x3053e4: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x3053e4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3053e8: 0x24170012  addiu       $s7, $zero, 0x12
    ctx->pc = 0x3053e8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3053ec: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x3053ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_3053f0:
    // 0x3053f0: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x3053f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x3053f4: 0x223c3  sra         $a0, $v0, 15
    ctx->pc = 0x3053f4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 15));
    // 0x3053f8: 0x28834000  slti        $v1, $a0, 0x4000
    ctx->pc = 0x3053f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16384) ? 1 : 0);
    // 0x3053fc: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x3053FCu;
    {
        const bool branch_taken_0x3053fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3053fc) {
            ctx->pc = 0x305478u;
            goto label_305478;
        }
    }
    ctx->pc = 0x305404u;
    // 0x305404: 0x520000e4  beql        $s0, $zero, . + 4 + (0xE4 << 2)
    ctx->pc = 0x305404u;
    {
        const bool branch_taken_0x305404 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x305404) {
            ctx->pc = 0x305408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305404u;
            // 0x305408: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305798u;
            goto label_305798;
        }
    }
    ctx->pc = 0x30540Cu;
    // 0x30540c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x30540cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x305410: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x305410u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x305414: 0x104000d0  beqz        $v0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x305414u;
    {
        const bool branch_taken_0x305414 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x305414) {
            ctx->pc = 0x305758u;
            goto label_305758;
        }
    }
    ctx->pc = 0x30541Cu;
    // 0x30541c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x30541cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x305420: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x305420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x305424: 0x0  nop
    ctx->pc = 0x305424u;
    // NOP
label_305428:
    // 0x305428: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x305428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x30542c: 0x54720007  bnel        $v1, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x30542Cu;
    {
        const bool branch_taken_0x30542c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x30542c) {
            ctx->pc = 0x305430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30542Cu;
            // 0x305430: 0x8e100008  lw          $s0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30544Cu;
            goto label_30544c;
        }
    }
    ctx->pc = 0x305434u;
    // 0x305434: 0x8ec70004  lw          $a3, 0x4($s6)
    ctx->pc = 0x305434u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x305438: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x305438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30543c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x30543cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305440: 0xc0c1464  jal         func_305190
    ctx->pc = 0x305440u;
    SET_GPR_U32(ctx, 31, 0x305448u);
    ctx->pc = 0x305444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305440u;
    // 0x305444: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305190u, 0x305440u, 0x305448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305448u;
label_305448:
    // 0x305448: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x305448u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30544c:
    // 0x30544c: 0x520000d2  beql        $s0, $zero, . + 4 + (0xD2 << 2)
    ctx->pc = 0x30544Cu;
    {
        const bool branch_taken_0x30544c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x30544c) {
            ctx->pc = 0x305450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30544Cu;
            // 0x305450: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305798u;
            goto label_305798;
        }
    }
    ctx->pc = 0x305454u;
    // 0x305454: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x305454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x305458: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x305458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x30545c: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x30545cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x305460: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x305460u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
    // 0x305464: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x305464u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x305468: 0x5460ffef  bnel        $v1, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x305468u;
    {
        const bool branch_taken_0x305468 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x305468) {
            ctx->pc = 0x30546Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305468u;
            // 0x30546c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305428;
        }
    }
    ctx->pc = 0x305470u;
    // 0x305470: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x305470u;
    {
        const bool branch_taken_0x305470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x305470) {
            ctx->pc = 0x305758u;
            goto label_305758;
        }
    }
    ctx->pc = 0x305478u;
label_305478:
    // 0x305478: 0x12000096  beqz        $s0, . + 4 + (0x96 << 2)
    ctx->pc = 0x305478u;
    {
        const bool branch_taken_0x305478 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305478u;
        // 0x30547c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305478) {
            ctx->pc = 0x3056D4u;
            goto label_3056d4;
        }
    }
    ctx->pc = 0x305480u;
    // 0x305480: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x305480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x305484: 0x14640091  bne         $v1, $a0, . + 4 + (0x91 << 2)
    ctx->pc = 0x305484u;
    {
        const bool branch_taken_0x305484 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x305488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305484u;
        // 0x305488: 0x83102a  slt         $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x305484) {
            ctx->pc = 0x3056CCu;
            goto label_3056cc;
        }
    }
    ctx->pc = 0x30548Cu;
    // 0x30548c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30548cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305490: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x305490u;
    SET_GPR_U32(ctx, 31, 0x305498u);
    ctx->pc = 0x305494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305490u;
    // 0x305494: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x305490u, 0x305498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305498u;
label_305498:
    // 0x305498: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x305498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x30549c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x30549Cu;
    {
        const bool branch_taken_0x30549c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3054A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30549Cu;
        // 0x3054a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30549c) {
            ctx->pc = 0x3054B0u;
            goto label_3054b0;
        }
    }
    ctx->pc = 0x3054A4u;
    // 0x3054a4: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x3054A4u;
    SET_GPR_U32(ctx, 31, 0x3054ACu);
    ctx->pc = 0x3054A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3054A4u;
    // 0x3054a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x3054A4u, 0x3054ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3054ACu;
label_3054ac:
    // 0x3054ac: 0x3c2900a  movz        $s2, $fp, $v0
    ctx->pc = 0x3054acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 30));
label_3054b0:
    // 0x3054b0: 0x5640000b  bnel        $s2, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3054B0u;
    {
        const bool branch_taken_0x3054b0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x3054b0) {
            ctx->pc = 0x3054B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3054B0u;
            // 0x3054b4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3054E0u;
            goto label_3054e0;
        }
    }
    ctx->pc = 0x3054B8u;
    // 0x3054b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3054b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3054bc: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x3054BCu;
    SET_GPR_U32(ctx, 31, 0x3054C4u);
    ctx->pc = 0x3054C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3054BCu;
    // 0x3054c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x3054BCu, 0x3054C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3054C4u;
label_3054c4:
    // 0x3054c4: 0x14570004  bne         $v0, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x3054C4u;
    {
        const bool branch_taken_0x3054c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x3054c4) {
            ctx->pc = 0x3054D8u;
            goto label_3054d8;
        }
    }
    ctx->pc = 0x3054CCu;
    // 0x3054cc: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x3054CCu;
    SET_GPR_U32(ctx, 31, 0x3054D4u);
    ctx->pc = 0x3054D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3054CCu;
    // 0x3054d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x3054CCu, 0x3054D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3054D4u;
label_3054d4:
    // 0x3054d4: 0x3c2900a  movz        $s2, $fp, $v0
    ctx->pc = 0x3054d4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 30));
label_3054d8:
    // 0x3054d8: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3054D8u;
    {
        const bool branch_taken_0x3054d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x3054d8) {
            ctx->pc = 0x3054DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3054D8u;
            // 0x3054dc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3054E0u;
            goto label_3054e0;
        }
    }
    ctx->pc = 0x3054E0u;
label_3054e0:
    // 0x3054e0: 0x52800008  beql        $s4, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3054E0u;
    {
        const bool branch_taken_0x3054e0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x3054e0) {
            ctx->pc = 0x3054E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3054E0u;
            // 0x3054e4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305504u;
            goto label_305504;
        }
    }
    ctx->pc = 0x3054E8u;
    // 0x3054e8: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x3054e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x3054ec: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x3054ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x3054f0: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3054F0u;
    {
        const bool branch_taken_0x3054f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3054f0) {
            ctx->pc = 0x3054F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3054F0u;
            // 0x3054f4: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305504u;
            goto label_305504;
        }
    }
    ctx->pc = 0x3054F8u;
    // 0x3054f8: 0x8e310050  lw          $s1, 0x50($s1)
    ctx->pc = 0x3054f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x3054fc: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x3054FCu;
    {
        const bool branch_taken_0x3054fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3054FCu;
        // 0x305500: 0x8e100008  lw          $s0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3054fc) {
            ctx->pc = 0x305750u;
            goto label_305750;
        }
    }
    ctx->pc = 0x305504u;
label_305504:
    // 0x305504: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x305504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x305508: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x305508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x30550c: 0x14640068  bne         $v1, $a0, . + 4 + (0x68 << 2)
    ctx->pc = 0x30550Cu;
    {
        const bool branch_taken_0x30550c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x305510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30550Cu;
        // 0x305510: 0x8e320050  lw          $s2, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30550c) {
            ctx->pc = 0x3056B0u;
            goto label_3056b0;
        }
    }
    ctx->pc = 0x305514u;
    // 0x305514: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x305514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x305518: 0x50a0005e  beql        $a1, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x305518u;
    {
        const bool branch_taken_0x305518 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x305518) {
            ctx->pc = 0x30551Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305518u;
            // 0x30551c: 0x8ec80004  lw          $t0, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305694u;
            goto label_305694;
        }
    }
    ctx->pc = 0x305520u;
    // 0x305520: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x305520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x305524: 0x84a30018  lh          $v1, 0x18($a1)
    ctx->pc = 0x305524u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x305528: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x305528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30552c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x30552cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x305530: 0x21483  sra         $v0, $v0, 18
    ctx->pc = 0x305530u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 18));
    // 0x305534: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x305534u;
    {
        const bool branch_taken_0x305534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x305534) {
            ctx->pc = 0x305538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305534u;
            // 0x305538: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305550u;
            goto label_305550;
        }
    }
    ctx->pc = 0x30553Cu;
    // 0x30553c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x30553cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x305540: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x305540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x305544: 0x54570053  bnel        $v0, $s7, . + 4 + (0x53 << 2)
    ctx->pc = 0x305544u;
    {
        const bool branch_taken_0x305544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x305544) {
            ctx->pc = 0x305548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305544u;
            // 0x305548: 0x8ec80004  lw          $t0, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305694u;
            goto label_305694;
        }
    }
    ctx->pc = 0x30554Cu;
    // 0x30554c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x30554cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_305550:
    // 0x305550: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x305550u;
    {
        const bool branch_taken_0x305550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305550) {
            ctx->pc = 0x305554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305550u;
            // 0x305554: 0x8c430000  lw          $v1, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305580u;
            goto label_305580;
        }
    }
    ctx->pc = 0x305558u;
    // 0x305558: 0x9622005a  lhu         $v0, 0x5A($s1)
    ctx->pc = 0x305558u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 90)));
    // 0x30555c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x30555cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x305560: 0x54400058  bnel        $v0, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x305560u;
    {
        const bool branch_taken_0x305560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305560) {
            ctx->pc = 0x305564u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305560u;
            // 0x305564: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3056C4u;
            goto label_3056c4;
        }
    }
    ctx->pc = 0x305568u;
    // 0x305568: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x305568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x30556c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x30556cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x305570: 0x50400035  beql        $v0, $zero, . + 4 + (0x35 << 2)
    ctx->pc = 0x305570u;
    {
        const bool branch_taken_0x305570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x305570) {
            ctx->pc = 0x305574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305570u;
            // 0x305574: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305648u;
            goto label_305648;
        }
    }
    ctx->pc = 0x305578u;
    // 0x305578: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x305578u;
    {
        const bool branch_taken_0x305578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30557Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305578u;
        // 0x30557c: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305578) {
            ctx->pc = 0x30563Cu;
            goto label_30563c;
        }
    }
    ctx->pc = 0x305580u;
label_305580:
    // 0x305580: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x305580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x305584: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x305584u;
    {
        const bool branch_taken_0x305584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x305588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305584u;
        // 0x305588: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x305584) {
            ctx->pc = 0x3055C4u;
            goto label_3055c4;
        }
    }
    ctx->pc = 0x30558Cu;
    // 0x30558c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x30558Cu;
    {
        const bool branch_taken_0x30558c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x305590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30558Cu;
        // 0x305590: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30558c) {
            ctx->pc = 0x3055A4u;
            goto label_3055a4;
        }
    }
    ctx->pc = 0x305594u;
    // 0x305594: 0x107e000d  beq         $v1, $fp, . + 4 + (0xD << 2)
    ctx->pc = 0x305594u;
    {
        const bool branch_taken_0x305594 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 30));
        ctx->pc = 0x305598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305594u;
        // 0x305598: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305594) {
            ctx->pc = 0x3055CCu;
            goto label_3055cc;
        }
    }
    ctx->pc = 0x30559Cu;
    // 0x30559c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x30559Cu;
    {
        const bool branch_taken_0x30559c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3055A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30559Cu;
        // 0x3055a0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30559c) {
            ctx->pc = 0x3055D4u;
            goto label_3055d4;
        }
    }
    ctx->pc = 0x3055A4u;
label_3055a4:
    // 0x3055a4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3055A4u;
    {
        const bool branch_taken_0x3055a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3055A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3055A4u;
        // 0x3055a8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3055a4) {
            ctx->pc = 0x3055BCu;
            goto label_3055bc;
        }
    }
    ctx->pc = 0x3055ACu;
    // 0x3055ac: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3055ACu;
    {
        const bool branch_taken_0x3055ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3055B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3055ACu;
        // 0x3055b0: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3055ac) {
            ctx->pc = 0x3055D0u;
            goto label_3055d0;
        }
    }
    ctx->pc = 0x3055B4u;
    // 0x3055b4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3055B4u;
    {
        const bool branch_taken_0x3055b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3055B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3055B4u;
        // 0x3055b8: 0x2403000d  addiu       $v1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3055b4) {
            ctx->pc = 0x3055D0u;
            goto label_3055d0;
        }
    }
    ctx->pc = 0x3055BCu;
label_3055bc:
    // 0x3055bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3055BCu;
    {
        const bool branch_taken_0x3055bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3055C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3055BCu;
        // 0x3055c0: 0x2403000e  addiu       $v1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3055bc) {
            ctx->pc = 0x3055D0u;
            goto label_3055d0;
        }
    }
    ctx->pc = 0x3055C4u;
label_3055c4:
    // 0x3055c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3055C4u;
    {
        const bool branch_taken_0x3055c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3055C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3055C4u;
        // 0x3055c8: 0x2403000f  addiu       $v1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3055c4) {
            ctx->pc = 0x3055D0u;
            goto label_3055d0;
        }
    }
    ctx->pc = 0x3055CCu;
label_3055cc:
    // 0x3055cc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x3055ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_3055d0:
    // 0x3055d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x3055d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3055d4:
    // 0x3055d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3055d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3055d8: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x3055d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x3055dc: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3055DCu;
    {
        const bool branch_taken_0x3055dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3055E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3055DCu;
        // 0x3055e0: 0x30c2003f  andi        $v0, $a2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3055dc) {
            ctx->pc = 0x30560Cu;
            goto label_30560c;
        }
    }
    ctx->pc = 0x3055E4u;
    // 0x3055e4: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x3055e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x3055e8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x3055e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3055ec: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x3055ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x3055f0: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3055F0u;
    {
        const bool branch_taken_0x3055f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x3055F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3055F0u;
        // 0x3055f4: 0x30c2003f  andi        $v0, $a2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3055f0) {
            ctx->pc = 0x30560Cu;
            goto label_30560c;
        }
    }
    ctx->pc = 0x3055F8u;
    // 0x3055f8: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x3055f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x3055fc: 0x84a30018  lh          $v1, 0x18($a1)
    ctx->pc = 0x3055fcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x305600: 0x21483  sra         $v0, $v0, 18
    ctx->pc = 0x305600u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 18));
    // 0x305604: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x305604u;
    {
        const bool branch_taken_0x305604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x305608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305604u;
        // 0x305608: 0x30c2003f  andi        $v0, $a2, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x305604) {
            ctx->pc = 0x305614u;
            goto label_305614;
        }
    }
    ctx->pc = 0x30560Cu;
label_30560c:
    // 0x30560c: 0x54570021  bnel        $v0, $s7, . + 4 + (0x21 << 2)
    ctx->pc = 0x30560Cu;
    {
        const bool branch_taken_0x30560c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x30560c) {
            ctx->pc = 0x305610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30560Cu;
            // 0x305610: 0x8ec80004  lw          $t0, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305694u;
            goto label_305694;
        }
    }
    ctx->pc = 0x305614u;
label_305614:
    // 0x305614: 0x9622005a  lhu         $v0, 0x5A($s1)
    ctx->pc = 0x305614u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 90)));
    // 0x305618: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x305618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x30561c: 0x54400029  bnel        $v0, $zero, . + 4 + (0x29 << 2)
    ctx->pc = 0x30561Cu;
    {
        const bool branch_taken_0x30561c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30561c) {
            ctx->pc = 0x305620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30561Cu;
            // 0x305620: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3056C4u;
            goto label_3056c4;
        }
    }
    ctx->pc = 0x305624u;
    // 0x305624: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x305624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x305628: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x305628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x30562c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x30562cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x305630: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x305630u;
    {
        const bool branch_taken_0x305630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x305630) {
            ctx->pc = 0x305634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305630u;
            // 0x305634: 0x8c620014  lw          $v0, 0x14($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30564Cu;
            goto label_30564c;
        }
    }
    ctx->pc = 0x305638u;
    // 0x305638: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x305638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_30563c:
    // 0x30563c: 0xc0c0e40  jal         func_303900
    ctx->pc = 0x30563Cu;
    SET_GPR_U32(ctx, 31, 0x305644u);
    ctx->pc = 0x305640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30563Cu;
    // 0x305640: 0x26240024  addiu       $a0, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303900u, 0x30563Cu, 0x305644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305644u;
label_305644:
    // 0x305644: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x305644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_305648:
    // 0x305648: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x305648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_30564c:
    // 0x30564c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x30564cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x305650: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x305650u;
    {
        const bool branch_taken_0x305650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x305650) {
            ctx->pc = 0x305654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305650u;
            // 0x305654: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3056C4u;
            goto label_3056c4;
        }
    }
    ctx->pc = 0x305658u;
    // 0x305658: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x305658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x30565c: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x30565cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x305660: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x305660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x305664: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x305664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x305668: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x305668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x30566c: 0x68450017  ldl         $a1, 0x17($v0)
    ctx->pc = 0x30566cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x305670: 0x6c450010  ldr         $a1, 0x10($v0)
    ctx->pc = 0x305670u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x305674: 0xb2230013  sdl         $v1, 0x13($s1)
    ctx->pc = 0x305674u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x305678: 0xb623000c  sdr         $v1, 0xC($s1)
    ctx->pc = 0x305678u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30567c: 0xb224001b  sdl         $a0, 0x1B($s1)
    ctx->pc = 0x30567cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x305680: 0xb6240014  sdr         $a0, 0x14($s1)
    ctx->pc = 0x305680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x305684: 0xb2250023  sdl         $a1, 0x23($s1)
    ctx->pc = 0x305684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x305688: 0xb625001c  sdr         $a1, 0x1C($s1)
    ctx->pc = 0x305688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30568c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x30568Cu;
    {
        const bool branch_taken_0x30568c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x305690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30568Cu;
        // 0x305690: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30568c) {
            ctx->pc = 0x3056C4u;
            goto label_3056c4;
        }
    }
    ctx->pc = 0x305694u;
label_305694:
    // 0x305694: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x305694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305698: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x305698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30569c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x30569cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3056a0: 0xc0c14a6  jal         func_305298
    ctx->pc = 0x3056A0u;
    SET_GPR_U32(ctx, 31, 0x3056A8u);
    ctx->pc = 0x3056A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3056A0u;
    // 0x3056a4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305298u, 0x3056A0u, 0x3056A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3056A8u;
label_3056a8:
    // 0x3056a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3056A8u;
    {
        const bool branch_taken_0x3056a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3056ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3056A8u;
        // 0x3056ac: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3056a8) {
            ctx->pc = 0x3056C4u;
            goto label_3056c4;
        }
    }
    ctx->pc = 0x3056B0u;
label_3056b0:
    // 0x3056b0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3056b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3056b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3056b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3056b8: 0xc0c13f4  jal         func_304FD0
    ctx->pc = 0x3056B8u;
    SET_GPR_U32(ctx, 31, 0x3056C0u);
    ctx->pc = 0x3056BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3056B8u;
    // 0x3056bc: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304FD0u, 0x3056B8u, 0x3056C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3056C0u;
label_3056c0:
    // 0x3056c0: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x3056c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3056c4:
    // 0x3056c4: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x3056C4u;
    {
        const bool branch_taken_0x3056c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3056C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3056C4u;
        // 0x3056c8: 0x8e100008  lw          $s0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3056c4) {
            ctx->pc = 0x305750u;
            goto label_305750;
        }
    }
    ctx->pc = 0x3056CCu;
label_3056cc:
    // 0x3056cc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3056CCu;
    {
        const bool branch_taken_0x3056cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3056D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3056CCu;
        // 0x3056d0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3056cc) {
            ctx->pc = 0x3056F4u;
            goto label_3056f4;
        }
    }
    ctx->pc = 0x3056D4u;
label_3056d4:
    // 0x3056d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3056D4u;
    {
        const bool branch_taken_0x3056d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3056D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3056D4u;
        // 0x3056d8: 0x8e320050  lw          $s2, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3056d4) {
            ctx->pc = 0x3056ECu;
            goto label_3056ec;
        }
    }
    ctx->pc = 0x3056DCu;
    // 0x3056dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3056dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3056e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3056e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3056e4: 0xc0c13f4  jal         func_304FD0
    ctx->pc = 0x3056E4u;
    SET_GPR_U32(ctx, 31, 0x3056ECu);
    ctx->pc = 0x3056E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3056E4u;
    // 0x3056e8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304FD0u, 0x3056E4u, 0x3056ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3056ECu;
label_3056ec:
    // 0x3056ec: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3056ECu;
    {
        const bool branch_taken_0x3056ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3056F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3056ECu;
        // 0x3056f0: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3056ec) {
            ctx->pc = 0x305750u;
            goto label_305750;
        }
    }
    ctx->pc = 0x3056F4u;
label_3056f4:
    // 0x3056f4: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x3056f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3056f8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3056F8u;
    {
        const bool branch_taken_0x3056f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3056f8) {
            ctx->pc = 0x305750u;
            goto label_305750;
        }
    }
    ctx->pc = 0x305700u;
    // 0x305700: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x305700u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x305704: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x305704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_305708:
    // 0x305708: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x305708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x30570c: 0x54720007  bnel        $v1, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x30570Cu;
    {
        const bool branch_taken_0x30570c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x30570c) {
            ctx->pc = 0x305710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30570Cu;
            // 0x305710: 0x8e100008  lw          $s0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30572Cu;
            goto label_30572c;
        }
    }
    ctx->pc = 0x305714u;
    // 0x305714: 0x8ec70004  lw          $a3, 0x4($s6)
    ctx->pc = 0x305714u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x305718: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x305718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30571c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x30571cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305720: 0xc0c1464  jal         func_305190
    ctx->pc = 0x305720u;
    SET_GPR_U32(ctx, 31, 0x305728u);
    ctx->pc = 0x305724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305720u;
    // 0x305724: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305190u, 0x305720u, 0x305728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305728u;
label_305728:
    // 0x305728: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x305728u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30572c:
    // 0x30572c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x30572Cu;
    {
        const bool branch_taken_0x30572c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x30572c) {
            ctx->pc = 0x305750u;
            goto label_305750;
        }
    }
    ctx->pc = 0x305734u;
    // 0x305734: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x305734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x305738: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x305738u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x30573c: 0x213c0  sll         $v0, $v0, 15
    ctx->pc = 0x30573cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 15));
    // 0x305740: 0x213c3  sra         $v0, $v0, 15
    ctx->pc = 0x305740u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 15));
    // 0x305744: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x305744u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x305748: 0x5460ffef  bnel        $v1, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x305748u;
    {
        const bool branch_taken_0x305748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x305748) {
            ctx->pc = 0x30574Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305748u;
            // 0x30574c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305708u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305708;
        }
    }
    ctx->pc = 0x305750u;
label_305750:
    // 0x305750: 0x5620ff27  bnel        $s1, $zero, . + 4 + (-0xD9 << 2)
    ctx->pc = 0x305750u;
    {
        const bool branch_taken_0x305750 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x305750) {
            ctx->pc = 0x305754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305750u;
            // 0x305754: 0x8e220054  lw          $v0, 0x54($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3053F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3053f0;
        }
    }
    ctx->pc = 0x305758u;
label_305758:
    // 0x305758: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x305758u;
    {
        const bool branch_taken_0x305758 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305758u;
        // 0x30575c: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305758) {
            ctx->pc = 0x305794u;
            goto label_305794;
        }
    }
    ctx->pc = 0x305760u;
    // 0x305760: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x305760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x305764: 0x0  nop
    ctx->pc = 0x305764u;
    // NOP
label_305768:
    // 0x305768: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x305768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x30576c: 0x54710007  bnel        $v1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x30576Cu;
    {
        const bool branch_taken_0x30576c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x30576c) {
            ctx->pc = 0x305770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30576Cu;
            // 0x305770: 0x8e100008  lw          $s0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30578Cu;
            goto label_30578c;
        }
    }
    ctx->pc = 0x305774u;
    // 0x305774: 0x8ec70004  lw          $a3, 0x4($s6)
    ctx->pc = 0x305774u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x305778: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x305778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30577c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x30577cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305780: 0xc0c1464  jal         func_305190
    ctx->pc = 0x305780u;
    SET_GPR_U32(ctx, 31, 0x305788u);
    ctx->pc = 0x305784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305780u;
    // 0x305784: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305190u, 0x305780u, 0x305788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305788u;
label_305788:
    // 0x305788: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x305788u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30578c:
    // 0x30578c: 0x5600fff6  bnel        $s0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x30578Cu;
    {
        const bool branch_taken_0x30578c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x30578c) {
            ctx->pc = 0x305790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30578Cu;
            // 0x305790: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305768;
        }
    }
    ctx->pc = 0x305794u;
label_305794:
    // 0x305794: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x305794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_305798:
    // 0x305798: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x305798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30579c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x30579cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3057a0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3057a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3057a4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3057a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3057a8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3057a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3057ac: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x3057acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3057b0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x3057b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3057b4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x3057b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3057b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3057b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3057bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3057BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3057C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3057BCu;
        // 0x3057c0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3057BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3057C4u;
    // 0x3057c4: 0x0  nop
    ctx->pc = 0x3057c4u;
    // NOP
    // 0x3057c8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3057c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3057cc: 0x0  nop
    ctx->pc = 0x3057ccu;
    // NOP
}
