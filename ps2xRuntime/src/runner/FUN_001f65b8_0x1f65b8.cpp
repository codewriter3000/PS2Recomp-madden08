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

// Function: FUN_001f65b8
// Address: 0x1f65b8 - 0x1f6b18
void FUN_001f65b8_0x1f65b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f65b8_0x1f65b8");
#endif

    switch (ctx->pc) {
        case 0x1f66d8u: goto label_1f66d8;
        case 0x1f6828u: goto label_1f6828;
        case 0x1f6840u: goto label_1f6840;
        case 0x1f6914u: goto label_1f6914;
        case 0x1f6af4u: goto label_1f6af4;
        default: break;
    }

    ctx->pc = 0x1f65b8u;

    // 0x1f65b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f65b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f65bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1f65bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1f65c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1f65c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1f65c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f65c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f65c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1f65c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x1f65cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f65ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f65d0: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x1f65d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1f65d4: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x1f65d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1f65d8: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x1f65d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x1f65dc: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x1f65dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f65e0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F65E0u;
    {
        const bool branch_taken_0x1f65e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F65E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F65E0u;
        // 0x1f65e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f65e0) {
            ctx->pc = 0x1F6610u;
            goto label_1f6610;
        }
    }
    ctx->pc = 0x1F65E8u;
    // 0x1f65e8: 0x8ce30010  lw          $v1, 0x10($a3)
    ctx->pc = 0x1f65e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x1f65ec: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x1f65ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1f65f0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x1f65f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f65f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F65F4u;
    {
        const bool branch_taken_0x1f65f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F65F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F65F4u;
        // 0x1f65f8: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f65f4) {
            ctx->pc = 0x1F6614u;
            goto label_1f6614;
        }
    }
    ctx->pc = 0x1F65FCu;
    // 0x1f65fc: 0x8ce20014  lw          $v0, 0x14($a3)
    ctx->pc = 0x1f65fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x1f6600: 0x2443fffb  addiu       $v1, $v0, -0x5
    ctx->pc = 0x1f6600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x1f6604: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1f6604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6608: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F6608u;
    {
        const bool branch_taken_0x1f6608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6608u;
        // 0x1f660c: 0x83482b  sltu        $t1, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6608) {
            ctx->pc = 0x1F661Cu;
            goto label_1f661c;
        }
    }
    ctx->pc = 0x1F6610u;
label_1f6610:
    // 0x1f6610: 0x8ce80010  lw          $t0, 0x10($a3)
    ctx->pc = 0x1f6610u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
label_1f6614:
    // 0x1f6614: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1f6614u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6618: 0x8ce50014  lw          $a1, 0x14($a3)
    ctx->pc = 0x1f6618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_1f661c:
    // 0x1f661c: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1f661cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1f6620: 0x8ce2000c  lw          $v0, 0xC($a3)
    ctx->pc = 0x1f6620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x1f6624: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x1f6624u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6628: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x1f6628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1f662c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f662cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6630: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1f6630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1f6634: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6634u;
    {
        const bool branch_taken_0x1f6634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6634u;
        // 0x1f6638: 0x120982d  daddu       $s3, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6634) {
            ctx->pc = 0x1F6654u;
            goto label_1f6654;
        }
    }
    ctx->pc = 0x1F663Cu;
    // 0x1f663c: 0x2502fffb  addiu       $v0, $t0, -0x5
    ctx->pc = 0x1f663cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967291));
    // 0x1f6640: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x1f6640u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f6644: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6644u;
    {
        const bool branch_taken_0x1f6644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6644u;
        // 0x1f6648: 0x24a2fffb  addiu       $v0, $a1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6644) {
            ctx->pc = 0x1F6654u;
            goto label_1f6654;
        }
    }
    ctx->pc = 0x1F664Cu;
    // 0x1f664c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F664Cu;
    {
        const bool branch_taken_0x1f664c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F664Cu;
        // 0x1f6650: 0x82302b  sltu        $a2, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f664c) {
            ctx->pc = 0x1F6658u;
            goto label_1f6658;
        }
    }
    ctx->pc = 0x1F6654u;
