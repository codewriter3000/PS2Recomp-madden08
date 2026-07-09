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

// Function: sub_0063F418
// Address: 0x63f418 - 0x63f620
void sub_0063F418_0x63f418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063F418_0x63f418");
#endif

    switch (ctx->pc) {
        case 0x63f468u: goto label_63f468;
        case 0x63f4e8u: goto label_63f4e8;
        case 0x63f500u: goto label_63f500;
        case 0x63f564u: goto label_63f564;
        case 0x63f5a0u: goto label_63f5a0;
        case 0x63f5f4u: goto label_63f5f4;
        default: break;
    }

    ctx->pc = 0x63f418u;

    // 0x63f418: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x63f418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x63f41c: 0x8f89a024  lw          $t1, -0x5FDC($gp)
    ctx->pc = 0x63f41cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942756)));
    // 0x63f420: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x63f420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x63f424: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x63f424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x63f428: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x63f428u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f42c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x63f42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x63f430: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x63f430u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f434: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x63f434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x63f438: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x63f438u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f43c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x63f43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x63f440: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x63f440u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f444: 0x1120006c  beqz        $t1, . + 4 + (0x6C << 2)
    ctx->pc = 0x63F444u;
    {
        const bool branch_taken_0x63f444 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F444u;
        // 0x63f448: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f444) {
            ctx->pc = 0x63F5F8u;
            goto label_63f5f8;
        }
    }
    ctx->pc = 0x63F44Cu;
    // 0x63f44c: 0x112940  sll         $a1, $s1, 5
    ctx->pc = 0x63f44cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x63f450: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x63f450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f454: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x63f454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x63f458: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63f458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f45c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x63f45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x63f460: 0x491821  addu        $v1, $v0, $t1
    ctx->pc = 0x63f460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63f464: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x63f464u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_63f468:
    // 0x63f468: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x63F468u;
    {
        const bool branch_taken_0x63f468 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x63f468) {
            ctx->pc = 0x63F46Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F468u;
            // 0x63f46c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F484u;
            goto label_63f484;
        }
    }
    ctx->pc = 0x63F470u;
    // 0x63f470: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x63f470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x63f474: 0x54460003  bnel        $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x63F474u;
    {
        const bool branch_taken_0x63f474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x63f474) {
            ctx->pc = 0x63F478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F474u;
            // 0x63f478: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F484u;
            goto label_63f484;
        }
    }
    ctx->pc = 0x63F47Cu;
    // 0x63f47c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x63F47Cu;
    {
        const bool branch_taken_0x63f47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F47Cu;
        // 0x63f480: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f47c) {
            ctx->pc = 0x63F488u;
            goto label_63f488;
        }
    }
    ctx->pc = 0x63F484u;
label_63f484:
    // 0x63f484: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x63f484u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_63f488:
    // 0x63f488: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63F488u;
    {
        const bool branch_taken_0x63f488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F488u;
        // 0x63f48c: 0x2e420021  sltiu       $v0, $s2, 0x21 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f488) {
            ctx->pc = 0x63F4A0u;
            goto label_63f4a0;
        }
    }
    ctx->pc = 0x63F490u;
    // 0x63f490: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x63F490u;
    {
        const bool branch_taken_0x63f490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63f490) {
            ctx->pc = 0x63F494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F490u;
            // 0x63f494: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f468;
        }
    }
    ctx->pc = 0x63F498u;
    // 0x63f498: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x63F498u;
    {
        const bool branch_taken_0x63f498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F498u;
        // 0x63f49c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f498) {
            ctx->pc = 0x63F5FCu;
            goto label_63f5fc;
        }
    }
    ctx->pc = 0x63F4A0u;