label_1f6654:
    // 0x1f6654: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f6654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6658:
    // 0x1f6658: 0x24e2fffb  addiu       $v0, $a3, -0x5
    ctx->pc = 0x1f6658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967291));
    // 0x1f665c: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x1f665cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f6660: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6660u;
    {
        const bool branch_taken_0x1f6660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6660u;
        // 0x1f6664: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6660) {
            ctx->pc = 0x1F6680u;
            goto label_1f6680;
        }
    }
    ctx->pc = 0x1F6668u;
    // 0x1f6668: 0x2482fffb  addiu       $v0, $a0, -0x5
    ctx->pc = 0x1f6668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
    // 0x1f666c: 0x102102b  sltu        $v0, $t0, $v0
    ctx->pc = 0x1f666cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f6670: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6670u;
    {
        const bool branch_taken_0x1f6670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6670u;
        // 0x1f6674: 0x24a2fffb  addiu       $v0, $a1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6670) {
            ctx->pc = 0x1F6680u;
            goto label_1f6680;
        }
    }
    ctx->pc = 0x1F6678u;
    // 0x1f6678: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F6678u;
    {
        const bool branch_taken_0x1f6678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6678u;
        // 0x1f667c: 0x102182b  sltu        $v1, $t0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6678) {
            ctx->pc = 0x1F6684u;
            goto label_1f6684;
        }
    }
    ctx->pc = 0x1F6680u;
label_1f6680:
    // 0x1f6680: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f6680u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f6684:
    // 0x1f6684: 0x24e2fffb  addiu       $v0, $a3, -0x5
    ctx->pc = 0x1f6684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967291));
    // 0x1f6688: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x1f6688u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f668c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F668Cu;
    {
        const bool branch_taken_0x1f668c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F668Cu;
        // 0x1f6690: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f668c) {
            ctx->pc = 0x1F66ACu;
            goto label_1f66ac;
        }
    }
    ctx->pc = 0x1F6694u;
    // 0x1f6694: 0x2482fffb  addiu       $v0, $a0, -0x5
    ctx->pc = 0x1f6694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
    // 0x1f6698: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x1f6698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1f669c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F669Cu;
    {
        const bool branch_taken_0x1f669c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F669Cu;
        // 0x1f66a0: 0x2502fffb  addiu       $v0, $t0, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f669c) {
            ctx->pc = 0x1F66ACu;
            goto label_1f66ac;
        }
    }
    ctx->pc = 0x1F66A4u;
    // 0x1f66a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1F66A4u;
    {
        const bool branch_taken_0x1f66a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F66A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F66A4u;
        // 0x1f66a8: 0xa2102b  sltu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f66a4) {
            ctx->pc = 0x1F66B0u;
            goto label_1f66b0;
        }
    }
    ctx->pc = 0x1F66ACu;
label_1f66ac:
    // 0x1f66ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f66acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f66b0:
    // 0x1f66b0: 0x55200024  bnel        $t1, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x1F66B0u;
    {
        const bool branch_taken_0x1f66b0 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f66b0) {
            ctx->pc = 0x1F66B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F66B0u;
            // 0x1f66b4: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6744u;
            goto label_1f6744;
        }
    }
    ctx->pc = 0x1F66B8u;
    // 0x1f66b8: 0x54c00022  bnel        $a2, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F66B8u;
    {
        const bool branch_taken_0x1f66b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f66b8) {
            ctx->pc = 0x1F66BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F66B8u;
            // 0x1f66bc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6744u;
            goto label_1f6744;
        }
    }
    ctx->pc = 0x1F66C0u;
    // 0x1f66c0: 0x54600020  bnel        $v1, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x1F66C0u;
    {
        const bool branch_taken_0x1f66c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f66c0) {
            ctx->pc = 0x1F66C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F66C0u;
            // 0x1f66c4: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6744u;
            goto label_1f6744;
        }
    }
    ctx->pc = 0x1F66C8u;
    // 0x1f66c8: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x1F66C8u;
    {
        const bool branch_taken_0x1f66c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f66c8) {
            ctx->pc = 0x1F66CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F66C8u;
            // 0x1f66cc: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6744u;
            goto label_1f6744;
        }
    }
    ctx->pc = 0x1F66D0u;
    // 0x1f66d0: 0xc19b6e2  jal         func_66DB88
    ctx->pc = 0x1F66D0u;
    SET_GPR_U32(ctx, 31, 0x1F66D8u);
    ctx->pc = 0x66DB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB88u, 0x1F66D0u, 0x1F66D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F66D8u;
label_1f66d8:
    // 0x1f66d8: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x1f66d8u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x1f66dc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x1f66dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x1f66e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f66e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f66e4: 0x0  nop
    ctx->pc = 0x1f66e4u;
    // NOP
    // 0x1f66e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f66e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f66ec: 0x0  nop
    ctx->pc = 0x1f66ecu;
    // NOP
    // 0x1f66f0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1F66F0u;
    {
        const bool branch_taken_0x1f66f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f66f0) {
            ctx->pc = 0x1F6700u;
            goto label_1f6700;
        }
    }
    ctx->pc = 0x1F66F8u;
    // 0x1f66f8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1F66F8u;
    {
        const bool branch_taken_0x1f66f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F66FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F66F8u;
        // 0x1f66fc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f66f8) {
            ctx->pc = 0x1F6740u;
            goto label_1f6740;
        }
    }
    ctx->pc = 0x1F6700u;
label_1f6700:
    // 0x1f6700: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f6700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f6704: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6708: 0x0  nop
    ctx->pc = 0x1f6708u;
    // NOP
    // 0x1f670c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f670cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6710: 0x0  nop
    ctx->pc = 0x1f6710u;
    // NOP
    // 0x1f6714: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1F6714u;
    {
        const bool branch_taken_0x1f6714 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6714) {
            ctx->pc = 0x1F6724u;
            goto label_1f6724;
        }
    }
    ctx->pc = 0x1F671Cu;
    // 0x1f671c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F671Cu;
    {
        const bool branch_taken_0x1f671c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F671Cu;
        // 0x1f6720: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f671c) {
            ctx->pc = 0x1F6740u;
            goto label_1f6740;
        }
    }
    ctx->pc = 0x1F6724u;
label_1f6724:
    // 0x1f6724: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x1f6724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x1f6728: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f672c: 0x0  nop
    ctx->pc = 0x1f672cu;
    // NOP
    // 0x1f6730: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1f6730u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f6734: 0x0  nop
    ctx->pc = 0x1f6734u;
    // NOP
    // 0x1f6738: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1F6738u;
    {
        const bool branch_taken_0x1f6738 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f6738) {
            ctx->pc = 0x1F673Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6738u;
            // 0x1f673c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F6740u;
            goto label_1f6740;
        }
    }
    ctx->pc = 0x1F6740u;
label_1f6740:
    // 0x1f6740: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1f6740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1f6744:
    // 0x1f6744: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6744u;
    {
        const bool branch_taken_0x1f6744 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6744u;
        // 0x1f6748: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6744) {
            ctx->pc = 0x1F6760u;
            goto label_1f6760;
        }
    }
    ctx->pc = 0x1F674Cu;
    // 0x1f674c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f674cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f6750: 0x0  nop
    ctx->pc = 0x1f6750u;
    // NOP
    // 0x1f6754: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f6754u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f6758: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6758u;
    {
        const bool branch_taken_0x1f6758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6758) {
            ctx->pc = 0x1F6778u;
            goto label_1f6778;
        }
    }
    ctx->pc = 0x1F6760u;