label_63f4a0:
    // 0x63f4a0: 0xb11021  addu        $v0, $a1, $s1
    ctx->pc = 0x63f4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x63f4a4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x63f4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x63f4a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x63f4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x63f4ac: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x63f4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63f4b0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x63f4b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63f4b4: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x63f4b4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63f4b8: 0x14710021  bne         $v1, $s1, . + 4 + (0x21 << 2)
    ctx->pc = 0x63F4B8u;
    {
        const bool branch_taken_0x63f4b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x63F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F4B8u;
        // 0x63f4bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f4b8) {
            ctx->pc = 0x63F540u;
            goto label_63f540;
        }
    }
    ctx->pc = 0x63F4C0u;
    // 0x63f4c0: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x63f4c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x63f4c4: 0x1452001e  bne         $v0, $s2, . + 4 + (0x1E << 2)
    ctx->pc = 0x63F4C4u;
    {
        const bool branch_taken_0x63f4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x63f4c4) {
            ctx->pc = 0x63F540u;
            goto label_63f540;
        }
    }
    ctx->pc = 0x63F4CCu;
    // 0x63f4cc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x63f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x63f4d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x63f4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f4d4: 0xe2102a  slt         $v0, $a3, $v0
    ctx->pc = 0x63f4d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x63f4d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63F4D8u;
    {
        const bool branch_taken_0x63f4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F4D8u;
        // 0x63f4dc: 0x264102a  slt         $v0, $s3, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f4d8) {
            ctx->pc = 0x63F500u;
            goto label_63f500;
        }
    }
    ctx->pc = 0x63F4E0u;
    // 0x63f4e0: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x63F4E0u;
    {
        const bool branch_taken_0x63f4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F4E0u;
        // 0x63f4e4: 0xe4102a  slt         $v0, $a3, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f4e0) {
            ctx->pc = 0x63F540u;
            goto label_63f540;
        }
    }
    ctx->pc = 0x63F4E8u;
label_63f4e8:
    // 0x63f4e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63F4E8u;
    {
        const bool branch_taken_0x63f4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F4E8u;
        // 0x63f4ec: 0x264102a  slt         $v0, $s3, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f4e8) {
            ctx->pc = 0x63F500u;
            goto label_63f500;
        }
    }
    ctx->pc = 0x63F4F0u;
    // 0x63f4f0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x63F4F0u;
    {
        const bool branch_taken_0x63f4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63f4f0) {
            ctx->pc = 0x63F4F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F4F0u;
            // 0x63f4f4: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F504u;
            goto label_63f504;
        }
    }
    ctx->pc = 0x63F4F8u;
    // 0x63f4f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x63F4F8u;
    {
        const bool branch_taken_0x63f4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F4F8u;
        // 0x63f4fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f4f8) {
            ctx->pc = 0x63F504u;
            goto label_63f504;
        }
    }
    ctx->pc = 0x63F500u;
label_63f500:
    // 0x63f500: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x63f500u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_63f504:
    // 0x63f504: 0x54a00010  bnel        $a1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x63F504u;
    {
        const bool branch_taken_0x63f504 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x63f504) {
            ctx->pc = 0x63F508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F504u;
            // 0x63f508: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F548u;
            goto label_63f548;
        }
    }
    ctx->pc = 0x63F50Cu;
    // 0x63f50c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x63f50cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63f510: 0x1451000b  bne         $v0, $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x63F510u;
    {
        const bool branch_taken_0x63f510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x63f510) {
            ctx->pc = 0x63F540u;
            goto label_63f540;
        }
    }
    ctx->pc = 0x63F518u;
    // 0x63f518: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x63f518u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x63f51c: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x63F51Cu;
    {
        const bool branch_taken_0x63f51c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x63f51c) {
            ctx->pc = 0x63F540u;
            goto label_63f540;
        }
    }
    ctx->pc = 0x63F524u;
    // 0x63f524: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x63f524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x63f528: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x63f528u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x63f52c: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x63F52Cu;
    {
        const bool branch_taken_0x63f52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F52Cu;
        // 0x63f530: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f52c) {
            ctx->pc = 0x63F500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f500;
        }
    }
    ctx->pc = 0x63F534u;
    // 0x63f534: 0x263102a  slt         $v0, $s3, $v1
    ctx->pc = 0x63f534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x63f538: 0x1040ffeb  beqz        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x63F538u;
    {
        const bool branch_taken_0x63f538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F538u;
        // 0x63f53c: 0xe4102a  slt         $v0, $a3, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f538) {
            ctx->pc = 0x63F4E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f4e8;
        }
    }
    ctx->pc = 0x63F540u;
label_63f540:
    // 0x63f540: 0x10a0002d  beqz        $a1, . + 4 + (0x2D << 2)
    ctx->pc = 0x63F540u;
    {
        const bool branch_taken_0x63f540 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F540u;
        // 0x63f544: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f540) {
            ctx->pc = 0x63F5F8u;
            goto label_63f5f8;
        }
    }
    ctx->pc = 0x63F548u;