label_1f6760:
    // 0x1f6760: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6760u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6764: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6768: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f6768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f676c: 0x0  nop
    ctx->pc = 0x1f676cu;
    // NOP
    // 0x1f6770: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x1f6770u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x1f6774: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x1f6774u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_1f6778:
    // 0x1f6778: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x1f6778u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x1f677c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f677cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6780: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6780u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6784: 0x1260003d  beqz        $s3, . + 4 + (0x3D << 2)
    ctx->pc = 0x1F6784u;
    {
        const bool branch_taken_0x1f6784 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6784u;
        // 0x1f6788: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6784) {
            ctx->pc = 0x1F687Cu;
            goto label_1f687c;
        }
    }
    ctx->pc = 0x1F678Cu;
    // 0x1f678c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1f678cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1f6790: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6790u;
    {
        const bool branch_taken_0x1f6790 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6790u;
        // 0x1f6794: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6790) {
            ctx->pc = 0x1F67ACu;
            goto label_1f67ac;
        }
    }
    ctx->pc = 0x1F6798u;
    // 0x1f6798: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6798u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f679c: 0x0  nop
    ctx->pc = 0x1f679cu;
    // NOP
    // 0x1f67a0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f67a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f67a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F67A4u;
    {
        const bool branch_taken_0x1f67a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f67a4) {
            ctx->pc = 0x1F67C4u;
            goto label_1f67c4;
        }
    }
    ctx->pc = 0x1F67ACu;
label_1f67ac:
    // 0x1f67ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f67acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f67b0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f67b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f67b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f67b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f67b8: 0x0  nop
    ctx->pc = 0x1f67b8u;
    // NOP
    // 0x1f67bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f67bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f67c0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f67c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f67c4:
    // 0x1f67c4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f67c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f67c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f67c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f67cc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1f67ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1f67d0: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f67d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f67d4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F67D4u;
    {
        const bool branch_taken_0x1f67d4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F67D4u;
        // 0x1f67d8: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f67d4) {
            ctx->pc = 0x1F67F0u;
            goto label_1f67f0;
        }
    }
    ctx->pc = 0x1F67DCu;
    // 0x1f67dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f67dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f67e0: 0x0  nop
    ctx->pc = 0x1f67e0u;
    // NOP
    // 0x1f67e4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f67e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f67e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F67E8u;
    {
        const bool branch_taken_0x1f67e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f67e8) {
            ctx->pc = 0x1F680Cu;
            goto label_1f680c;
        }
    }
    ctx->pc = 0x1F67F0u;
label_1f67f0:
    // 0x1f67f0: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f67f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f67f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f67f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f67f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f67f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f67fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f67fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6800: 0x0  nop
    ctx->pc = 0x1f6800u;
    // NOP
    // 0x1f6804: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6804u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6808: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6808u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f680c:
    // 0x1f680c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f680cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f6810: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6810u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6814: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6818: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1f6818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1f681c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f681cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6820: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6820u;
    {
        const bool branch_taken_0x1f6820 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6820u;
        // 0x1f6824: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6820) {
            ctx->pc = 0x1F683Cu;
            goto label_1f683c;
        }
    }
    ctx->pc = 0x1F6828u;
label_1f6828:
    // 0x1f6828: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6828u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f682c: 0x0  nop
    ctx->pc = 0x1f682cu;
    // NOP
    // 0x1f6830: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6830u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6834: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6834u;
    {
        const bool branch_taken_0x1f6834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6834) {
            ctx->pc = 0x1F6858u;
            goto label_1f6858;
        }
    }
    ctx->pc = 0x1F683Cu;
label_1f683c:
    // 0x1f683c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f683cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1f6840:
    // 0x1f6840: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6844: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6848: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f684c: 0x0  nop
    ctx->pc = 0x1f684cu;
    // NOP
    // 0x1f6850: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6850u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6854: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6854u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6858:
    // 0x1f6858: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f6858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f685c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f685cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6860: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6860u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6864: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x1f6864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x1f6868: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6868u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f686c: 0x441008e  bgez        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1F686Cu;
    {
        const bool branch_taken_0x1f686c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x1F6870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F686Cu;
        // 0x1f6870: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f686c) {
            ctx->pc = 0x1F6AA8u;
            goto label_1f6aa8;
        }
    }
    ctx->pc = 0x1F6874u;
    // 0x1f6874: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x1F6874u;
    {
        const bool branch_taken_0x1f6874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6874u;
        // 0x1f6878: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6874) {
            ctx->pc = 0x1F6AC0u;
            goto label_1f6ac0;
        }
    }
    ctx->pc = 0x1F687Cu;
label_1f687c:
    // 0x1f687c: 0x1240002a  beqz        $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x1F687Cu;
    {
        const bool branch_taken_0x1f687c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f687c) {
            ctx->pc = 0x1F6928u;
            goto label_1f6928;
        }
    }
    ctx->pc = 0x1F6884u;
    // 0x1f6884: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1f6884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1f6888: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6888u;
    {
        const bool branch_taken_0x1f6888 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6888u;
        // 0x1f688c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6888) {
            ctx->pc = 0x1F68A4u;
            goto label_1f68a4;
        }
    }
    ctx->pc = 0x1F6890u;
    // 0x1f6890: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6890u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6894: 0x0  nop
    ctx->pc = 0x1f6894u;
    // NOP
    // 0x1f6898: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6898u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f689c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F689Cu;
    {
        const bool branch_taken_0x1f689c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f689c) {
            ctx->pc = 0x1F68BCu;
            goto label_1f68bc;
        }
    }
    ctx->pc = 0x1F68A4u;
label_1f68a4:
    // 0x1f68a4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f68a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f68a8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f68a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f68ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f68acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f68b0: 0x0  nop
    ctx->pc = 0x1f68b0u;
    // NOP
    // 0x1f68b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f68b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f68b8: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f68b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f68bc:
    // 0x1f68bc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f68bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f68c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f68c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f68c4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1f68c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1f68c8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f68c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f68cc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F68CCu;
    {
        const bool branch_taken_0x1f68cc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F68D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F68CCu;
        // 0x1f68d0: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f68cc) {
            ctx->pc = 0x1F68E8u;
            goto label_1f68e8;
        }
    }
    ctx->pc = 0x1F68D4u;
    // 0x1f68d4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f68d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f68d8: 0x0  nop
    ctx->pc = 0x1f68d8u;
    // NOP
    // 0x1f68dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f68dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f68e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F68E0u;
    {
        const bool branch_taken_0x1f68e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f68e0) {
            ctx->pc = 0x1F6904u;
            goto label_1f6904;
        }
    }
    ctx->pc = 0x1F68E8u;
label_1f68e8:
    // 0x1f68e8: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f68e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f68ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f68ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f68f0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f68f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f68f4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f68f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f68f8: 0x0  nop
    ctx->pc = 0x1f68f8u;
    // NOP
    // 0x1f68fc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f68fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6900: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6900u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6904:
    // 0x1f6904: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f6904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f6908: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6908u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f690c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f690cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6910: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1f6910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1f6914:
    // 0x1f6914: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6914u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6918: 0x441ffc3  bgez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1F6918u;
    {
        const bool branch_taken_0x1f6918 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x1F691Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6918u;
        // 0x1f691c: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6918) {
            ctx->pc = 0x1F6828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f6828;
        }
    }
    ctx->pc = 0x1F6920u;
    // 0x1f6920: 0x1000ffc7  b           . + 4 + (-0x39 << 2)
    ctx->pc = 0x1F6920u;
    {
        const bool branch_taken_0x1f6920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F6924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6920u;
        // 0x1f6924: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6920) {
            ctx->pc = 0x1F6840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f6840;
        }
    }
    ctx->pc = 0x1F6928u;