label_63f548:
    // 0x63f548: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x63f548u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x63f54c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63f54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f550: 0x24a54d88  addiu       $a1, $a1, 0x4D88
    ctx->pc = 0x63f550u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19848));
    // 0x63f554: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x63f554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x63f558: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x63f558u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x63f55c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63F55Cu;
    SET_GPR_U32(ctx, 31, 0x63F564u);
    ctx->pc = 0x63F560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F55Cu;
    // 0x63f560: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63F55Cu, 0x63F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F564u;
label_63f564:
    // 0x63f564: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x63f564u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f568: 0x55000024  bnel        $t0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x63F568u;
    {
        const bool branch_taken_0x63f568 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x63f568) {
            ctx->pc = 0x63F56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F568u;
            // 0x63f56c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F5FCu;
            goto label_63f5fc;
        }
    }
    ctx->pc = 0x63F570u;
    // 0x63f570: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x63f570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63f574: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63F574u;
    {
        const bool branch_taken_0x63f574 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x63F578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F574u;
        // 0x63f578: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f574) {
            ctx->pc = 0x63F58Cu;
            goto label_63f58c;
        }
    }
    ctx->pc = 0x63F57Cu;
    // 0x63f57c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x63f57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x63f580: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x63F580u;
    {
        const bool branch_taken_0x63f580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63f580) {
            ctx->pc = 0x63F584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F580u;
            // 0x63f584: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F5FCu;
            goto label_63f5fc;
        }
    }
    ctx->pc = 0x63F588u;
    // 0x63f588: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63f588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_63f58c:
    // 0x63f58c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63f58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f590: 0x24a54de8  addiu       $a1, $a1, 0x4DE8
    ctx->pc = 0x63f590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19944));
    // 0x63f594: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x63f594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x63f598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63F598u;
    SET_GPR_U32(ctx, 31, 0x63F5A0u);
    ctx->pc = 0x63F59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F598u;
    // 0x63f59c: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63F598u, 0x63F5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F5A0u;
label_63f5a0:
    // 0x63f5a0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x63f5a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f5a4: 0x55000015  bnel        $t0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x63F5A4u;
    {
        const bool branch_taken_0x63f5a4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x63f5a4) {
            ctx->pc = 0x63F5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F5A4u;
            // 0x63f5a8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F5FCu;
            goto label_63f5fc;
        }
    }
    ctx->pc = 0x63F5ACu;
    // 0x63f5ac: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x63f5acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63f5b0: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x63f5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63f5b4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x63f5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x63f5b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x63f5b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f5bc: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x63f5bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x63f5c0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x63f5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x63f5c4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x63f5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x63f5c8: 0xafb40004  sw          $s4, 0x4($sp)
    ctx->pc = 0x63f5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
    // 0x63f5cc: 0x671826  xor         $v1, $v1, $a3
    ctx->pc = 0x63f5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 7));
    // 0x63f5d0: 0xafb1000c  sw          $s1, 0xC($sp)
    ctx->pc = 0x63f5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
    // 0x63f5d4: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x63f5d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x63f5d8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x63f5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63f5dc: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x63f5dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x63f5e0: 0xe3100b  movn        $v0, $a3, $v1
    ctx->pc = 0x63f5e0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x63f5e4: 0xafb30018  sw          $s3, 0x18($sp)
    ctx->pc = 0x63f5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 19));
    // 0x63f5e8: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x63f5e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x63f5ec: 0xc197a10  jal         func_65E840
    ctx->pc = 0x63F5ECu;
    SET_GPR_U32(ctx, 31, 0x63F5F4u);
    ctx->pc = 0x63F5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F5ECu;
    // 0x63f5f0: 0xafa2001c  sw          $v0, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x63F5ECu, 0x63F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F5F4u;
label_63f5f4:
    // 0x63f5f4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x63f5f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63f5f8:
    // 0x63f5f8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x63f5f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_63f5fc:
    // 0x63f5fc: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x63f5fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f600: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x63f600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x63f604: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x63f604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63f608: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x63f608u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63f60c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x63f60cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63f610: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x63f610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63f614: 0x3e00008  jr          $ra
    ctx->pc = 0x63F614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F614u;
        // 0x63f618: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63F614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63F61Cu;
    // 0x63f61c: 0x0  nop
    ctx->pc = 0x63f61cu;
    // NOP
}