label_1f6928:
    // 0x1f6928: 0x52200026  beql        $s1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x1F6928u;
    {
        const bool branch_taken_0x1f6928 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6928) {
            ctx->pc = 0x1F692Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F6928u;
            // 0x1f692c: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F69C4u;
            goto label_1f69c4;
        }
    }
    ctx->pc = 0x1F6930u;
    // 0x1f6930: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1f6930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1f6934: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6934u;
    {
        const bool branch_taken_0x1f6934 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6934u;
        // 0x1f6938: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6934) {
            ctx->pc = 0x1F6950u;
            goto label_1f6950;
        }
    }
    ctx->pc = 0x1F693Cu;
    // 0x1f693c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f693cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6940: 0x0  nop
    ctx->pc = 0x1f6940u;
    // NOP
    // 0x1f6944: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6944u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6948: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F6948u;
    {
        const bool branch_taken_0x1f6948 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6948) {
            ctx->pc = 0x1F6968u;
            goto label_1f6968;
        }
    }
    ctx->pc = 0x1F6950u;
label_1f6950:
    // 0x1f6950: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6954: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6958: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6958u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f695c: 0x0  nop
    ctx->pc = 0x1f695cu;
    // NOP
    // 0x1f6960: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6960u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6964: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6964u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6968:
    // 0x1f6968: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f6968u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f696c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f696cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6970: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1f6970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1f6974: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6974u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6978: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6978u;
    {
        const bool branch_taken_0x1f6978 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6978u;
        // 0x1f697c: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6978) {
            ctx->pc = 0x1F6994u;
            goto label_1f6994;
        }
    }
    ctx->pc = 0x1F6980u;
    // 0x1f6980: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6980u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6984: 0x0  nop
    ctx->pc = 0x1f6984u;
    // NOP
    // 0x1f6988: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6988u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f698c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F698Cu;
    {
        const bool branch_taken_0x1f698c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f698c) {
            ctx->pc = 0x1F69B0u;
            goto label_1f69b0;
        }
    }
    ctx->pc = 0x1F6994u;
label_1f6994:
    // 0x1f6994: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f6994u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f6998: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f699c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f699cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f69a0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f69a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f69a4: 0x0  nop
    ctx->pc = 0x1f69a4u;
    // NOP
    // 0x1f69a8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f69a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f69ac: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f69acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f69b0:
    // 0x1f69b0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f69b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f69b4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f69b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f69b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f69b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f69bc: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x1F69BCu;
    {
        const bool branch_taken_0x1f69bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F69C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F69BCu;
        // 0x1f69c0: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f69bc) {
            ctx->pc = 0x1F6914u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f6914;
        }
    }
    ctx->pc = 0x1F69C4u;
label_1f69c4:
    // 0x1f69c4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F69C4u;
    {
        const bool branch_taken_0x1f69c4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F69C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F69C4u;
        // 0x1f69c8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f69c4) {
            ctx->pc = 0x1F69E0u;
            goto label_1f69e0;
        }
    }
    ctx->pc = 0x1F69CCu;
    // 0x1f69cc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f69ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f69d0: 0x0  nop
    ctx->pc = 0x1f69d0u;
    // NOP
    // 0x1f69d4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f69d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f69d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1F69D8u;
    {
        const bool branch_taken_0x1f69d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f69d8) {
            ctx->pc = 0x1F69F8u;
            goto label_1f69f8;
        }
    }
    ctx->pc = 0x1F69E0u;
label_1f69e0:
    // 0x1f69e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f69e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f69e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f69e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f69e8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f69e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f69ec: 0x0  nop
    ctx->pc = 0x1f69ecu;
    // NOP
    // 0x1f69f0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f69f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f69f4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f69f4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f69f8:
    // 0x1f69f8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1f69f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1f69fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f69fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6a00: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x1f6a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1f6a04: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6a04u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6a08: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6A08u;
    {
        const bool branch_taken_0x1f6a08 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6A08u;
        // 0x1f6a0c: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6a08) {
            ctx->pc = 0x1F6A24u;
            goto label_1f6a24;
        }
    }
    ctx->pc = 0x1F6A10u;
    // 0x1f6a10: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6a10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6a14: 0x0  nop
    ctx->pc = 0x1f6a14u;
    // NOP
    // 0x1f6a18: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6a18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6a1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6A1Cu;
    {
        const bool branch_taken_0x1f6a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6a1c) {
            ctx->pc = 0x1F6A40u;
            goto label_1f6a40;
        }
    }
    ctx->pc = 0x1F6A24u;
label_1f6a24:
    // 0x1f6a24: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f6a24u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f6a28: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6a2c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6a30: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6a30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6a34: 0x0  nop
    ctx->pc = 0x1f6a34u;
    // NOP
    // 0x1f6a38: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6a38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6a3c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6a3cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6a40:
    // 0x1f6a40: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f6a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f6a44: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6a44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6a48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6a48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6a4c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1f6a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x1f6a50: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6a50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6a54: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6A54u;
    {
        const bool branch_taken_0x1f6a54 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6A54u;
        // 0x1f6a58: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6a54) {
            ctx->pc = 0x1F6A70u;
            goto label_1f6a70;
        }
    }
    ctx->pc = 0x1F6A5Cu;
    // 0x1f6a5c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6a5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6a60: 0x0  nop
    ctx->pc = 0x1f6a60u;
    // NOP
    // 0x1f6a64: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6a64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6a68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6A68u;
    {
        const bool branch_taken_0x1f6a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6a68) {
            ctx->pc = 0x1F6A8Cu;
            goto label_1f6a8c;
        }
    }
    ctx->pc = 0x1F6A70u;
label_1f6a70:
    // 0x1f6a70: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f6a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f6a74: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6a78: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6a7c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6a7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6a80: 0x0  nop
    ctx->pc = 0x1f6a80u;
    // NOP
    // 0x1f6a84: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6a84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6a88: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6a88u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6a8c:
    // 0x1f6a8c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f6a8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f6a90: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6a90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6a94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6a94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6a98: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1f6a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1f6a9c: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6a9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6aa0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F6AA0u;
    {
        const bool branch_taken_0x1f6aa0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1F6AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6AA0u;
        // 0x1f6aa4: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f6aa0) {
            ctx->pc = 0x1F6ABCu;
            goto label_1f6abc;
        }
    }
    ctx->pc = 0x1F6AA8u;
label_1f6aa8:
    // 0x1f6aa8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6aa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6aac: 0x0  nop
    ctx->pc = 0x1f6aacu;
    // NOP
    // 0x1f6ab0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6ab0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6ab4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1F6AB4u;
    {
        const bool branch_taken_0x1f6ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f6ab4) {
            ctx->pc = 0x1F6AD8u;
            goto label_1f6ad8;
        }
    }
    ctx->pc = 0x1F6ABCu;
label_1f6abc:
    // 0x1f6abc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f6abcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_1f6ac0:
    // 0x1f6ac0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1f6ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1f6ac4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f6ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1f6ac8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f6ac8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f6acc: 0x0  nop
    ctx->pc = 0x1f6accu;
    // NOP
    // 0x1f6ad0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f6ad0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f6ad4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1f6ad4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1f6ad8:
    // 0x1f6ad8: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1f6ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1f6adc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1f6adcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1f6ae0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f6ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f6ae4: 0x0  nop
    ctx->pc = 0x1f6ae4u;
    // NOP
    // 0x1f6ae8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1f6ae8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1f6aec: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1F6AECu;
    SET_GPR_U32(ctx, 31, 0x1F6AF4u);
    ctx->pc = 0x1F6AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F6AECu;
    // 0x1f6af0: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1F6AECu, 0x1F6AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F6AF4u;
label_1f6af4:
    // 0x1f6af4: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x1f6af4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x1f6af8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1f6af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f6afc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f6afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f6b00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1f6b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f6b04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f6b04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f6b08: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1f6b08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f6b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f6b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f6b10: 0x3e00008  jr          $ra
    ctx->pc = 0x1F6B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F6B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F6B10u;
        // 0x1f6b14: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F6B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F6B18u;
}
